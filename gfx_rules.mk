# Dihasilkan `tools/assets/gfx_rules.py` — jangan disunting tangan.
# Menambah aset: taruh PNG/palet + JSON di assets/gfx/**, jalankan
# tool ini. Hanya aset `rom-exact` yang punya aturan build.

ASSET_BINS := \
  $(BUILD_DIR)/assets/gUnk_0875A440.bin \
  $(BUILD_DIR)/assets/gUnk_0875B444.bin \
  $(BUILD_DIR)/assets/gUnk_084F90CC.bin \
  $(BUILD_DIR)/assets/gUnk_084FA9A0.bin \
  $(BUILD_DIR)/assets/gUnk_084FA7A0.bin \
  $(BUILD_DIR)/assets/gUnk_08523290.bin \
  $(BUILD_DIR)/assets/gUnk_08527094.bin \
  $(BUILD_DIR)/assets/gUnk_0852D984.bin \
  $(BUILD_DIR)/assets/gUnk_0858BA28.bin \
  $(BUILD_DIR)/assets/gUnk_086F2FAC.bin \
  $(BUILD_DIR)/assets/gUnk_086FAA80.bin \
  $(BUILD_DIR)/assets/gUnk_0871D51C.bin \
  $(BUILD_DIR)/assets/gUnk_0871E7A8.bin \
  $(BUILD_DIR)/assets/gUnk_0871ECAC.bin \
  $(BUILD_DIR)/assets/gUnk_0871EDD4.bin \
  $(BUILD_DIR)/assets/gUnk_0871EF00.bin \
  $(BUILD_DIR)/assets/gUnk_08725DA0.bin \
  $(BUILD_DIR)/assets/gUnk_08726CCC.bin \
  $(BUILD_DIR)/assets/gUnk_08727368.bin \
  $(BUILD_DIR)/assets/gUnk_08727A74.bin \
  $(BUILD_DIR)/assets/gUnk_08728208.bin \
  $(BUILD_DIR)/assets/gUnk_08728320.bin \
  $(BUILD_DIR)/assets/gUnk_0872937C.bin \
  $(BUILD_DIR)/assets/gUnk_08729460.bin \
  $(BUILD_DIR)/assets/gUnk_0872BE64.bin \
  $(BUILD_DIR)/assets/gUnk_0872DE44.bin \
  $(BUILD_DIR)/assets/gUnk_0872EE78.bin \
  $(BUILD_DIR)/assets/gUnk_08731B40.bin \
  $(BUILD_DIR)/assets/gUnk_08738144.bin \
  $(BUILD_DIR)/assets/gUnk_0873A6E8.bin \
  $(BUILD_DIR)/assets/gUnk_0873AE54.bin \
  $(BUILD_DIR)/assets/gUnk_0873AFC8.bin \
  $(BUILD_DIR)/assets/gUnk_0873CCB4.bin \
  $(BUILD_DIR)/assets/gUnk_0873CEAC.bin \
  $(BUILD_DIR)/assets/gUnk_0873CF90.bin \
  $(BUILD_DIR)/assets/gUnk_0873D234.bin \
  $(BUILD_DIR)/assets/gUnk_0873D5FC.bin \
  $(BUILD_DIR)/assets/gUnk_0873D6D8.bin \
  $(BUILD_DIR)/assets/gUnk_0873DE44.bin \
  $(BUILD_DIR)/assets/gUnk_0873E5B0.bin \
  $(BUILD_DIR)/assets/gUnk_0873ED1C.bin \
  $(BUILD_DIR)/assets/gUnk_087401A4.bin \
  $(BUILD_DIR)/assets/gUnk_08740454.bin \
  $(BUILD_DIR)/assets/gUnk_087405A0.bin \
  $(BUILD_DIR)/assets/gUnk_08740908.bin \
  $(BUILD_DIR)/assets/gUnk_087409E4.bin \
  $(BUILD_DIR)/assets/gUnk_0874E530.bin \
  $(BUILD_DIR)/assets/gUnk_0874EE38.bin \
  $(BUILD_DIR)/assets/gUnk_0874F34C.bin \
  $(BUILD_DIR)/assets/gUnk_087506E0.bin \
  $(BUILD_DIR)/assets/gUnk_0875352C.bin \
  $(BUILD_DIR)/assets/gUnk_08753608.bin \
  $(BUILD_DIR)/assets/gUnk_087536E4.bin \
  $(BUILD_DIR)/assets/gUnk_087537D0.bin \
  $(BUILD_DIR)/assets/gUnk_08754674.bin \
  $(BUILD_DIR)/assets/gUnk_08754C0C.bin \
  $(BUILD_DIR)/assets/gUnk_08755154.bin \
  $(BUILD_DIR)/assets/gUnk_0869B284.bin \
  $(BUILD_DIR)/assets/gUnk_086D6368.bin \
  $(BUILD_DIR)/assets/gUnk_086D6458.bin \
  $(BUILD_DIR)/assets/gUnk_086D6518.bin \
  $(BUILD_DIR)/assets/gUnk_086D6520.bin \
  $(BUILD_DIR)/assets/gUnk_086D6528.bin \
  $(BUILD_DIR)/assets/gUnk_086D6548.bin \
  $(BUILD_DIR)/assets/gUnk_086D6608.bin \
  $(BUILD_DIR)/assets/gUnk_086D74F8.bin \
  $(BUILD_DIR)/assets/gUnk_086DC3C4.bin \
  $(BUILD_DIR)/assets/gUnk_086DC3D0.bin \
  $(BUILD_DIR)/assets/gUnk_086DC3DC.bin \
  $(BUILD_DIR)/assets/gUnk_086DC3E8.bin \
  $(BUILD_DIR)/assets/gUnk_086DC3F4.bin \
  $(BUILD_DIR)/assets/gUnk_086DC54C.bin \
  $(BUILD_DIR)/assets/gUnk_086DC57C.bin \
  $(BUILD_DIR)/assets/gUnk_086DCC88.bin \
  $(BUILD_DIR)/assets/gUnk_086DD690.bin \
  $(BUILD_DIR)/assets/gUnk_086DD6B0.bin \
  $(BUILD_DIR)/assets/gUnk_086DD6E0.bin \
  $(BUILD_DIR)/assets/gUnk_086DDDEC.bin \
  $(BUILD_DIR)/assets/gUnk_086DE7F4.bin \
  $(BUILD_DIR)/assets/gUnk_086EACDC.bin \
  $(BUILD_DIR)/assets/gUnk_086EAD64.bin \
  $(BUILD_DIR)/assets/gUnk_086EAD84.bin \
  $(BUILD_DIR)/assets/gUnk_086EAD8C.bin \
  $(BUILD_DIR)/assets/gUnk_08755230.bin \
  $(BUILD_DIR)/assets/gUnk_0875553C.bin \
  $(BUILD_DIR)/assets/gUnk_08757BA0.bin \
  $(BUILD_DIR)/assets/gUnk_08757BAC.bin \
  $(BUILD_DIR)/assets/gUnk_08757BCC.bin \
  $(BUILD_DIR)/assets/gUnk_08757BD8.bin \
  $(BUILD_DIR)/assets/gUnk_08757BF8.bin \
  $(BUILD_DIR)/assets/gUnk_08757C0C.bin \
  $(BUILD_DIR)/assets/gUnk_08757C14.bin \
  $(BUILD_DIR)/assets/gUnk_08757F20.bin \
  $(BUILD_DIR)/assets/gUnk_0875A418.bin \
  $(BUILD_DIR)/assets/gUnk_0875A424.bin \
  $(BUILD_DIR)/assets/gUnk_0875A438.bin \
  $(BUILD_DIR)/assets/gUnk_086EACE4.bin \
  $(BUILD_DIR)/assets/gUnk_086EAD04.bin \
  $(BUILD_DIR)/assets/gUnk_086EAD24.bin \
  $(BUILD_DIR)/assets/gUnk_086EAD44.bin \
  $(BUILD_DIR)/assets/gUnk_0872DDE4.bin \
  $(BUILD_DIR)/assets/gUnk_0872FA9C.bin \
  $(BUILD_DIR)/assets/gUnk_087399C4.bin \
  $(BUILD_DIR)/assets/gUnk_0873CBF4.bin \
  $(BUILD_DIR)/assets/gUnk_087400E4.bin \
  $(BUILD_DIR)/assets/gUnk_08747A14.bin \
  $(BUILD_DIR)/assets/gUnk_0874F2EC.bin \
  $(BUILD_DIR)/assets/gUnk_08529794.bin \
  $(BUILD_DIR)/assets/gUnk_0852CA40.bin \
  $(BUILD_DIR)/assets/gUnk_0872D5AC.bin \
  $(BUILD_DIR)/assets/gUnk_08731940.bin \
  $(BUILD_DIR)/assets/gUnk_0874E330.bin \
  $(BUILD_DIR)/assets/gUnk_0874EB40.bin \
  $(BUILD_DIR)/assets/gUnk_08750C6C.bin \
  $(BUILD_DIR)/assets/gUnk_08750F6C.bin \
  $(BUILD_DIR)/assets/gUnk_087512EC.bin \
  $(BUILD_DIR)/assets/gUnk_0875178C.bin \
  $(BUILD_DIR)/assets/gUnk_0875194C.bin \
  $(BUILD_DIR)/assets/gUnk_087519EC.bin \
  $(BUILD_DIR)/assets/gUnk_08751A8C.bin \
  $(BUILD_DIR)/assets/gUnk_08751B2C.bin \
  $(BUILD_DIR)/assets/gUnk_08751BCC.bin \
  $(BUILD_DIR)/assets/gUnk_08751C6C.bin \
  $(BUILD_DIR)/assets/gUnk_08751D0C.bin \
  $(BUILD_DIR)/assets/gUnk_08751DAC.bin \
  $(BUILD_DIR)/assets/gUnk_08751E4C.bin \
  $(BUILD_DIR)/assets/gUnk_08751EEC.bin \
  $(BUILD_DIR)/assets/gUnk_08751F8C.bin \
  $(BUILD_DIR)/assets/gUnk_0875202C.bin \
  $(BUILD_DIR)/assets/gUnk_087520CC.bin \
  $(BUILD_DIR)/assets/gUnk_0875216C.bin \
  $(BUILD_DIR)/assets/gUnk_0875220C.bin \
  $(BUILD_DIR)/assets/gUnk_087522AC.bin \
  $(BUILD_DIR)/assets/gUnk_0875234C.bin \
  $(BUILD_DIR)/assets/gUnk_087523EC.bin \
  $(BUILD_DIR)/assets/gUnk_0875248C.bin \
  $(BUILD_DIR)/assets/gUnk_0875252C.bin \
  $(BUILD_DIR)/assets/gUnk_087525CC.bin \
  $(BUILD_DIR)/assets/gUnk_0875266C.bin \
  $(BUILD_DIR)/assets/gUnk_0875270C.bin \
  $(BUILD_DIR)/assets/gUnk_087527AC.bin \
  $(BUILD_DIR)/assets/gUnk_0875284C.bin \
  $(BUILD_DIR)/assets/gUnk_087528EC.bin \
  $(BUILD_DIR)/assets/gUnk_0875298C.bin \
  $(BUILD_DIR)/assets/gUnk_08752AAC.bin \
  $(BUILD_DIR)/assets/gUnk_08752ECC.bin \
  $(BUILD_DIR)/assets/gUnk_08752F6C.bin \
  $(BUILD_DIR)/assets/gUnk_0875300C.bin \
  $(BUILD_DIR)/assets/gUnk_087530AC.bin \
  $(BUILD_DIR)/assets/gUnk_0875314C.bin \
  $(BUILD_DIR)/assets/gUnk_087531EC.bin \
  $(BUILD_DIR)/assets/gUnk_0875328C.bin \
  $(BUILD_DIR)/assets/gUnk_0875332C.bin \
  $(BUILD_DIR)/assets/gUnk_087533CC.bin \
  $(BUILD_DIR)/assets/gUnk_0875346C.bin \
  $(BUILD_DIR)/assets/gUnk_0875350C.bin \
  $(BUILD_DIR)/assets/gUnk_08757AE0.bin \
  $(BUILD_DIR)/assets/gUnk_0875A358.bin \
  $(BUILD_DIR)/assets/gUnk_08750E4C.bin \
  $(BUILD_DIR)/assets/gUnk_08750F8C.bin \
  $(BUILD_DIR)/assets/gUnk_087510AC.bin \
  $(BUILD_DIR)/assets/gUnk_087511CC.bin \
  $(BUILD_DIR)/assets/gUnk_0875130C.bin \
  $(BUILD_DIR)/assets/gUnk_0875142C.bin \
  $(BUILD_DIR)/assets/gUnk_0875154C.bin \
  $(BUILD_DIR)/assets/gUnk_0875166C.bin \
  $(BUILD_DIR)/assets/gUnk_087517AC.bin \
  $(BUILD_DIR)/assets/gUnk_087518CC.bin \
  $(BUILD_DIR)/assets/gUnk_0875196C.bin \
  $(BUILD_DIR)/assets/gUnk_08751A0C.bin \
  $(BUILD_DIR)/assets/gUnk_08751AAC.bin \
  $(BUILD_DIR)/assets/gUnk_08751B4C.bin \
  $(BUILD_DIR)/assets/gUnk_08751BEC.bin \
  $(BUILD_DIR)/assets/gUnk_08751C8C.bin \
  $(BUILD_DIR)/assets/gUnk_08751D2C.bin \
  $(BUILD_DIR)/assets/gUnk_08751DCC.bin \
  $(BUILD_DIR)/assets/gUnk_08751E6C.bin \
  $(BUILD_DIR)/assets/gUnk_08751F0C.bin \
  $(BUILD_DIR)/assets/gUnk_08751FAC.bin \
  $(BUILD_DIR)/assets/gUnk_0875204C.bin \
  $(BUILD_DIR)/assets/gUnk_087520EC.bin \
  $(BUILD_DIR)/assets/gUnk_0875218C.bin \
  $(BUILD_DIR)/assets/gUnk_0875222C.bin \
  $(BUILD_DIR)/assets/gUnk_087522CC.bin \
  $(BUILD_DIR)/assets/gUnk_0875236C.bin \
  $(BUILD_DIR)/assets/gUnk_0875240C.bin \
  $(BUILD_DIR)/assets/gUnk_087524AC.bin \
  $(BUILD_DIR)/assets/gUnk_0875254C.bin \
  $(BUILD_DIR)/assets/gUnk_087525EC.bin \
  $(BUILD_DIR)/assets/gUnk_0875268C.bin \
  $(BUILD_DIR)/assets/gUnk_0875272C.bin \
  $(BUILD_DIR)/assets/gUnk_087527CC.bin \
  $(BUILD_DIR)/assets/gUnk_0875286C.bin \
  $(BUILD_DIR)/assets/gUnk_0875290C.bin \
  $(BUILD_DIR)/assets/gUnk_087529AC.bin \
  $(BUILD_DIR)/assets/gUnk_08752A2C.bin \
  $(BUILD_DIR)/assets/gUnk_08752ACC.bin \
  $(BUILD_DIR)/assets/gUnk_08752B4C.bin \
  $(BUILD_DIR)/assets/gUnk_08752BCC.bin \
  $(BUILD_DIR)/assets/gUnk_08752C4C.bin \
  $(BUILD_DIR)/assets/gUnk_08752CCC.bin \
  $(BUILD_DIR)/assets/gUnk_08752D4C.bin \
  $(BUILD_DIR)/assets/gUnk_08752DCC.bin \
  $(BUILD_DIR)/assets/gUnk_08752E4C.bin \
  $(BUILD_DIR)/assets/gUnk_08752EEC.bin \
  $(BUILD_DIR)/assets/gUnk_08752F8C.bin \
  $(BUILD_DIR)/assets/gUnk_0875302C.bin \
  $(BUILD_DIR)/assets/gUnk_087530CC.bin \
  $(BUILD_DIR)/assets/gUnk_0875316C.bin \
  $(BUILD_DIR)/assets/gUnk_0875320C.bin \
  $(BUILD_DIR)/assets/gUnk_087532AC.bin \
  $(BUILD_DIR)/assets/gUnk_0875334C.bin \
  $(BUILD_DIR)/assets/gUnk_087533EC.bin \
  $(BUILD_DIR)/assets/gUnk_0875348C.bin \
  $(BUILD_DIR)/assets/gUnk_08667060.bin \
  $(BUILD_DIR)/assets/gUnk_086678A0.bin \
  $(BUILD_DIR)/assets/gUnk_08697920.bin \
  $(BUILD_DIR)/assets/gUnk_08698E14.bin \
  $(BUILD_DIR)/assets/gUnk_0869A0A4.bin \
  $(BUILD_DIR)/assets/gUnk_086D5508.bin \
  $(BUILD_DIR)/assets/gUnk_086D6698.bin \
  $(BUILD_DIR)/assets/gUnk_08750C4C.bin \
  $(BUILD_DIR)/assets/gUnk_08750C8C.bin \
  $(BUILD_DIR)/assets/gUnk_08529994.bin \
  $(BUILD_DIR)/assets/gUnk_08529BA8.bin \
  $(BUILD_DIR)/assets/gUnk_08529DA4.bin \
  $(BUILD_DIR)/assets/gUnk_0852CC40.bin \
  $(BUILD_DIR)/assets/gUnk_0852CE54.bin \
  $(BUILD_DIR)/assets/gUnk_0852D050.bin \
  $(BUILD_DIR)/assets/gUnk_08698B00.bin \
  $(BUILD_DIR)/assets/gUnk_08699FF4.bin \
  $(BUILD_DIR)/assets/gUnk_08527238.bin \
  $(BUILD_DIR)/assets/gUnk_08527348.bin \
  $(BUILD_DIR)/assets/gUnk_08527520.bin \
  $(BUILD_DIR)/assets/gUnk_085275D0.bin \
  $(BUILD_DIR)/assets/gUnk_0852A6D8.bin \
  $(BUILD_DIR)/assets/gUnk_0852A7EC.bin \
  $(BUILD_DIR)/assets/gUnk_0852A9BC.bin \
  $(BUILD_DIR)/assets/gUnk_0852AA6C.bin \
  $(BUILD_DIR)/assets/gUnk_086FB004.bin \
  $(BUILD_DIR)/assets/gUnk_086FD19C.bin \
  $(BUILD_DIR)/assets/gUnk_086FD240.bin \
  $(BUILD_DIR)/assets/gUnk_08714A30.bin \
  $(BUILD_DIR)/assets/gUnk_08714B60.bin \
  $(BUILD_DIR)/assets/gUnk_08714BEC.bin \
  $(BUILD_DIR)/assets/gUnk_08716F84.bin \
  $(BUILD_DIR)/assets/gUnk_087170B8.bin \
  $(BUILD_DIR)/assets/gUnk_0872C5D0.bin \
  $(BUILD_DIR)/assets/gUnk_0872C73C.bin \
  $(BUILD_DIR)/assets/gUnk_0872C84C.bin \
  $(BUILD_DIR)/assets/gUnk_0872D5CC.bin \
  $(BUILD_DIR)/assets/gUnk_0872D630.bin \
  $(BUILD_DIR)/assets/gUnk_0872D6D8.bin \
  $(BUILD_DIR)/assets/gUnk_0872F11C.bin \
  $(BUILD_DIR)/assets/gUnk_0872F1BC.bin \
  $(BUILD_DIR)/assets/gUnk_0872F1EC.bin \
  $(BUILD_DIR)/assets/gUnk_0872F21C.bin \
  $(BUILD_DIR)/assets/gUnk_0872FBFC.bin \
  $(BUILD_DIR)/assets/gUnk_0872FC34.bin \
  $(BUILD_DIR)/assets/gUnk_0872FE6C.bin \
  $(BUILD_DIR)/assets/gUnk_0872FEF8.bin \
  $(BUILD_DIR)/assets/gUnk_08738AD8.bin \
  $(BUILD_DIR)/assets/gUnk_08738CC8.bin \
  $(BUILD_DIR)/assets/gUnk_08738CF0.bin \
  $(BUILD_DIR)/assets/gUnk_08738D1C.bin \
  $(BUILD_DIR)/assets/gUnk_08739A64.bin \
  $(BUILD_DIR)/assets/gUnk_0873BE24.bin \
  $(BUILD_DIR)/assets/gUnk_0873BF48.bin \
  $(BUILD_DIR)/assets/gUnk_0873BFF0.bin \
  $(BUILD_DIR)/assets/gUnk_0873F3C8.bin \
  $(BUILD_DIR)/assets/gUnk_0873F5D4.bin \
  $(BUILD_DIR)/assets/gUnk_0873F6AC.bin \
  $(BUILD_DIR)/assets/gUnk_08743058.bin \
  $(BUILD_DIR)/assets/gUnk_08747A74.bin \
  $(BUILD_DIR)/assets/gUnk_0874A9C0.bin \
  $(BUILD_DIR)/assets/gUnk_0874E648.bin \
  $(BUILD_DIR)/assets/gUnk_0874EB60.bin \
  $(BUILD_DIR)/assets/gUnk_0874ECCC.bin \
  $(BUILD_DIR)/assets/gUnk_0874EF14.bin \
  $(BUILD_DIR)/assets/gUnk_0874EF3C.bin \
  $(BUILD_DIR)/assets/gUnk_0874EFEC.bin \
  $(BUILD_DIR)/assets/gUnk_0874F050.bin \
  $(BUILD_DIR)/assets/gUnk_08755848.bin \
  $(BUILD_DIR)/assets/gUnk_0875822C.bin \
  $(BUILD_DIR)/assets/gUnk_0813B288_scripts.bin

