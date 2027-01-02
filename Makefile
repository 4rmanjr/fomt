.SUFFIXES:

# ==================
# = PROJECT CONFIG =
# ==================

BUILD_NAME := fomt
PROFILE ?= match
# Bahasa hanya berlaku untuk profil mod; profil match selalu EN supaya
# gerbang sha1 tidak bisa berubah karena LANG dari command line.
TEXT_LANG := en
ifeq ($(PROFILE),mod)
  ifeq ($(origin LANG),command line)
    TEXT_LANG := $(LANG)
  endif
endif

INCLUDE_DIRS := \
  tools/agbcc/include \
  tools/libagbc++ \
  tools/libsix/include

SRC_DIR = src
ASM_DIR = asm
DATA_ASM_DIR = asm/data
BUILD_DIR = build
# Aset non-teks berbyte sama untuk semua profil; `asm/data/*.s` merujuk
# `build/assets/...` sehingga semua profil berbagi folder ini.
SHARED_ASSET_DIR := build
ifeq ($(PROFILE),mod)
  BUILD_NAME := fomt-mod
  BUILD_DIR := build-mod
endif

# ====================
# = TOOL DEFINITIONS =
# ====================

TOOLCHAIN ?= $(DEVKITARM)

ifneq (,$(TOOLCHAIN))
  export PATH := $(TOOLCHAIN)/bin:$(PATH)
endif

PREFIX := arm-none-eabi-

export OBJCOPY := $(PREFIX)objcopy
export AS := $(PREFIX)as
export CPP := $(PREFIX)cpp
export LD := $(PREFIX)ld
export STRIP := $(PREFIX)strip

ifeq ($(OS),Windows_NT)
  EXE := .exe
else
  EXE :=
endif

CC1      := tools/agbcc/bin/agbcc$(EXE)
CC1PLUS  := tools/agbcc/bin/agbcp$(EXE)

OLD_CC1  := tools/agbcc/bin/old_agbcc$(EXE)

# ================
# = BUILD CONFIG =
# ================

INCFLAGS     := $(foreach dir, $(INCLUDE_DIRS), -I "$(dir)")

# -P: buang line marker. cpp host (gcc -E) menyisipkan <stdc-predef.h> dengan marker `#line`
# yang ditolak agbcc 2.9 di bawah -Werror; tanpa -P, TU apa pun yang perlu rebuild gagal di
# lingkungan yang memakai cpp host. -P didukung arm-none-eabi-cpp maupun gcc, jadi perilaku
# build sama di semua mesin dan tidak perlu shim pribadi (lihat INSTALL.md).
CPPFLAGS := $(INCFLAGS) -iquote . -iquote include -Wno-trigraphs -fno-exceptions -P
CFLAGS   := -g -mthumb-interwork -Wimplicit -Wparentheses -Werror -O2 -fhex-asm
CXXFLAGS := -quiet -fno-exceptions -fno-rtti -fvtable-thunks $(CFLAGS)
ASFLAGS  := $(INCFLAGS) -I . -I include -mcpu=arm7tdmi
ifeq ($(PROFILE),mod)
  ASFLAGS += --defsym PROFILE_MOD=1
endif

ROM := $(BUILD_NAME).gba
ELF := $(ROM:.gba=.elf)
MAP := $(ROM:.gba=.map)
LDS := fomt.lds
ifeq ($(PROFILE),mod)
  LDS := fomt-mod.lds
endif

