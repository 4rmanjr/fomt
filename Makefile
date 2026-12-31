.SUFFIXES:

# ==================
# = PROJECT CONFIG =
# ==================

BUILD_NAME := fomt

INCLUDE_DIRS := \
  tools/agbcc/include \
  tools/libagbc++ \
  tools/libsix/include

SRC_DIR = src
ASM_DIR = asm
DATA_ASM_DIR = asm/data
BUILD_DIR = build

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

ROM := $(BUILD_NAME).gba
ELF := $(ROM:.gba=.elf)
MAP := $(ROM:.gba=.map)
LDS := $(BUILD_NAME).lds

C_SRCS := $(wildcard $(SRC_DIR)/*.c $(SRC_DIR)/rt/*.c)
C_OBJS := $(C_SRCS:%.c=$(BUILD_DIR)/%.o)

CXX_SRCS := $(wildcard $(SRC_DIR)/*.cc $(SRC_DIR)/rt/*.cc)
CXX_OBJS := $(CXX_SRCS:%.cc=$(BUILD_DIR)/%.o)

ASM_SRCS := $(wildcard $(SRC_DIR)/*.s $(ASM_DIR)/*.s)
ASM_OBJS := $(ASM_SRCS:%.s=$(BUILD_DIR)/%.o)

DATA_ASM_SRCS := $(wildcard $(DATA_ASM_DIR)/*.s)
DATA_ASM_OBJS := $(DATA_ASM_SRCS:%.s=$(BUILD_DIR)/%.o)

ALL_OBJS := $(C_OBJS) $(CXX_OBJS) $(ASM_OBJS) $(DATA_ASM_OBJS)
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

# ===========
# = RECIPES =
# ===========

compare: $(ROM)
	sha1sum -c $(BUILD_NAME).sha1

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

# ===================
# = ASET SOURCE     =
# ===================
# Jalur aset sengaja terpisah dari `compare`: PNG/palet hanya dipakai encoder,
# dan yang masuk `.incbin` selalu `$(BUILD_DIR)/assets/<symbol>.bin` yang sudah
# lolos gate hash. Jadi kerja aset dan kerja decomp tidak saling mengunci.

# Bangun semua bin aset rom-exact tanpa menyentuh ROM/ELF.
assets-bin: $(ASSET_BINS)
	@echo "ASSET $(words $(ASSET_BINS)) bin rom-exact siap di $(BUILD_DIR)/assets"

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
build/src/intro_scene.o: CXXFLAGS += -fno-builtin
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

$(BUILD_DIR)/asm/data/data_0813B288.o: $(ASSET_BINS) $(BUILD_DIR)/assets/pilot_script_0003.bin

# Pilot Task 4 ekstraksi dialog: satu script sebagai probe jalur
# .incbin build/assets sebelum bank penuh dialihkan (Task 5).
$(BUILD_DIR)/assets/pilot_script_0003.bin: assets/text/scripts/script_0003.inc assets/text/charmap.txt tools/assets/script_str.py
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0003.inc --out $@

# overrides for matching
$(BUILD_DIR)/src/m4a.o: CC1 := $(OLD_CC1)
# Keluarga `pop {r2}` (nilai balik 64-bit) hanya diproduksi old_agbcc; TU C
# pendamping ini dikompilasi dgn CC1 lama, sama seperti preseden src/m4a.o.
$(BUILD_DIR)/src/pop_r2.o: CC1 := $(OLD_CC1)

clean:
	@echo "RM $(ROM) $(ELF) $(MAP) $(BUILD_DIR)"
	@rm -f $(ROM) $(ELF) $(MAP) 
	@rm -r $(BUILD_DIR)/

.PHONY: clean

ifneq (clean,$(MAKECMDGOALS))
-include $(ALL_DEPS)
.PRECIOUS: $(BUILD_DIR)/%.d
endif