$(BUILD_DIR)/assets/gUnk_0875A440.bin: \
    assets/gfx/fonts/clock.json \
    assets/gfx/fonts/clock.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/fonts/clock.json --out $@

$(BUILD_DIR)/assets/gUnk_0875B444.bin: \
    assets/gfx/fonts/gUnk_0875B444.json \
    assets/gfx/fonts/gUnk_0875B444.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/gUnk_0875B444.json --out $@

$(BUILD_DIR)/assets/gUnk_084F90CC.bin: \
    assets/gfx/fonts/glyph_084f90cc.json \
    assets/gfx/fonts/glyph_084f90cc.png \
    tools/assets/glyph_font.py
	@echo "ASSET $@"
	@python3 tools/assets/glyph_font.py encode --json assets/gfx/fonts/glyph_084f90cc.json --out $@

$(BUILD_DIR)/assets/gUnk_084FA9A0.bin: \
    assets/gfx/fonts/glyph_084fa9a0.json \
    assets/gfx/fonts/glyph_084fa9a0.png \
    tools/assets/glyph_font.py
	@echo "ASSET $@"
	@python3 tools/assets/glyph_font.py encode --json assets/gfx/fonts/glyph_084fa9a0.json --out $@

$(BUILD_DIR)/assets/gUnk_084FA7A0.bin: \
    assets/gfx/fonts/glyph_index_084fa7a0.json \
    tools/assets/glyph_index.py
	@echo "ASSET $@"
	@python3 tools/assets/glyph_index.py encode --json assets/gfx/fonts/glyph_index_084fa7a0.json --out $@

$(BUILD_DIR)/assets/gUnk_08523290.bin: \
    assets/gfx/fonts/glyph_index_08523290.json \
    tools/assets/glyph_index.py
	@echo "ASSET $@"
	@python3 tools/assets/glyph_index.py encode --json assets/gfx/fonts/glyph_index_08523290.json --out $@

$(BUILD_DIR)/assets/gUnk_08527094.bin: \
    assets/gfx/fonts/unk_08527094.json \
    assets/gfx/fonts/unk_08527094.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08527094.json --out $@

$(BUILD_DIR)/assets/gUnk_0852D984.bin: \
    assets/gfx/fonts/unk_0852d984.json \
    assets/gfx/fonts/unk_0852d984.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0852d984.json --out $@

$(BUILD_DIR)/assets/gUnk_0858BA28.bin: \
    assets/gfx/fonts/unk_0858ba28.json \
    assets/gfx/fonts/unk_0858ba28.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0858ba28.json --out $@

$(BUILD_DIR)/assets/gUnk_086F2FAC.bin: \
    assets/gfx/fonts/unk_086f2fac.json \
    assets/gfx/fonts/unk_086f2fac.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_086f2fac.json --out $@

$(BUILD_DIR)/assets/gUnk_086FAA80.bin: \
    assets/gfx/fonts/unk_086faa80.json \
    assets/gfx/fonts/unk_086faa80.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_086faa80.json --out $@

$(BUILD_DIR)/assets/gUnk_0871D51C.bin: \
    assets/gfx/fonts/unk_0871d51c.json \
    assets/gfx/fonts/unk_0871d51c.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0871d51c.json --out $@

$(BUILD_DIR)/assets/gUnk_0871E7A8.bin: \
    assets/gfx/fonts/unk_0871e7a8.json \
    assets/gfx/fonts/unk_0871e7a8.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0871e7a8.json --out $@

$(BUILD_DIR)/assets/gUnk_0871ECAC.bin: \
    assets/gfx/fonts/unk_0871ecac.json \
    assets/gfx/fonts/unk_0871ecac.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0871ecac.json --out $@

$(BUILD_DIR)/assets/gUnk_0871EDD4.bin: \
    assets/gfx/fonts/unk_0871edd4.json \
    assets/gfx/fonts/unk_0871edd4.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0871edd4.json --out $@

$(BUILD_DIR)/assets/gUnk_0871EF00.bin: \
    assets/gfx/fonts/unk_0871ef00.json \
    assets/gfx/fonts/unk_0871ef00.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0871ef00.json --out $@

$(BUILD_DIR)/assets/gUnk_08725DA0.bin: \
    assets/gfx/fonts/unk_08725da0.json \
    assets/gfx/fonts/unk_08725da0.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08725da0.json --out $@

$(BUILD_DIR)/assets/gUnk_08726CCC.bin: \
    assets/gfx/fonts/unk_08726ccc.json \
    assets/gfx/fonts/unk_08726ccc.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08726ccc.json --out $@

$(BUILD_DIR)/assets/gUnk_08727368.bin: \
    assets/gfx/fonts/unk_08727368.json \
    assets/gfx/fonts/unk_08727368.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08727368.json --out $@

$(BUILD_DIR)/assets/gUnk_08727A74.bin: \
    assets/gfx/fonts/unk_08727a74.json \
    assets/gfx/fonts/unk_08727a74.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08727a74.json --out $@

$(BUILD_DIR)/assets/gUnk_08728208.bin: \
    assets/gfx/fonts/unk_08728208.json \
    assets/gfx/fonts/unk_08728208.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08728208.json --out $@

$(BUILD_DIR)/assets/gUnk_08728320.bin: \
    assets/gfx/fonts/unk_08728320.json \
    assets/gfx/fonts/unk_08728320.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08728320.json --out $@

$(BUILD_DIR)/assets/gUnk_0872937C.bin: \
    assets/gfx/fonts/unk_0872937c.json \
    assets/gfx/fonts/unk_0872937c.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0872937c.json --out $@

$(BUILD_DIR)/assets/gUnk_08729460.bin: \
    assets/gfx/fonts/unk_08729460.json \
    assets/gfx/fonts/unk_08729460.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08729460.json --out $@

$(BUILD_DIR)/assets/gUnk_0872BE64.bin: \
    assets/gfx/fonts/unk_0872be64.json \
    assets/gfx/fonts/unk_0872be64.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0872be64.json --out $@

$(BUILD_DIR)/assets/gUnk_0872DE44.bin: \
    assets/gfx/fonts/unk_0872de44.json \
    assets/gfx/fonts/unk_0872de44.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0872de44.json --out $@

$(BUILD_DIR)/assets/gUnk_0872EE78.bin: \
    assets/gfx/fonts/unk_0872ee78.json \
    assets/gfx/fonts/unk_0872ee78.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0872ee78.json --out $@

$(BUILD_DIR)/assets/gUnk_08731B40.bin: \
    assets/gfx/fonts/unk_08731b40.json \
    assets/gfx/fonts/unk_08731b40.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08731b40.json --out $@

$(BUILD_DIR)/assets/gUnk_08738144.bin: \
    assets/gfx/fonts/unk_08738144.json \
    assets/gfx/fonts/unk_08738144.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08738144.json --out $@

$(BUILD_DIR)/assets/gUnk_0873A6E8.bin: \
    assets/gfx/fonts/unk_0873a6e8.json \
    assets/gfx/fonts/unk_0873a6e8.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873a6e8.json --out $@

$(BUILD_DIR)/assets/gUnk_0873AE54.bin: \
    assets/gfx/fonts/unk_0873ae54.json \
    assets/gfx/fonts/unk_0873ae54.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873ae54.json --out $@

$(BUILD_DIR)/assets/gUnk_0873AFC8.bin: \
    assets/gfx/fonts/unk_0873afc8.json \
    assets/gfx/fonts/unk_0873afc8.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873afc8.json --out $@

$(BUILD_DIR)/assets/gUnk_0873CCB4.bin: \
    assets/gfx/fonts/unk_0873ccb4.json \
    assets/gfx/fonts/unk_0873ccb4.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873ccb4.json --out $@

$(BUILD_DIR)/assets/gUnk_0873CEAC.bin: \
    assets/gfx/fonts/unk_0873ceac.json \
    assets/gfx/fonts/unk_0873ceac.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873ceac.json --out $@

$(BUILD_DIR)/assets/gUnk_0873CF90.bin: \
    assets/gfx/fonts/unk_0873cf90.json \
    assets/gfx/fonts/unk_0873cf90.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873cf90.json --out $@

$(BUILD_DIR)/assets/gUnk_0873D234.bin: \
    assets/gfx/fonts/unk_0873d234.json \
    assets/gfx/fonts/unk_0873d234.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873d234.json --out $@

$(BUILD_DIR)/assets/gUnk_0873D5FC.bin: \
    assets/gfx/fonts/unk_0873d5fc.json \
    assets/gfx/fonts/unk_0873d5fc.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873d5fc.json --out $@

$(BUILD_DIR)/assets/gUnk_0873D6D8.bin: \
    assets/gfx/fonts/unk_0873d6d8.json \
    assets/gfx/fonts/unk_0873d6d8.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873d6d8.json --out $@

$(BUILD_DIR)/assets/gUnk_0873DE44.bin: \
    assets/gfx/fonts/unk_0873de44.json \
    assets/gfx/fonts/unk_0873de44.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873de44.json --out $@

$(BUILD_DIR)/assets/gUnk_0873E5B0.bin: \
    assets/gfx/fonts/unk_0873e5b0.json \
    assets/gfx/fonts/unk_0873e5b0.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873e5b0.json --out $@

$(BUILD_DIR)/assets/gUnk_0873ED1C.bin: \
    assets/gfx/fonts/unk_0873ed1c.json \
    assets/gfx/fonts/unk_0873ed1c.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873ed1c.json --out $@

$(BUILD_DIR)/assets/gUnk_087401A4.bin: \
    assets/gfx/fonts/unk_087401a4.json \
    assets/gfx/fonts/unk_087401a4.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_087401a4.json --out $@

$(BUILD_DIR)/assets/gUnk_08740454.bin: \
    assets/gfx/fonts/unk_08740454.json \
    assets/gfx/fonts/unk_08740454.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08740454.json --out $@

$(BUILD_DIR)/assets/gUnk_087405A0.bin: \
    assets/gfx/fonts/unk_087405a0.json \
    assets/gfx/fonts/unk_087405a0.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_087405a0.json --out $@

$(BUILD_DIR)/assets/gUnk_08740908.bin: \
    assets/gfx/fonts/unk_08740908.json \
    assets/gfx/fonts/unk_08740908.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08740908.json --out $@

$(BUILD_DIR)/assets/gUnk_087409E4.bin: \
    assets/gfx/fonts/unk_087409e4.json \
    assets/gfx/fonts/unk_087409e4.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_087409e4.json --out $@

$(BUILD_DIR)/assets/gUnk_0874E530.bin: \
    assets/gfx/fonts/unk_0874e530.json \
    assets/gfx/fonts/unk_0874e530.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0874e530.json --out $@

$(BUILD_DIR)/assets/gUnk_0874EE38.bin: \
    assets/gfx/fonts/unk_0874ee38.json \
    assets/gfx/fonts/unk_0874ee38.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0874ee38.json --out $@

$(BUILD_DIR)/assets/gUnk_0874F34C.bin: \
    assets/gfx/fonts/unk_0874f34c.json \
    assets/gfx/fonts/unk_0874f34c.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0874f34c.json --out $@

$(BUILD_DIR)/assets/gUnk_087506E0.bin: \
    assets/gfx/fonts/unk_087506e0.json \
    assets/gfx/fonts/unk_087506e0.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_087506e0.json --out $@

$(BUILD_DIR)/assets/gUnk_0875352C.bin: \
    assets/gfx/fonts/unk_0875352c.json \
    assets/gfx/fonts/unk_0875352c.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0875352c.json --out $@

$(BUILD_DIR)/assets/gUnk_08753608.bin: \
    assets/gfx/fonts/unk_08753608.json \
    assets/gfx/fonts/unk_08753608.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08753608.json --out $@

$(BUILD_DIR)/assets/gUnk_087536E4.bin: \
    assets/gfx/fonts/unk_087536e4.json \
    assets/gfx/fonts/unk_087536e4.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_087536e4.json --out $@

$(BUILD_DIR)/assets/gUnk_087537D0.bin: \
    assets/gfx/fonts/unk_087537d0.json \
    assets/gfx/fonts/unk_087537d0.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_087537d0.json --out $@

$(BUILD_DIR)/assets/gUnk_08754674.bin: \
    assets/gfx/fonts/unk_08754674.json \
    assets/gfx/fonts/unk_08754674.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08754674.json --out $@

$(BUILD_DIR)/assets/gUnk_08754C0C.bin: \
    assets/gfx/fonts/unk_08754c0c.json \
    assets/gfx/fonts/unk_08754c0c.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08754c0c.json --out $@

$(BUILD_DIR)/assets/gUnk_08755154.bin: \
    assets/gfx/fonts/unk_08755154.json \
    assets/gfx/fonts/unk_08755154.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08755154.json --out $@

$(BUILD_DIR)/assets/gUnk_0869B284.bin: \
    assets/gfx/maps/gUnk_0869B284.json \
    tools/assets/compressed_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/compressed_bank.py encode --json assets/gfx/maps/gUnk_0869B284.json --out $@

$(BUILD_DIR)/assets/gUnk_086D6368.bin: \
    assets/gfx/maps/gUnk_086D6368.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/maps/gUnk_086D6368.json --out $@

$(BUILD_DIR)/assets/gUnk_086D6458.bin: \
    assets/gfx/maps/gUnk_086D6458.json \
    tools/assets/tilemap_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/tilemap_bank.py encode --json assets/gfx/maps/gUnk_086D6458.json --out $@

$(BUILD_DIR)/assets/gUnk_086D6518.bin: \
    assets/gfx/maps/gUnk_086D6518.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086D6518.json --out $@

$(BUILD_DIR)/assets/gUnk_086D6520.bin: \
    assets/gfx/maps/gUnk_086D6520.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086D6520.json --out $@

$(BUILD_DIR)/assets/gUnk_086D6528.bin: \
    assets/gfx/maps/gUnk_086D6528.json \
    tools/assets/tilemap_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/tilemap_bank.py encode --json assets/gfx/maps/gUnk_086D6528.json --out $@

$(BUILD_DIR)/assets/gUnk_086D6548.bin: \
    assets/gfx/maps/gUnk_086D6548.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/maps/gUnk_086D6548.json --out $@

$(BUILD_DIR)/assets/gUnk_086D6608.bin: \
    assets/gfx/maps/gUnk_086D6608.json \
    tools/assets/tilemap_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/tilemap_bank.py encode --json assets/gfx/maps/gUnk_086D6608.json --out $@

$(BUILD_DIR)/assets/gUnk_086D74F8.bin: \
    assets/gfx/maps/gUnk_086D74F8.json \
    tools/assets/compressed_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/compressed_bank.py encode --json assets/gfx/maps/gUnk_086D74F8.json --out $@

$(BUILD_DIR)/assets/gUnk_086DC3C4.bin: \
    assets/gfx/maps/gUnk_086DC3C4.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086DC3C4.json --out $@

$(BUILD_DIR)/assets/gUnk_086DC3D0.bin: \
    assets/gfx/maps/gUnk_086DC3D0.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086DC3D0.json --out $@

$(BUILD_DIR)/assets/gUnk_086DC3DC.bin: \
    assets/gfx/maps/gUnk_086DC3DC.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086DC3DC.json --out $@

$(BUILD_DIR)/assets/gUnk_086DC3E8.bin: \
    assets/gfx/maps/gUnk_086DC3E8.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086DC3E8.json --out $@

$(BUILD_DIR)/assets/gUnk_086DC3F4.bin: \
    assets/gfx/maps/gUnk_086DC3F4.json \
    tools/assets/compressed_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/compressed_bank.py encode --json assets/gfx/maps/gUnk_086DC3F4.json --out $@

$(BUILD_DIR)/assets/gUnk_086DC54C.bin: \
    assets/gfx/maps/gUnk_086DC54C.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086DC54C.json --out $@

$(BUILD_DIR)/assets/gUnk_086DC57C.bin: \
    assets/gfx/maps/gUnk_086DC57C.json \
    tools/assets/tilemap_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/tilemap_bank.py encode --json assets/gfx/maps/gUnk_086DC57C.json --out $@

$(BUILD_DIR)/assets/gUnk_086DCC88.bin: \
    assets/gfx/maps/gUnk_086DCC88.json \
    tools/assets/tilemap_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/tilemap_bank.py encode --json assets/gfx/maps/gUnk_086DCC88.json --out $@

$(BUILD_DIR)/assets/gUnk_086DD690.bin: \
    assets/gfx/maps/gUnk_086DD690.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086DD690.json --out $@

$(BUILD_DIR)/assets/gUnk_086DD6B0.bin: \
    assets/gfx/maps/gUnk_086DD6B0.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086DD6B0.json --out $@

$(BUILD_DIR)/assets/gUnk_086DD6E0.bin: \
    assets/gfx/maps/gUnk_086DD6E0.json \
    tools/assets/tilemap_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/tilemap_bank.py encode --json assets/gfx/maps/gUnk_086DD6E0.json --out $@

$(BUILD_DIR)/assets/gUnk_086DDDEC.bin: \
    assets/gfx/maps/gUnk_086DDDEC.json \
    tools/assets/tilemap_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/tilemap_bank.py encode --json assets/gfx/maps/gUnk_086DDDEC.json --out $@

$(BUILD_DIR)/assets/gUnk_086DE7F4.bin: \
    assets/gfx/maps/gUnk_086DE7F4.json \
    tools/assets/tilemap_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/tilemap_bank.py encode --json assets/gfx/maps/gUnk_086DE7F4.json --out $@

$(BUILD_DIR)/assets/gUnk_086EACDC.bin: \
    assets/gfx/maps/gUnk_086EACDC.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086EACDC.json --out $@

$(BUILD_DIR)/assets/gUnk_086EAD64.bin: \
    assets/gfx/maps/gUnk_086EAD64.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086EAD64.json --out $@

$(BUILD_DIR)/assets/gUnk_086EAD84.bin: \
    assets/gfx/maps/gUnk_086EAD84.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086EAD84.json --out $@

$(BUILD_DIR)/assets/gUnk_086EAD8C.bin: \
    assets/gfx/maps/gUnk_086EAD8C.json \
    tools/assets/tilemap_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/tilemap_bank.py encode --json assets/gfx/maps/gUnk_086EAD8C.json --out $@

$(BUILD_DIR)/assets/gUnk_08755230.bin: \
    assets/gfx/maps/gUnk_08755230.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_08755230.json --out $@

$(BUILD_DIR)/assets/gUnk_0875553C.bin: \
    assets/gfx/maps/gUnk_0875553C.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_0875553C.json --out $@

$(BUILD_DIR)/assets/gUnk_08757BA0.bin: \
    assets/gfx/maps/gUnk_08757BA0.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_08757BA0.json --out $@

$(BUILD_DIR)/assets/gUnk_08757BAC.bin: \
    assets/gfx/maps/gUnk_08757BAC.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_08757BAC.json --out $@

$(BUILD_DIR)/assets/gUnk_08757BCC.bin: \
    assets/gfx/maps/gUnk_08757BCC.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_08757BCC.json --out $@

$(BUILD_DIR)/assets/gUnk_08757BD8.bin: \
    assets/gfx/maps/gUnk_08757BD8.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_08757BD8.json --out $@