C_SRCS := $(wildcard $(SRC_DIR)/*.c $(SRC_DIR)/rt/*.c)
C_OBJS := $(C_SRCS:%.c=$(BUILD_DIR)/%.o)

CXX_SRCS := $(wildcard $(SRC_DIR)/*.cc $(SRC_DIR)/rt/*.cc)
CXX_OBJS := $(CXX_SRCS:%.cc=$(BUILD_DIR)/%.o)

ASM_SRCS := $(wildcard $(SRC_DIR)/*.s $(ASM_DIR)/*.s)
ASM_OBJS := $(ASM_SRCS:%.s=$(BUILD_DIR)/%.o)

DATA_ASM_SRCS := $(wildcard $(DATA_ASM_DIR)/*.s)
DATA_ASM_OBJS := $(DATA_ASM_SRCS:%.s=$(BUILD_DIR)/%.o)

ALL_OBJS := $(C_OBJS) $(CXX_OBJS) $(ASM_OBJS) $(DATA_ASM_OBJS)
ifeq ($(PROFILE),mod)
  ALL_OBJS += $(BUILD_DIR)/asm/mod/mod_scripts.o
endif
ALL_DEPS := $(ALL_OBJS:%.o=%.d)

SUBDIRS := $(sort $(dir $(ALL_OBJS)))
$(shell mkdir -p $(SUBDIRS))

# ==================
# = ASET ROM-EXACT =
# ==================

# Aturan konversi graphics (pola `graphics_file_rules.mk` pret) dihasilkan
# `tools/assets/gfx_rules.py` dari metadata `assets/gfx/**/*.json`: menambah
# aset = taruh PNG/palet + JSON, jalankan tool itu, tanpa menyunting Makefile.
# Hanya aset `rom-exact` punya aturan, jadi `.incbin` tidak pernah menunjuk
# byte yang belum lolos gate hash.
include gfx_rules.mk

# Stamp bahasa: isinya baru disentuh saat TEXT_LANG berubah, sehingga semua bin
# yang isinya bergantung bahasa (script + text pool) dan asm mod dibangun ulang
# saat LANG berganti; build dengan bahasa sama tidak mengulang encode.
LANG_STAMP := $(BUILD_DIR)/.lang
$(SCRIPT_BINS) $(TEXT_POOL_BINS): $(LANG_STAMP)

.DEFAULT_GOAL := compare

# ===========
# = RECIPES =
# ===========

ifeq ($(PROFILE),mod)
compare: $(ROM)
	@echo "PROFILE=mod: $(ROM) dibangun (sha1 tidak digerbang — gerbang match pakai PROFILE=match)"
else
compare: $(ROM)
	sha1sum -c $(BUILD_NAME).sha1
endif

.PHONY: compare

# Gate lengkap satu perintah. Urutan sengaja: dokumen dulu (cepat, menangkap
# laporan basi), lalu build ROM, aset, dan tes.
gate:
	@python3 tools/scripts/check_docs.py
	@$(MAKE) --no-print-directory compare
	@$(MAKE) --no-print-directory assets-check
	@$(MAKE) --no-print-directory test-tools

.PHONY: gate

# Semua regresi tools/ (termasuk test_raw_assets.py); tidak menyentuh build
# dan tidak menulis ROM.
test-tools:
	@echo "TEST tools/tests (paralel)"
	@python3 tools/tests/run_parallel.py

# Fallback satu proses bila ada bug yang hanya muncul serial.
test-tools-serial:
	@echo "TEST tools/tests (serial)"
	@python3 -m unittest discover -s tools/tests -p 'test_*.py'

.PHONY: test-tools test-tools-serial

translation-status:
	@python3 tools/scripts/translation_status.py

translation-qa:
	@python3 tools/scripts/translation_qa_queue.py --limit 50

.PHONY: translation-status translation-qa

# ===================
# = ASET SOURCE     =
# ===================
# Jalur aset sengaja terpisah dari `compare`: PNG/palet hanya dipakai encoder,
# dan yang masuk `.incbin` selalu `$(BUILD_DIR)/assets/<symbol>.bin` yang sudah
# lolos gate hash. Jadi kerja aset dan kerja decomp tidak saling mengunci.

# Bangun semua bin aset rom-exact tanpa menyentuh ROM/ELF.
assets-bin: $(ASSET_BINS) $(SCRIPT_BINS) $(TEXT_POOL_BINS)
	@echo "ASSET $(words $(ASSET_BINS)) bin rom-exact + $(words $(SCRIPT_BINS)) bin per-script siap di $(BUILD_DIR)/assets"

# Regenerasi `gfx_rules.mk` setelah menambah/mengubah metadata aset.
assets-rules:
	@python3 tools/assets/gfx_rules.py

# Gate aset: aturan & manifest tidak basi, dan tiap aset rom-exact cocok byte
# dengan slice ROM (hash encoder + hash PNG sumber).
assets-check:
	@python3 tools/assets/gfx_rules.py --check
	@python3 tools/assets/asset_manifest.py --check
	@python3 tools/assets/asset_verify.py

clean-assets:
	@echo "RM $(BUILD_DIR)/assets"
	@rm -rf $(BUILD_DIR)/assets

.PHONY: assets-bin assets-rules assets-check clean-assets

# ROM from ELF
%.gba: %.elf
	$(OBJCOPY) -O binary $< $@
ifeq ($(PROFILE),mod)
	@python3 tools/assets/pool_reloc.py --rom $@ --lang $(TEXT_LANG)
endif

# ELF
$(ELF): $(ALL_OBJS) $(LDS)
	@echo "LD $(LDS) $(ALL_OBJS:$(BUILD_DIR)/%=%)"
	@cd $(BUILD_DIR) && $(LD) -T ../$(LDS) -Map ../$(MAP) $(ALL_OBJS:$(BUILD_DIR)/%=%) -L../tools/agbcc/lib -lgcc -lc -o ../$@
	@$(STRIP) -N .gcc2_compiled. $(ELF)

# C dependency file
$(BUILD_DIR)/%.d: %.c
	@$(CPP) $(CPPFLAGS) $< -o $@ -MM -MG -MT $@ -MT $(BUILD_DIR)/$*.o

# C object
$(BUILD_DIR)/%.o: %.c $(BUILD_DIR)/%.d
	@echo "CC $<"
	@$(CPP) $(CPPFLAGS) $< | $(CC1) $(CFLAGS) -o $(BUILD_DIR)/$*.s
	@tools/scripts/align_sections.sh $(BUILD_DIR)/$*.s
	@$(AS) $(ASFLAGS) $(BUILD_DIR)/$*.s -o $@
	@python3 tools/scripts/lower_section_align.py $@

# C++ dependency file
$(BUILD_DIR)/%.d: %.cc
	@$(CPP) $(CPPFLAGS) $< -o $@ -MM -MG -MT $@ -MT $(BUILD_DIR)/$*.o

# C++ object
# intro_scene: agbcp -O2 meng-inline memcpy kecil bila prototipe <string.h>
# terlihat; ref memakai `bl memcpy` (judge memakai deklarasi palsu yang tak
# dikenali sebagai builtin). Matikan builtin khusus TU ini.
$(BUILD_DIR)/src/intro_scene.o: CXXFLAGS += -fno-builtin
$(BUILD_DIR)/%.o: %.cc $(BUILD_DIR)/%.d
	@echo "CP $<"
	@$(CPP) $(CPPFLAGS) $< | ($(CC1PLUS) $(CXXFLAGS) -o $(BUILD_DIR)/$*.s || false)
	@tools/scripts/align_sections.sh $(BUILD_DIR)/$*.s
	@$(AS) $(ASFLAGS) $(BUILD_DIR)/$*.s -o $@
	@python3 tools/scripts/lower_section_align.py $@

# ASM dependency file (dummy, generated with the object)
$(BUILD_DIR)/%.d: $(BUILD_DIR)/%.o
	@touch $@

# ASM object
# Sumber dipecah per-fungsi menjadi section .text.<nama> (lihat
# tools/scripts/split_asm_sections.py) agar migrasi fungsi non-ekor bisa
# menyelipkan src tepat di posisi asm yang dicabut. File tanpa fungsi /
# yang sudah punya .section sendiri dikembalikan apa adanya.
$(BUILD_DIR)/%.o: %.s tools/scripts/split_asm_sections.py $(CXX_SRCS) $(C_SRCS) $(LDS)
	@echo "AS $<"
	@mkdir -p $(dir $(BUILD_DIR)/$*.split.s)
	@python3 tools/scripts/split_asm_sections.py $< $(BUILD_DIR)/$*.split.s
	@python3 tools/scripts/align_sections.py $(BUILD_DIR)/$*.split.s
	@$(AS) $(ASFLAGS) $(BUILD_DIR)/$*.split.s -o $@ --MD $(BUILD_DIR)/$*.d

$(BUILD_DIR)/asm/data/data_0813B288.o: $(ASSET_BINS) $(SCRIPT_BINS)
$(BUILD_DIR)/asm/data/data_080F1A80.o: $(SCRIPT_BINS)
$(BUILD_DIR)/asm/data/data_080E8610.o: $(TEXT_POOL_BINS)
$(BUILD_DIR)/asm/data/data_080F0348.o: $(TEXT_POOL_BINS)
$(BUILD_DIR)/asm/data/data_080F9EB8.o: $(TEXT_POOL_BINS)

ifeq ($(PROFILE),mod)
MOD_ASM_FILES := assets/text/asm/mod_bank.inc assets/text/asm/mod_table.inc assets/text/asm/mod_reloc.inc \
  assets/text/asm/mod_pool_080f0348.inc assets/text/asm/mod_pool_080f9eb8.inc assets/text/asm/mod_pool_new_game.inc
# Target bergrup (GNU make >= 4.3): resep gen-mod-asm menulis keenam berkas
# sekaligus, jadi tidak boleh berjalan ganda/bersamaan saat `make -j`.
$(MOD_ASM_FILES) &: $(LANG_STAMP) tools/assets/script_str.py assets/text/charmap.txt $(wildcard assets/text/scripts/script_*.inc) $(wildcard assets/text/*/scripts/script_*.inc) $(wildcard assets/text/pool_*.meta.json)
	@python3 tools/assets/script_str.py gen-mod-asm --rom baserom.gba --outdir assets/text/asm --build-dir $(BUILD_DIR) --lang $(TEXT_LANG)
$(BUILD_DIR)/asm/data/data_0813B288.o: assets/text/asm/mod_bank.inc
$(BUILD_DIR)/asm/data/data_080F1A80.o: assets/text/asm/mod_table.inc
$(BUILD_DIR)/asm/mod/mod_scripts.o: assets/text/asm/mod_reloc.inc
$(BUILD_DIR)/asm/data/data_080F0348.o: assets/text/asm/mod_pool_080f0348.inc
$(BUILD_DIR)/asm/data/data_080F9EB8.o: assets/text/asm/mod_pool_080f9eb8.inc
$(BUILD_DIR)/asm/data/data_080E8610.o: assets/text/asm/mod_pool_new_game.inc
endif

# overrides for matching
$(BUILD_DIR)/src/m4a.o: CC1 := $(OLD_CC1)
# Keluarga `pop {r2}` (nilai balik 64-bit) hanya diproduksi old_agbcc; TU C
# pendamping ini dikompilasi dgn CC1 lama, sama seperti preseden src/m4a.o.
$(BUILD_DIR)/src/pop_r2.o: CC1 := $(OLD_CC1)

.PHONY: FORCE
FORCE:
$(LANG_STAMP): FORCE
	@mkdir -p $(dir $@)
	@printf '%s\n' '$(TEXT_LANG)' > $@.tmp
	@cmp -s $@.tmp $@ || cp $@.tmp $@
	@rm -f $@.tmp

clean:
	@echo "RM $(ROM) $(ELF) $(MAP) $(BUILD_DIR)"
	@rm -f $(ROM) $(ELF) $(MAP) 
	@rm -r $(BUILD_DIR)/

.PHONY: clean

ifneq (clean,$(MAKECMDGOALS))
ifneq ($(FOMT_NO_DEPS),1)
-include $(ALL_DEPS)
.PRECIOUS: $(BUILD_DIR)/%.d
endif
endif