$(BUILD_DIR)/assets/gUnk_08757BF8.bin: \
    assets/gfx/maps/gUnk_08757BF8.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_08757BF8.json --out $@

$(BUILD_DIR)/assets/gUnk_08757C0C.bin: \
    assets/gfx/maps/gUnk_08757C0C.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_08757C0C.json --out $@

$(BUILD_DIR)/assets/gUnk_08757C14.bin: \
    assets/gfx/maps/gUnk_08757C14.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_08757C14.json --out $@

$(BUILD_DIR)/assets/gUnk_08757F20.bin: \
    assets/gfx/maps/gUnk_08757F20.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_08757F20.json --out $@

$(BUILD_DIR)/assets/gUnk_0875A418.bin: \
    assets/gfx/maps/gUnk_0875A418.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_0875A418.json --out $@

$(BUILD_DIR)/assets/gUnk_0875A424.bin: \
    assets/gfx/maps/gUnk_0875A424.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_0875A424.json --out $@

$(BUILD_DIR)/assets/gUnk_0875A438.bin: \
    assets/gfx/maps/gUnk_0875A438.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_0875A438.json --out $@

$(BUILD_DIR)/assets/gUnk_086EACE4.bin: \
    assets/gfx/palettes/gunk_086eace4.json \
    assets/gfx/palettes/gunk_086eace4.png \
    assets/gfx/palettes/gunk_086eace4.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_086eace4.json --out $@

$(BUILD_DIR)/assets/gUnk_086EAD04.bin: \
    assets/gfx/palettes/gunk_086ead04.json \
    assets/gfx/palettes/gunk_086ead04.png \
    assets/gfx/palettes/gunk_086ead04.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_086ead04.json --out $@

$(BUILD_DIR)/assets/gUnk_086EAD24.bin: \
    assets/gfx/palettes/gunk_086ead24.json \
    assets/gfx/palettes/gunk_086ead24.png \
    assets/gfx/palettes/gunk_086ead24.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_086ead24.json --out $@

$(BUILD_DIR)/assets/gUnk_086EAD44.bin: \
    assets/gfx/palettes/gunk_086ead44.json \
    assets/gfx/palettes/gunk_086ead44.png \
    assets/gfx/palettes/gunk_086ead44.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_086ead44.json --out $@

$(BUILD_DIR)/assets/gUnk_0872DDE4.bin: \
    assets/gfx/palettes/gunk_0872dde4.json \
    assets/gfx/palettes/gunk_0872dde4.png \
    assets/gfx/palettes/gunk_0872dde4.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_0872dde4.json --out $@

$(BUILD_DIR)/assets/gUnk_0872FA9C.bin: \
    assets/gfx/palettes/gunk_0872fa9c.json \
    assets/gfx/palettes/gunk_0872fa9c.png \
    assets/gfx/palettes/gunk_0872fa9c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_0872fa9c.json --out $@

$(BUILD_DIR)/assets/gUnk_087399C4.bin: \
    assets/gfx/palettes/gunk_087399c4.json \
    assets/gfx/palettes/gunk_087399c4.png \
    assets/gfx/palettes/gunk_087399c4.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_087399c4.json --out $@

$(BUILD_DIR)/assets/gUnk_0873CBF4.bin: \
    assets/gfx/palettes/gunk_0873cbf4.json \
    assets/gfx/palettes/gunk_0873cbf4.png \
    assets/gfx/palettes/gunk_0873cbf4.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_0873cbf4.json --out $@

$(BUILD_DIR)/assets/gUnk_087400E4.bin: \
    assets/gfx/palettes/gunk_087400e4.json \
    assets/gfx/palettes/gunk_087400e4.png \
    assets/gfx/palettes/gunk_087400e4.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_087400e4.json --out $@

$(BUILD_DIR)/assets/gUnk_08747A14.bin: \
    assets/gfx/palettes/gunk_08747a14.json \
    assets/gfx/palettes/gunk_08747a14.png \
    assets/gfx/palettes/gunk_08747a14.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_08747a14.json --out $@

$(BUILD_DIR)/assets/gUnk_0874F2EC.bin: \
    assets/gfx/palettes/gunk_0874f2ec.json \
    assets/gfx/palettes/gunk_0874f2ec.png \
    assets/gfx/palettes/gunk_0874f2ec.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_0874f2ec.json --out $@

$(BUILD_DIR)/assets/gUnk_08529794.bin: \
    assets/gfx/palettes/unk_08529794.json \
    assets/gfx/palettes/unk_08529794.png \
    assets/gfx/palettes/unk_08529794.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08529794.json --out $@

$(BUILD_DIR)/assets/gUnk_0852CA40.bin: \
    assets/gfx/palettes/unk_0852ca40.json \
    assets/gfx/palettes/unk_0852ca40.png \
    assets/gfx/palettes/unk_0852ca40.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0852ca40.json --out $@

$(BUILD_DIR)/assets/gUnk_0872D5AC.bin: \
    assets/gfx/palettes/unk_0872d5ac.json \
    assets/gfx/palettes/unk_0872d5ac.png \
    assets/gfx/palettes/unk_0872d5ac.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0872d5ac.json --out $@

$(BUILD_DIR)/assets/gUnk_08731940.bin: \
    assets/gfx/palettes/unk_08731940.json \
    assets/gfx/palettes/unk_08731940.png \
    assets/gfx/palettes/unk_08731940.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08731940.json --out $@

$(BUILD_DIR)/assets/gUnk_0874E330.bin: \
    assets/gfx/palettes/unk_0874e330.json \
    assets/gfx/palettes/unk_0874e330.png \
    assets/gfx/palettes/unk_0874e330.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0874e330.json --out $@

$(BUILD_DIR)/assets/gUnk_0874EB40.bin: \
    assets/gfx/palettes/unk_0874eb40.json \
    assets/gfx/palettes/unk_0874eb40.png \
    assets/gfx/palettes/unk_0874eb40.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0874eb40.json --out $@

$(BUILD_DIR)/assets/gUnk_08750C6C.bin: \
    assets/gfx/palettes/unk_08750c6c.json \
    assets/gfx/palettes/unk_08750c6c.png \
    assets/gfx/palettes/unk_08750c6c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08750c6c.json --out $@

$(BUILD_DIR)/assets/gUnk_08750F6C.bin: \
    assets/gfx/palettes/unk_08750f6c.json \
    assets/gfx/palettes/unk_08750f6c.png \
    assets/gfx/palettes/unk_08750f6c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08750f6c.json --out $@

$(BUILD_DIR)/assets/gUnk_087512EC.bin: \
    assets/gfx/palettes/unk_087512ec.json \
    assets/gfx/palettes/unk_087512ec.png \
    assets/gfx/palettes/unk_087512ec.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087512ec.json --out $@

$(BUILD_DIR)/assets/gUnk_0875178C.bin: \
    assets/gfx/palettes/unk_0875178c.json \
    assets/gfx/palettes/unk_0875178c.png \
    assets/gfx/palettes/unk_0875178c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875178c.json --out $@

$(BUILD_DIR)/assets/gUnk_0875194C.bin: \
    assets/gfx/palettes/unk_0875194c.json \
    assets/gfx/palettes/unk_0875194c.png \
    assets/gfx/palettes/unk_0875194c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875194c.json --out $@

$(BUILD_DIR)/assets/gUnk_087519EC.bin: \
    assets/gfx/palettes/unk_087519ec.json \
    assets/gfx/palettes/unk_087519ec.png \
    assets/gfx/palettes/unk_087519ec.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087519ec.json --out $@

$(BUILD_DIR)/assets/gUnk_08751A8C.bin: \
    assets/gfx/palettes/unk_08751a8c.json \
    assets/gfx/palettes/unk_08751a8c.png \
    assets/gfx/palettes/unk_08751a8c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08751a8c.json --out $@

$(BUILD_DIR)/assets/gUnk_08751B2C.bin: \
    assets/gfx/palettes/unk_08751b2c.json \
    assets/gfx/palettes/unk_08751b2c.png \
    assets/gfx/palettes/unk_08751b2c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08751b2c.json --out $@

$(BUILD_DIR)/assets/gUnk_08751BCC.bin: \
    assets/gfx/palettes/unk_08751bcc.json \
    assets/gfx/palettes/unk_08751bcc.png \
    assets/gfx/palettes/unk_08751bcc.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08751bcc.json --out $@

$(BUILD_DIR)/assets/gUnk_08751C6C.bin: \
    assets/gfx/palettes/unk_08751c6c.json \
    assets/gfx/palettes/unk_08751c6c.png \
    assets/gfx/palettes/unk_08751c6c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08751c6c.json --out $@

$(BUILD_DIR)/assets/gUnk_08751D0C.bin: \
    assets/gfx/palettes/unk_08751d0c.json \
    assets/gfx/palettes/unk_08751d0c.png \
    assets/gfx/palettes/unk_08751d0c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08751d0c.json --out $@

$(BUILD_DIR)/assets/gUnk_08751DAC.bin: \
    assets/gfx/palettes/unk_08751dac.json \
    assets/gfx/palettes/unk_08751dac.png \
    assets/gfx/palettes/unk_08751dac.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08751dac.json --out $@

$(BUILD_DIR)/assets/gUnk_08751E4C.bin: \
    assets/gfx/palettes/unk_08751e4c.json \
    assets/gfx/palettes/unk_08751e4c.png \
    assets/gfx/palettes/unk_08751e4c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08751e4c.json --out $@

$(BUILD_DIR)/assets/gUnk_08751EEC.bin: \
    assets/gfx/palettes/unk_08751eec.json \
    assets/gfx/palettes/unk_08751eec.png \
    assets/gfx/palettes/unk_08751eec.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08751eec.json --out $@

$(BUILD_DIR)/assets/gUnk_08751F8C.bin: \
    assets/gfx/palettes/unk_08751f8c.json \
    assets/gfx/palettes/unk_08751f8c.png \
    assets/gfx/palettes/unk_08751f8c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08751f8c.json --out $@

$(BUILD_DIR)/assets/gUnk_0875202C.bin: \
    assets/gfx/palettes/unk_0875202c.json \
    assets/gfx/palettes/unk_0875202c.png \
    assets/gfx/palettes/unk_0875202c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875202c.json --out $@

$(BUILD_DIR)/assets/gUnk_087520CC.bin: \
    assets/gfx/palettes/unk_087520cc.json \
    assets/gfx/palettes/unk_087520cc.png \
    assets/gfx/palettes/unk_087520cc.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087520cc.json --out $@

$(BUILD_DIR)/assets/gUnk_0875216C.bin: \
    assets/gfx/palettes/unk_0875216c.json \
    assets/gfx/palettes/unk_0875216c.png \
    assets/gfx/palettes/unk_0875216c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875216c.json --out $@

$(BUILD_DIR)/assets/gUnk_0875220C.bin: \
    assets/gfx/palettes/unk_0875220c.json \
    assets/gfx/palettes/unk_0875220c.png \
    assets/gfx/palettes/unk_0875220c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875220c.json --out $@

$(BUILD_DIR)/assets/gUnk_087522AC.bin: \
    assets/gfx/palettes/unk_087522ac.json \
    assets/gfx/palettes/unk_087522ac.png \
    assets/gfx/palettes/unk_087522ac.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087522ac.json --out $@

$(BUILD_DIR)/assets/gUnk_0875234C.bin: \
    assets/gfx/palettes/unk_0875234c.json \
    assets/gfx/palettes/unk_0875234c.png \
    assets/gfx/palettes/unk_0875234c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875234c.json --out $@

$(BUILD_DIR)/assets/gUnk_087523EC.bin: \
    assets/gfx/palettes/unk_087523ec.json \
    assets/gfx/palettes/unk_087523ec.png \
    assets/gfx/palettes/unk_087523ec.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087523ec.json --out $@

$(BUILD_DIR)/assets/gUnk_0875248C.bin: \
    assets/gfx/palettes/unk_0875248c.json \
    assets/gfx/palettes/unk_0875248c.png \
    assets/gfx/palettes/unk_0875248c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875248c.json --out $@

$(BUILD_DIR)/assets/gUnk_0875252C.bin: \
    assets/gfx/palettes/unk_0875252c.json \
    assets/gfx/palettes/unk_0875252c.png \
    assets/gfx/palettes/unk_0875252c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875252c.json --out $@

$(BUILD_DIR)/assets/gUnk_087525CC.bin: \
    assets/gfx/palettes/unk_087525cc.json \
    assets/gfx/palettes/unk_087525cc.png \
    assets/gfx/palettes/unk_087525cc.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087525cc.json --out $@

$(BUILD_DIR)/assets/gUnk_0875266C.bin: \
    assets/gfx/palettes/unk_0875266c.json \
    assets/gfx/palettes/unk_0875266c.png \
    assets/gfx/palettes/unk_0875266c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875266c.json --out $@

$(BUILD_DIR)/assets/gUnk_0875270C.bin: \
    assets/gfx/palettes/unk_0875270c.json \
    assets/gfx/palettes/unk_0875270c.png \
    assets/gfx/palettes/unk_0875270c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875270c.json --out $@

$(BUILD_DIR)/assets/gUnk_087527AC.bin: \
    assets/gfx/palettes/unk_087527ac.json \
    assets/gfx/palettes/unk_087527ac.png \
    assets/gfx/palettes/unk_087527ac.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087527ac.json --out $@

$(BUILD_DIR)/assets/gUnk_0875284C.bin: \
    assets/gfx/palettes/unk_0875284c.json \
    assets/gfx/palettes/unk_0875284c.png \
    assets/gfx/palettes/unk_0875284c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875284c.json --out $@

$(BUILD_DIR)/assets/gUnk_087528EC.bin: \
    assets/gfx/palettes/unk_087528ec.json \
    assets/gfx/palettes/unk_087528ec.png \
    assets/gfx/palettes/unk_087528ec.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087528ec.json --out $@

$(BUILD_DIR)/assets/gUnk_0875298C.bin: \
    assets/gfx/palettes/unk_0875298c.json \
    assets/gfx/palettes/unk_0875298c.png \
    assets/gfx/palettes/unk_0875298c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875298c.json --out $@

$(BUILD_DIR)/assets/gUnk_08752AAC.bin: \
    assets/gfx/palettes/unk_08752aac.json \
    assets/gfx/palettes/unk_08752aac.png \
    assets/gfx/palettes/unk_08752aac.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08752aac.json --out $@

$(BUILD_DIR)/assets/gUnk_08752ECC.bin: \
    assets/gfx/palettes/unk_08752ecc.json \
    assets/gfx/palettes/unk_08752ecc.png \
    assets/gfx/palettes/unk_08752ecc.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08752ecc.json --out $@

$(BUILD_DIR)/assets/gUnk_08752F6C.bin: \
    assets/gfx/palettes/unk_08752f6c.json \
    assets/gfx/palettes/unk_08752f6c.png \
    assets/gfx/palettes/unk_08752f6c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08752f6c.json --out $@

$(BUILD_DIR)/assets/gUnk_0875300C.bin: \
    assets/gfx/palettes/unk_0875300c.json \
    assets/gfx/palettes/unk_0875300c.png \
    assets/gfx/palettes/unk_0875300c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875300c.json --out $@

$(BUILD_DIR)/assets/gUnk_087530AC.bin: \
    assets/gfx/palettes/unk_087530ac.json \
    assets/gfx/palettes/unk_087530ac.png \
    assets/gfx/palettes/unk_087530ac.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087530ac.json --out $@

$(BUILD_DIR)/assets/gUnk_0875314C.bin: \
    assets/gfx/palettes/unk_0875314c.json \
    assets/gfx/palettes/unk_0875314c.png \
    assets/gfx/palettes/unk_0875314c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875314c.json --out $@

$(BUILD_DIR)/assets/gUnk_087531EC.bin: \
    assets/gfx/palettes/unk_087531ec.json \
    assets/gfx/palettes/unk_087531ec.png \
    assets/gfx/palettes/unk_087531ec.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087531ec.json --out $@

$(BUILD_DIR)/assets/gUnk_0875328C.bin: \
    assets/gfx/palettes/unk_0875328c.json \
    assets/gfx/palettes/unk_0875328c.png \
    assets/gfx/palettes/unk_0875328c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875328c.json --out $@

$(BUILD_DIR)/assets/gUnk_0875332C.bin: \
    assets/gfx/palettes/unk_0875332c.json \
    assets/gfx/palettes/unk_0875332c.png \
    assets/gfx/palettes/unk_0875332c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875332c.json --out $@

$(BUILD_DIR)/assets/gUnk_087533CC.bin: \
    assets/gfx/palettes/unk_087533cc.json \
    assets/gfx/palettes/unk_087533cc.png \
    assets/gfx/palettes/unk_087533cc.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087533cc.json --out $@

$(BUILD_DIR)/assets/gUnk_0875346C.bin: \
    assets/gfx/palettes/unk_0875346c.json \
    assets/gfx/palettes/unk_0875346c.png \
    assets/gfx/palettes/unk_0875346c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875346c.json --out $@

$(BUILD_DIR)/assets/gUnk_0875350C.bin: \
    assets/gfx/palettes/unk_0875350c.json \
    assets/gfx/palettes/unk_0875350c.png \
    assets/gfx/palettes/unk_0875350c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875350c.json --out $@

$(BUILD_DIR)/assets/gUnk_08757AE0.bin: \
    assets/gfx/palettes/unk_08757ae0.json \
    assets/gfx/palettes/unk_08757ae0.png \
    assets/gfx/palettes/unk_08757ae0.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08757ae0.json --out $@

$(BUILD_DIR)/assets/gUnk_0875A358.bin: \
    assets/gfx/palettes/unk_0875a358.json \
    assets/gfx/palettes/unk_0875a358.png \
    assets/gfx/palettes/unk_0875a358.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875a358.json --out $@

$(BUILD_DIR)/assets/gUnk_08750E4C.bin: \
    assets/gfx/sprites/gUnk_08750E4C.json \
    assets/gfx/sprites/gUnk_08750E4C.png \
    assets/gfx/sprites/gUnk_08750E4C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08750E4C.json --out $@

$(BUILD_DIR)/assets/gUnk_08750F8C.bin: \
    assets/gfx/sprites/gUnk_08750F8C.json \
    assets/gfx/sprites/gUnk_08750F8C.png \
    assets/gfx/sprites/gUnk_08750F8C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08750F8C.json --out $@

$(BUILD_DIR)/assets/gUnk_087510AC.bin: \
    assets/gfx/sprites/gUnk_087510AC.json \
    assets/gfx/sprites/gUnk_087510AC.png \
    assets/gfx/sprites/gUnk_087510AC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087510AC.json --out $@

$(BUILD_DIR)/assets/gUnk_087511CC.bin: \
    assets/gfx/sprites/gUnk_087511CC.json \
    assets/gfx/sprites/gUnk_087511CC.png \
    assets/gfx/sprites/gUnk_087511CC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087511CC.json --out $@

$(BUILD_DIR)/assets/gUnk_0875130C.bin: \
    assets/gfx/sprites/gUnk_0875130C.json \
    assets/gfx/sprites/gUnk_0875130C.png \
    assets/gfx/sprites/gUnk_0875130C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875130C.json --out $@

$(BUILD_DIR)/assets/gUnk_0875142C.bin: \
    assets/gfx/sprites/gUnk_0875142C.json \
    assets/gfx/sprites/gUnk_0875142C.png \
    assets/gfx/sprites/gUnk_0875142C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875142C.json --out $@

$(BUILD_DIR)/assets/gUnk_0875154C.bin: \
    assets/gfx/sprites/gUnk_0875154C.json \
    assets/gfx/sprites/gUnk_0875154C.png \
    assets/gfx/sprites/gUnk_0875154C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875154C.json --out $@

$(BUILD_DIR)/assets/gUnk_0875166C.bin: \
    assets/gfx/sprites/gUnk_0875166C.json \
    assets/gfx/sprites/gUnk_0875166C.png \
    assets/gfx/sprites/gUnk_0875166C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875166C.json --out $@

$(BUILD_DIR)/assets/gUnk_087517AC.bin: \
    assets/gfx/sprites/gUnk_087517AC.json \
    assets/gfx/sprites/gUnk_087517AC.png \
    assets/gfx/sprites/gUnk_087517AC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087517AC.json --out $@

$(BUILD_DIR)/assets/gUnk_087518CC.bin: \
    assets/gfx/sprites/gUnk_087518CC.json \
    assets/gfx/sprites/gUnk_087518CC.png \
    assets/gfx/sprites/gUnk_087518CC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087518CC.json --out $@

$(BUILD_DIR)/assets/gUnk_0875196C.bin: \
    assets/gfx/sprites/gUnk_0875196C.json \
    assets/gfx/sprites/gUnk_0875196C.png \
    assets/gfx/sprites/gUnk_0875196C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875196C.json --out $@

$(BUILD_DIR)/assets/gUnk_08751A0C.bin: \
    assets/gfx/sprites/gUnk_08751A0C.json \
    assets/gfx/sprites/gUnk_08751A0C.png \
    assets/gfx/sprites/gUnk_08751A0C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751A0C.json --out $@

$(BUILD_DIR)/assets/gUnk_08751AAC.bin: \
    assets/gfx/sprites/gUnk_08751AAC.json \
    assets/gfx/sprites/gUnk_08751AAC.png \
    assets/gfx/sprites/gUnk_08751AAC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751AAC.json --out $@

$(BUILD_DIR)/assets/gUnk_08751B4C.bin: \
    assets/gfx/sprites/gUnk_08751B4C.json \
    assets/gfx/sprites/gUnk_08751B4C.png \
    assets/gfx/sprites/gUnk_08751B4C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751B4C.json --out $@

$(BUILD_DIR)/assets/gUnk_08751BEC.bin: \
    assets/gfx/sprites/gUnk_08751BEC.json \
    assets/gfx/sprites/gUnk_08751BEC.png \
    assets/gfx/sprites/gUnk_08751BEC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751BEC.json --out $@

$(BUILD_DIR)/assets/gUnk_08751C8C.bin: \
    assets/gfx/sprites/gUnk_08751C8C.json \
    assets/gfx/sprites/gUnk_08751C8C.png \
    assets/gfx/sprites/gUnk_08751C8C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751C8C.json --out $@

$(BUILD_DIR)/assets/gUnk_08751D2C.bin: \
    assets/gfx/sprites/gUnk_08751D2C.json \
    assets/gfx/sprites/gUnk_08751D2C.png \
    assets/gfx/sprites/gUnk_08751D2C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751D2C.json --out $@

$(BUILD_DIR)/assets/gUnk_08751DCC.bin: \
    assets/gfx/sprites/gUnk_08751DCC.json \
    assets/gfx/sprites/gUnk_08751DCC.png \
    assets/gfx/sprites/gUnk_08751DCC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751DCC.json --out $@

$(BUILD_DIR)/assets/gUnk_08751E6C.bin: \
    assets/gfx/sprites/gUnk_08751E6C.json \
    assets/gfx/sprites/gUnk_08751E6C.png \
    assets/gfx/sprites/gUnk_08751E6C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751E6C.json --out $@

$(BUILD_DIR)/assets/gUnk_08751F0C.bin: \
    assets/gfx/sprites/gUnk_08751F0C.json \
    assets/gfx/sprites/gUnk_08751F0C.png \
    assets/gfx/sprites/gUnk_08751F0C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751F0C.json --out $@

$(BUILD_DIR)/assets/gUnk_08751FAC.bin: \
    assets/gfx/sprites/gUnk_08751FAC.json \
    assets/gfx/sprites/gUnk_08751FAC.png \
    assets/gfx/sprites/gUnk_08751FAC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751FAC.json --out $@

$(BUILD_DIR)/assets/gUnk_0875204C.bin: \
    assets/gfx/sprites/gUnk_0875204C.json \
    assets/gfx/sprites/gUnk_0875204C.png \
    assets/gfx/sprites/gUnk_0875204C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875204C.json --out $@

$(BUILD_DIR)/assets/gUnk_087520EC.bin: \
    assets/gfx/sprites/gUnk_087520EC.json \
    assets/gfx/sprites/gUnk_087520EC.png \
    assets/gfx/sprites/gUnk_087520EC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087520EC.json --out $@

$(BUILD_DIR)/assets/gUnk_0875218C.bin: \
    assets/gfx/sprites/gUnk_0875218C.json \
    assets/gfx/sprites/gUnk_0875218C.png \
    assets/gfx/sprites/gUnk_0875218C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875218C.json --out $@

$(BUILD_DIR)/assets/gUnk_0875222C.bin: \
    assets/gfx/sprites/gUnk_0875222C.json \
    assets/gfx/sprites/gUnk_0875222C.png \
    assets/gfx/sprites/gUnk_0875222C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875222C.json --out $@

$(BUILD_DIR)/assets/gUnk_087522CC.bin: \
    assets/gfx/sprites/gUnk_087522CC.json \
    assets/gfx/sprites/gUnk_087522CC.png \
    assets/gfx/sprites/gUnk_087522CC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087522CC.json --out $@

$(BUILD_DIR)/assets/gUnk_0875236C.bin: \
    assets/gfx/sprites/gUnk_0875236C.json \
    assets/gfx/sprites/gUnk_0875236C.png \
    assets/gfx/sprites/gUnk_0875236C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875236C.json --out $@

$(BUILD_DIR)/assets/gUnk_0875240C.bin: \
    assets/gfx/sprites/gUnk_0875240C.json \
    assets/gfx/sprites/gUnk_0875240C.png \
    assets/gfx/sprites/gUnk_0875240C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875240C.json --out $@

$(BUILD_DIR)/assets/gUnk_087524AC.bin: \
    assets/gfx/sprites/gUnk_087524AC.json \
    assets/gfx/sprites/gUnk_087524AC.png \
    assets/gfx/sprites/gUnk_087524AC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087524AC.json --out $@

$(BUILD_DIR)/assets/gUnk_0875254C.bin: \
    assets/gfx/sprites/gUnk_0875254C.json \
    assets/gfx/sprites/gUnk_0875254C.png \
    assets/gfx/sprites/gUnk_0875254C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875254C.json --out $@

$(BUILD_DIR)/assets/gUnk_087525EC.bin: \
    assets/gfx/sprites/gUnk_087525EC.json \
    assets/gfx/sprites/gUnk_087525EC.png \
    assets/gfx/sprites/gUnk_087525EC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087525EC.json --out $@

$(BUILD_DIR)/assets/gUnk_0875268C.bin: \
    assets/gfx/sprites/gUnk_0875268C.json \
    assets/gfx/sprites/gUnk_0875268C.png \
    assets/gfx/sprites/gUnk_0875268C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875268C.json --out $@

$(BUILD_DIR)/assets/gUnk_0875272C.bin: \
    assets/gfx/sprites/gUnk_0875272C.json \
    assets/gfx/sprites/gUnk_0875272C.png \
    assets/gfx/sprites/gUnk_0875272C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875272C.json --out $@

$(BUILD_DIR)/assets/gUnk_087527CC.bin: \
    assets/gfx/sprites/gUnk_087527CC.json \
    assets/gfx/sprites/gUnk_087527CC.png \
    assets/gfx/sprites/gUnk_087527CC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087527CC.json --out $@

$(BUILD_DIR)/assets/gUnk_0875286C.bin: \
    assets/gfx/sprites/gUnk_0875286C.json \
    assets/gfx/sprites/gUnk_0875286C.png \
    assets/gfx/sprites/gUnk_0875286C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875286C.json --out $@

$(BUILD_DIR)/assets/gUnk_0875290C.bin: \
    assets/gfx/sprites/gUnk_0875290C.json \
    assets/gfx/sprites/gUnk_0875290C.png \
    assets/gfx/sprites/gUnk_0875290C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875290C.json --out $@

$(BUILD_DIR)/assets/gUnk_087529AC.bin: \
    assets/gfx/sprites/gUnk_087529AC.json \
    assets/gfx/sprites/gUnk_087529AC.png \
    assets/gfx/sprites/gUnk_087529AC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087529AC.json --out $@

$(BUILD_DIR)/assets/gUnk_08752A2C.bin: \
    assets/gfx/sprites/gUnk_08752A2C.json \
    assets/gfx/sprites/gUnk_08752A2C.png \
    assets/gfx/sprites/gUnk_08752A2C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752A2C.json --out $@

$(BUILD_DIR)/assets/gUnk_08752ACC.bin: \
    assets/gfx/sprites/gUnk_08752ACC.json \
    assets/gfx/sprites/gUnk_08752ACC.png \
    assets/gfx/sprites/gUnk_08752ACC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752ACC.json --out $@

$(BUILD_DIR)/assets/gUnk_08752B4C.bin: \
    assets/gfx/sprites/gUnk_08752B4C.json \
    assets/gfx/sprites/gUnk_08752B4C.png \
    assets/gfx/sprites/gUnk_08752B4C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752B4C.json --out $@

$(BUILD_DIR)/assets/gUnk_08752BCC.bin: \
    assets/gfx/sprites/gUnk_08752BCC.json \
    assets/gfx/sprites/gUnk_08752BCC.png \
    assets/gfx/sprites/gUnk_08752BCC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752BCC.json --out $@

$(BUILD_DIR)/assets/gUnk_08752C4C.bin: \
    assets/gfx/sprites/gUnk_08752C4C.json \
    assets/gfx/sprites/gUnk_08752C4C.png \
    assets/gfx/sprites/gUnk_08752C4C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752C4C.json --out $@

$(BUILD_DIR)/assets/gUnk_08752CCC.bin: \
    assets/gfx/sprites/gUnk_08752CCC.json \
    assets/gfx/sprites/gUnk_08752CCC.png \
    assets/gfx/sprites/gUnk_08752CCC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752CCC.json --out $@

$(BUILD_DIR)/assets/gUnk_08752D4C.bin: \
    assets/gfx/sprites/gUnk_08752D4C.json \
    assets/gfx/sprites/gUnk_08752D4C.png \
    assets/gfx/sprites/gUnk_08752D4C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752D4C.json --out $@

$(BUILD_DIR)/assets/gUnk_08752DCC.bin: \
    assets/gfx/sprites/gUnk_08752DCC.json \
    assets/gfx/sprites/gUnk_08752DCC.png \
    assets/gfx/sprites/gUnk_08752DCC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752DCC.json --out $@

$(BUILD_DIR)/assets/gUnk_08752E4C.bin: \
    assets/gfx/sprites/gUnk_08752E4C.json \
    assets/gfx/sprites/gUnk_08752E4C.png \
    assets/gfx/sprites/gUnk_08752E4C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752E4C.json --out $@

$(BUILD_DIR)/assets/gUnk_08752EEC.bin: \
    assets/gfx/sprites/gUnk_08752EEC.json \
    assets/gfx/sprites/gUnk_08752EEC.png \
    assets/gfx/sprites/gUnk_08752EEC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752EEC.json --out $@

$(BUILD_DIR)/assets/gUnk_08752F8C.bin: \
    assets/gfx/sprites/gUnk_08752F8C.json \
    assets/gfx/sprites/gUnk_08752F8C.png \
    assets/gfx/sprites/gUnk_08752F8C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752F8C.json --out $@

$(BUILD_DIR)/assets/gUnk_0875302C.bin: \
    assets/gfx/sprites/gUnk_0875302C.json \
    assets/gfx/sprites/gUnk_0875302C.png \
    assets/gfx/sprites/gUnk_0875302C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875302C.json --out $@

$(BUILD_DIR)/assets/gUnk_087530CC.bin: \
    assets/gfx/sprites/gUnk_087530CC.json \
    assets/gfx/sprites/gUnk_087530CC.png \
    assets/gfx/sprites/gUnk_087530CC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087530CC.json --out $@

$(BUILD_DIR)/assets/gUnk_0875316C.bin: \
    assets/gfx/sprites/gUnk_0875316C.json \
    assets/gfx/sprites/gUnk_0875316C.png \
    assets/gfx/sprites/gUnk_0875316C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875316C.json --out $@

$(BUILD_DIR)/assets/gUnk_0875320C.bin: \
    assets/gfx/sprites/gUnk_0875320C.json \
    assets/gfx/sprites/gUnk_0875320C.png \
    assets/gfx/sprites/gUnk_0875320C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875320C.json --out $@

$(BUILD_DIR)/assets/gUnk_087532AC.bin: \
    assets/gfx/sprites/gUnk_087532AC.json \
    assets/gfx/sprites/gUnk_087532AC.png \
    assets/gfx/sprites/gUnk_087532AC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087532AC.json --out $@

$(BUILD_DIR)/assets/gUnk_0875334C.bin: \
    assets/gfx/sprites/gUnk_0875334C.json \
    assets/gfx/sprites/gUnk_0875334C.png \
    assets/gfx/sprites/gUnk_0875334C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875334C.json --out $@

$(BUILD_DIR)/assets/gUnk_087533EC.bin: \
    assets/gfx/sprites/gUnk_087533EC.json \
    assets/gfx/sprites/gUnk_087533EC.png \
    assets/gfx/sprites/gUnk_087533EC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087533EC.json --out $@

$(BUILD_DIR)/assets/gUnk_0875348C.bin: \
    assets/gfx/sprites/gUnk_0875348C.json \
    assets/gfx/sprites/gUnk_0875348C.png \
    assets/gfx/sprites/gUnk_0875348C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875348C.json --out $@

$(BUILD_DIR)/assets/gUnk_08667060.bin: \
    assets/gfx/tiles/gUnk_08667060.json \
    assets/gfx/tiles/gUnk_08667060.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/tiles/gUnk_08667060.json --out $@

$(BUILD_DIR)/assets/gUnk_086678A0.bin: \
    assets/gfx/tiles/gUnk_086678A0.json \
    assets/gfx/tiles/gUnk_086678A0.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/tiles/gUnk_086678A0.json --out $@

$(BUILD_DIR)/assets/gUnk_08697920.bin: \
    assets/gfx/tiles/gUnk_08697920.json \
    assets/gfx/tiles/gUnk_08697920.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/tiles/gUnk_08697920.json --out $@

$(BUILD_DIR)/assets/gUnk_08698E14.bin: \
    assets/gfx/tiles/gUnk_08698E14.json \
    assets/gfx/tiles/gUnk_08698E14.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/tiles/gUnk_08698E14.json --out $@

$(BUILD_DIR)/assets/gUnk_0869A0A4.bin: \
    assets/gfx/tiles/gUnk_0869A0A4.json \
    assets/gfx/tiles/gUnk_0869A0A4.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/tiles/gUnk_0869A0A4.json --out $@

$(BUILD_DIR)/assets/gUnk_086D5508.bin: \
    assets/gfx/tiles/gUnk_086D5508.json \
    assets/gfx/tiles/gUnk_086D5508.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/tiles/gUnk_086D5508.json --out $@

$(BUILD_DIR)/assets/gUnk_086D6698.bin: \
    assets/gfx/tiles/gUnk_086D6698.json \
    assets/gfx/tiles/gUnk_086D6698.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/tiles/gUnk_086D6698.json --out $@

$(BUILD_DIR)/assets/gUnk_08750C4C.bin: \
    assets/gfx/tiles/gUnk_08750C4C.json \
    assets/gfx/tiles/gUnk_08750C4C.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/tiles/gUnk_08750C4C.json --out $@

$(BUILD_DIR)/assets/gUnk_08750C8C.bin: \
    assets/gfx/tiles/gUnk_08750C8C.json \
    assets/gfx/tiles/gUnk_08750C8C.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/tiles/gUnk_08750C8C.json --out $@

$(BUILD_DIR)/assets/gUnk_08529994.bin: \
    assets/gfx/tables/gUnk_08529994.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/tables/gUnk_08529994.json --out $@

$(BUILD_DIR)/assets/gUnk_08529BA8.bin: \
    assets/gfx/tables/gUnk_08529BA8.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/tables/gUnk_08529BA8.json --out $@

$(BUILD_DIR)/assets/gUnk_08529DA4.bin: \
    assets/gfx/tables/gUnk_08529DA4.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/tables/gUnk_08529DA4.json --out $@

$(BUILD_DIR)/assets/gUnk_0852CC40.bin: \
    assets/gfx/tables/gUnk_0852CC40.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/tables/gUnk_0852CC40.json --out $@

$(BUILD_DIR)/assets/gUnk_0852CE54.bin: \
    assets/gfx/tables/gUnk_0852CE54.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/tables/gUnk_0852CE54.json --out $@

$(BUILD_DIR)/assets/gUnk_0852D050.bin: \
    assets/gfx/tables/gUnk_0852D050.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/tables/gUnk_0852D050.json --out $@

$(BUILD_DIR)/assets/gUnk_08698B00.bin: \
    assets/gfx/tables/gUnk_08698B00.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/tables/gUnk_08698B00.json --out $@

$(BUILD_DIR)/assets/gUnk_08699FF4.bin: \
    assets/gfx/tables/gUnk_08699FF4.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/tables/gUnk_08699FF4.json --out $@

$(BUILD_DIR)/assets/gUnk_08527238.bin: \
    assets/gfx/streams/gunk_08527238.json \
    assets/gfx/streams/../../0x70/png/gUnk_08527238_00_peta_indeks_64.png \
    assets/0x70/bin/gUnk_08527238_00_5632_0x130.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08527238.json --out $@

$(BUILD_DIR)/assets/gUnk_08527348.bin: \
    assets/gfx/streams/gunk_08527348.json \
    assets/gfx/streams/../../0x70/png/gUnk_08527348_00_peta_indeks_64.png \
    assets/0x70/bin/gUnk_08527348_00_5632_0x130.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08527348.json --out $@

$(BUILD_DIR)/assets/gUnk_08527520.bin: \
    assets/gfx/streams/gunk_08527520.json \
    assets/gfx/streams/../../0x70/png/gUnk_08527520_00_peta_indeks_64.png \
    assets/0x70/bin/gUnk_08527520_00_5632_0x130.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08527520.json --out $@

$(BUILD_DIR)/assets/gUnk_085275D0.bin: \
    assets/gfx/streams/gunk_085275d0.json \
    assets/gfx/streams/../../0x70/png/gUnk_085275D0_00_tile.png \
    assets/0x70/bin/gUnk_085275D0_00_18432_0x230.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_085275d0.json --out $@

$(BUILD_DIR)/assets/gUnk_0852A6D8.bin: \
    assets/gfx/streams/gunk_0852a6d8.json \
    assets/gfx/streams/../../0x70/png/gUnk_0852A6D8_00_peta_indeks_64.png \
    assets/0x70/bin/gUnk_0852A6D8_00_5632_0x130.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0852a6d8.json --out $@

$(BUILD_DIR)/assets/gUnk_0852A7EC.bin: \
    assets/gfx/streams/gunk_0852a7ec.json \
    assets/gfx/streams/../../0x70/png/gUnk_0852A7EC_00_peta_indeks_64.png \
    assets/0x70/bin/gUnk_0852A7EC_00_5632_0x130.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0852a7ec.json --out $@

$(BUILD_DIR)/assets/gUnk_0852A9BC.bin: \
    assets/gfx/streams/gunk_0852a9bc.json \
    assets/gfx/streams/../../0x70/png/gUnk_0852A9BC_00_peta_indeks_64.png \
    assets/0x70/bin/gUnk_0852A9BC_00_5632_0x130.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0852a9bc.json --out $@

$(BUILD_DIR)/assets/gUnk_0852AA6C.bin: \
    assets/gfx/streams/gunk_0852aa6c.json \
    assets/gfx/streams/../../0x70/png/gUnk_0852AA6C_00_tile.png \
    assets/0x70/bin/gUnk_0852AA6C_00_18432_0x220.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0852aa6c.json --out $@

$(BUILD_DIR)/assets/gUnk_086FB004.bin: \
    assets/gfx/streams/gunk_086fb004.json \
    assets/gfx/streams/../../0x70/png/gUnk_086FB004_00_tile.png \
    assets/0x70/bin/gUnk_086FB004_00_32768_0x230.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_086fb004.json --out $@

$(BUILD_DIR)/assets/gUnk_086FD19C.bin: \
    assets/gfx/streams/gunk_086fd19c.json \
    assets/gfx/streams/../../0x70/png/gUnk_086FD19C_00_palet.png \
    assets/0x70/bin/gUnk_086FD19C_00_480_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_086fd19c.json --out $@

$(BUILD_DIR)/assets/gUnk_086FD240.bin: \
    assets/gfx/streams/gunk_086fd240.json \
    assets/gfx/streams/../../0x70/png/gUnk_086FD240_00_peta_60x56.png \
    assets/0x70/bin/gUnk_086FD240_00_6720_0x134.bin \
    assets/0x70/bin/gUnk_086FD240_01_6720_0x130.bin \
    assets/0x70/bin/gUnk_086FD240_02_6720_0x030.bin \
    assets/0x70/bin/gUnk_086FD240_03_480_0x030.bin \
    assets/0x70/bin/gUnk_086FD240_04_32768_0x230.bin \
    assets/0x70/bin/gUnk_086FD240_05_480_0x030.bin \
    assets/0x70/bin/gUnk_086FD240_06_6720_0x133.bin \
    assets/0x70/bin/gUnk_086FD240_07_6720_0x130.bin \
    assets/0x70/bin/gUnk_086FD240_08_6720_0x130.bin \
    assets/0x70/bin/gUnk_086FD240_09_480_0x030.bin \
    assets/0x70/bin/gUnk_086FD240_10_1680_0x124.bin \
    assets/0x70/bin/gUnk_086FD240_11_1680_0x023.bin \
    assets/0x70/bin/gUnk_086FD240_12_1680_0x130.bin \
    assets/0x70/bin/gUnk_086FD240_13_1680_0x024.bin \
    assets/0x70/bin/gUnk_086FD240_14_1680_0x023.bin \
    assets/0x70/bin/gUnk_086FD240_15_1680_0x023.bin \
    assets/0x70/bin/gUnk_086FD240_16_1680_0x130.bin \
    assets/0x70/bin/gUnk_086FD240_17_1680_0x023.bin \
    assets/0x70/bin/gUnk_086FD240_18_1680_0x023.bin \
    assets/0x70/bin/gUnk_086FD240_19_32768_0x231.bin \
    assets/0x70/bin/gUnk_086FD240_20_480_0x133.bin \
    assets/0x70/bin/gUnk_086FD240_21_1680_0x134.bin \
    assets/0x70/bin/gUnk_086FD240_22_1680_0x023.bin \
    assets/0x70/bin/gUnk_086FD240_23_1680_0x024.bin \
    assets/0x70/bin/gUnk_086FD240_24_5472_0x230.bin \
    assets/0x70/bin/gUnk_086FD240_25_5472_0x130.bin \
    assets/0x70/bin/gUnk_086FD240_26_5472_0x130.bin \
    assets/0x70/bin/gUnk_086FD240_27_3312_0x230.bin \
    assets/0x70/bin/gUnk_086FD240_28_3312_0x030.bin \
    assets/0x70/bin/gUnk_086FD240_29_3312_0x130.bin \
    assets/0x70/bin/gUnk_086FD240_30_1680_0x123.bin \
    assets/0x70/bin/gUnk_086FD240_31_1680_0x023.bin \
    assets/0x70/bin/gUnk_086FD240_32_1680_0x023.bin \
    assets/0x70/bin/gUnk_086FD240_33_32768_0x231.bin \
    assets/0x70/bin/gUnk_086FD240_34_480_0x030.bin \
    assets/0x70/bin/gUnk_086FD240_35_22144_0x230.bin \
    assets/0x70/bin/gUnk_086FD240_36_22144_0x134.bin \
    assets/0x70/bin/gUnk_086FD240_37_22144_0x033.bin \
    assets/0x70/bin/gUnk_086FD240_38_480_0x130.bin \
    assets/0x70/bin/gUnk_086FD240_39_32768_0x231.bin \
    assets/0x70/bin/gUnk_086FD240_40_480_0x030.bin \
    assets/0x70/bin/gUnk_086FD240_41_22144_0x130.bin \
    assets/0x70/bin/gUnk_086FD240_42_22144_0x133.bin \
    assets/0x70/bin/gUnk_086FD240_43_22144_0x134.bin \
    assets/0x70/bin/gUnk_086FD240_44_480_0x130.bin \
    assets/0x70/bin/gUnk_086FD240_45_32768_0x231.bin \
    assets/0x70/bin/gUnk_086FD240_46_480_0x000.bin \
    assets/0x70/bin/gUnk_086FD240_47_7200_0x033.bin \
    assets/0x70/bin/gUnk_086FD240_48_7200_0x133.bin \
    assets/0x70/bin/gUnk_086FD240_49_7200_0x133.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_086fd240.json --out $@

$(BUILD_DIR)/assets/gUnk_08714A30.bin: \
    assets/gfx/streams/gunk_08714a30.json \
    assets/gfx/streams/../../0x70/png/gUnk_08714A30_00_palet.png \
    assets/0x70/bin/gUnk_08714A30_00_480_0x030.bin \
    assets/0x70/bin/gUnk_08714A30_01_480_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08714a30.json --out $@

$(BUILD_DIR)/assets/gUnk_08714B60.bin: \
    assets/gfx/streams/gunk_08714b60.json \
    assets/gfx/streams/../../0x70/png/gUnk_08714B60_00_palet.png \
    assets/0x70/bin/gUnk_08714B60_00_480_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08714b60.json --out $@

$(BUILD_DIR)/assets/gUnk_08714BEC.bin: \
    assets/gfx/streams/gunk_08714bec.json \
    assets/gfx/streams/../../0x70/png/gUnk_08714BEC_00_palet.png \
    assets/0x70/bin/gUnk_08714BEC_00_480_0x030.bin \
    assets/0x70/bin/gUnk_08714BEC_01_32768_0x231.bin \
    assets/0x70/bin/gUnk_08714BEC_02_480_0x000.bin \
    assets/0x70/bin/gUnk_08714BEC_03_7200_0x133.bin \
    assets/0x70/bin/gUnk_08714BEC_04_7200_0x133.bin \
    assets/0x70/bin/gUnk_08714BEC_05_7200_0x023.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08714bec.json --out $@

$(BUILD_DIR)/assets/gUnk_08716F84.bin: \
    assets/gfx/streams/gunk_08716f84.json \
    assets/gfx/streams/../../0x70/png/gUnk_08716F84_00_palet.png \
    assets/0x70/bin/gUnk_08716F84_00_480_0x030.bin \
    assets/0x70/bin/gUnk_08716F84_01_480_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08716f84.json --out $@

$(BUILD_DIR)/assets/gUnk_087170B8.bin: \
    assets/gfx/streams/gunk_087170b8.json \
    assets/gfx/streams/../../0x70/png/gUnk_087170B8_00_palet.png \
    assets/0x70/bin/gUnk_087170B8_00_480_0x030.bin \
    assets/0x70/bin/gUnk_087170B8_01_1680_0x130.bin \
    assets/0x70/bin/gUnk_087170B8_02_1680_0x024.bin \
    assets/0x70/bin/gUnk_087170B8_03_1680_0x023.bin \
    assets/0x70/bin/gUnk_087170B8_04_1200_0x130.bin \
    assets/0x70/bin/gUnk_087170B8_05_1200_0x030.bin \
    assets/0x70/bin/gUnk_087170B8_06_1200_0x230.bin \
    assets/0x70/bin/gUnk_087170B8_07_1200_0x024.bin \
    assets/0x70/bin/gUnk_087170B8_08_1200_0x130.bin \
    assets/0x70/bin/gUnk_087170B8_09_1200_0x130.bin \
    assets/0x70/bin/gUnk_087170B8_10_1200_0x130.bin \
    assets/0x70/bin/gUnk_087170B8_11_1200_0x130.bin \
    assets/0x70/bin/gUnk_087170B8_12_1680_0x130.bin \
    assets/0x70/bin/gUnk_087170B8_13_1680_0x023.bin \
    assets/0x70/bin/gUnk_087170B8_14_1680_0x024.bin \
    assets/0x70/bin/gUnk_087170B8_15_32768_0x231.bin \
    assets/0x70/bin/gUnk_087170B8_16_480_0x133.bin \
    assets/0x70/bin/gUnk_087170B8_17_1680_0x130.bin \
    assets/0x70/bin/gUnk_087170B8_18_1680_0x023.bin \
    assets/0x70/bin/gUnk_087170B8_19_1680_0x133.bin \
    assets/0x70/bin/gUnk_087170B8_20_1680_0x130.bin \
    assets/0x70/bin/gUnk_087170B8_21_1680_0x023.bin \
    assets/0x70/bin/gUnk_087170B8_22_1680_0x033.bin \
    assets/0x70/bin/gUnk_087170B8_23_32768_0x231.bin \
    assets/0x70/bin/gUnk_087170B8_24_480_0x133.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_087170b8.json --out $@

$(BUILD_DIR)/assets/gUnk_0872C5D0.bin: \
    assets/gfx/streams/gunk_0872c5d0.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872C5D0_00_layar_32x32.png \
    assets/0x70/bin/gUnk_0872C5D0_00_2048_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872c5d0.json --out $@

$(BUILD_DIR)/assets/gUnk_0872C73C.bin: \
    assets/gfx/streams/gunk_0872c73c.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872C73C_00_layar_32x32.png \
    assets/0x70/bin/gUnk_0872C73C_00_2048_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872c73c.json --out $@

$(BUILD_DIR)/assets/gUnk_0872C84C.bin: \
    assets/gfx/streams/gunk_0872c84c.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872C84C_00_tile.png \
    assets/0x70/bin/gUnk_0872C84C_00_4480_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872c84c.json --out $@

$(BUILD_DIR)/assets/gUnk_0872D5CC.bin: \
    assets/gfx/streams/gunk_0872d5cc.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872D5CC_00_layar_32x32.png \
    assets/0x70/bin/gUnk_0872D5CC_00_2048_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872d5cc.json --out $@

$(BUILD_DIR)/assets/gUnk_0872D630.bin: \
    assets/gfx/streams/gunk_0872d630.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872D630_00_layar_32x32.png \
    assets/0x70/bin/gUnk_0872D630_00_2048_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872d630.json --out $@

$(BUILD_DIR)/assets/gUnk_0872D6D8.bin: \
    assets/gfx/streams/gunk_0872d6d8.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872D6D8_00_tile.png \
    assets/0x70/bin/gUnk_0872D6D8_00_3776_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872d6d8.json --out $@

$(BUILD_DIR)/assets/gUnk_0872F11C.bin: \
    assets/gfx/streams/gunk_0872f11c.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872F11C_00_peta_indeks_16.png \
    assets/0x70/bin/gUnk_0872F11C_00_384_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872f11c.json --out $@

$(BUILD_DIR)/assets/gUnk_0872F1BC.bin: \
    assets/gfx/streams/gunk_0872f1bc.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872F1BC_00_peta_indeks_16.png \
    assets/0x70/bin/gUnk_0872F1BC_00_384_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872f1bc.json --out $@

$(BUILD_DIR)/assets/gUnk_0872F1EC.bin: \
    assets/gfx/streams/gunk_0872f1ec.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872F1EC_00_peta_indeks_16.png \
    assets/0x70/bin/gUnk_0872F1EC_00_384_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872f1ec.json --out $@

$(BUILD_DIR)/assets/gUnk_0872F21C.bin: \
    assets/gfx/streams/gunk_0872f21c.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872F21C_00_tile.png \
    assets/0x70/bin/gUnk_0872F21C_00_11456_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872f21c.json --out $@

$(BUILD_DIR)/assets/gUnk_0872FBFC.bin: \
    assets/gfx/streams/gunk_0872fbfc.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872FBFC_00_peta_indeks_16.png \
    assets/0x70/bin/gUnk_0872FBFC_00_384_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872fbfc.json --out $@

$(BUILD_DIR)/assets/gUnk_0872FC34.bin: \
    assets/gfx/streams/gunk_0872fc34.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872FC34_00_layar_32x32.png \
    assets/0x70/bin/gUnk_0872FC34_00_2048_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872fc34.json --out $@

$(BUILD_DIR)/assets/gUnk_0872FE6C.bin: \
    assets/gfx/streams/gunk_0872fe6c.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872FE6C_00_layar_32x32.png \
    assets/0x70/bin/gUnk_0872FE6C_00_2048_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872fe6c.json --out $@

$(BUILD_DIR)/assets/gUnk_0872FEF8.bin: \
    assets/gfx/streams/gunk_0872fef8.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872FEF8_00_tile.png \
    assets/0x70/bin/gUnk_0872FEF8_00_29696_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872fef8.json --out $@

$(BUILD_DIR)/assets/gUnk_08738AD8.bin: \
    assets/gfx/streams/gunk_08738ad8.json \
    assets/gfx/streams/../../0x70/png/gUnk_08738AD8_00_peta_indeks_32.png \
    assets/0x70/bin/gUnk_08738AD8_00_1280_0x000.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08738ad8.json --out $@

$(BUILD_DIR)/assets/gUnk_08738CC8.bin: \
    assets/gfx/streams/gunk_08738cc8.json \
    assets/gfx/streams/../../0x70/png/gUnk_08738CC8_00_peta_indeks_32.png \
    assets/0x70/bin/gUnk_08738CC8_00_1280_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08738cc8.json --out $@

$(BUILD_DIR)/assets/gUnk_08738CF0.bin: \
    assets/gfx/streams/gunk_08738cf0.json \
    assets/gfx/streams/../../0x70/png/gUnk_08738CF0_00_peta_indeks_20.png \
    assets/0x70/bin/gUnk_08738CF0_00_320_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08738cf0.json --out $@

$(BUILD_DIR)/assets/gUnk_08738D1C.bin: \
    assets/gfx/streams/gunk_08738d1c.json \
    assets/gfx/streams/../../0x70/png/gUnk_08738D1C_00_tile.png \
    assets/0x70/bin/gUnk_08738D1C_00_10496_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08738d1c.json --out $@

$(BUILD_DIR)/assets/gUnk_08739A64.bin: \
    assets/gfx/streams/gunk_08739a64.json \
    assets/gfx/streams/../../0x70/png/gUnk_08739A64_00_tile.png \
    assets/0x70/bin/gUnk_08739A64_00_6144_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08739a64.json --out $@

$(BUILD_DIR)/assets/gUnk_0873BE24.bin: \
    assets/gfx/streams/gunk_0873be24.json \
    assets/gfx/streams/../../0x70/png/gUnk_0873BE24_00_peta_32x32.png \
    assets/0x70/bin/gUnk_0873BE24_00_2048_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0873be24.json --out $@

$(BUILD_DIR)/assets/gUnk_0873BF48.bin: \
    assets/gfx/streams/gunk_0873bf48.json \
    assets/gfx/streams/../../0x70/png/gUnk_0873BF48_00_peta_32x32.png \
    assets/0x70/bin/gUnk_0873BF48_00_2048_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0873bf48.json --out $@

$(BUILD_DIR)/assets/gUnk_0873BFF0.bin: \
    assets/gfx/streams/gunk_0873bff0.json \
    assets/0x70/bin/gUnk_0873BFF0_00_31714_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0873bff0.json --out $@

$(BUILD_DIR)/assets/gUnk_0873F3C8.bin: \
    assets/gfx/streams/gunk_0873f3c8.json \
    assets/gfx/streams/../../0x70/png/gUnk_0873F3C8_00_peta_32x32.png \
    assets/0x70/bin/gUnk_0873F3C8_00_2048_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0873f3c8.json --out $@

$(BUILD_DIR)/assets/gUnk_0873F5D4.bin: \
    assets/gfx/streams/gunk_0873f5d4.json \
    assets/gfx/streams/../../0x70/png/gUnk_0873F5D4_00_peta_32x32.png \
    assets/0x70/bin/gUnk_0873F5D4_00_2048_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0873f5d4.json --out $@

$(BUILD_DIR)/assets/gUnk_0873F6AC.bin: \
    assets/gfx/streams/gunk_0873f6ac.json \
    assets/gfx/streams/../../0x70/png/gUnk_0873F6AC_00_tile.png \
    assets/0x70/bin/gUnk_0873F6AC_00_3712_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0873f6ac.json --out $@

$(BUILD_DIR)/assets/gUnk_08743058.bin: \
    assets/gfx/streams/gunk_08743058.json \
    assets/gfx/streams/../../0x70/png/gUnk_08743058_00_tile.png \
    assets/0x70/bin/gUnk_08743058_00_28160_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08743058.json --out $@

$(BUILD_DIR)/assets/gUnk_08747A74.bin: \
    assets/gfx/streams/gunk_08747a74.json \
    assets/gfx/streams/../../0x70/png/gUnk_08747A74_01_peta_indeks_64.png \
    assets/0x70/bin/gUnk_08747A74_00_19468_0x220.bin \
    assets/0x70/bin/gUnk_08747A74_01_4096_0x130.bin \
    assets/0x70/bin/gUnk_08747A74_02_4096_0x130.bin \
    assets/0x70/bin/gUnk_08747A74_03_4096_0x130.bin \
    assets/0x70/bin/gUnk_08747A74_04_4096_0x130.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08747a74.json --out $@

$(BUILD_DIR)/assets/gUnk_0874A9C0.bin: \
    assets/gfx/streams/gunk_0874a9c0.json \
    assets/gfx/streams/../../0x70/png/gUnk_0874A9C0_00_tile.png \
    assets/0x70/bin/gUnk_0874A9C0_00_32768_0x230.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0874a9c0.json --out $@

$(BUILD_DIR)/assets/gUnk_0874E648.bin: \
    assets/gfx/streams/gunk_0874e648.json \
    assets/0x70/bin/gUnk_0874E648_00_11234_0x230.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0874e648.json --out $@

$(BUILD_DIR)/assets/gUnk_0874EB60.bin: \
    assets/gfx/streams/gunk_0874eb60.json \
    assets/gfx/streams/../../0x70/png/gUnk_0874EB60_00_layar_32x20.png \
    assets/0x70/bin/gUnk_0874EB60_00_1280_0x100.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0874eb60.json --out $@

$(BUILD_DIR)/assets/gUnk_0874ECCC.bin: \
    assets/gfx/streams/gunk_0874eccc.json \
    assets/gfx/streams/../../0x70/png/gUnk_0874ECCC_00_layar_32x64.png \
    assets/0x70/bin/gUnk_0874ECCC_00_4096_0x130.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0874eccc.json --out $@

$(BUILD_DIR)/assets/gUnk_0874EF14.bin: \
    assets/gfx/streams/gunk_0874ef14.json \
    assets/gfx/streams/../../0x70/png/gUnk_0874EF14_00_layar_32x20.png \
    assets/0x70/bin/gUnk_0874EF14_00_1280_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0874ef14.json --out $@

$(BUILD_DIR)/assets/gUnk_0874EF3C.bin: \
    assets/gfx/streams/gunk_0874ef3c.json \
    assets/gfx/streams/../../0x70/png/gUnk_0874EF3C_00_layar_32x20.png \
    assets/0x70/bin/gUnk_0874EF3C_00_1280_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0874ef3c.json --out $@

$(BUILD_DIR)/assets/gUnk_0874EFEC.bin: \
    assets/gfx/streams/gunk_0874efec.json \
    assets/gfx/streams/../../0x70/png/gUnk_0874EFEC_00_layar_32x20.png \
    assets/0x70/bin/gUnk_0874EFEC_00_1280_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0874efec.json --out $@

$(BUILD_DIR)/assets/gUnk_0874F050.bin: \
    assets/gfx/streams/gunk_0874f050.json \
    assets/gfx/streams/../../0x70/png/gUnk_0874F050_00_tile.png \
    assets/0x70/bin/gUnk_0874F050_00_5120_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0874f050.json --out $@

$(BUILD_DIR)/assets/gUnk_08755848.bin: \
    assets/gfx/streams/gunk_08755848.json \
    assets/gfx/streams/../../0x70/png/gUnk_08755848_00_tile.png \
    assets/0x70/bin/gUnk_08755848_00_32768_0x220.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08755848.json --out $@

$(BUILD_DIR)/assets/gUnk_0875822C.bin: \
    assets/gfx/streams/gunk_0875822c.json \
    assets/gfx/streams/../../0x70/png/gUnk_0875822C_00_tile.png \
    assets/0x70/bin/gUnk_0875822C_00_32768_0x230.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0875822c.json --out $@

$(BUILD_DIR)/assets/gUnk_0813B288_scripts.bin: \
    assets/text/script_bank.meta.json \
    assets/text/scripts/script_0001.inc \
    assets/text/scripts/script_0002.inc \
    assets/text/scripts/script_0003.inc \
    assets/text/scripts/script_0004.inc \
    assets/text/scripts/script_0005.inc \
    assets/text/scripts/script_0006.inc \
    assets/text/scripts/script_0007.inc \
    assets/text/scripts/script_0008.inc \
    assets/text/scripts/script_0009.inc \
    assets/text/scripts/script_0010.inc \
    assets/text/scripts/script_0011.inc \
    assets/text/scripts/script_0012.inc \
    assets/text/scripts/script_0013.inc \
    assets/text/scripts/script_0014.inc \
    assets/text/scripts/script_0015.inc \
    assets/text/scripts/script_0016.inc \
    assets/text/scripts/script_0017.inc \
    assets/text/scripts/script_0018.inc \
    assets/text/scripts/script_0019.inc \
    assets/text/scripts/script_0020.inc \
    assets/text/scripts/script_0021.inc \
    assets/text/scripts/script_0022.inc \
    assets/text/scripts/script_0023.inc \
    assets/text/scripts/script_0024.inc \
    assets/text/scripts/script_0025.inc \
    assets/text/scripts/script_0026.inc \
    assets/text/scripts/script_0027.inc \
    assets/text/scripts/script_0028.inc \
    assets/text/scripts/script_0029.inc \
    assets/text/scripts/script_0030.inc \
    assets/text/scripts/script_0031.inc \
    assets/text/scripts/script_0032.inc \
    assets/text/scripts/script_0033.inc \
    assets/text/scripts/script_0034.inc \
    assets/text/scripts/script_0035.inc \
    assets/text/scripts/script_0036.inc \
    assets/text/scripts/script_0037.inc \
    assets/text/scripts/script_0038.inc \
    assets/text/scripts/script_0039.inc \
    assets/text/scripts/script_0040.inc \
    assets/text/scripts/script_0041.inc \
    assets/text/scripts/script_0042.inc \
    assets/text/scripts/script_0043.inc \
    assets/text/scripts/script_0044.inc \
    assets/text/scripts/script_0045.inc \
    assets/text/scripts/script_0046.inc \
    assets/text/scripts/script_0047.inc \
    assets/text/scripts/script_0048.inc \
    assets/text/scripts/script_0049.inc \
    assets/text/scripts/script_0050.inc \
    assets/text/scripts/script_0051.inc \
    assets/text/scripts/script_0052.inc \
    assets/text/scripts/script_0053.inc \
    assets/text/scripts/script_0054.inc \
    assets/text/scripts/script_0055.inc \
    assets/text/scripts/script_0056.inc \
    assets/text/scripts/script_0057.inc \
    assets/text/scripts/script_0058.inc \
    assets/text/scripts/script_0059.inc \
    assets/text/scripts/script_0060.inc \
    assets/text/scripts/script_0061.inc \
    assets/text/scripts/script_0062.inc \
    assets/text/scripts/script_0063.inc \
    assets/text/scripts/script_0064.inc \
    assets/text/scripts/script_0065.inc \
    assets/text/scripts/script_0066.inc \
    assets/text/scripts/script_0067.inc \
    assets/text/scripts/script_0068.inc \
    assets/text/scripts/script_0069.inc \
    assets/text/scripts/script_0070.inc \
    assets/text/scripts/script_0071.inc \
    assets/text/scripts/script_0072.inc \
    assets/text/scripts/script_0073.inc \
    assets/text/scripts/script_0074.inc \
    assets/text/scripts/script_0075.inc \
    assets/text/scripts/script_0076.inc \
    assets/text/scripts/script_0077.inc \
    assets/text/scripts/script_0078.inc \
    assets/text/scripts/script_0079.inc \
    assets/text/scripts/script_0080.inc \
    assets/text/scripts/script_0081.inc \
    assets/text/scripts/script_0082.inc \
    assets/text/scripts/script_0083.inc \
    assets/text/scripts/script_0084.inc \
    assets/text/scripts/script_0085.inc \
    assets/text/scripts/script_0086.inc \
    assets/text/scripts/script_0087.inc \
    assets/text/scripts/script_0088.inc \
    assets/text/scripts/script_0089.inc \
    assets/text/scripts/script_0090.inc \
    assets/text/scripts/script_0091.inc \
    assets/text/scripts/script_0092.inc \
    assets/text/scripts/script_0093.inc \
    assets/text/scripts/script_0094.inc \
    assets/text/scripts/script_0095.inc \
    assets/text/scripts/script_0096.inc \
    assets/text/scripts/script_0097.inc \
    assets/text/scripts/script_0098.inc \
    assets/text/scripts/script_0099.inc \
    assets/text/scripts/script_0100.inc \
    assets/text/scripts/script_0101.inc \
    assets/text/scripts/script_0102.inc \
    assets/text/scripts/script_0103.inc \
    assets/text/scripts/script_0104.inc \
    assets/text/scripts/script_0105.inc \
    assets/text/scripts/script_0106.inc \
    assets/text/scripts/script_0107.inc \
    assets/text/scripts/script_0108.inc \
    assets/text/scripts/script_0109.inc \
    assets/text/scripts/script_0110.inc \
    assets/text/scripts/script_0111.inc \
    assets/text/scripts/script_0112.inc \
    assets/text/scripts/script_0113.inc \
    assets/text/scripts/script_0114.inc \
    assets/text/scripts/script_0115.inc \
    assets/text/scripts/script_0116.inc \
    assets/text/scripts/script_0117.inc \
    assets/text/scripts/script_0118.inc \
    assets/text/scripts/script_0119.inc \
    assets/text/scripts/script_0120.inc \
    assets/text/scripts/script_0121.inc \
    assets/text/scripts/script_0122.inc \
    assets/text/scripts/script_0123.inc \
    assets/text/scripts/script_0124.inc \
    assets/text/scripts/script_0125.inc \
    assets/text/scripts/script_0126.inc \
    assets/text/scripts/script_0127.inc \
    assets/text/scripts/script_0128.inc \
    assets/text/scripts/script_0129.inc \
    assets/text/scripts/script_0130.inc \
    assets/text/scripts/script_0131.inc \
    assets/text/scripts/script_0132.inc \
    assets/text/scripts/script_0133.inc \
    assets/text/scripts/script_0134.inc \
    assets/text/scripts/script_0135.inc \
    assets/text/scripts/script_0136.inc \
    assets/text/scripts/script_0137.inc \
    assets/text/scripts/script_0138.inc \
    assets/text/scripts/script_0139.inc \
    assets/text/scripts/script_0140.inc \
    assets/text/scripts/script_0141.inc \
    assets/text/scripts/script_0142.inc \
    assets/text/scripts/script_0143.inc \
    assets/text/scripts/script_0144.inc \
    assets/text/scripts/script_0145.inc \
    assets/text/scripts/script_0146.inc \
    assets/text/scripts/script_0147.inc \
    assets/text/scripts/script_0148.inc \
    assets/text/scripts/script_0149.inc \
    assets/text/scripts/script_0150.inc \
    assets/text/scripts/script_0151.inc \
    assets/text/scripts/script_0152.inc \
    assets/text/scripts/script_0153.inc \
    assets/text/scripts/script_0154.inc \
    assets/text/scripts/script_0155.inc \
    assets/text/scripts/script_0156.inc \
    assets/text/scripts/script_0157.inc \
    assets/text/scripts/script_0158.inc \
    assets/text/scripts/script_0159.inc \
    assets/text/scripts/script_0160.inc \
    assets/text/scripts/script_0161.inc \
    assets/text/scripts/script_0162.inc \
    assets/text/scripts/script_0163.inc \
    assets/text/scripts/script_0164.inc \
    assets/text/scripts/script_0165.inc \
    assets/text/scripts/script_0166.inc \
    assets/text/scripts/script_0167.inc \
    assets/text/scripts/script_0168.inc \
    assets/text/scripts/script_0169.inc \
    assets/text/scripts/script_0170.inc \
    assets/text/scripts/script_0171.inc \
    assets/text/scripts/script_0172.inc \
    assets/text/scripts/script_0173.inc \
    assets/text/scripts/script_0174.inc \
    assets/text/scripts/script_0175.inc \
    assets/text/scripts/script_0176.inc \
    assets/text/scripts/script_0177.inc \
    assets/text/scripts/script_0178.inc \
    assets/text/scripts/script_0179.inc \
    assets/text/scripts/script_0180.inc \
    assets/text/scripts/script_0181.inc \
    assets/text/scripts/script_0182.inc \
    assets/text/scripts/script_0183.inc \
    assets/text/scripts/script_0184.inc \
    assets/text/scripts/script_0185.inc \
    assets/text/scripts/script_0186.inc \
    assets/text/scripts/script_0187.inc \
    assets/text/scripts/script_0188.inc \
    assets/text/scripts/script_0189.inc \
    assets/text/scripts/script_0190.inc \
    assets/text/scripts/script_0191.inc \
    assets/text/scripts/script_0192.inc \
    assets/text/scripts/script_0193.inc \
    assets/text/scripts/script_0194.inc \
    assets/text/scripts/script_0195.inc \
    assets/text/scripts/script_0196.inc \
    assets/text/scripts/script_0197.inc \
    assets/text/scripts/script_0198.inc \
    assets/text/scripts/script_0199.inc \
    assets/text/scripts/script_0200.inc \
    assets/text/scripts/script_0201.inc \
    assets/text/scripts/script_0202.inc \
    assets/text/scripts/script_0203.inc \
    assets/text/scripts/script_0204.inc \
    assets/text/scripts/script_0205.inc \
    assets/text/scripts/script_0206.inc \
    assets/text/scripts/script_0207.inc \
    assets/text/scripts/script_0208.inc \
    assets/text/scripts/script_0209.inc \
    assets/text/scripts/script_0210.inc \
    assets/text/scripts/script_0211.inc \
    assets/text/scripts/script_0212.inc \
    assets/text/scripts/script_0213.inc \
    assets/text/scripts/script_0214.inc \
    assets/text/scripts/script_0215.inc \
    assets/text/scripts/script_0216.inc \
    assets/text/scripts/script_0217.inc \
    assets/text/scripts/script_0218.inc \
    assets/text/scripts/script_0219.inc \
    assets/text/scripts/script_0220.inc \
    assets/text/scripts/script_0221.inc \
    assets/text/scripts/script_0222.inc \
    assets/text/scripts/script_0223.inc \
    assets/text/scripts/script_0224.inc \
    assets/text/scripts/script_0225.inc \
    assets/text/scripts/script_0226.inc \
    assets/text/scripts/script_0227.inc \
    assets/text/scripts/script_0228.inc \
    assets/text/scripts/script_0229.inc \
    assets/text/scripts/script_0230.inc \
    assets/text/scripts/script_0231.inc \
    assets/text/scripts/script_0232.inc \
    assets/text/scripts/script_0233.inc \
    assets/text/scripts/script_0234.inc \
    assets/text/scripts/script_0235.inc \
    assets/text/scripts/script_0236.inc \
    assets/text/scripts/script_0237.inc \
    assets/text/scripts/script_0238.inc \
    assets/text/scripts/script_0239.inc \
    assets/text/scripts/script_0240.inc \
    assets/text/scripts/script_0241.inc \
    assets/text/scripts/script_0242.inc \
    assets/text/scripts/script_0243.inc \
    assets/text/scripts/script_0244.inc \
    assets/text/scripts/script_0245.inc \
    assets/text/scripts/script_0246.inc \
    assets/text/scripts/script_0247.inc \
    assets/text/scripts/script_0248.inc \
    assets/text/scripts/script_0249.inc \
    assets/text/scripts/script_0250.inc \
    assets/text/scripts/script_0251.inc \
    assets/text/scripts/script_0252.inc \
    assets/text/scripts/script_0253.inc \
    assets/text/scripts/script_0254.inc \
    assets/text/scripts/script_0255.inc \
    assets/text/scripts/script_0256.inc \
    assets/text/scripts/script_0257.inc \
    assets/text/scripts/script_0258.inc \
    assets/text/scripts/script_0259.inc \
    assets/text/scripts/script_0260.inc \
    assets/text/scripts/script_0261.inc \
    assets/text/scripts/script_0262.inc \
    assets/text/scripts/script_0263.inc \
    assets/text/scripts/script_0264.inc \
    assets/text/scripts/script_0265.inc \
    assets/text/scripts/script_0266.inc \
    assets/text/scripts/script_0267.inc \
    assets/text/scripts/script_0268.inc \
    assets/text/scripts/script_0269.inc \
    assets/text/scripts/script_0270.inc \
    assets/text/scripts/script_0271.inc \
    assets/text/scripts/script_0272.inc \
    assets/text/scripts/script_0273.inc \
    assets/text/scripts/script_0274.inc \
    assets/text/scripts/script_0275.inc \
    assets/text/scripts/script_0276.inc \
    assets/text/scripts/script_0277.inc \
    assets/text/scripts/script_0278.inc \
    assets/text/scripts/script_0279.inc \
    assets/text/scripts/script_0280.inc \
    assets/text/scripts/script_0281.inc \
    assets/text/scripts/script_0282.inc \
    assets/text/scripts/script_0283.inc \
    assets/text/scripts/script_0284.inc \
    assets/text/scripts/script_0285.inc \
    assets/text/scripts/script_0286.inc \
    assets/text/scripts/script_0287.inc \
    assets/text/scripts/script_0288.inc \
    assets/text/scripts/script_0289.inc \
    assets/text/scripts/script_0290.inc \
    assets/text/scripts/script_0291.inc \
    assets/text/scripts/script_0292.inc \
    assets/text/scripts/script_0293.inc \
    assets/text/scripts/script_0294.inc \
    assets/text/scripts/script_0295.inc \
    assets/text/scripts/script_0296.inc \
    assets/text/scripts/script_0297.inc \
    assets/text/scripts/script_0298.inc \
    assets/text/scripts/script_0299.inc \
    assets/text/scripts/script_0300.inc \
    assets/text/scripts/script_0301.inc \
    assets/text/scripts/script_0302.inc \
    assets/text/scripts/script_0303.inc \
    assets/text/scripts/script_0304.inc \
    assets/text/scripts/script_0305.inc \
    assets/text/scripts/script_0306.inc \
    assets/text/scripts/script_0307.inc \
    assets/text/scripts/script_0308.inc \
    assets/text/scripts/script_0309.inc \
    assets/text/scripts/script_0310.inc \
    assets/text/scripts/script_0311.inc \
    assets/text/scripts/script_0312.inc \
    assets/text/scripts/script_0313.inc \
    assets/text/scripts/script_0314.inc \
    assets/text/scripts/script_0315.inc \
    assets/text/scripts/script_0316.inc \
    assets/text/scripts/script_0317.inc \
    assets/text/scripts/script_0318.inc \
    assets/text/scripts/script_0319.inc \
    assets/text/scripts/script_0320.inc \
    assets/text/scripts/script_0321.inc \
    assets/text/scripts/script_0322.inc \
    assets/text/scripts/script_0323.inc \
    assets/text/scripts/script_0324.inc \
    assets/text/scripts/script_0325.inc \
    assets/text/scripts/script_0326.inc \
    assets/text/scripts/script_0327.inc \
    assets/text/scripts/script_0328.inc \
    assets/text/scripts/script_0329.inc \
    assets/text/scripts/script_0330.inc \
    assets/text/scripts/script_0331.inc \
    assets/text/scripts/script_0332.inc \
    assets/text/scripts/script_0333.inc \
    assets/text/scripts/script_0334.inc \
    assets/text/scripts/script_0335.inc \
    assets/text/scripts/script_0336.inc \
    assets/text/scripts/script_0337.inc \
    assets/text/scripts/script_0338.inc \
    assets/text/scripts/script_0339.inc \
    assets/text/scripts/script_0340.inc \
    assets/text/scripts/script_0341.inc \
    assets/text/scripts/script_0342.inc \
    assets/text/scripts/script_0343.inc \
    assets/text/scripts/script_0344.inc \
    assets/text/scripts/script_0345.inc \
    assets/text/scripts/script_0346.inc \
    assets/text/scripts/script_0347.inc \
    assets/text/scripts/script_0348.inc \
    assets/text/scripts/script_0349.inc \
    assets/text/scripts/script_0350.inc \
    assets/text/scripts/script_0351.inc \
    assets/text/scripts/script_0352.inc \
    assets/text/scripts/script_0353.inc \
    assets/text/scripts/script_0354.inc \
    assets/text/scripts/script_0355.inc \
    assets/text/scripts/script_0356.inc \
    assets/text/scripts/script_0357.inc \
    assets/text/scripts/script_0358.inc \
    assets/text/scripts/script_0359.inc \
    assets/text/scripts/script_0360.inc \
    assets/text/scripts/script_0361.inc \
    assets/text/scripts/script_0362.inc \
    assets/text/scripts/script_0363.inc \
    assets/text/scripts/script_0364.inc \
    assets/text/scripts/script_0365.inc \
    assets/text/scripts/script_0366.inc \
    assets/text/scripts/script_0367.inc \
    assets/text/scripts/script_0368.inc \
    assets/text/scripts/script_0369.inc \
    assets/text/scripts/script_0370.inc \
    assets/text/scripts/script_0371.inc \
    assets/text/scripts/script_0372.inc \
    assets/text/scripts/script_0373.inc \
    assets/text/scripts/script_0374.inc \
    assets/text/scripts/script_0375.inc \
    assets/text/scripts/script_0376.inc \
    assets/text/scripts/script_0377.inc \
    assets/text/scripts/script_0378.inc \
    assets/text/scripts/script_0379.inc \
    assets/text/scripts/script_0380.inc \
    assets/text/scripts/script_0381.inc \
    assets/text/scripts/script_0382.inc \
    assets/text/scripts/script_0383.inc \
    assets/text/scripts/script_0384.inc \
    assets/text/scripts/script_0385.inc \
    assets/text/scripts/script_0386.inc \
    assets/text/scripts/script_0387.inc \
    assets/text/scripts/script_0388.inc \
    assets/text/scripts/script_0389.inc \
    assets/text/scripts/script_0390.inc \
    assets/text/scripts/script_0391.inc \
    assets/text/scripts/script_0392.inc \
    assets/text/scripts/script_0393.inc \
    assets/text/scripts/script_0394.inc \
    assets/text/scripts/script_0395.inc \
    assets/text/scripts/script_0396.inc \
    assets/text/scripts/script_0397.inc \
    assets/text/scripts/script_0398.inc \
    assets/text/scripts/script_0399.inc \
    assets/text/scripts/script_0400.inc \
    assets/text/scripts/script_0401.inc \
    assets/text/scripts/script_0402.inc \
    assets/text/scripts/script_0403.inc \
    assets/text/scripts/script_0404.inc \
    assets/text/scripts/script_0405.inc \
    assets/text/scripts/script_0406.inc \
    assets/text/scripts/script_0407.inc \
    assets/text/scripts/script_0408.inc \
    assets/text/scripts/script_0409.inc \
    assets/text/scripts/script_0410.inc \
    assets/text/scripts/script_0411.inc \
    assets/text/scripts/script_0412.inc \
    assets/text/scripts/script_0413.inc \
    assets/text/scripts/script_0414.inc \
    assets/text/scripts/script_0415.inc \
    assets/text/scripts/script_0416.inc \
    assets/text/scripts/script_0417.inc \
    assets/text/scripts/script_0418.inc \
    assets/text/scripts/script_0419.inc \
    assets/text/scripts/script_0420.inc \
    assets/text/scripts/script_0421.inc \
    assets/text/scripts/script_0422.inc \
    assets/text/scripts/script_0423.inc \
    assets/text/scripts/script_0424.inc \
    assets/text/scripts/script_0425.inc \
    assets/text/scripts/script_0426.inc \
    assets/text/scripts/script_0427.inc \
    assets/text/scripts/script_0428.inc \
    assets/text/scripts/script_0429.inc \
    assets/text/scripts/script_0430.inc \
    assets/text/scripts/script_0431.inc \
    assets/text/scripts/script_0432.inc \
    assets/text/scripts/script_0433.inc \
    assets/text/scripts/script_0434.inc \
    assets/text/scripts/script_0435.inc \
    assets/text/scripts/script_0436.inc \
    assets/text/scripts/script_0437.inc \
    assets/text/scripts/script_0438.inc \
    assets/text/scripts/script_0439.inc \
    assets/text/scripts/script_0440.inc \
    assets/text/scripts/script_0441.inc \
    assets/text/scripts/script_0442.inc \
    assets/text/scripts/script_0443.inc \
    assets/text/scripts/script_0444.inc \
    assets/text/scripts/script_0445.inc \
    assets/text/scripts/script_0446.inc \
    assets/text/scripts/script_0447.inc \
    assets/text/scripts/script_0448.inc \
    assets/text/scripts/script_0449.inc \
    assets/text/scripts/script_0450.inc \
    assets/text/scripts/script_0451.inc \
    assets/text/scripts/script_0452.inc \
    assets/text/scripts/script_0453.inc \
    assets/text/scripts/script_0454.inc \
    assets/text/scripts/script_0455.inc \
    assets/text/scripts/script_0456.inc \
    assets/text/scripts/script_0457.inc \
    assets/text/scripts/script_0458.inc \
    assets/text/scripts/script_0459.inc \
    assets/text/scripts/script_0460.inc \
    assets/text/scripts/script_0461.inc \
    assets/text/scripts/script_0462.inc \
    assets/text/scripts/script_0463.inc \
    assets/text/scripts/script_0464.inc \
    assets/text/scripts/script_0465.inc \
    assets/text/scripts/script_0466.inc \
    assets/text/scripts/script_0467.inc \
    assets/text/scripts/script_0468.inc \
    assets/text/scripts/script_0469.inc \
    assets/text/scripts/script_0470.inc \
    assets/text/scripts/script_0471.inc \
    assets/text/scripts/script_0472.inc \
    assets/text/scripts/script_0473.inc \
    assets/text/scripts/script_0474.inc \
    assets/text/scripts/script_0475.inc \
    assets/text/scripts/script_0476.inc \
    assets/text/scripts/script_0477.inc \
    assets/text/scripts/script_0478.inc \
    assets/text/scripts/script_0479.inc \
    assets/text/scripts/script_0480.inc \
    assets/text/scripts/script_0481.inc \
    assets/text/scripts/script_0482.inc \
    assets/text/scripts/script_0483.inc \
    assets/text/scripts/script_0484.inc \
    assets/text/scripts/script_0485.inc \
    assets/text/scripts/script_0486.inc \
    assets/text/scripts/script_0487.inc \
    assets/text/scripts/script_0488.inc \
    assets/text/scripts/script_0489.inc \
    assets/text/scripts/script_0490.inc \
    assets/text/scripts/script_0491.inc \
    assets/text/scripts/script_0492.inc \
    assets/text/scripts/script_0493.inc \
    assets/text/scripts/script_0494.inc \
    assets/text/scripts/script_0495.inc \
    assets/text/scripts/script_0496.inc \
    assets/text/scripts/script_0497.inc \
    assets/text/scripts/script_0498.inc \
    assets/text/scripts/script_0499.inc \
    assets/text/scripts/script_0500.inc \
    assets/text/scripts/script_0501.inc \
    assets/text/scripts/script_0502.inc \
    assets/text/scripts/script_0503.inc \
    assets/text/scripts/script_0504.inc \
    assets/text/scripts/script_0505.inc \
    assets/text/scripts/script_0506.inc \
    assets/text/scripts/script_0507.inc \
    assets/text/scripts/script_0508.inc \
    assets/text/scripts/script_0509.inc \
    assets/text/scripts/script_0510.inc \
    assets/text/scripts/script_0511.inc \
    assets/text/scripts/script_0512.inc \
    assets/text/scripts/script_0513.inc \
    assets/text/scripts/script_0514.inc \
    assets/text/scripts/script_0515.inc \
    assets/text/scripts/script_0516.inc \
    assets/text/scripts/script_0517.inc \
    assets/text/scripts/script_0518.inc \
    assets/text/scripts/script_0519.inc \
    assets/text/scripts/script_0520.inc \
    assets/text/scripts/script_0521.inc \
    assets/text/scripts/script_0522.inc \
    assets/text/scripts/script_0523.inc \
    assets/text/scripts/script_0524.inc \
    assets/text/scripts/script_0525.inc \
    assets/text/scripts/script_0526.inc \
    assets/text/scripts/script_0527.inc \
    assets/text/scripts/script_0528.inc \
    assets/text/scripts/script_0529.inc \
    assets/text/scripts/script_0530.inc \
    assets/text/scripts/script_0531.inc \
    assets/text/scripts/script_0532.inc \
    assets/text/scripts/script_0533.inc \
    assets/text/scripts/script_0534.inc \
    assets/text/scripts/script_0535.inc \
    assets/text/scripts/script_0536.inc \
    assets/text/scripts/script_0537.inc \
    assets/text/scripts/script_0538.inc \
    assets/text/scripts/script_0539.inc \
    assets/text/scripts/script_0540.inc \
    assets/text/scripts/script_0541.inc \
    assets/text/scripts/script_0542.inc \
    assets/text/scripts/script_0543.inc \
    assets/text/scripts/script_0544.inc \
    assets/text/scripts/script_0545.inc \
    assets/text/scripts/script_0546.inc \
    assets/text/scripts/script_0547.inc \
    assets/text/scripts/script_0548.inc \
    assets/text/scripts/script_0549.inc \
    assets/text/scripts/script_0550.inc \
    assets/text/scripts/script_0551.inc \
    assets/text/scripts/script_0552.inc \
    assets/text/scripts/script_0553.inc \
    assets/text/scripts/script_0554.inc \
    assets/text/scripts/script_0555.inc \
    assets/text/scripts/script_0556.inc \
    assets/text/scripts/script_0557.inc \
    assets/text/scripts/script_0558.inc \
    assets/text/scripts/script_0559.inc \
    assets/text/scripts/script_0560.inc \
    assets/text/scripts/script_0561.inc \
    assets/text/scripts/script_0562.inc \
    assets/text/scripts/script_0563.inc \
    assets/text/scripts/script_0564.inc \
    assets/text/scripts/script_0565.inc \
    assets/text/scripts/script_0566.inc \
    assets/text/scripts/script_0567.inc \
    assets/text/scripts/script_0568.inc \
    assets/text/scripts/script_0569.inc \
    assets/text/scripts/script_0570.inc \
    assets/text/scripts/script_0571.inc \
    assets/text/scripts/script_0572.inc \
    assets/text/scripts/script_0573.inc \
    assets/text/scripts/script_0574.inc \
    assets/text/scripts/script_0575.inc \
    assets/text/scripts/script_0576.inc \
    assets/text/scripts/script_0577.inc \
    assets/text/scripts/script_0578.inc \
    assets/text/scripts/script_0579.inc \
    assets/text/scripts/script_0580.inc \
    assets/text/scripts/script_0581.inc \
    assets/text/scripts/script_0582.inc \
    assets/text/scripts/script_0583.inc \
    assets/text/scripts/script_0584.inc \
    assets/text/scripts/script_0585.inc \
    assets/text/scripts/script_0586.inc \
    assets/text/scripts/script_0587.inc \
    assets/text/scripts/script_0588.inc \
    assets/text/scripts/script_0589.inc \
    assets/text/scripts/script_0590.inc \
    assets/text/scripts/script_0591.inc \
    assets/text/scripts/script_0592.inc \
    assets/text/scripts/script_0593.inc \
    assets/text/scripts/script_0594.inc \
    assets/text/scripts/script_0595.inc \
    assets/text/scripts/script_0596.inc \
    assets/text/scripts/script_0597.inc \
    assets/text/scripts/script_0598.inc \
    assets/text/scripts/script_0599.inc \
    assets/text/scripts/script_0600.inc \
    assets/text/scripts/script_0601.inc \
    assets/text/scripts/script_0602.inc \
    assets/text/scripts/script_0603.inc \
    assets/text/scripts/script_0604.inc \
    assets/text/scripts/script_0605.inc \
    assets/text/scripts/script_0606.inc \
    assets/text/scripts/script_0607.inc \
    assets/text/scripts/script_0608.inc \
    assets/text/scripts/script_0609.inc \
    assets/text/scripts/script_0610.inc \
    assets/text/scripts/script_0611.inc \
    assets/text/scripts/script_0612.inc \
    assets/text/scripts/script_0613.inc \
    assets/text/scripts/script_0614.inc \
    assets/text/scripts/script_0615.inc \
    assets/text/scripts/script_0616.inc \
    assets/text/scripts/script_0617.inc \
    assets/text/scripts/script_0618.inc \
    assets/text/scripts/script_0619.inc \
    assets/text/scripts/script_0620.inc \
    assets/text/scripts/script_0621.inc \
    assets/text/scripts/script_0622.inc \
    assets/text/scripts/script_0623.inc \
    assets/text/scripts/script_0624.inc \
    assets/text/scripts/script_0625.inc \
    assets/text/scripts/script_0626.inc \
    assets/text/scripts/script_0627.inc \
    assets/text/scripts/script_0628.inc \
    assets/text/scripts/script_0629.inc \
    assets/text/scripts/script_0630.inc \
    assets/text/scripts/script_0631.inc \
    assets/text/scripts/script_0632.inc \
    assets/text/scripts/script_0633.inc \
    assets/text/scripts/script_0634.inc \
    assets/text/scripts/script_0635.inc \
    assets/text/scripts/script_0636.inc \
    assets/text/scripts/script_0637.inc \
    assets/text/scripts/script_0638.inc \
    assets/text/scripts/script_0639.inc \
    assets/text/scripts/script_0640.inc \
    assets/text/scripts/script_0641.inc \
    assets/text/scripts/script_0642.inc \
    assets/text/scripts/script_0643.inc \
    assets/text/scripts/script_0644.inc \
    assets/text/scripts/script_0645.inc \
    assets/text/scripts/script_0646.inc \
    assets/text/scripts/script_0647.inc \
    assets/text/scripts/script_0648.inc \
    assets/text/scripts/script_0649.inc \
    assets/text/scripts/script_0650.inc \
    assets/text/scripts/script_0651.inc \
    assets/text/scripts/script_0652.inc \
    assets/text/scripts/script_0653.inc \
    assets/text/scripts/script_0654.inc \
    assets/text/scripts/script_0655.inc \
    assets/text/scripts/script_0656.inc \
    assets/text/scripts/script_0657.inc \
    assets/text/scripts/script_0658.inc \
    assets/text/scripts/script_0659.inc \
    assets/text/scripts/script_0660.inc \
    assets/text/scripts/script_0661.inc \
    assets/text/scripts/script_0662.inc \
    assets/text/scripts/script_0663.inc \
    assets/text/scripts/script_0664.inc \
    assets/text/scripts/script_0665.inc \
    assets/text/scripts/script_0666.inc \
    assets/text/scripts/script_0667.inc \
    assets/text/scripts/script_0668.inc \
    assets/text/scripts/script_0669.inc \
    assets/text/scripts/script_0670.inc \
    assets/text/scripts/script_0671.inc \
    assets/text/scripts/script_0672.inc \
    assets/text/scripts/script_0673.inc \
    assets/text/scripts/script_0674.inc \
    assets/text/scripts/script_0675.inc \
    assets/text/scripts/script_0676.inc \
    assets/text/scripts/script_0677.inc \
    assets/text/scripts/script_0678.inc \
    assets/text/scripts/script_0679.inc \
    assets/text/scripts/script_0680.inc \
    assets/text/scripts/script_0681.inc \
    assets/text/scripts/script_0682.inc \
    assets/text/scripts/script_0683.inc \
    assets/text/scripts/script_0684.inc \
    assets/text/scripts/script_0685.inc \
    assets/text/scripts/script_0686.inc \
    assets/text/scripts/script_0687.inc \
    assets/text/scripts/script_0688.inc \
    assets/text/scripts/script_0689.inc \
    assets/text/scripts/script_0690.inc \
    assets/text/scripts/script_0691.inc \
    assets/text/scripts/script_0692.inc \
    assets/text/scripts/script_0693.inc \
    assets/text/scripts/script_0694.inc \
    assets/text/scripts/script_0695.inc \
    assets/text/scripts/script_0696.inc \
    assets/text/scripts/script_0697.inc \
    assets/text/scripts/script_0698.inc \
    assets/text/scripts/script_0699.inc \
    assets/text/scripts/script_0700.inc \
    assets/text/scripts/script_0701.inc \
    assets/text/scripts/script_0702.inc \
    assets/text/scripts/script_0703.inc \
    assets/text/scripts/script_0704.inc \
    assets/text/scripts/script_0705.inc \
    assets/text/scripts/script_0706.inc \
    assets/text/scripts/script_0707.inc \
    assets/text/scripts/script_0708.inc \
    assets/text/scripts/script_0709.inc \
    assets/text/scripts/script_0710.inc \
    assets/text/scripts/script_0711.inc \
    assets/text/scripts/script_0712.inc \
    assets/text/scripts/script_0713.inc \
    assets/text/scripts/script_0714.inc \
    assets/text/scripts/script_0715.inc \
    assets/text/scripts/script_0716.inc \
    assets/text/scripts/script_0717.inc \
    assets/text/scripts/script_0718.inc \
    assets/text/scripts/script_0719.inc \
    assets/text/scripts/script_0720.inc \
    assets/text/scripts/script_0721.inc \
    assets/text/scripts/script_0722.inc \
    assets/text/scripts/script_0723.inc \
    assets/text/scripts/script_0724.inc \
    assets/text/scripts/script_0725.inc \
    assets/text/scripts/script_0726.inc \
    assets/text/scripts/script_0727.inc \
    assets/text/scripts/script_0728.inc \
    assets/text/scripts/script_0729.inc \
    assets/text/scripts/script_0730.inc \
    assets/text/scripts/script_0731.inc \
    assets/text/scripts/script_0732.inc \
    assets/text/scripts/script_0733.inc \
    assets/text/scripts/script_0734.inc \
    assets/text/scripts/script_0735.inc \
    assets/text/scripts/script_0736.inc \
    assets/text/scripts/script_0737.inc \
    assets/text/scripts/script_0738.inc \
    assets/text/scripts/script_0739.inc \
    assets/text/scripts/script_0740.inc \
    assets/text/scripts/script_0741.inc \
    assets/text/scripts/script_0742.inc \
    assets/text/scripts/script_0743.inc \
    assets/text/scripts/script_0744.inc \
    assets/text/scripts/script_0745.inc \
    assets/text/scripts/script_0746.inc \
    assets/text/scripts/script_0747.inc \
    assets/text/scripts/script_0748.inc \
    assets/text/scripts/script_0749.inc \
    assets/text/scripts/script_0750.inc \
    assets/text/scripts/script_0751.inc \
    assets/text/scripts/script_0752.inc \
    assets/text/scripts/script_0753.inc \
    assets/text/scripts/script_0754.inc \
    assets/text/scripts/script_0755.inc \
    assets/text/scripts/script_0756.inc \
    assets/text/scripts/script_0757.inc \
    assets/text/scripts/script_0758.inc \
    assets/text/scripts/script_0759.inc \
    assets/text/scripts/script_0760.inc \
    assets/text/scripts/script_0761.inc \
    assets/text/scripts/script_0762.inc \
    assets/text/scripts/script_0763.inc \
    assets/text/scripts/script_0764.inc \
    assets/text/scripts/script_0765.inc \
    assets/text/scripts/script_0766.inc \
    assets/text/scripts/script_0767.inc \
    assets/text/scripts/script_0768.inc \
    assets/text/scripts/script_0769.inc \
    assets/text/scripts/script_0770.inc \
    assets/text/scripts/script_0771.inc \
    assets/text/scripts/script_0772.inc \
    assets/text/scripts/script_0773.inc \
    assets/text/scripts/script_0774.inc \
    assets/text/scripts/script_0775.inc \
    assets/text/scripts/script_0776.inc \
    assets/text/scripts/script_0777.inc \
    assets/text/scripts/script_0778.inc \
    assets/text/scripts/script_0779.inc \
    assets/text/scripts/script_0780.inc \
    assets/text/scripts/script_0781.inc \
    assets/text/scripts/script_0782.inc \
    assets/text/scripts/script_0783.inc \
    assets/text/scripts/script_0784.inc \
    assets/text/scripts/script_0785.inc \
    assets/text/scripts/script_0786.inc \
    assets/text/scripts/script_0787.inc \
    assets/text/scripts/script_0788.inc \
    assets/text/scripts/script_0789.inc \
    assets/text/scripts/script_0790.inc \
    assets/text/scripts/script_0791.inc \
    assets/text/scripts/script_0792.inc \
    assets/text/scripts/script_0793.inc \
    assets/text/scripts/script_0794.inc \
    assets/text/scripts/script_0795.inc \
    assets/text/scripts/script_0796.inc \
    assets/text/scripts/script_0797.inc \
    assets/text/scripts/script_0798.inc \
    assets/text/scripts/script_0799.inc \
    assets/text/scripts/script_0800.inc \
    assets/text/scripts/script_0801.inc \
    assets/text/scripts/script_0802.inc \
    assets/text/scripts/script_0803.inc \
    assets/text/scripts/script_0804.inc \
    assets/text/scripts/script_0805.inc \
    assets/text/scripts/script_0806.inc \
    assets/text/scripts/script_0807.inc \
    assets/text/scripts/script_0808.inc \
    assets/text/scripts/script_0809.inc \
    assets/text/scripts/script_0810.inc \
    assets/text/scripts/script_0811.inc \
    assets/text/scripts/script_0812.inc \
    assets/text/scripts/script_0813.inc \
    assets/text/scripts/script_0814.inc \
    assets/text/scripts/script_0815.inc \
    assets/text/scripts/script_0816.inc \
    assets/text/scripts/script_0817.inc \
    assets/text/scripts/script_0818.inc \
    assets/text/scripts/script_0819.inc \
    assets/text/scripts/script_0820.inc \
    assets/text/scripts/script_0821.inc \
    assets/text/scripts/script_0822.inc \
    assets/text/scripts/script_0823.inc \
    assets/text/scripts/script_0824.inc \
    assets/text/scripts/script_0825.inc \
    assets/text/scripts/script_0826.inc \
    assets/text/scripts/script_0827.inc \
    assets/text/scripts/script_0828.inc \
    assets/text/scripts/script_0829.inc \
    assets/text/scripts/script_0830.inc \
    assets/text/scripts/script_0831.inc \
    assets/text/scripts/script_0832.inc \
    assets/text/scripts/script_0833.inc \
    assets/text/scripts/script_0834.inc \
    assets/text/scripts/script_0835.inc \
    assets/text/scripts/script_0836.inc \
    assets/text/scripts/script_0837.inc \
    assets/text/scripts/script_0838.inc \
    assets/text/scripts/script_0839.inc \
    assets/text/scripts/script_0840.inc \
    assets/text/scripts/script_0841.inc \
    assets/text/scripts/script_0842.inc \
    assets/text/scripts/script_0843.inc \
    assets/text/scripts/script_0844.inc \
    assets/text/scripts/script_0845.inc \
    assets/text/scripts/script_0846.inc \
    assets/text/scripts/script_0847.inc \
    assets/text/scripts/script_0848.inc \
    assets/text/scripts/script_0849.inc \
    assets/text/scripts/script_0850.inc \
    assets/text/scripts/script_0851.inc \
    assets/text/scripts/script_0852.inc \
    assets/text/scripts/script_0853.inc \
    assets/text/scripts/script_0854.inc \
    assets/text/scripts/script_0855.inc \
    assets/text/scripts/script_0856.inc \
    assets/text/scripts/script_0857.inc \
    assets/text/scripts/script_0858.inc \
    assets/text/scripts/script_0859.inc \
    assets/text/scripts/script_0860.inc \
    assets/text/scripts/script_0861.inc \
    assets/text/scripts/script_0862.inc \
    assets/text/scripts/script_0863.inc \
    assets/text/scripts/script_0864.inc \
    assets/text/scripts/script_0865.inc \
    assets/text/scripts/script_0866.inc \
    assets/text/scripts/script_0867.inc \
    assets/text/scripts/script_0868.inc \
    assets/text/scripts/script_0869.inc \
    assets/text/scripts/script_0870.inc \
    assets/text/scripts/script_0871.inc \
    assets/text/scripts/script_0872.inc \
    assets/text/scripts/script_0873.inc \
    assets/text/scripts/script_0874.inc \
    assets/text/scripts/script_0875.inc \
    assets/text/scripts/script_0876.inc \
    assets/text/scripts/script_0877.inc \
    assets/text/scripts/script_0878.inc \
    assets/text/scripts/script_0879.inc \
    assets/text/scripts/script_0880.inc \
    assets/text/scripts/script_0881.inc \
    assets/text/scripts/script_0882.inc \
    assets/text/scripts/script_0883.inc \
    assets/text/scripts/script_0884.inc \
    assets/text/scripts/script_0885.inc \
    assets/text/scripts/script_0886.inc \
    assets/text/scripts/script_0887.inc \
    assets/text/scripts/script_0888.inc \
    assets/text/scripts/script_0889.inc \
    assets/text/scripts/script_0890.inc \
    assets/text/scripts/script_0891.inc \
    assets/text/scripts/script_0892.inc \
    assets/text/scripts/script_0893.inc \
    assets/text/scripts/script_0894.inc \
    assets/text/scripts/script_0895.inc \
    assets/text/scripts/script_0896.inc \
    assets/text/scripts/script_0897.inc \
    assets/text/scripts/script_0898.inc \
    assets/text/scripts/script_0899.inc \
    assets/text/scripts/script_0900.inc \
    assets/text/scripts/script_0901.inc \
    assets/text/scripts/script_0902.inc \
    assets/text/scripts/script_0903.inc \
    assets/text/scripts/script_0904.inc \
    assets/text/scripts/script_0905.inc \
    assets/text/scripts/script_0906.inc \
    assets/text/scripts/script_0907.inc \
    assets/text/scripts/script_0908.inc \
    assets/text/scripts/script_0909.inc \
    assets/text/scripts/script_0910.inc \
    assets/text/scripts/script_0911.inc \
    assets/text/scripts/script_0912.inc \
    assets/text/scripts/script_0913.inc \
    assets/text/scripts/script_0914.inc \
    assets/text/scripts/script_0915.inc \
    assets/text/scripts/script_0916.inc \
    assets/text/scripts/script_0917.inc \
    assets/text/scripts/script_0918.inc \
    assets/text/scripts/script_0919.inc \
    assets/text/scripts/script_0920.inc \
    assets/text/scripts/script_0921.inc \
    assets/text/scripts/script_0922.inc \
    assets/text/scripts/script_0923.inc \
    assets/text/scripts/script_0924.inc \
    assets/text/scripts/script_0925.inc \
    assets/text/scripts/script_0926.inc \
    assets/text/scripts/script_0927.inc \
    assets/text/scripts/script_0928.inc \
    assets/text/scripts/script_0929.inc \
    assets/text/scripts/script_0930.inc \
    assets/text/scripts/script_0931.inc \
    assets/text/scripts/script_0932.inc \
    assets/text/scripts/script_0933.inc \
    assets/text/scripts/script_0934.inc \
    assets/text/scripts/script_0935.inc \
    assets/text/scripts/script_0936.inc \
    assets/text/scripts/script_0937.inc \
    assets/text/scripts/script_0938.inc \
    assets/text/scripts/script_0939.inc \
    assets/text/scripts/script_0940.inc \
    assets/text/scripts/script_0941.inc \
    assets/text/scripts/script_0942.inc \
    assets/text/scripts/script_0943.inc \
    assets/text/scripts/script_0944.inc \
    assets/text/scripts/script_0945.inc \
    assets/text/scripts/script_0946.inc \
    assets/text/scripts/script_0947.inc \
    assets/text/scripts/script_0948.inc \
    assets/text/scripts/script_0949.inc \
    assets/text/scripts/script_0950.inc \
    assets/text/scripts/script_0951.inc \
    assets/text/scripts/script_0952.inc \
    assets/text/scripts/script_0953.inc \
    assets/text/scripts/script_0954.inc \
    assets/text/scripts/script_0955.inc \
    assets/text/scripts/script_0956.inc \
    assets/text/scripts/script_0957.inc \
    assets/text/scripts/script_0958.inc \
    assets/text/scripts/script_0959.inc \
    assets/text/scripts/script_0960.inc \
    assets/text/scripts/script_0961.inc \
    assets/text/scripts/script_0962.inc \
    assets/text/scripts/script_0963.inc \
    assets/text/scripts/script_0964.inc \
    assets/text/scripts/script_0965.inc \
    assets/text/scripts/script_0966.inc \
    assets/text/scripts/script_0967.inc \
    assets/text/scripts/script_0968.inc \
    assets/text/scripts/script_0969.inc \
    assets/text/scripts/script_0970.inc \
    assets/text/scripts/script_0971.inc \
    assets/text/scripts/script_0972.inc \
    assets/text/scripts/script_0973.inc \
    assets/text/scripts/script_0974.inc \
    assets/text/scripts/script_0975.inc \
    assets/text/scripts/script_0976.inc \
    assets/text/scripts/script_0977.inc \
    assets/text/scripts/script_0978.inc \
    assets/text/scripts/script_0979.inc \
    assets/text/scripts/script_0980.inc \
    assets/text/scripts/script_0981.inc \
    assets/text/scripts/script_0982.inc \
    assets/text/scripts/script_0983.inc \
    assets/text/scripts/script_0984.inc \
    assets/text/scripts/script_0985.inc \
    assets/text/scripts/script_0986.inc \
    assets/text/scripts/script_0987.inc \
    assets/text/scripts/script_0988.inc \
    assets/text/scripts/script_0989.inc \
    assets/text/scripts/script_0990.inc \
    assets/text/scripts/script_0991.inc \
    assets/text/scripts/script_0992.inc \
    assets/text/scripts/script_0993.inc \
    assets/text/scripts/script_0994.inc \
    assets/text/scripts/script_0995.inc \
    assets/text/scripts/script_0996.inc \
    assets/text/scripts/script_0997.inc \
    assets/text/scripts/script_0998.inc \
    assets/text/scripts/script_0999.inc \
    assets/text/scripts/script_1000.inc \
    assets/text/scripts/script_1001.inc \
    assets/text/scripts/script_1002.inc \
    assets/text/scripts/script_1003.inc \
    assets/text/scripts/script_1004.inc \
    assets/text/scripts/script_1005.inc \
    assets/text/scripts/script_1006.inc \
    assets/text/scripts/script_1007.inc \
    assets/text/scripts/script_1008.inc \
    assets/text/scripts/script_1009.inc \
    assets/text/scripts/script_1010.inc \
    assets/text/scripts/script_1011.inc \
    assets/text/scripts/script_1012.inc \
    assets/text/scripts/script_1013.inc \
    assets/text/scripts/script_1014.inc \
    assets/text/scripts/script_1015.inc \
    assets/text/scripts/script_1016.inc \
    assets/text/scripts/script_1017.inc \
    assets/text/scripts/script_1018.inc \
    assets/text/scripts/script_1019.inc \
    assets/text/scripts/script_1020.inc \
    assets/text/scripts/script_1021.inc \
    assets/text/scripts/script_1022.inc \
    assets/text/scripts/script_1023.inc \
    assets/text/scripts/script_1024.inc \
    assets/text/scripts/script_1025.inc \
    assets/text/scripts/script_1026.inc \
    assets/text/scripts/script_1027.inc \
    assets/text/scripts/script_1028.inc \
    assets/text/scripts/script_1029.inc \
    assets/text/scripts/script_1030.inc \
    assets/text/scripts/script_1031.inc \
    assets/text/scripts/script_1032.inc \
    assets/text/scripts/script_1033.inc \
    assets/text/scripts/script_1034.inc \
    assets/text/scripts/script_1035.inc \
    assets/text/scripts/script_1036.inc \
    assets/text/scripts/script_1037.inc \
    assets/text/scripts/script_1038.inc \
    assets/text/scripts/script_1039.inc \
    assets/text/scripts/script_1040.inc \
    assets/text/scripts/script_1041.inc \
    assets/text/scripts/script_1042.inc \
    assets/text/scripts/script_1043.inc \
    assets/text/scripts/script_1044.inc \
    assets/text/scripts/script_1045.inc \
    assets/text/scripts/script_1046.inc \
    assets/text/scripts/script_1047.inc \
    assets/text/scripts/script_1048.inc \
    assets/text/scripts/script_1049.inc \
    assets/text/scripts/script_1050.inc \
    assets/text/scripts/script_1051.inc \
    assets/text/scripts/script_1052.inc \
    assets/text/scripts/script_1053.inc \
    assets/text/scripts/script_1054.inc \
    assets/text/scripts/script_1055.inc \
    assets/text/scripts/script_1056.inc \
    assets/text/scripts/script_1057.inc \
    assets/text/scripts/script_1058.inc \
    assets/text/scripts/script_1059.inc \
    assets/text/scripts/script_1060.inc \
    assets/text/scripts/script_1061.inc \
    assets/text/scripts/script_1062.inc \
    assets/text/scripts/script_1063.inc \
    assets/text/scripts/script_1064.inc \
    assets/text/scripts/script_1065.inc \
    assets/text/scripts/script_1066.inc \
    assets/text/scripts/script_1067.inc \
    assets/text/scripts/script_1068.inc \
    assets/text/scripts/script_1069.inc \
    assets/text/scripts/script_1070.inc \
    assets/text/scripts/script_1071.inc \
    assets/text/scripts/script_1072.inc \
    assets/text/scripts/script_1073.inc \
    assets/text/scripts/script_1074.inc \
    assets/text/scripts/script_1075.inc \
    assets/text/scripts/script_1076.inc \
    assets/text/scripts/script_1077.inc \
    assets/text/scripts/script_1078.inc \
    assets/text/scripts/script_1079.inc \
    assets/text/scripts/script_1080.inc \
    assets/text/scripts/script_1081.inc \
    assets/text/scripts/script_1082.inc \
    assets/text/scripts/script_1083.inc \
    assets/text/scripts/script_1084.inc \
    assets/text/scripts/script_1085.inc \
    assets/text/scripts/script_1086.inc \
    assets/text/scripts/script_1087.inc \
    assets/text/scripts/script_1088.inc \
    assets/text/scripts/script_1089.inc \
    assets/text/scripts/script_1090.inc \
    assets/text/scripts/script_1091.inc \
    assets/text/scripts/script_1092.inc \
    assets/text/scripts/script_1093.inc \
    assets/text/scripts/script_1094.inc \
    assets/text/scripts/script_1095.inc \
    assets/text/scripts/script_1096.inc \
    assets/text/scripts/script_1097.inc \
    assets/text/scripts/script_1098.inc \
    assets/text/scripts/script_1099.inc \
    assets/text/scripts/script_1100.inc \
    assets/text/scripts/script_1101.inc \
    assets/text/scripts/script_1102.inc \
    assets/text/scripts/script_1103.inc \
    assets/text/scripts/script_1104.inc \
    assets/text/scripts/script_1105.inc \
    assets/text/scripts/script_1106.inc \
    assets/text/scripts/script_1107.inc \
    assets/text/scripts/script_1108.inc \
    assets/text/scripts/script_1109.inc \
    assets/text/scripts/script_1110.inc \
    assets/text/scripts/script_1111.inc \
    assets/text/scripts/script_1112.inc \
    assets/text/scripts/script_1113.inc \
    assets/text/scripts/script_1114.inc \
    assets/text/scripts/script_1115.inc \
    assets/text/scripts/script_1116.inc \
    assets/text/scripts/script_1117.inc \
    assets/text/scripts/script_1118.inc \
    assets/text/scripts/script_1119.inc \
    assets/text/scripts/script_1120.inc \
    assets/text/scripts/script_1121.inc \
    assets/text/scripts/script_1122.inc \
    assets/text/scripts/script_1123.inc \
    assets/text/scripts/script_1124.inc \
    assets/text/scripts/script_1125.inc \
    assets/text/scripts/script_1126.inc \
    assets/text/scripts/script_1127.inc \
    assets/text/scripts/script_1128.inc \
    assets/text/scripts/script_1129.inc \
    assets/text/scripts/script_1130.inc \
    assets/text/scripts/script_1131.inc \
    assets/text/scripts/script_1132.inc \
    assets/text/scripts/script_1133.inc \
    assets/text/scripts/script_1134.inc \
    assets/text/scripts/script_1135.inc \
    assets/text/scripts/script_1136.inc \
    assets/text/scripts/script_1137.inc \
    assets/text/scripts/script_1138.inc \
    assets/text/scripts/script_1139.inc \
    assets/text/scripts/script_1140.inc \
    assets/text/scripts/script_1141.inc \
    assets/text/scripts/script_1142.inc \
    assets/text/scripts/script_1143.inc \
    assets/text/scripts/script_1144.inc \
    assets/text/scripts/script_1145.inc \
    assets/text/scripts/script_1146.inc \
    assets/text/scripts/script_1147.inc \
    assets/text/scripts/script_1148.inc \
    assets/text/scripts/script_1149.inc \
    assets/text/scripts/script_1150.inc \
    assets/text/scripts/script_1151.inc \
    assets/text/scripts/script_1152.inc \
    assets/text/scripts/script_1153.inc \
    assets/text/scripts/script_1154.inc \
    assets/text/scripts/script_1155.inc \
    assets/text/scripts/script_1156.inc \
    assets/text/scripts/script_1157.inc \
    assets/text/scripts/script_1158.inc \
    assets/text/scripts/script_1159.inc \
    assets/text/scripts/script_1160.inc \
    assets/text/scripts/script_1161.inc \
    assets/text/scripts/script_1162.inc \
    assets/text/scripts/script_1163.inc \
    assets/text/scripts/script_1164.inc \
    assets/text/scripts/script_1165.inc \
    assets/text/scripts/script_1166.inc \
    assets/text/scripts/script_1167.inc \
    assets/text/scripts/script_1168.inc \
    assets/text/scripts/script_1169.inc \
    assets/text/scripts/script_1170.inc \
    assets/text/scripts/script_1171.inc \
    assets/text/scripts/script_1172.inc \
    assets/text/scripts/script_1173.inc \
    assets/text/scripts/script_1174.inc \
    assets/text/scripts/script_1175.inc \
    assets/text/scripts/script_1176.inc \
    assets/text/scripts/script_1177.inc \
    assets/text/scripts/script_1178.inc \
    assets/text/scripts/script_1179.inc \
    assets/text/scripts/script_1180.inc \
    assets/text/scripts/script_1181.inc \
    assets/text/scripts/script_1182.inc \
    assets/text/scripts/script_1183.inc \
    assets/text/scripts/script_1184.inc \
    assets/text/scripts/script_1185.inc \
    assets/text/scripts/script_1186.inc \
    assets/text/scripts/script_1187.inc \
    assets/text/scripts/script_1188.inc \
    assets/text/scripts/script_1189.inc \
    assets/text/scripts/script_1190.inc \
    assets/text/scripts/script_1191.inc \
    assets/text/scripts/script_1192.inc \
    assets/text/scripts/script_1193.inc \
    assets/text/scripts/script_1194.inc \
    assets/text/scripts/script_1195.inc \
    assets/text/scripts/script_1196.inc \
    assets/text/scripts/script_1197.inc \
    assets/text/scripts/script_1198.inc \
    assets/text/scripts/script_1199.inc \
    assets/text/scripts/script_1200.inc \
    assets/text/scripts/script_1201.inc \
    assets/text/scripts/script_1202.inc \
    assets/text/scripts/script_1203.inc \
    assets/text/scripts/script_1204.inc \
    assets/text/scripts/script_1205.inc \
    assets/text/scripts/script_1206.inc \
    assets/text/scripts/script_1207.inc \
    assets/text/scripts/script_1208.inc \
    assets/text/scripts/script_1209.inc \
    assets/text/scripts/script_1210.inc \
    assets/text/scripts/script_1211.inc \
    assets/text/scripts/script_1212.inc \
    assets/text/scripts/script_1213.inc \
    assets/text/scripts/script_1214.inc \
    assets/text/scripts/script_1215.inc \
    assets/text/scripts/script_1216.inc \
    assets/text/scripts/script_1217.inc \
    assets/text/scripts/script_1218.inc \
    assets/text/scripts/script_1219.inc \
    assets/text/scripts/script_1220.inc \
    assets/text/scripts/script_1221.inc \
    assets/text/scripts/script_1222.inc \
    assets/text/scripts/script_1223.inc \
    assets/text/scripts/script_1224.inc \
    assets/text/scripts/script_1225.inc \
    assets/text/scripts/script_1226.inc \
    assets/text/scripts/script_1227.inc \
    assets/text/scripts/script_1228.inc \
    assets/text/scripts/script_1229.inc \
    assets/text/scripts/script_1230.inc \
    assets/text/scripts/script_1231.inc \
    assets/text/scripts/script_1232.inc \
    assets/text/scripts/script_1233.inc \
    assets/text/scripts/script_1234.inc \
    assets/text/scripts/script_1235.inc \
    assets/text/scripts/script_1236.inc \
    assets/text/scripts/script_1237.inc \
    assets/text/scripts/script_1238.inc \
    assets/text/scripts/script_1239.inc \
    assets/text/scripts/script_1240.inc \
    assets/text/scripts/script_1241.inc \
    assets/text/scripts/script_1242.inc \
    assets/text/scripts/script_1243.inc \
    assets/text/scripts/script_1244.inc \
    assets/text/scripts/script_1245.inc \
    assets/text/scripts/script_1246.inc \
    assets/text/scripts/script_1247.inc \
    assets/text/scripts/script_1248.inc \
    assets/text/scripts/script_1249.inc \
    assets/text/scripts/script_1250.inc \
    assets/text/scripts/script_1251.inc \
    assets/text/scripts/script_1252.inc \
    assets/text/scripts/script_1253.inc \
    assets/text/scripts/script_1254.inc \
    assets/text/scripts/script_1255.inc \
    assets/text/scripts/script_1256.inc \
    assets/text/scripts/script_1257.inc \
    assets/text/scripts/script_1258.inc \
    assets/text/scripts/script_1259.inc \
    assets/text/scripts/script_1260.inc \
    assets/text/scripts/script_1261.inc \
    assets/text/scripts/script_1262.inc \
    assets/text/scripts/script_1263.inc \
    assets/text/scripts/script_1264.inc \
    assets/text/scripts/script_1265.inc \
    assets/text/scripts/script_1266.inc \
    assets/text/scripts/script_1267.inc \
    assets/text/scripts/script_1268.inc \
    assets/text/scripts/script_1269.inc \
    assets/text/scripts/script_1270.inc \
    assets/text/scripts/script_1271.inc \
    assets/text/scripts/script_1272.inc \
    assets/text/scripts/script_1273.inc \
    assets/text/scripts/script_1274.inc \
    assets/text/scripts/script_1275.inc \
    assets/text/scripts/script_1276.inc \
    assets/text/scripts/script_1277.inc \
    assets/text/scripts/script_1278.inc \
    assets/text/scripts/script_1279.inc \
    assets/text/scripts/script_1280.inc \
    assets/text/scripts/script_1281.inc \
    assets/text/scripts/script_1282.inc \
    assets/text/scripts/script_1283.inc \
    assets/text/scripts/script_1284.inc \
    assets/text/scripts/script_1285.inc \
    assets/text/scripts/script_1286.inc \
    assets/text/scripts/script_1287.inc \
    assets/text/scripts/script_1288.inc \
    assets/text/scripts/script_1289.inc \
    assets/text/scripts/script_1290.inc \
    assets/text/scripts/script_1291.inc \
    assets/text/scripts/script_1292.inc \
    assets/text/scripts/script_1293.inc \
    assets/text/scripts/script_1294.inc \
    assets/text/scripts/script_1295.inc \
    assets/text/scripts/script_1296.inc \
    assets/text/scripts/script_1297.inc \
    assets/text/scripts/script_1298.inc \
    assets/text/scripts/script_1299.inc \
    assets/text/scripts/script_1300.inc \
    assets/text/scripts/script_1301.inc \
    assets/text/scripts/script_1302.inc \
    assets/text/scripts/script_1303.inc \
    assets/text/scripts/script_1304.inc \
    assets/text/scripts/script_1305.inc \
    assets/text/scripts/script_1306.inc \
    assets/text/scripts/script_1307.inc \
    assets/text/scripts/script_1308.inc \
    assets/text/scripts/script_1309.inc \
    assets/text/scripts/script_1310.inc \
    assets/text/scripts/script_1311.inc \
    assets/text/scripts/script_1312.inc \
    assets/text/scripts/script_1313.inc \
    assets/text/scripts/script_1314.inc \
    assets/text/scripts/script_1315.inc \
    assets/text/scripts/script_1316.inc \
    assets/text/scripts/script_1317.inc \
    assets/text/scripts/script_1318.inc \
    assets/text/scripts/script_1319.inc \
    assets/text/scripts/script_1320.inc \
    assets/text/scripts/script_1321.inc \
    assets/text/scripts/script_1322.inc \
    assets/text/scripts/script_1323.inc \
    assets/text/scripts/script_1324.inc \
    assets/text/scripts/script_1325.inc \
    assets/text/scripts/script_1326.inc \
    assets/text/scripts/script_1327.inc \
    assets/text/scripts/script_1328.inc \
    assets/text/charmap.txt \
    tools/assets/script_str.py
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/script_bank.meta.json --out $@
