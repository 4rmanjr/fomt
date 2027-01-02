# Dihasilkan `tools/assets/gfx_rules.py` — jangan disunting tangan.
# Menambah aset: taruh PNG/palet + JSON di assets/gfx/**, jalankan
# tool ini. Hanya aset `rom-exact` yang punya aturan build.

ASSET_BINS := \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875A440.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875B444.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_084F90CC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_084FA9A0.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_084FA7A0.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08523290.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08527094.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0852D984.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0858BA28.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086F2FAC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086FAA80.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0871D51C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0871E7A8.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0871ECAC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0871EDD4.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0871EF00.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08725DA0.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08726CCC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08727368.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08727A74.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08728208.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08728320.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872937C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08729460.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872BE64.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872DE44.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872EE78.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08731B40.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08738144.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873A6E8.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873AE54.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873AFC8.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873CCB4.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873CEAC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873CF90.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873D234.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873D5FC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873D6D8.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873DE44.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873E5B0.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873ED1C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087401A4.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08740454.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087405A0.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08740908.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087409E4.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0874E530.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0874EE38.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0874F34C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087506E0.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875352C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08753608.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087536E4.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087537D0.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08754674.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08754C0C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08755154.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0869B284.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086D6368.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086D6458.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086D6518.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086D6520.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086D6528.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086D6548.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086D6608.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086D74F8.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086DC3C4.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086DC3D0.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086DC3DC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086DC3E8.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086DC3F4.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086DC54C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086DC57C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086DCC88.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086DD690.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086DD6B0.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086DD6E0.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086DDDEC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086DE7F4.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086EACDC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086EAD64.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086EAD84.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086EAD8C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08755230.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875553C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08757BA0.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08757BAC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08757BCC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08757BD8.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08757BF8.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08757C0C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08757C14.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08757F20.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875A418.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875A424.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875A438.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086EACE4.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086EAD04.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086EAD24.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086EAD44.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872DDE4.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872FA9C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087399C4.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873CBF4.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087400E4.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08747A14.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0874F2EC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08529794.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0852CA40.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872D5AC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08731940.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0874E330.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0874EB40.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08750C6C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08750F6C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087512EC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875178C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875194C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087519EC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751A8C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751B2C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751BCC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751C6C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751D0C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751DAC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751E4C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751EEC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751F8C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875202C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087520CC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875216C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875220C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087522AC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875234C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087523EC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875248C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875252C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087525CC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875266C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875270C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087527AC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875284C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087528EC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875298C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08752AAC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08752ECC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08752F6C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875300C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087530AC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875314C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087531EC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875328C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875332C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087533CC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875346C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875350C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08757AE0.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875A358.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08750E4C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08750F8C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087510AC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087511CC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875130C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875142C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875154C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875166C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087517AC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087518CC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875196C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751A0C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751AAC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751B4C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751BEC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751C8C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751D2C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751DCC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751E6C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751F0C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08751FAC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875204C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087520EC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875218C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875222C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087522CC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875236C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875240C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087524AC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875254C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087525EC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875268C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875272C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087527CC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875286C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875290C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087529AC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08752A2C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08752ACC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08752B4C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08752BCC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08752C4C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08752CCC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08752D4C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08752DCC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08752E4C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08752EEC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08752F8C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875302C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087530CC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875316C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875320C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087532AC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875334C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087533EC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875348C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08667060.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086678A0.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08697920.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08698E14.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0869A0A4.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086D5508.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086D6698.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08750C4C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08750C8C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08529994.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08529BA8.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08529DA4.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0852CC40.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0852CE54.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0852D050.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08698B00.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08699FF4.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08527238.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08527348.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08527520.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_085275D0.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0852A6D8.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0852A7EC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0852A9BC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0852AA6C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086FB004.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086FD19C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_086FD240.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08714A30.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08714B60.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08714BEC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08716F84.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_087170B8.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872C5D0.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872C73C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872C84C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872D5CC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872D630.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872D6D8.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872F11C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872F1BC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872F1EC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872F21C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872FBFC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872FC34.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872FE6C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0872FEF8.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08738AD8.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08738CC8.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08738CF0.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08738D1C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08739A64.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873BE24.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873BF48.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873BFF0.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873F3C8.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873F5D4.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0873F6AC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08743058.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08747A74.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0874A9C0.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0874E648.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0874EB60.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0874ECCC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0874EF14.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0874EF3C.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0874EFEC.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0874F050.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_08755848.bin \
  $(SHARED_ASSET_DIR)/assets/gUnk_0875822C.bin

SCRIPT_BINS := \
  $(BUILD_DIR)/assets/script_0001.bin \
  $(BUILD_DIR)/assets/script_0002.bin \
  $(BUILD_DIR)/assets/script_0003.bin \
  $(BUILD_DIR)/assets/script_0004.bin \
  $(BUILD_DIR)/assets/script_0005.bin \
  $(BUILD_DIR)/assets/script_0006.bin \
  $(BUILD_DIR)/assets/script_0007.bin \
  $(BUILD_DIR)/assets/script_0008.bin \
  $(BUILD_DIR)/assets/script_0009.bin \
  $(BUILD_DIR)/assets/script_0010.bin \
  $(BUILD_DIR)/assets/script_0011.bin \
  $(BUILD_DIR)/assets/script_0012.bin \
  $(BUILD_DIR)/assets/script_0013.bin \
  $(BUILD_DIR)/assets/script_0014.bin \
  $(BUILD_DIR)/assets/script_0015.bin \
  $(BUILD_DIR)/assets/script_0016.bin \
  $(BUILD_DIR)/assets/script_0017.bin \
  $(BUILD_DIR)/assets/script_0018.bin \
  $(BUILD_DIR)/assets/script_0019.bin \
  $(BUILD_DIR)/assets/script_0020.bin \
  $(BUILD_DIR)/assets/script_0021.bin \
  $(BUILD_DIR)/assets/script_0022.bin \
  $(BUILD_DIR)/assets/script_0023.bin \
  $(BUILD_DIR)/assets/script_0024.bin \
  $(BUILD_DIR)/assets/script_0025.bin \
  $(BUILD_DIR)/assets/script_0026.bin \
  $(BUILD_DIR)/assets/script_0027.bin \
  $(BUILD_DIR)/assets/script_0028.bin \
  $(BUILD_DIR)/assets/script_0029.bin \
  $(BUILD_DIR)/assets/script_0030.bin \
  $(BUILD_DIR)/assets/script_0031.bin \
  $(BUILD_DIR)/assets/script_0032.bin \
  $(BUILD_DIR)/assets/script_0033.bin \
  $(BUILD_DIR)/assets/script_0034.bin \
  $(BUILD_DIR)/assets/script_0035.bin \
  $(BUILD_DIR)/assets/script_0036.bin \
  $(BUILD_DIR)/assets/script_0037.bin \
  $(BUILD_DIR)/assets/script_0038.bin \
  $(BUILD_DIR)/assets/script_0039.bin \
  $(BUILD_DIR)/assets/script_0040.bin \
  $(BUILD_DIR)/assets/script_0041.bin \
  $(BUILD_DIR)/assets/script_0042.bin \
  $(BUILD_DIR)/assets/script_0043.bin \
  $(BUILD_DIR)/assets/script_0044.bin \
  $(BUILD_DIR)/assets/script_0045.bin \
  $(BUILD_DIR)/assets/script_0046.bin \
  $(BUILD_DIR)/assets/script_0047.bin \
  $(BUILD_DIR)/assets/script_0048.bin \
  $(BUILD_DIR)/assets/script_0049.bin \
  $(BUILD_DIR)/assets/script_0050.bin \
  $(BUILD_DIR)/assets/script_0051.bin \
  $(BUILD_DIR)/assets/script_0052.bin \
  $(BUILD_DIR)/assets/script_0053.bin \
  $(BUILD_DIR)/assets/script_0054.bin \
  $(BUILD_DIR)/assets/script_0055.bin \
  $(BUILD_DIR)/assets/script_0056.bin \
  $(BUILD_DIR)/assets/script_0057.bin \
  $(BUILD_DIR)/assets/script_0058.bin \
  $(BUILD_DIR)/assets/script_0059.bin \
  $(BUILD_DIR)/assets/script_0060.bin \
  $(BUILD_DIR)/assets/script_0061.bin \
  $(BUILD_DIR)/assets/script_0062.bin \
  $(BUILD_DIR)/assets/script_0063.bin \
  $(BUILD_DIR)/assets/script_0064.bin \
  $(BUILD_DIR)/assets/script_0065.bin \
  $(BUILD_DIR)/assets/script_0066.bin \
  $(BUILD_DIR)/assets/script_0067.bin \
  $(BUILD_DIR)/assets/script_0068.bin \
  $(BUILD_DIR)/assets/script_0069.bin \
  $(BUILD_DIR)/assets/script_0070.bin \
  $(BUILD_DIR)/assets/script_0071.bin \
  $(BUILD_DIR)/assets/script_0072.bin \
  $(BUILD_DIR)/assets/script_0073.bin \
  $(BUILD_DIR)/assets/script_0074.bin \
  $(BUILD_DIR)/assets/script_0075.bin \
  $(BUILD_DIR)/assets/script_0076.bin \
  $(BUILD_DIR)/assets/script_0077.bin \
  $(BUILD_DIR)/assets/script_0078.bin \
  $(BUILD_DIR)/assets/script_0079.bin \
  $(BUILD_DIR)/assets/script_0080.bin \
  $(BUILD_DIR)/assets/script_0081.bin \
  $(BUILD_DIR)/assets/script_0082.bin \
  $(BUILD_DIR)/assets/script_0083.bin \
  $(BUILD_DIR)/assets/script_0084.bin \
  $(BUILD_DIR)/assets/script_0085.bin \
  $(BUILD_DIR)/assets/script_0086.bin \
  $(BUILD_DIR)/assets/script_0087.bin \
  $(BUILD_DIR)/assets/script_0088.bin \
  $(BUILD_DIR)/assets/script_0089.bin \
  $(BUILD_DIR)/assets/script_0090.bin \
  $(BUILD_DIR)/assets/script_0091.bin \
  $(BUILD_DIR)/assets/script_0092.bin \
  $(BUILD_DIR)/assets/script_0093.bin \
  $(BUILD_DIR)/assets/script_0094.bin \
  $(BUILD_DIR)/assets/script_0095.bin \
  $(BUILD_DIR)/assets/script_0096.bin \
  $(BUILD_DIR)/assets/script_0097.bin \
  $(BUILD_DIR)/assets/script_0098.bin \
  $(BUILD_DIR)/assets/script_0099.bin \
  $(BUILD_DIR)/assets/script_0100.bin \
  $(BUILD_DIR)/assets/script_0101.bin \
  $(BUILD_DIR)/assets/script_0102.bin \
  $(BUILD_DIR)/assets/script_0103.bin \
  $(BUILD_DIR)/assets/script_0104.bin \
  $(BUILD_DIR)/assets/script_0105.bin \
  $(BUILD_DIR)/assets/script_0106.bin \
  $(BUILD_DIR)/assets/script_0107.bin \
  $(BUILD_DIR)/assets/script_0108.bin \
  $(BUILD_DIR)/assets/script_0109.bin \
  $(BUILD_DIR)/assets/script_0110.bin \
  $(BUILD_DIR)/assets/script_0111.bin \
  $(BUILD_DIR)/assets/script_0112.bin \
  $(BUILD_DIR)/assets/script_0113.bin \
  $(BUILD_DIR)/assets/script_0114.bin \
  $(BUILD_DIR)/assets/script_0115.bin \
  $(BUILD_DIR)/assets/script_0116.bin \
  $(BUILD_DIR)/assets/script_0117.bin \
  $(BUILD_DIR)/assets/script_0118.bin \
  $(BUILD_DIR)/assets/script_0119.bin \
  $(BUILD_DIR)/assets/script_0120.bin \
  $(BUILD_DIR)/assets/script_0121.bin \
  $(BUILD_DIR)/assets/script_0122.bin \
  $(BUILD_DIR)/assets/script_0123.bin \
  $(BUILD_DIR)/assets/script_0124.bin \
  $(BUILD_DIR)/assets/script_0125.bin \
  $(BUILD_DIR)/assets/script_0126.bin \
  $(BUILD_DIR)/assets/script_0127.bin \
  $(BUILD_DIR)/assets/script_0128.bin \
  $(BUILD_DIR)/assets/script_0129.bin \
  $(BUILD_DIR)/assets/script_0130.bin \
  $(BUILD_DIR)/assets/script_0131.bin \
  $(BUILD_DIR)/assets/script_0132.bin \
  $(BUILD_DIR)/assets/script_0133.bin \
  $(BUILD_DIR)/assets/script_0134.bin \
  $(BUILD_DIR)/assets/script_0135.bin \
  $(BUILD_DIR)/assets/script_0136.bin \
  $(BUILD_DIR)/assets/script_0137.bin \
  $(BUILD_DIR)/assets/script_0138.bin \
  $(BUILD_DIR)/assets/script_0139.bin \
  $(BUILD_DIR)/assets/script_0140.bin \
  $(BUILD_DIR)/assets/script_0141.bin \
  $(BUILD_DIR)/assets/script_0142.bin \
  $(BUILD_DIR)/assets/script_0143.bin \
  $(BUILD_DIR)/assets/script_0144.bin \
  $(BUILD_DIR)/assets/script_0145.bin \
  $(BUILD_DIR)/assets/script_0146.bin \
  $(BUILD_DIR)/assets/script_0147.bin \
  $(BUILD_DIR)/assets/script_0148.bin \
  $(BUILD_DIR)/assets/script_0149.bin \
  $(BUILD_DIR)/assets/script_0150.bin \
  $(BUILD_DIR)/assets/script_0151.bin \
  $(BUILD_DIR)/assets/script_0152.bin \
  $(BUILD_DIR)/assets/script_0153.bin \
  $(BUILD_DIR)/assets/script_0154.bin \
  $(BUILD_DIR)/assets/script_0155.bin \
  $(BUILD_DIR)/assets/script_0156.bin \
  $(BUILD_DIR)/assets/script_0157.bin \
  $(BUILD_DIR)/assets/script_0158.bin \
  $(BUILD_DIR)/assets/script_0159.bin \
  $(BUILD_DIR)/assets/script_0160.bin \
  $(BUILD_DIR)/assets/script_0161.bin \
  $(BUILD_DIR)/assets/script_0162.bin \
  $(BUILD_DIR)/assets/script_0163.bin \
  $(BUILD_DIR)/assets/script_0164.bin \
  $(BUILD_DIR)/assets/script_0165.bin \
  $(BUILD_DIR)/assets/script_0166.bin \
  $(BUILD_DIR)/assets/script_0167.bin \
  $(BUILD_DIR)/assets/script_0168.bin \
  $(BUILD_DIR)/assets/script_0169.bin \
  $(BUILD_DIR)/assets/script_0170.bin \
  $(BUILD_DIR)/assets/script_0171.bin \
  $(BUILD_DIR)/assets/script_0172.bin \
  $(BUILD_DIR)/assets/script_0173.bin \
  $(BUILD_DIR)/assets/script_0174.bin \
  $(BUILD_DIR)/assets/script_0175.bin \
  $(BUILD_DIR)/assets/script_0176.bin \
  $(BUILD_DIR)/assets/script_0177.bin \
  $(BUILD_DIR)/assets/script_0178.bin \
  $(BUILD_DIR)/assets/script_0179.bin \
  $(BUILD_DIR)/assets/script_0180.bin \
  $(BUILD_DIR)/assets/script_0181.bin \
  $(BUILD_DIR)/assets/script_0182.bin \
  $(BUILD_DIR)/assets/script_0183.bin \
  $(BUILD_DIR)/assets/script_0184.bin \
  $(BUILD_DIR)/assets/script_0185.bin \
  $(BUILD_DIR)/assets/script_0186.bin \
  $(BUILD_DIR)/assets/script_0187.bin \
  $(BUILD_DIR)/assets/script_0188.bin \
  $(BUILD_DIR)/assets/script_0189.bin \
  $(BUILD_DIR)/assets/script_0190.bin \
  $(BUILD_DIR)/assets/script_0191.bin \
  $(BUILD_DIR)/assets/script_0192.bin \
  $(BUILD_DIR)/assets/script_0193.bin \
  $(BUILD_DIR)/assets/script_0194.bin \
  $(BUILD_DIR)/assets/script_0195.bin \
  $(BUILD_DIR)/assets/script_0196.bin \
  $(BUILD_DIR)/assets/script_0197.bin \
  $(BUILD_DIR)/assets/script_0198.bin \
  $(BUILD_DIR)/assets/script_0199.bin \
  $(BUILD_DIR)/assets/script_0200.bin \
  $(BUILD_DIR)/assets/script_0201.bin \
  $(BUILD_DIR)/assets/script_0202.bin \
  $(BUILD_DIR)/assets/script_0203.bin \
  $(BUILD_DIR)/assets/script_0204.bin \
  $(BUILD_DIR)/assets/script_0205.bin \
  $(BUILD_DIR)/assets/script_0206.bin \
  $(BUILD_DIR)/assets/script_0207.bin \
  $(BUILD_DIR)/assets/script_0208.bin \
  $(BUILD_DIR)/assets/script_0209.bin \
  $(BUILD_DIR)/assets/script_0210.bin \
  $(BUILD_DIR)/assets/script_0211.bin \
  $(BUILD_DIR)/assets/script_0212.bin \
  $(BUILD_DIR)/assets/script_0213.bin \
  $(BUILD_DIR)/assets/script_0214.bin \
  $(BUILD_DIR)/assets/script_0215.bin \
  $(BUILD_DIR)/assets/script_0216.bin \
  $(BUILD_DIR)/assets/script_0217.bin \
  $(BUILD_DIR)/assets/script_0218.bin \
  $(BUILD_DIR)/assets/script_0219.bin \
  $(BUILD_DIR)/assets/script_0220.bin \
  $(BUILD_DIR)/assets/script_0221.bin \
  $(BUILD_DIR)/assets/script_0222.bin \
  $(BUILD_DIR)/assets/script_0223.bin \
  $(BUILD_DIR)/assets/script_0224.bin \
  $(BUILD_DIR)/assets/script_0225.bin \
  $(BUILD_DIR)/assets/script_0226.bin \
  $(BUILD_DIR)/assets/script_0227.bin \
  $(BUILD_DIR)/assets/script_0228.bin \
  $(BUILD_DIR)/assets/script_0229.bin \
  $(BUILD_DIR)/assets/script_0230.bin \
  $(BUILD_DIR)/assets/script_0231.bin \
  $(BUILD_DIR)/assets/script_0232.bin \
  $(BUILD_DIR)/assets/script_0233.bin \
  $(BUILD_DIR)/assets/script_0234.bin \
  $(BUILD_DIR)/assets/script_0235.bin \
  $(BUILD_DIR)/assets/script_0236.bin \
  $(BUILD_DIR)/assets/script_0237.bin \
  $(BUILD_DIR)/assets/script_0238.bin \
  $(BUILD_DIR)/assets/script_0239.bin \
  $(BUILD_DIR)/assets/script_0240.bin \
  $(BUILD_DIR)/assets/script_0241.bin \
  $(BUILD_DIR)/assets/script_0242.bin \
  $(BUILD_DIR)/assets/script_0243.bin \
  $(BUILD_DIR)/assets/script_0244.bin \
  $(BUILD_DIR)/assets/script_0245.bin \
  $(BUILD_DIR)/assets/script_0246.bin \
  $(BUILD_DIR)/assets/script_0247.bin \
  $(BUILD_DIR)/assets/script_0248.bin \
  $(BUILD_DIR)/assets/script_0249.bin \
  $(BUILD_DIR)/assets/script_0250.bin \
  $(BUILD_DIR)/assets/script_0251.bin \
  $(BUILD_DIR)/assets/script_0252.bin \
  $(BUILD_DIR)/assets/script_0253.bin \
  $(BUILD_DIR)/assets/script_0254.bin \
  $(BUILD_DIR)/assets/script_0255.bin \
  $(BUILD_DIR)/assets/script_0256.bin \
  $(BUILD_DIR)/assets/script_0257.bin \
  $(BUILD_DIR)/assets/script_0258.bin \
  $(BUILD_DIR)/assets/script_0259.bin \
  $(BUILD_DIR)/assets/script_0260.bin \
  $(BUILD_DIR)/assets/script_0261.bin \
  $(BUILD_DIR)/assets/script_0262.bin \
  $(BUILD_DIR)/assets/script_0263.bin \
  $(BUILD_DIR)/assets/script_0264.bin \
  $(BUILD_DIR)/assets/script_0265.bin \
  $(BUILD_DIR)/assets/script_0266.bin \
  $(BUILD_DIR)/assets/script_0267.bin \
  $(BUILD_DIR)/assets/script_0268.bin \
  $(BUILD_DIR)/assets/script_0269.bin \
  $(BUILD_DIR)/assets/script_0270.bin \
  $(BUILD_DIR)/assets/script_0271.bin \
  $(BUILD_DIR)/assets/script_0272.bin \
  $(BUILD_DIR)/assets/script_0273.bin \
  $(BUILD_DIR)/assets/script_0274.bin \
  $(BUILD_DIR)/assets/script_0275.bin \
  $(BUILD_DIR)/assets/script_0276.bin \
  $(BUILD_DIR)/assets/script_0277.bin \
  $(BUILD_DIR)/assets/script_0278.bin \
  $(BUILD_DIR)/assets/script_0279.bin \
  $(BUILD_DIR)/assets/script_0280.bin \
  $(BUILD_DIR)/assets/script_0281.bin \
  $(BUILD_DIR)/assets/script_0282.bin \
  $(BUILD_DIR)/assets/script_0283.bin \
  $(BUILD_DIR)/assets/script_0284.bin \
  $(BUILD_DIR)/assets/script_0285.bin \
  $(BUILD_DIR)/assets/script_0286.bin \
  $(BUILD_DIR)/assets/script_0287.bin \
  $(BUILD_DIR)/assets/script_0288.bin \
  $(BUILD_DIR)/assets/script_0289.bin \
  $(BUILD_DIR)/assets/script_0290.bin \
  $(BUILD_DIR)/assets/script_0291.bin \
  $(BUILD_DIR)/assets/script_0292.bin \
  $(BUILD_DIR)/assets/script_0293.bin \
  $(BUILD_DIR)/assets/script_0294.bin \
  $(BUILD_DIR)/assets/script_0295.bin \
  $(BUILD_DIR)/assets/script_0296.bin \
  $(BUILD_DIR)/assets/script_0297.bin \
  $(BUILD_DIR)/assets/script_0298.bin \
  $(BUILD_DIR)/assets/script_0299.bin \
  $(BUILD_DIR)/assets/script_0300.bin \
  $(BUILD_DIR)/assets/script_0301.bin \
  $(BUILD_DIR)/assets/script_0302.bin \
  $(BUILD_DIR)/assets/script_0303.bin \
  $(BUILD_DIR)/assets/script_0304.bin \
  $(BUILD_DIR)/assets/script_0305.bin \
  $(BUILD_DIR)/assets/script_0306.bin \
  $(BUILD_DIR)/assets/script_0307.bin \
  $(BUILD_DIR)/assets/script_0308.bin \
  $(BUILD_DIR)/assets/script_0309.bin \
  $(BUILD_DIR)/assets/script_0310.bin \
  $(BUILD_DIR)/assets/script_0311.bin \
  $(BUILD_DIR)/assets/script_0312.bin \
  $(BUILD_DIR)/assets/script_0313.bin \
  $(BUILD_DIR)/assets/script_0314.bin \
  $(BUILD_DIR)/assets/script_0315.bin \
  $(BUILD_DIR)/assets/script_0316.bin \
  $(BUILD_DIR)/assets/script_0317.bin \
  $(BUILD_DIR)/assets/script_0318.bin \
  $(BUILD_DIR)/assets/script_0319.bin \
  $(BUILD_DIR)/assets/script_0320.bin \
  $(BUILD_DIR)/assets/script_0321.bin \
  $(BUILD_DIR)/assets/script_0322.bin \
  $(BUILD_DIR)/assets/script_0323.bin \
  $(BUILD_DIR)/assets/script_0324.bin \
  $(BUILD_DIR)/assets/script_0325.bin \
  $(BUILD_DIR)/assets/script_0326.bin \
  $(BUILD_DIR)/assets/script_0327.bin \
  $(BUILD_DIR)/assets/script_0328.bin \
  $(BUILD_DIR)/assets/script_0329.bin \
  $(BUILD_DIR)/assets/script_0330.bin \
  $(BUILD_DIR)/assets/script_0331.bin \
  $(BUILD_DIR)/assets/script_0332.bin \
  $(BUILD_DIR)/assets/script_0333.bin \
  $(BUILD_DIR)/assets/script_0334.bin \
  $(BUILD_DIR)/assets/script_0335.bin \
  $(BUILD_DIR)/assets/script_0336.bin \
  $(BUILD_DIR)/assets/script_0337.bin \
  $(BUILD_DIR)/assets/script_0338.bin \
  $(BUILD_DIR)/assets/script_0339.bin \
  $(BUILD_DIR)/assets/script_0340.bin \
  $(BUILD_DIR)/assets/script_0341.bin \
  $(BUILD_DIR)/assets/script_0342.bin \
  $(BUILD_DIR)/assets/script_0343.bin \
  $(BUILD_DIR)/assets/script_0344.bin \
  $(BUILD_DIR)/assets/script_0345.bin \
  $(BUILD_DIR)/assets/script_0346.bin \
  $(BUILD_DIR)/assets/script_0347.bin \
  $(BUILD_DIR)/assets/script_0348.bin \
  $(BUILD_DIR)/assets/script_0349.bin \
  $(BUILD_DIR)/assets/script_0350.bin \
  $(BUILD_DIR)/assets/script_0351.bin \
  $(BUILD_DIR)/assets/script_0352.bin \
  $(BUILD_DIR)/assets/script_0353.bin \
  $(BUILD_DIR)/assets/script_0354.bin \
  $(BUILD_DIR)/assets/script_0355.bin \
  $(BUILD_DIR)/assets/script_0356.bin \
  $(BUILD_DIR)/assets/script_0357.bin \
  $(BUILD_DIR)/assets/script_0358.bin \
  $(BUILD_DIR)/assets/script_0359.bin \
  $(BUILD_DIR)/assets/script_0360.bin \
  $(BUILD_DIR)/assets/script_0361.bin \
  $(BUILD_DIR)/assets/script_0362.bin \
  $(BUILD_DIR)/assets/script_0363.bin \
  $(BUILD_DIR)/assets/script_0364.bin \
  $(BUILD_DIR)/assets/script_0365.bin \
  $(BUILD_DIR)/assets/script_0366.bin \
  $(BUILD_DIR)/assets/script_0367.bin \
  $(BUILD_DIR)/assets/script_0368.bin \
  $(BUILD_DIR)/assets/script_0369.bin \
  $(BUILD_DIR)/assets/script_0370.bin \
  $(BUILD_DIR)/assets/script_0371.bin \
  $(BUILD_DIR)/assets/script_0372.bin \
  $(BUILD_DIR)/assets/script_0373.bin \
  $(BUILD_DIR)/assets/script_0374.bin \
  $(BUILD_DIR)/assets/script_0375.bin \
  $(BUILD_DIR)/assets/script_0376.bin \
  $(BUILD_DIR)/assets/script_0377.bin \
  $(BUILD_DIR)/assets/script_0378.bin \
  $(BUILD_DIR)/assets/script_0379.bin \
  $(BUILD_DIR)/assets/script_0380.bin \
  $(BUILD_DIR)/assets/script_0381.bin \
  $(BUILD_DIR)/assets/script_0382.bin \
  $(BUILD_DIR)/assets/script_0383.bin \
  $(BUILD_DIR)/assets/script_0384.bin \
  $(BUILD_DIR)/assets/script_0385.bin \
  $(BUILD_DIR)/assets/script_0386.bin \
  $(BUILD_DIR)/assets/script_0387.bin \
  $(BUILD_DIR)/assets/script_0388.bin \
  $(BUILD_DIR)/assets/script_0389.bin \
  $(BUILD_DIR)/assets/script_0390.bin \
  $(BUILD_DIR)/assets/script_0391.bin \
  $(BUILD_DIR)/assets/script_0392.bin \
  $(BUILD_DIR)/assets/script_0393.bin \
  $(BUILD_DIR)/assets/script_0394.bin \
  $(BUILD_DIR)/assets/script_0395.bin \
  $(BUILD_DIR)/assets/script_0396.bin \
  $(BUILD_DIR)/assets/script_0397.bin \
  $(BUILD_DIR)/assets/script_0398.bin \
  $(BUILD_DIR)/assets/script_0399.bin \
  $(BUILD_DIR)/assets/script_0400.bin \
  $(BUILD_DIR)/assets/script_0401.bin \
  $(BUILD_DIR)/assets/script_0402.bin \
  $(BUILD_DIR)/assets/script_0403.bin \
  $(BUILD_DIR)/assets/script_0404.bin \
  $(BUILD_DIR)/assets/script_0405.bin \
  $(BUILD_DIR)/assets/script_0406.bin \
  $(BUILD_DIR)/assets/script_0407.bin \
  $(BUILD_DIR)/assets/script_0408.bin \
  $(BUILD_DIR)/assets/script_0409.bin \
  $(BUILD_DIR)/assets/script_0410.bin \
  $(BUILD_DIR)/assets/script_0411.bin \
  $(BUILD_DIR)/assets/script_0412.bin \
  $(BUILD_DIR)/assets/script_0413.bin \
  $(BUILD_DIR)/assets/script_0414.bin \
  $(BUILD_DIR)/assets/script_0415.bin \
  $(BUILD_DIR)/assets/script_0416.bin \
  $(BUILD_DIR)/assets/script_0417.bin \
  $(BUILD_DIR)/assets/script_0418.bin \
  $(BUILD_DIR)/assets/script_0419.bin \
  $(BUILD_DIR)/assets/script_0420.bin \
  $(BUILD_DIR)/assets/script_0421.bin \
  $(BUILD_DIR)/assets/script_0422.bin \
  $(BUILD_DIR)/assets/script_0423.bin \
  $(BUILD_DIR)/assets/script_0424.bin \
  $(BUILD_DIR)/assets/script_0425.bin \
  $(BUILD_DIR)/assets/script_0426.bin \
  $(BUILD_DIR)/assets/script_0427.bin \
  $(BUILD_DIR)/assets/script_0428.bin \
  $(BUILD_DIR)/assets/script_0429.bin \
  $(BUILD_DIR)/assets/script_0430.bin \
  $(BUILD_DIR)/assets/script_0431.bin \
  $(BUILD_DIR)/assets/script_0432.bin \
  $(BUILD_DIR)/assets/script_0433.bin \
  $(BUILD_DIR)/assets/script_0434.bin \
  $(BUILD_DIR)/assets/script_0435.bin \
  $(BUILD_DIR)/assets/script_0436.bin \
  $(BUILD_DIR)/assets/script_0437.bin \
  $(BUILD_DIR)/assets/script_0438.bin \
  $(BUILD_DIR)/assets/script_0439.bin \
  $(BUILD_DIR)/assets/script_0440.bin \
  $(BUILD_DIR)/assets/script_0441.bin \
  $(BUILD_DIR)/assets/script_0442.bin \
  $(BUILD_DIR)/assets/script_0443.bin \
  $(BUILD_DIR)/assets/script_0444.bin \
  $(BUILD_DIR)/assets/script_0445.bin \
  $(BUILD_DIR)/assets/script_0446.bin \
  $(BUILD_DIR)/assets/script_0447.bin \
  $(BUILD_DIR)/assets/script_0448.bin \
  $(BUILD_DIR)/assets/script_0449.bin \
  $(BUILD_DIR)/assets/script_0450.bin \
  $(BUILD_DIR)/assets/script_0451.bin \
  $(BUILD_DIR)/assets/script_0452.bin \
  $(BUILD_DIR)/assets/script_0453.bin \
  $(BUILD_DIR)/assets/script_0454.bin \
  $(BUILD_DIR)/assets/script_0455.bin \
  $(BUILD_DIR)/assets/script_0456.bin \
  $(BUILD_DIR)/assets/script_0457.bin \
  $(BUILD_DIR)/assets/script_0458.bin \
  $(BUILD_DIR)/assets/script_0459.bin \
  $(BUILD_DIR)/assets/script_0460.bin \
  $(BUILD_DIR)/assets/script_0461.bin \
  $(BUILD_DIR)/assets/script_0462.bin \
  $(BUILD_DIR)/assets/script_0463.bin \
  $(BUILD_DIR)/assets/script_0464.bin \
  $(BUILD_DIR)/assets/script_0465.bin \
  $(BUILD_DIR)/assets/script_0466.bin \
  $(BUILD_DIR)/assets/script_0467.bin \
  $(BUILD_DIR)/assets/script_0468.bin \
  $(BUILD_DIR)/assets/script_0469.bin \
  $(BUILD_DIR)/assets/script_0470.bin \
  $(BUILD_DIR)/assets/script_0471.bin \
  $(BUILD_DIR)/assets/script_0472.bin \
  $(BUILD_DIR)/assets/script_0473.bin \
  $(BUILD_DIR)/assets/script_0474.bin \
  $(BUILD_DIR)/assets/script_0475.bin \
  $(BUILD_DIR)/assets/script_0476.bin \
  $(BUILD_DIR)/assets/script_0477.bin \
  $(BUILD_DIR)/assets/script_0478.bin \
  $(BUILD_DIR)/assets/script_0479.bin \
  $(BUILD_DIR)/assets/script_0480.bin \
  $(BUILD_DIR)/assets/script_0481.bin \
  $(BUILD_DIR)/assets/script_0482.bin \
  $(BUILD_DIR)/assets/script_0483.bin \
  $(BUILD_DIR)/assets/script_0484.bin \
  $(BUILD_DIR)/assets/script_0485.bin \
  $(BUILD_DIR)/assets/script_0486.bin \
  $(BUILD_DIR)/assets/script_0487.bin \
  $(BUILD_DIR)/assets/script_0488.bin \
  $(BUILD_DIR)/assets/script_0489.bin \
  $(BUILD_DIR)/assets/script_0490.bin \
  $(BUILD_DIR)/assets/script_0491.bin \
  $(BUILD_DIR)/assets/script_0492.bin \
  $(BUILD_DIR)/assets/script_0493.bin \
  $(BUILD_DIR)/assets/script_0494.bin \
  $(BUILD_DIR)/assets/script_0495.bin \
  $(BUILD_DIR)/assets/script_0496.bin \
  $(BUILD_DIR)/assets/script_0497.bin \
  $(BUILD_DIR)/assets/script_0498.bin \
  $(BUILD_DIR)/assets/script_0499.bin \
  $(BUILD_DIR)/assets/script_0500.bin \
  $(BUILD_DIR)/assets/script_0501.bin \
  $(BUILD_DIR)/assets/script_0502.bin \
  $(BUILD_DIR)/assets/script_0503.bin \
  $(BUILD_DIR)/assets/script_0504.bin \
  $(BUILD_DIR)/assets/script_0505.bin \
  $(BUILD_DIR)/assets/script_0506.bin \
  $(BUILD_DIR)/assets/script_0507.bin \
  $(BUILD_DIR)/assets/script_0508.bin \
  $(BUILD_DIR)/assets/script_0509.bin \
  $(BUILD_DIR)/assets/script_0510.bin \
  $(BUILD_DIR)/assets/script_0511.bin \
  $(BUILD_DIR)/assets/script_0512.bin \
  $(BUILD_DIR)/assets/script_0513.bin \
  $(BUILD_DIR)/assets/script_0514.bin \
  $(BUILD_DIR)/assets/script_0515.bin \
  $(BUILD_DIR)/assets/script_0516.bin \
  $(BUILD_DIR)/assets/script_0517.bin \
  $(BUILD_DIR)/assets/script_0518.bin \
  $(BUILD_DIR)/assets/script_0519.bin \
  $(BUILD_DIR)/assets/script_0520.bin \
  $(BUILD_DIR)/assets/script_0521.bin \
  $(BUILD_DIR)/assets/script_0522.bin \
  $(BUILD_DIR)/assets/script_0523.bin \
  $(BUILD_DIR)/assets/script_0524.bin \
  $(BUILD_DIR)/assets/script_0525.bin \
  $(BUILD_DIR)/assets/script_0526.bin \
  $(BUILD_DIR)/assets/script_0527.bin \
  $(BUILD_DIR)/assets/script_0528.bin \
  $(BUILD_DIR)/assets/script_0529.bin \
  $(BUILD_DIR)/assets/script_0530.bin \
  $(BUILD_DIR)/assets/script_0531.bin \
  $(BUILD_DIR)/assets/script_0532.bin \
  $(BUILD_DIR)/assets/script_0533.bin \
  $(BUILD_DIR)/assets/script_0534.bin \
  $(BUILD_DIR)/assets/script_0535.bin \
  $(BUILD_DIR)/assets/script_0536.bin \
  $(BUILD_DIR)/assets/script_0537.bin \
  $(BUILD_DIR)/assets/script_0538.bin \
  $(BUILD_DIR)/assets/script_0539.bin \
  $(BUILD_DIR)/assets/script_0540.bin \
  $(BUILD_DIR)/assets/script_0541.bin \
  $(BUILD_DIR)/assets/script_0542.bin \
  $(BUILD_DIR)/assets/script_0543.bin \
  $(BUILD_DIR)/assets/script_0544.bin \
  $(BUILD_DIR)/assets/script_0545.bin \
  $(BUILD_DIR)/assets/script_0546.bin \
  $(BUILD_DIR)/assets/script_0547.bin \
  $(BUILD_DIR)/assets/script_0548.bin \
  $(BUILD_DIR)/assets/script_0549.bin \
  $(BUILD_DIR)/assets/script_0550.bin \
  $(BUILD_DIR)/assets/script_0551.bin \
  $(BUILD_DIR)/assets/script_0552.bin \
  $(BUILD_DIR)/assets/script_0553.bin \
  $(BUILD_DIR)/assets/script_0554.bin \
  $(BUILD_DIR)/assets/script_0555.bin \
  $(BUILD_DIR)/assets/script_0556.bin \
  $(BUILD_DIR)/assets/script_0557.bin \
  $(BUILD_DIR)/assets/script_0558.bin \
  $(BUILD_DIR)/assets/script_0559.bin \
  $(BUILD_DIR)/assets/script_0560.bin \
  $(BUILD_DIR)/assets/script_0561.bin \
  $(BUILD_DIR)/assets/script_0562.bin \
  $(BUILD_DIR)/assets/script_0563.bin \
  $(BUILD_DIR)/assets/script_0564.bin \
  $(BUILD_DIR)/assets/script_0565.bin \
  $(BUILD_DIR)/assets/script_0566.bin \
  $(BUILD_DIR)/assets/script_0567.bin \
  $(BUILD_DIR)/assets/script_0568.bin \
  $(BUILD_DIR)/assets/script_0569.bin \
  $(BUILD_DIR)/assets/script_0570.bin \
  $(BUILD_DIR)/assets/script_0571.bin \
  $(BUILD_DIR)/assets/script_0572.bin \
  $(BUILD_DIR)/assets/script_0573.bin \
  $(BUILD_DIR)/assets/script_0574.bin \
  $(BUILD_DIR)/assets/script_0575.bin \
  $(BUILD_DIR)/assets/script_0576.bin \
  $(BUILD_DIR)/assets/script_0577.bin \
  $(BUILD_DIR)/assets/script_0578.bin \
  $(BUILD_DIR)/assets/script_0579.bin \
  $(BUILD_DIR)/assets/script_0580.bin \
  $(BUILD_DIR)/assets/script_0581.bin \
  $(BUILD_DIR)/assets/script_0582.bin \
  $(BUILD_DIR)/assets/script_0583.bin \
  $(BUILD_DIR)/assets/script_0584.bin \
  $(BUILD_DIR)/assets/script_0585.bin \
  $(BUILD_DIR)/assets/script_0586.bin \
  $(BUILD_DIR)/assets/script_0587.bin \
  $(BUILD_DIR)/assets/script_0588.bin \
  $(BUILD_DIR)/assets/script_0589.bin \
  $(BUILD_DIR)/assets/script_0590.bin \
  $(BUILD_DIR)/assets/script_0591.bin \
  $(BUILD_DIR)/assets/script_0592.bin \
  $(BUILD_DIR)/assets/script_0593.bin \
  $(BUILD_DIR)/assets/script_0594.bin \
  $(BUILD_DIR)/assets/script_0595.bin \
  $(BUILD_DIR)/assets/script_0596.bin \
  $(BUILD_DIR)/assets/script_0597.bin \
  $(BUILD_DIR)/assets/script_0598.bin \
  $(BUILD_DIR)/assets/script_0599.bin \
  $(BUILD_DIR)/assets/script_0600.bin \
  $(BUILD_DIR)/assets/script_0601.bin \
  $(BUILD_DIR)/assets/script_0602.bin \
  $(BUILD_DIR)/assets/script_0603.bin \
  $(BUILD_DIR)/assets/script_0604.bin \
  $(BUILD_DIR)/assets/script_0605.bin \
  $(BUILD_DIR)/assets/script_0606.bin \
  $(BUILD_DIR)/assets/script_0607.bin \
  $(BUILD_DIR)/assets/script_0608.bin \
  $(BUILD_DIR)/assets/script_0609.bin \
  $(BUILD_DIR)/assets/script_0610.bin \
  $(BUILD_DIR)/assets/script_0611.bin \
  $(BUILD_DIR)/assets/script_0612.bin \
  $(BUILD_DIR)/assets/script_0613.bin \
  $(BUILD_DIR)/assets/script_0614.bin \
  $(BUILD_DIR)/assets/script_0615.bin \
  $(BUILD_DIR)/assets/script_0616.bin \
  $(BUILD_DIR)/assets/script_0617.bin \
  $(BUILD_DIR)/assets/script_0618.bin \
  $(BUILD_DIR)/assets/script_0619.bin \
  $(BUILD_DIR)/assets/script_0620.bin \
  $(BUILD_DIR)/assets/script_0621.bin \
  $(BUILD_DIR)/assets/script_0622.bin \
  $(BUILD_DIR)/assets/script_0623.bin \
  $(BUILD_DIR)/assets/script_0624.bin \
  $(BUILD_DIR)/assets/script_0625.bin \
  $(BUILD_DIR)/assets/script_0626.bin \
  $(BUILD_DIR)/assets/script_0627.bin \
  $(BUILD_DIR)/assets/script_0628.bin \
  $(BUILD_DIR)/assets/script_0629.bin \
  $(BUILD_DIR)/assets/script_0630.bin \
  $(BUILD_DIR)/assets/script_0631.bin \
  $(BUILD_DIR)/assets/script_0632.bin \
  $(BUILD_DIR)/assets/script_0633.bin \
  $(BUILD_DIR)/assets/script_0634.bin \
  $(BUILD_DIR)/assets/script_0635.bin \
  $(BUILD_DIR)/assets/script_0636.bin \
  $(BUILD_DIR)/assets/script_0637.bin \
  $(BUILD_DIR)/assets/script_0638.bin \
  $(BUILD_DIR)/assets/script_0639.bin \
  $(BUILD_DIR)/assets/script_0640.bin \
  $(BUILD_DIR)/assets/script_0641.bin \
  $(BUILD_DIR)/assets/script_0642.bin \
  $(BUILD_DIR)/assets/script_0643.bin \
  $(BUILD_DIR)/assets/script_0644.bin \
  $(BUILD_DIR)/assets/script_0645.bin \
  $(BUILD_DIR)/assets/script_0646.bin \
  $(BUILD_DIR)/assets/script_0647.bin \
  $(BUILD_DIR)/assets/script_0648.bin \
  $(BUILD_DIR)/assets/script_0649.bin \
  $(BUILD_DIR)/assets/script_0650.bin \
  $(BUILD_DIR)/assets/script_0651.bin \
  $(BUILD_DIR)/assets/script_0652.bin \
  $(BUILD_DIR)/assets/script_0653.bin \
  $(BUILD_DIR)/assets/script_0654.bin \
  $(BUILD_DIR)/assets/script_0655.bin \
  $(BUILD_DIR)/assets/script_0656.bin \
  $(BUILD_DIR)/assets/script_0657.bin \
  $(BUILD_DIR)/assets/script_0658.bin \
  $(BUILD_DIR)/assets/script_0659.bin \
  $(BUILD_DIR)/assets/script_0660.bin \
  $(BUILD_DIR)/assets/script_0661.bin \
  $(BUILD_DIR)/assets/script_0662.bin \
  $(BUILD_DIR)/assets/script_0663.bin \
  $(BUILD_DIR)/assets/script_0664.bin \
  $(BUILD_DIR)/assets/script_0665.bin \
  $(BUILD_DIR)/assets/script_0666.bin \
  $(BUILD_DIR)/assets/script_0667.bin \
  $(BUILD_DIR)/assets/script_0668.bin \
  $(BUILD_DIR)/assets/script_0669.bin \
  $(BUILD_DIR)/assets/script_0670.bin \
  $(BUILD_DIR)/assets/script_0671.bin \
  $(BUILD_DIR)/assets/script_0672.bin \
  $(BUILD_DIR)/assets/script_0673.bin \
  $(BUILD_DIR)/assets/script_0674.bin \
  $(BUILD_DIR)/assets/script_0675.bin \
  $(BUILD_DIR)/assets/script_0676.bin \
  $(BUILD_DIR)/assets/script_0677.bin \
  $(BUILD_DIR)/assets/script_0678.bin \
  $(BUILD_DIR)/assets/script_0679.bin \
  $(BUILD_DIR)/assets/script_0680.bin \
  $(BUILD_DIR)/assets/script_0681.bin \
  $(BUILD_DIR)/assets/script_0682.bin \
  $(BUILD_DIR)/assets/script_0683.bin \
  $(BUILD_DIR)/assets/script_0684.bin \
  $(BUILD_DIR)/assets/script_0685.bin \
  $(BUILD_DIR)/assets/script_0686.bin \
  $(BUILD_DIR)/assets/script_0687.bin \
  $(BUILD_DIR)/assets/script_0688.bin \
  $(BUILD_DIR)/assets/script_0689.bin \
  $(BUILD_DIR)/assets/script_0690.bin \
  $(BUILD_DIR)/assets/script_0691.bin \
  $(BUILD_DIR)/assets/script_0692.bin \
  $(BUILD_DIR)/assets/script_0693.bin \
  $(BUILD_DIR)/assets/script_0694.bin \
  $(BUILD_DIR)/assets/script_0695.bin \
  $(BUILD_DIR)/assets/script_0696.bin \
  $(BUILD_DIR)/assets/script_0697.bin \
  $(BUILD_DIR)/assets/script_0698.bin \
  $(BUILD_DIR)/assets/script_0699.bin \
  $(BUILD_DIR)/assets/script_0700.bin \
  $(BUILD_DIR)/assets/script_0701.bin \
  $(BUILD_DIR)/assets/script_0702.bin \
  $(BUILD_DIR)/assets/script_0703.bin \
  $(BUILD_DIR)/assets/script_0704.bin \
  $(BUILD_DIR)/assets/script_0705.bin \
  $(BUILD_DIR)/assets/script_0706.bin \
  $(BUILD_DIR)/assets/script_0707.bin \
  $(BUILD_DIR)/assets/script_0708.bin \
  $(BUILD_DIR)/assets/script_0709.bin \
  $(BUILD_DIR)/assets/script_0710.bin \
  $(BUILD_DIR)/assets/script_0711.bin \
  $(BUILD_DIR)/assets/script_0712.bin \
  $(BUILD_DIR)/assets/script_0713.bin \
  $(BUILD_DIR)/assets/script_0714.bin \
  $(BUILD_DIR)/assets/script_0715.bin \
  $(BUILD_DIR)/assets/script_0716.bin \
  $(BUILD_DIR)/assets/script_0717.bin \
  $(BUILD_DIR)/assets/script_0718.bin \
  $(BUILD_DIR)/assets/script_0719.bin \
  $(BUILD_DIR)/assets/script_0720.bin \
  $(BUILD_DIR)/assets/script_0721.bin \
  $(BUILD_DIR)/assets/script_0722.bin \
  $(BUILD_DIR)/assets/script_0723.bin \
  $(BUILD_DIR)/assets/script_0724.bin \
  $(BUILD_DIR)/assets/script_0725.bin \
  $(BUILD_DIR)/assets/script_0726.bin \
  $(BUILD_DIR)/assets/script_0727.bin \
  $(BUILD_DIR)/assets/script_0728.bin \
  $(BUILD_DIR)/assets/script_0729.bin \
  $(BUILD_DIR)/assets/script_0730.bin \
  $(BUILD_DIR)/assets/script_0731.bin \
  $(BUILD_DIR)/assets/script_0732.bin \
  $(BUILD_DIR)/assets/script_0733.bin \
  $(BUILD_DIR)/assets/script_0734.bin \
  $(BUILD_DIR)/assets/script_0735.bin \
  $(BUILD_DIR)/assets/script_0736.bin \
  $(BUILD_DIR)/assets/script_0737.bin \
  $(BUILD_DIR)/assets/script_0738.bin \
  $(BUILD_DIR)/assets/script_0739.bin \
  $(BUILD_DIR)/assets/script_0740.bin \
  $(BUILD_DIR)/assets/script_0741.bin \
  $(BUILD_DIR)/assets/script_0742.bin \
  $(BUILD_DIR)/assets/script_0743.bin \
  $(BUILD_DIR)/assets/script_0744.bin \
  $(BUILD_DIR)/assets/script_0745.bin \
  $(BUILD_DIR)/assets/script_0746.bin \
  $(BUILD_DIR)/assets/script_0747.bin \
  $(BUILD_DIR)/assets/script_0748.bin \
  $(BUILD_DIR)/assets/script_0749.bin \
  $(BUILD_DIR)/assets/script_0750.bin \
  $(BUILD_DIR)/assets/script_0751.bin \
  $(BUILD_DIR)/assets/script_0752.bin \
  $(BUILD_DIR)/assets/script_0753.bin \
  $(BUILD_DIR)/assets/script_0754.bin \
  $(BUILD_DIR)/assets/script_0755.bin \
  $(BUILD_DIR)/assets/script_0756.bin \
  $(BUILD_DIR)/assets/script_0757.bin \
  $(BUILD_DIR)/assets/script_0758.bin \
  $(BUILD_DIR)/assets/script_0759.bin \
  $(BUILD_DIR)/assets/script_0760.bin \
  $(BUILD_DIR)/assets/script_0761.bin \
  $(BUILD_DIR)/assets/script_0762.bin \
  $(BUILD_DIR)/assets/script_0763.bin \
  $(BUILD_DIR)/assets/script_0764.bin \
  $(BUILD_DIR)/assets/script_0765.bin \
  $(BUILD_DIR)/assets/script_0766.bin \
  $(BUILD_DIR)/assets/script_0767.bin \
  $(BUILD_DIR)/assets/script_0768.bin \
  $(BUILD_DIR)/assets/script_0769.bin \
  $(BUILD_DIR)/assets/script_0770.bin \
  $(BUILD_DIR)/assets/script_0771.bin \
  $(BUILD_DIR)/assets/script_0772.bin \
  $(BUILD_DIR)/assets/script_0773.bin \
  $(BUILD_DIR)/assets/script_0774.bin \
  $(BUILD_DIR)/assets/script_0775.bin \
  $(BUILD_DIR)/assets/script_0776.bin \
  $(BUILD_DIR)/assets/script_0777.bin \
  $(BUILD_DIR)/assets/script_0778.bin \
  $(BUILD_DIR)/assets/script_0779.bin \
  $(BUILD_DIR)/assets/script_0780.bin \
  $(BUILD_DIR)/assets/script_0781.bin \
  $(BUILD_DIR)/assets/script_0782.bin \
  $(BUILD_DIR)/assets/script_0783.bin \
  $(BUILD_DIR)/assets/script_0784.bin \
  $(BUILD_DIR)/assets/script_0785.bin \
  $(BUILD_DIR)/assets/script_0786.bin \
  $(BUILD_DIR)/assets/script_0787.bin \
  $(BUILD_DIR)/assets/script_0788.bin \
  $(BUILD_DIR)/assets/script_0789.bin \
  $(BUILD_DIR)/assets/script_0790.bin \
  $(BUILD_DIR)/assets/script_0791.bin \
  $(BUILD_DIR)/assets/script_0792.bin \
  $(BUILD_DIR)/assets/script_0793.bin \
  $(BUILD_DIR)/assets/script_0794.bin \
  $(BUILD_DIR)/assets/script_0795.bin \
  $(BUILD_DIR)/assets/script_0796.bin \
  $(BUILD_DIR)/assets/script_0797.bin \
  $(BUILD_DIR)/assets/script_0798.bin \
  $(BUILD_DIR)/assets/script_0799.bin \
  $(BUILD_DIR)/assets/script_0800.bin \
  $(BUILD_DIR)/assets/script_0801.bin \
  $(BUILD_DIR)/assets/script_0802.bin \
  $(BUILD_DIR)/assets/script_0803.bin \
  $(BUILD_DIR)/assets/script_0804.bin \
  $(BUILD_DIR)/assets/script_0805.bin \
  $(BUILD_DIR)/assets/script_0806.bin \
  $(BUILD_DIR)/assets/script_0807.bin \
  $(BUILD_DIR)/assets/script_0808.bin \
  $(BUILD_DIR)/assets/script_0809.bin \
  $(BUILD_DIR)/assets/script_0810.bin \
  $(BUILD_DIR)/assets/script_0811.bin \
  $(BUILD_DIR)/assets/script_0812.bin \
  $(BUILD_DIR)/assets/script_0813.bin \
  $(BUILD_DIR)/assets/script_0814.bin \
  $(BUILD_DIR)/assets/script_0815.bin \
  $(BUILD_DIR)/assets/script_0816.bin \
  $(BUILD_DIR)/assets/script_0817.bin \
  $(BUILD_DIR)/assets/script_0818.bin \
  $(BUILD_DIR)/assets/script_0819.bin \
  $(BUILD_DIR)/assets/script_0820.bin \
  $(BUILD_DIR)/assets/script_0821.bin \
  $(BUILD_DIR)/assets/script_0822.bin \
  $(BUILD_DIR)/assets/script_0823.bin \
  $(BUILD_DIR)/assets/script_0824.bin \
  $(BUILD_DIR)/assets/script_0825.bin \
  $(BUILD_DIR)/assets/script_0826.bin \
  $(BUILD_DIR)/assets/script_0827.bin \
  $(BUILD_DIR)/assets/script_0828.bin \
  $(BUILD_DIR)/assets/script_0829.bin \
  $(BUILD_DIR)/assets/script_0830.bin \
  $(BUILD_DIR)/assets/script_0831.bin \
  $(BUILD_DIR)/assets/script_0832.bin \
  $(BUILD_DIR)/assets/script_0833.bin \
  $(BUILD_DIR)/assets/script_0834.bin \
  $(BUILD_DIR)/assets/script_0835.bin \
  $(BUILD_DIR)/assets/script_0836.bin \
  $(BUILD_DIR)/assets/script_0837.bin \
  $(BUILD_DIR)/assets/script_0838.bin \
  $(BUILD_DIR)/assets/script_0839.bin \
  $(BUILD_DIR)/assets/script_0840.bin \
  $(BUILD_DIR)/assets/script_0841.bin \
  $(BUILD_DIR)/assets/script_0842.bin \
  $(BUILD_DIR)/assets/script_0843.bin \
  $(BUILD_DIR)/assets/script_0844.bin \
  $(BUILD_DIR)/assets/script_0845.bin \
  $(BUILD_DIR)/assets/script_0846.bin \
  $(BUILD_DIR)/assets/script_0847.bin \
  $(BUILD_DIR)/assets/script_0848.bin \
  $(BUILD_DIR)/assets/script_0849.bin \
  $(BUILD_DIR)/assets/script_0850.bin \
  $(BUILD_DIR)/assets/script_0851.bin \
  $(BUILD_DIR)/assets/script_0852.bin \
  $(BUILD_DIR)/assets/script_0853.bin \
  $(BUILD_DIR)/assets/script_0854.bin \
  $(BUILD_DIR)/assets/script_0855.bin \
  $(BUILD_DIR)/assets/script_0856.bin \
  $(BUILD_DIR)/assets/script_0857.bin \
  $(BUILD_DIR)/assets/script_0858.bin \
  $(BUILD_DIR)/assets/script_0859.bin \
  $(BUILD_DIR)/assets/script_0860.bin \
  $(BUILD_DIR)/assets/script_0861.bin \
  $(BUILD_DIR)/assets/script_0862.bin \
  $(BUILD_DIR)/assets/script_0863.bin \
  $(BUILD_DIR)/assets/script_0864.bin \
  $(BUILD_DIR)/assets/script_0865.bin \
  $(BUILD_DIR)/assets/script_0866.bin \
  $(BUILD_DIR)/assets/script_0867.bin \
  $(BUILD_DIR)/assets/script_0868.bin \
  $(BUILD_DIR)/assets/script_0869.bin \
  $(BUILD_DIR)/assets/script_0870.bin \
  $(BUILD_DIR)/assets/script_0871.bin \
  $(BUILD_DIR)/assets/script_0872.bin \
  $(BUILD_DIR)/assets/script_0873.bin \
  $(BUILD_DIR)/assets/script_0874.bin \
  $(BUILD_DIR)/assets/script_0875.bin \
  $(BUILD_DIR)/assets/script_0876.bin \
  $(BUILD_DIR)/assets/script_0877.bin \
  $(BUILD_DIR)/assets/script_0878.bin \
  $(BUILD_DIR)/assets/script_0879.bin \
  $(BUILD_DIR)/assets/script_0880.bin \
  $(BUILD_DIR)/assets/script_0881.bin \
  $(BUILD_DIR)/assets/script_0882.bin \
  $(BUILD_DIR)/assets/script_0883.bin \
  $(BUILD_DIR)/assets/script_0884.bin \
  $(BUILD_DIR)/assets/script_0885.bin \
  $(BUILD_DIR)/assets/script_0886.bin \
  $(BUILD_DIR)/assets/script_0887.bin \
  $(BUILD_DIR)/assets/script_0888.bin \
  $(BUILD_DIR)/assets/script_0889.bin \
  $(BUILD_DIR)/assets/script_0890.bin \
  $(BUILD_DIR)/assets/script_0891.bin \
  $(BUILD_DIR)/assets/script_0892.bin \
  $(BUILD_DIR)/assets/script_0893.bin \
  $(BUILD_DIR)/assets/script_0894.bin \
  $(BUILD_DIR)/assets/script_0895.bin \
  $(BUILD_DIR)/assets/script_0896.bin \
  $(BUILD_DIR)/assets/script_0897.bin \
  $(BUILD_DIR)/assets/script_0898.bin \
  $(BUILD_DIR)/assets/script_0899.bin \
  $(BUILD_DIR)/assets/script_0900.bin \
  $(BUILD_DIR)/assets/script_0901.bin \
  $(BUILD_DIR)/assets/script_0902.bin \
  $(BUILD_DIR)/assets/script_0903.bin \
  $(BUILD_DIR)/assets/script_0904.bin \
  $(BUILD_DIR)/assets/script_0905.bin \
  $(BUILD_DIR)/assets/script_0906.bin \
  $(BUILD_DIR)/assets/script_0907.bin \
  $(BUILD_DIR)/assets/script_0908.bin \
  $(BUILD_DIR)/assets/script_0909.bin \
  $(BUILD_DIR)/assets/script_0910.bin \
  $(BUILD_DIR)/assets/script_0911.bin \
  $(BUILD_DIR)/assets/script_0912.bin \
  $(BUILD_DIR)/assets/script_0913.bin \
  $(BUILD_DIR)/assets/script_0914.bin \
  $(BUILD_DIR)/assets/script_0915.bin \
  $(BUILD_DIR)/assets/script_0916.bin \
  $(BUILD_DIR)/assets/script_0917.bin \
  $(BUILD_DIR)/assets/script_0918.bin \
  $(BUILD_DIR)/assets/script_0919.bin \
  $(BUILD_DIR)/assets/script_0920.bin \
  $(BUILD_DIR)/assets/script_0921.bin \
  $(BUILD_DIR)/assets/script_0922.bin \
  $(BUILD_DIR)/assets/script_0923.bin \
  $(BUILD_DIR)/assets/script_0924.bin \
  $(BUILD_DIR)/assets/script_0925.bin \
  $(BUILD_DIR)/assets/script_0926.bin \
  $(BUILD_DIR)/assets/script_0927.bin \
  $(BUILD_DIR)/assets/script_0928.bin \
  $(BUILD_DIR)/assets/script_0929.bin \
  $(BUILD_DIR)/assets/script_0930.bin \
  $(BUILD_DIR)/assets/script_0931.bin \
  $(BUILD_DIR)/assets/script_0932.bin \
  $(BUILD_DIR)/assets/script_0933.bin \
  $(BUILD_DIR)/assets/script_0934.bin \
  $(BUILD_DIR)/assets/script_0935.bin \
  $(BUILD_DIR)/assets/script_0936.bin \
  $(BUILD_DIR)/assets/script_0937.bin \
  $(BUILD_DIR)/assets/script_0938.bin \
  $(BUILD_DIR)/assets/script_0939.bin \
  $(BUILD_DIR)/assets/script_0940.bin \
  $(BUILD_DIR)/assets/script_0941.bin \
  $(BUILD_DIR)/assets/script_0942.bin \
  $(BUILD_DIR)/assets/script_0943.bin \
  $(BUILD_DIR)/assets/script_0944.bin \
  $(BUILD_DIR)/assets/script_0945.bin \
  $(BUILD_DIR)/assets/script_0946.bin \
  $(BUILD_DIR)/assets/script_0947.bin \
  $(BUILD_DIR)/assets/script_0948.bin \
  $(BUILD_DIR)/assets/script_0949.bin \
  $(BUILD_DIR)/assets/script_0950.bin \
  $(BUILD_DIR)/assets/script_0951.bin \
  $(BUILD_DIR)/assets/script_0952.bin \
  $(BUILD_DIR)/assets/script_0953.bin \
  $(BUILD_DIR)/assets/script_0954.bin \
  $(BUILD_DIR)/assets/script_0955.bin \
  $(BUILD_DIR)/assets/script_0956.bin \
  $(BUILD_DIR)/assets/script_0957.bin \
  $(BUILD_DIR)/assets/script_0958.bin \
  $(BUILD_DIR)/assets/script_0959.bin \
  $(BUILD_DIR)/assets/script_0960.bin \
  $(BUILD_DIR)/assets/script_0961.bin \
  $(BUILD_DIR)/assets/script_0962.bin \
  $(BUILD_DIR)/assets/script_0963.bin \
  $(BUILD_DIR)/assets/script_0964.bin \
  $(BUILD_DIR)/assets/script_0965.bin \
  $(BUILD_DIR)/assets/script_0966.bin \
  $(BUILD_DIR)/assets/script_0967.bin \
  $(BUILD_DIR)/assets/script_0968.bin \
  $(BUILD_DIR)/assets/script_0969.bin \
  $(BUILD_DIR)/assets/script_0970.bin \
  $(BUILD_DIR)/assets/script_0971.bin \
  $(BUILD_DIR)/assets/script_0972.bin \
  $(BUILD_DIR)/assets/script_0973.bin \
  $(BUILD_DIR)/assets/script_0974.bin \
  $(BUILD_DIR)/assets/script_0975.bin \
  $(BUILD_DIR)/assets/script_0976.bin \
  $(BUILD_DIR)/assets/script_0977.bin \
  $(BUILD_DIR)/assets/script_0978.bin \
  $(BUILD_DIR)/assets/script_0979.bin \
  $(BUILD_DIR)/assets/script_0980.bin \
  $(BUILD_DIR)/assets/script_0981.bin \
  $(BUILD_DIR)/assets/script_0982.bin \
  $(BUILD_DIR)/assets/script_0983.bin \
  $(BUILD_DIR)/assets/script_0984.bin \
  $(BUILD_DIR)/assets/script_0985.bin \
  $(BUILD_DIR)/assets/script_0986.bin \
  $(BUILD_DIR)/assets/script_0987.bin \
  $(BUILD_DIR)/assets/script_0988.bin \
  $(BUILD_DIR)/assets/script_0989.bin \
  $(BUILD_DIR)/assets/script_0990.bin \
  $(BUILD_DIR)/assets/script_0991.bin \
  $(BUILD_DIR)/assets/script_0992.bin \
  $(BUILD_DIR)/assets/script_0993.bin \
  $(BUILD_DIR)/assets/script_0994.bin \
  $(BUILD_DIR)/assets/script_0995.bin \
  $(BUILD_DIR)/assets/script_0996.bin \
  $(BUILD_DIR)/assets/script_0997.bin \
  $(BUILD_DIR)/assets/script_0998.bin \
  $(BUILD_DIR)/assets/script_0999.bin \
  $(BUILD_DIR)/assets/script_1000.bin \
  $(BUILD_DIR)/assets/script_1001.bin \
  $(BUILD_DIR)/assets/script_1002.bin \
  $(BUILD_DIR)/assets/script_1003.bin \
  $(BUILD_DIR)/assets/script_1004.bin \
  $(BUILD_DIR)/assets/script_1005.bin \
  $(BUILD_DIR)/assets/script_1006.bin \
  $(BUILD_DIR)/assets/script_1007.bin \
  $(BUILD_DIR)/assets/script_1008.bin \
  $(BUILD_DIR)/assets/script_1009.bin \
  $(BUILD_DIR)/assets/script_1010.bin \
  $(BUILD_DIR)/assets/script_1011.bin \
  $(BUILD_DIR)/assets/script_1012.bin \
  $(BUILD_DIR)/assets/script_1013.bin \
  $(BUILD_DIR)/assets/script_1014.bin \
  $(BUILD_DIR)/assets/script_1015.bin \
  $(BUILD_DIR)/assets/script_1016.bin \
  $(BUILD_DIR)/assets/script_1017.bin \
  $(BUILD_DIR)/assets/script_1018.bin \
  $(BUILD_DIR)/assets/script_1019.bin \
  $(BUILD_DIR)/assets/script_1020.bin \
  $(BUILD_DIR)/assets/script_1021.bin \
  $(BUILD_DIR)/assets/script_1022.bin \
  $(BUILD_DIR)/assets/script_1023.bin \
  $(BUILD_DIR)/assets/script_1024.bin \
  $(BUILD_DIR)/assets/script_1025.bin \
  $(BUILD_DIR)/assets/script_1026.bin \
  $(BUILD_DIR)/assets/script_1027.bin \
  $(BUILD_DIR)/assets/script_1028.bin \
  $(BUILD_DIR)/assets/script_1029.bin \
  $(BUILD_DIR)/assets/script_1030.bin \
  $(BUILD_DIR)/assets/script_1031.bin \
  $(BUILD_DIR)/assets/script_1032.bin \
  $(BUILD_DIR)/assets/script_1033.bin \
  $(BUILD_DIR)/assets/script_1034.bin \
  $(BUILD_DIR)/assets/script_1035.bin \
  $(BUILD_DIR)/assets/script_1036.bin \
  $(BUILD_DIR)/assets/script_1037.bin \
  $(BUILD_DIR)/assets/script_1038.bin \
  $(BUILD_DIR)/assets/script_1039.bin \
  $(BUILD_DIR)/assets/script_1040.bin \
  $(BUILD_DIR)/assets/script_1041.bin \
  $(BUILD_DIR)/assets/script_1042.bin \
  $(BUILD_DIR)/assets/script_1043.bin \
  $(BUILD_DIR)/assets/script_1044.bin \
  $(BUILD_DIR)/assets/script_1045.bin \
  $(BUILD_DIR)/assets/script_1046.bin \
  $(BUILD_DIR)/assets/script_1047.bin \
  $(BUILD_DIR)/assets/script_1048.bin \
  $(BUILD_DIR)/assets/script_1049.bin \
  $(BUILD_DIR)/assets/script_1050.bin \
  $(BUILD_DIR)/assets/script_1051.bin \
  $(BUILD_DIR)/assets/script_1052.bin \
  $(BUILD_DIR)/assets/script_1053.bin \
  $(BUILD_DIR)/assets/script_1054.bin \
  $(BUILD_DIR)/assets/script_1055.bin \
  $(BUILD_DIR)/assets/script_1056.bin \
  $(BUILD_DIR)/assets/script_1057.bin \
  $(BUILD_DIR)/assets/script_1058.bin \
  $(BUILD_DIR)/assets/script_1059.bin \
  $(BUILD_DIR)/assets/script_1060.bin \
  $(BUILD_DIR)/assets/script_1061.bin \
  $(BUILD_DIR)/assets/script_1062.bin \
  $(BUILD_DIR)/assets/script_1063.bin \
  $(BUILD_DIR)/assets/script_1064.bin \
  $(BUILD_DIR)/assets/script_1065.bin \
  $(BUILD_DIR)/assets/script_1066.bin \
  $(BUILD_DIR)/assets/script_1067.bin \
  $(BUILD_DIR)/assets/script_1068.bin \
  $(BUILD_DIR)/assets/script_1069.bin \
  $(BUILD_DIR)/assets/script_1070.bin \
  $(BUILD_DIR)/assets/script_1071.bin \
  $(BUILD_DIR)/assets/script_1072.bin \
  $(BUILD_DIR)/assets/script_1073.bin \
  $(BUILD_DIR)/assets/script_1074.bin \
  $(BUILD_DIR)/assets/script_1075.bin \
  $(BUILD_DIR)/assets/script_1076.bin \
  $(BUILD_DIR)/assets/script_1077.bin \
  $(BUILD_DIR)/assets/script_1078.bin \
  $(BUILD_DIR)/assets/script_1079.bin \
  $(BUILD_DIR)/assets/script_1080.bin \
  $(BUILD_DIR)/assets/script_1081.bin \
  $(BUILD_DIR)/assets/script_1082.bin \
  $(BUILD_DIR)/assets/script_1083.bin \
  $(BUILD_DIR)/assets/script_1084.bin \
  $(BUILD_DIR)/assets/script_1085.bin \
  $(BUILD_DIR)/assets/script_1086.bin \
  $(BUILD_DIR)/assets/script_1087.bin \
  $(BUILD_DIR)/assets/script_1088.bin \
  $(BUILD_DIR)/assets/script_1089.bin \
  $(BUILD_DIR)/assets/script_1090.bin \
  $(BUILD_DIR)/assets/script_1091.bin \
  $(BUILD_DIR)/assets/script_1092.bin \
  $(BUILD_DIR)/assets/script_1093.bin \
  $(BUILD_DIR)/assets/script_1094.bin \
  $(BUILD_DIR)/assets/script_1095.bin \
  $(BUILD_DIR)/assets/script_1096.bin \
  $(BUILD_DIR)/assets/script_1097.bin \
  $(BUILD_DIR)/assets/script_1098.bin \
  $(BUILD_DIR)/assets/script_1099.bin \
  $(BUILD_DIR)/assets/script_1100.bin \
  $(BUILD_DIR)/assets/script_1101.bin \
  $(BUILD_DIR)/assets/script_1102.bin \
  $(BUILD_DIR)/assets/script_1103.bin \
  $(BUILD_DIR)/assets/script_1104.bin \
  $(BUILD_DIR)/assets/script_1105.bin \
  $(BUILD_DIR)/assets/script_1106.bin \
  $(BUILD_DIR)/assets/script_1107.bin \
  $(BUILD_DIR)/assets/script_1108.bin \
  $(BUILD_DIR)/assets/script_1109.bin \
  $(BUILD_DIR)/assets/script_1110.bin \
  $(BUILD_DIR)/assets/script_1111.bin \
  $(BUILD_DIR)/assets/script_1112.bin \
  $(BUILD_DIR)/assets/script_1113.bin \
  $(BUILD_DIR)/assets/script_1114.bin \
  $(BUILD_DIR)/assets/script_1115.bin \
  $(BUILD_DIR)/assets/script_1116.bin \
  $(BUILD_DIR)/assets/script_1117.bin \
  $(BUILD_DIR)/assets/script_1118.bin \
  $(BUILD_DIR)/assets/script_1119.bin \
  $(BUILD_DIR)/assets/script_1120.bin \
  $(BUILD_DIR)/assets/script_1121.bin \
  $(BUILD_DIR)/assets/script_1122.bin \
  $(BUILD_DIR)/assets/script_1123.bin \
  $(BUILD_DIR)/assets/script_1124.bin \
  $(BUILD_DIR)/assets/script_1125.bin \
  $(BUILD_DIR)/assets/script_1126.bin \
  $(BUILD_DIR)/assets/script_1127.bin \
  $(BUILD_DIR)/assets/script_1128.bin \
  $(BUILD_DIR)/assets/script_1129.bin \
  $(BUILD_DIR)/assets/script_1130.bin \
  $(BUILD_DIR)/assets/script_1131.bin \
  $(BUILD_DIR)/assets/script_1132.bin \
  $(BUILD_DIR)/assets/script_1133.bin \
  $(BUILD_DIR)/assets/script_1134.bin \
  $(BUILD_DIR)/assets/script_1135.bin \
  $(BUILD_DIR)/assets/script_1136.bin \
  $(BUILD_DIR)/assets/script_1137.bin \
  $(BUILD_DIR)/assets/script_1138.bin \
  $(BUILD_DIR)/assets/script_1139.bin \
  $(BUILD_DIR)/assets/script_1140.bin \
  $(BUILD_DIR)/assets/script_1141.bin \
  $(BUILD_DIR)/assets/script_1142.bin \
  $(BUILD_DIR)/assets/script_1143.bin \
  $(BUILD_DIR)/assets/script_1144.bin \
  $(BUILD_DIR)/assets/script_1145.bin \
  $(BUILD_DIR)/assets/script_1146.bin \
  $(BUILD_DIR)/assets/script_1147.bin \
  $(BUILD_DIR)/assets/script_1148.bin \
  $(BUILD_DIR)/assets/script_1149.bin \
  $(BUILD_DIR)/assets/script_1150.bin \
  $(BUILD_DIR)/assets/script_1151.bin \
  $(BUILD_DIR)/assets/script_1152.bin \
  $(BUILD_DIR)/assets/script_1153.bin \
  $(BUILD_DIR)/assets/script_1154.bin \
  $(BUILD_DIR)/assets/script_1155.bin \
  $(BUILD_DIR)/assets/script_1156.bin \
  $(BUILD_DIR)/assets/script_1157.bin \
  $(BUILD_DIR)/assets/script_1158.bin \
  $(BUILD_DIR)/assets/script_1159.bin \
  $(BUILD_DIR)/assets/script_1160.bin \
  $(BUILD_DIR)/assets/script_1161.bin \
  $(BUILD_DIR)/assets/script_1162.bin \
  $(BUILD_DIR)/assets/script_1163.bin \
  $(BUILD_DIR)/assets/script_1164.bin \
  $(BUILD_DIR)/assets/script_1165.bin \
  $(BUILD_DIR)/assets/script_1166.bin \
  $(BUILD_DIR)/assets/script_1167.bin \
  $(BUILD_DIR)/assets/script_1168.bin \
  $(BUILD_DIR)/assets/script_1169.bin \
  $(BUILD_DIR)/assets/script_1170.bin \
  $(BUILD_DIR)/assets/script_1171.bin \
  $(BUILD_DIR)/assets/script_1172.bin \
  $(BUILD_DIR)/assets/script_1173.bin \
  $(BUILD_DIR)/assets/script_1174.bin \
  $(BUILD_DIR)/assets/script_1175.bin \
  $(BUILD_DIR)/assets/script_1176.bin \
  $(BUILD_DIR)/assets/script_1177.bin \
  $(BUILD_DIR)/assets/script_1178.bin \
  $(BUILD_DIR)/assets/script_1179.bin \
  $(BUILD_DIR)/assets/script_1180.bin \
  $(BUILD_DIR)/assets/script_1181.bin \
  $(BUILD_DIR)/assets/script_1182.bin \
  $(BUILD_DIR)/assets/script_1183.bin \
  $(BUILD_DIR)/assets/script_1184.bin \
  $(BUILD_DIR)/assets/script_1185.bin \
  $(BUILD_DIR)/assets/script_1186.bin \
  $(BUILD_DIR)/assets/script_1187.bin \
  $(BUILD_DIR)/assets/script_1188.bin \
  $(BUILD_DIR)/assets/script_1189.bin \
  $(BUILD_DIR)/assets/script_1190.bin \
  $(BUILD_DIR)/assets/script_1191.bin \
  $(BUILD_DIR)/assets/script_1192.bin \
  $(BUILD_DIR)/assets/script_1193.bin \
  $(BUILD_DIR)/assets/script_1194.bin \
  $(BUILD_DIR)/assets/script_1195.bin \
  $(BUILD_DIR)/assets/script_1196.bin \
  $(BUILD_DIR)/assets/script_1197.bin \
  $(BUILD_DIR)/assets/script_1198.bin \
  $(BUILD_DIR)/assets/script_1199.bin \
  $(BUILD_DIR)/assets/script_1200.bin \
  $(BUILD_DIR)/assets/script_1201.bin \
  $(BUILD_DIR)/assets/script_1202.bin \
  $(BUILD_DIR)/assets/script_1203.bin \
  $(BUILD_DIR)/assets/script_1204.bin \
  $(BUILD_DIR)/assets/script_1205.bin \
  $(BUILD_DIR)/assets/script_1206.bin \
  $(BUILD_DIR)/assets/script_1207.bin \
  $(BUILD_DIR)/assets/script_1208.bin \
  $(BUILD_DIR)/assets/script_1209.bin \
  $(BUILD_DIR)/assets/script_1210.bin \
  $(BUILD_DIR)/assets/script_1211.bin \
  $(BUILD_DIR)/assets/script_1212.bin \
  $(BUILD_DIR)/assets/script_1213.bin \
  $(BUILD_DIR)/assets/script_1214.bin \
  $(BUILD_DIR)/assets/script_1215.bin \
  $(BUILD_DIR)/assets/script_1216.bin \
  $(BUILD_DIR)/assets/script_1217.bin \
  $(BUILD_DIR)/assets/script_1218.bin \
  $(BUILD_DIR)/assets/script_1219.bin \
  $(BUILD_DIR)/assets/script_1220.bin \
  $(BUILD_DIR)/assets/script_1221.bin \
  $(BUILD_DIR)/assets/script_1222.bin \
  $(BUILD_DIR)/assets/script_1223.bin \
  $(BUILD_DIR)/assets/script_1224.bin \
  $(BUILD_DIR)/assets/script_1225.bin \
  $(BUILD_DIR)/assets/script_1226.bin \
  $(BUILD_DIR)/assets/script_1227.bin \
  $(BUILD_DIR)/assets/script_1228.bin \
  $(BUILD_DIR)/assets/script_1229.bin \
  $(BUILD_DIR)/assets/script_1230.bin \
  $(BUILD_DIR)/assets/script_1231.bin \
  $(BUILD_DIR)/assets/script_1232.bin \
  $(BUILD_DIR)/assets/script_1233.bin \
  $(BUILD_DIR)/assets/script_1234.bin \
  $(BUILD_DIR)/assets/script_1235.bin \
  $(BUILD_DIR)/assets/script_1236.bin \
  $(BUILD_DIR)/assets/script_1237.bin \
  $(BUILD_DIR)/assets/script_1238.bin \
  $(BUILD_DIR)/assets/script_1239.bin \
  $(BUILD_DIR)/assets/script_1240.bin \
  $(BUILD_DIR)/assets/script_1241.bin \
  $(BUILD_DIR)/assets/script_1242.bin \
  $(BUILD_DIR)/assets/script_1243.bin \
  $(BUILD_DIR)/assets/script_1244.bin \
  $(BUILD_DIR)/assets/script_1245.bin \
  $(BUILD_DIR)/assets/script_1246.bin \
  $(BUILD_DIR)/assets/script_1247.bin \
  $(BUILD_DIR)/assets/script_1248.bin \
  $(BUILD_DIR)/assets/script_1249.bin \
  $(BUILD_DIR)/assets/script_1250.bin \
  $(BUILD_DIR)/assets/script_1251.bin \
  $(BUILD_DIR)/assets/script_1252.bin \
  $(BUILD_DIR)/assets/script_1253.bin \
  $(BUILD_DIR)/assets/script_1254.bin \
  $(BUILD_DIR)/assets/script_1255.bin \
  $(BUILD_DIR)/assets/script_1256.bin \
  $(BUILD_DIR)/assets/script_1257.bin \
  $(BUILD_DIR)/assets/script_1258.bin \
  $(BUILD_DIR)/assets/script_1259.bin \
  $(BUILD_DIR)/assets/script_1260.bin \
  $(BUILD_DIR)/assets/script_1261.bin \
  $(BUILD_DIR)/assets/script_1262.bin \
  $(BUILD_DIR)/assets/script_1263.bin \
  $(BUILD_DIR)/assets/script_1264.bin \
  $(BUILD_DIR)/assets/script_1265.bin \
  $(BUILD_DIR)/assets/script_1266.bin \
  $(BUILD_DIR)/assets/script_1267.bin \
  $(BUILD_DIR)/assets/script_1268.bin \
  $(BUILD_DIR)/assets/script_1269.bin \
  $(BUILD_DIR)/assets/script_1270.bin \
  $(BUILD_DIR)/assets/script_1271.bin \
  $(BUILD_DIR)/assets/script_1272.bin \
  $(BUILD_DIR)/assets/script_1273.bin \
  $(BUILD_DIR)/assets/script_1274.bin \
  $(BUILD_DIR)/assets/script_1275.bin \
  $(BUILD_DIR)/assets/script_1276.bin \
  $(BUILD_DIR)/assets/script_1277.bin \
  $(BUILD_DIR)/assets/script_1278.bin \
  $(BUILD_DIR)/assets/script_1279.bin \
  $(BUILD_DIR)/assets/script_1280.bin \
  $(BUILD_DIR)/assets/script_1281.bin \
  $(BUILD_DIR)/assets/script_1282.bin \
  $(BUILD_DIR)/assets/script_1283.bin \
  $(BUILD_DIR)/assets/script_1284.bin \
  $(BUILD_DIR)/assets/script_1285.bin \
  $(BUILD_DIR)/assets/script_1286.bin \
  $(BUILD_DIR)/assets/script_1287.bin \
  $(BUILD_DIR)/assets/script_1288.bin \
  $(BUILD_DIR)/assets/script_1289.bin \
  $(BUILD_DIR)/assets/script_1290.bin \
  $(BUILD_DIR)/assets/script_1291.bin \
  $(BUILD_DIR)/assets/script_1292.bin \
  $(BUILD_DIR)/assets/script_1293.bin \
  $(BUILD_DIR)/assets/script_1294.bin \
  $(BUILD_DIR)/assets/script_1295.bin \
  $(BUILD_DIR)/assets/script_1296.bin \
  $(BUILD_DIR)/assets/script_1297.bin \
  $(BUILD_DIR)/assets/script_1298.bin \
  $(BUILD_DIR)/assets/script_1299.bin \
  $(BUILD_DIR)/assets/script_1300.bin \
  $(BUILD_DIR)/assets/script_1301.bin \
  $(BUILD_DIR)/assets/script_1302.bin \
  $(BUILD_DIR)/assets/script_1303.bin \
  $(BUILD_DIR)/assets/script_1304.bin \
  $(BUILD_DIR)/assets/script_1305.bin \
  $(BUILD_DIR)/assets/script_1306.bin \
  $(BUILD_DIR)/assets/script_1307.bin \
  $(BUILD_DIR)/assets/script_1308.bin \
  $(BUILD_DIR)/assets/script_1309.bin \
  $(BUILD_DIR)/assets/script_1310.bin \
  $(BUILD_DIR)/assets/script_1311.bin \
  $(BUILD_DIR)/assets/script_1312.bin \
  $(BUILD_DIR)/assets/script_1313.bin \
  $(BUILD_DIR)/assets/script_1314.bin \
  $(BUILD_DIR)/assets/script_1315.bin \
  $(BUILD_DIR)/assets/script_1316.bin \
  $(BUILD_DIR)/assets/script_1317.bin \
  $(BUILD_DIR)/assets/script_1318.bin \
  $(BUILD_DIR)/assets/script_1319.bin \
  $(BUILD_DIR)/assets/script_1320.bin \
  $(BUILD_DIR)/assets/script_1321.bin \
  $(BUILD_DIR)/assets/script_1322.bin \
  $(BUILD_DIR)/assets/script_1323.bin \
  $(BUILD_DIR)/assets/script_1324.bin \
  $(BUILD_DIR)/assets/script_1325.bin \
  $(BUILD_DIR)/assets/script_1326.bin \
  $(BUILD_DIR)/assets/script_1327.bin \
  $(BUILD_DIR)/assets/script_1328.bin

TEXT_POOL_BINS := \
  $(BUILD_DIR)/assets/gTextPool080F0348.bin \
  $(BUILD_DIR)/assets/gTextPool080F9EB8.bin \
  $(BUILD_DIR)/assets/gTextPool080E8610.bin

$(SHARED_ASSET_DIR)/assets/gUnk_0875A440.bin: \
    assets/gfx/fonts/clock.json \
    assets/gfx/fonts/clock.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/fonts/clock.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875B444.bin: \
    assets/gfx/fonts/gUnk_0875B444.json \
    assets/gfx/fonts/gUnk_0875B444.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/gUnk_0875B444.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_084F90CC.bin: \
    assets/gfx/fonts/glyph_084f90cc.json \
    assets/gfx/fonts/glyph_084f90cc.png \
    tools/assets/glyph_font.py
	@echo "ASSET $@"
	@python3 tools/assets/glyph_font.py encode --json assets/gfx/fonts/glyph_084f90cc.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_084FA9A0.bin: \
    assets/gfx/fonts/glyph_084fa9a0.json \
    assets/gfx/fonts/glyph_084fa9a0.png \
    tools/assets/glyph_font.py
	@echo "ASSET $@"
	@python3 tools/assets/glyph_font.py encode --json assets/gfx/fonts/glyph_084fa9a0.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_084FA7A0.bin: \
    assets/gfx/fonts/glyph_index_084fa7a0.json \
    tools/assets/glyph_index.py
	@echo "ASSET $@"
	@python3 tools/assets/glyph_index.py encode --json assets/gfx/fonts/glyph_index_084fa7a0.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08523290.bin: \
    assets/gfx/fonts/glyph_index_08523290.json \
    tools/assets/glyph_index.py
	@echo "ASSET $@"
	@python3 tools/assets/glyph_index.py encode --json assets/gfx/fonts/glyph_index_08523290.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08527094.bin: \
    assets/gfx/fonts/unk_08527094.json \
    assets/gfx/fonts/unk_08527094.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08527094.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0852D984.bin: \
    assets/gfx/fonts/unk_0852d984.json \
    assets/gfx/fonts/unk_0852d984.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0852d984.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0858BA28.bin: \
    assets/gfx/fonts/unk_0858ba28.json \
    assets/gfx/fonts/unk_0858ba28.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0858ba28.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086F2FAC.bin: \
    assets/gfx/fonts/unk_086f2fac.json \
    assets/gfx/fonts/unk_086f2fac.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_086f2fac.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086FAA80.bin: \
    assets/gfx/fonts/unk_086faa80.json \
    assets/gfx/fonts/unk_086faa80.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_086faa80.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0871D51C.bin: \
    assets/gfx/fonts/unk_0871d51c.json \
    assets/gfx/fonts/unk_0871d51c.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0871d51c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0871E7A8.bin: \
    assets/gfx/fonts/unk_0871e7a8.json \
    assets/gfx/fonts/unk_0871e7a8.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0871e7a8.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0871ECAC.bin: \
    assets/gfx/fonts/unk_0871ecac.json \
    assets/gfx/fonts/unk_0871ecac.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0871ecac.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0871EDD4.bin: \
    assets/gfx/fonts/unk_0871edd4.json \
    assets/gfx/fonts/unk_0871edd4.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0871edd4.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0871EF00.bin: \
    assets/gfx/fonts/unk_0871ef00.json \
    assets/gfx/fonts/unk_0871ef00.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0871ef00.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08725DA0.bin: \
    assets/gfx/fonts/unk_08725da0.json \
    assets/gfx/fonts/unk_08725da0.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08725da0.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08726CCC.bin: \
    assets/gfx/fonts/unk_08726ccc.json \
    assets/gfx/fonts/unk_08726ccc.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08726ccc.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08727368.bin: \
    assets/gfx/fonts/unk_08727368.json \
    assets/gfx/fonts/unk_08727368.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08727368.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08727A74.bin: \
    assets/gfx/fonts/unk_08727a74.json \
    assets/gfx/fonts/unk_08727a74.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08727a74.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08728208.bin: \
    assets/gfx/fonts/unk_08728208.json \
    assets/gfx/fonts/unk_08728208.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08728208.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08728320.bin: \
    assets/gfx/fonts/unk_08728320.json \
    assets/gfx/fonts/unk_08728320.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08728320.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872937C.bin: \
    assets/gfx/fonts/unk_0872937c.json \
    assets/gfx/fonts/unk_0872937c.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0872937c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08729460.bin: \
    assets/gfx/fonts/unk_08729460.json \
    assets/gfx/fonts/unk_08729460.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08729460.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872BE64.bin: \
    assets/gfx/fonts/unk_0872be64.json \
    assets/gfx/fonts/unk_0872be64.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0872be64.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872DE44.bin: \
    assets/gfx/fonts/unk_0872de44.json \
    assets/gfx/fonts/unk_0872de44.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0872de44.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872EE78.bin: \
    assets/gfx/fonts/unk_0872ee78.json \
    assets/gfx/fonts/unk_0872ee78.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0872ee78.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08731B40.bin: \
    assets/gfx/fonts/unk_08731b40.json \
    assets/gfx/fonts/unk_08731b40.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08731b40.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08738144.bin: \
    assets/gfx/fonts/unk_08738144.json \
    assets/gfx/fonts/unk_08738144.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08738144.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873A6E8.bin: \
    assets/gfx/fonts/unk_0873a6e8.json \
    assets/gfx/fonts/unk_0873a6e8.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873a6e8.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873AE54.bin: \
    assets/gfx/fonts/unk_0873ae54.json \
    assets/gfx/fonts/unk_0873ae54.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873ae54.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873AFC8.bin: \
    assets/gfx/fonts/unk_0873afc8.json \
    assets/gfx/fonts/unk_0873afc8.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873afc8.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873CCB4.bin: \
    assets/gfx/fonts/unk_0873ccb4.json \
    assets/gfx/fonts/unk_0873ccb4.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873ccb4.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873CEAC.bin: \
    assets/gfx/fonts/unk_0873ceac.json \
    assets/gfx/fonts/unk_0873ceac.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873ceac.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873CF90.bin: \
    assets/gfx/fonts/unk_0873cf90.json \
    assets/gfx/fonts/unk_0873cf90.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873cf90.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873D234.bin: \
    assets/gfx/fonts/unk_0873d234.json \
    assets/gfx/fonts/unk_0873d234.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873d234.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873D5FC.bin: \
    assets/gfx/fonts/unk_0873d5fc.json \
    assets/gfx/fonts/unk_0873d5fc.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873d5fc.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873D6D8.bin: \
    assets/gfx/fonts/unk_0873d6d8.json \
    assets/gfx/fonts/unk_0873d6d8.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873d6d8.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873DE44.bin: \
    assets/gfx/fonts/unk_0873de44.json \
    assets/gfx/fonts/unk_0873de44.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873de44.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873E5B0.bin: \
    assets/gfx/fonts/unk_0873e5b0.json \
    assets/gfx/fonts/unk_0873e5b0.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873e5b0.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873ED1C.bin: \
    assets/gfx/fonts/unk_0873ed1c.json \
    assets/gfx/fonts/unk_0873ed1c.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0873ed1c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087401A4.bin: \
    assets/gfx/fonts/unk_087401a4.json \
    assets/gfx/fonts/unk_087401a4.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_087401a4.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08740454.bin: \
    assets/gfx/fonts/unk_08740454.json \
    assets/gfx/fonts/unk_08740454.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08740454.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087405A0.bin: \
    assets/gfx/fonts/unk_087405a0.json \
    assets/gfx/fonts/unk_087405a0.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_087405a0.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08740908.bin: \
    assets/gfx/fonts/unk_08740908.json \
    assets/gfx/fonts/unk_08740908.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08740908.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087409E4.bin: \
    assets/gfx/fonts/unk_087409e4.json \
    assets/gfx/fonts/unk_087409e4.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_087409e4.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0874E530.bin: \
    assets/gfx/fonts/unk_0874e530.json \
    assets/gfx/fonts/unk_0874e530.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0874e530.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0874EE38.bin: \
    assets/gfx/fonts/unk_0874ee38.json \
    assets/gfx/fonts/unk_0874ee38.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0874ee38.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0874F34C.bin: \
    assets/gfx/fonts/unk_0874f34c.json \
    assets/gfx/fonts/unk_0874f34c.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0874f34c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087506E0.bin: \
    assets/gfx/fonts/unk_087506e0.json \
    assets/gfx/fonts/unk_087506e0.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_087506e0.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875352C.bin: \
    assets/gfx/fonts/unk_0875352c.json \
    assets/gfx/fonts/unk_0875352c.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_0875352c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08753608.bin: \
    assets/gfx/fonts/unk_08753608.json \
    assets/gfx/fonts/unk_08753608.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08753608.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087536E4.bin: \
    assets/gfx/fonts/unk_087536e4.json \
    assets/gfx/fonts/unk_087536e4.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_087536e4.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087537D0.bin: \
    assets/gfx/fonts/unk_087537d0.json \
    assets/gfx/fonts/unk_087537d0.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_087537d0.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08754674.bin: \
    assets/gfx/fonts/unk_08754674.json \
    assets/gfx/fonts/unk_08754674.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08754674.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08754C0C.bin: \
    assets/gfx/fonts/unk_08754c0c.json \
    assets/gfx/fonts/unk_08754c0c.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08754c0c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08755154.bin: \
    assets/gfx/fonts/unk_08755154.json \
    assets/gfx/fonts/unk_08755154.png \
    tools/assets/font_container.py
	@echo "ASSET $@"
	@python3 tools/assets/font_container.py encode --json assets/gfx/fonts/unk_08755154.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0869B284.bin: \
    assets/gfx/maps/gUnk_0869B284.json \
    tools/assets/compressed_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/compressed_bank.py encode --json assets/gfx/maps/gUnk_0869B284.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086D6368.bin: \
    assets/gfx/maps/gUnk_086D6368.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/maps/gUnk_086D6368.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086D6458.bin: \
    assets/gfx/maps/gUnk_086D6458.json \
    tools/assets/tilemap_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/tilemap_bank.py encode --json assets/gfx/maps/gUnk_086D6458.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086D6518.bin: \
    assets/gfx/maps/gUnk_086D6518.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086D6518.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086D6520.bin: \
    assets/gfx/maps/gUnk_086D6520.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086D6520.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086D6528.bin: \
    assets/gfx/maps/gUnk_086D6528.json \
    tools/assets/tilemap_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/tilemap_bank.py encode --json assets/gfx/maps/gUnk_086D6528.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086D6548.bin: \
    assets/gfx/maps/gUnk_086D6548.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/maps/gUnk_086D6548.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086D6608.bin: \
    assets/gfx/maps/gUnk_086D6608.json \
    tools/assets/tilemap_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/tilemap_bank.py encode --json assets/gfx/maps/gUnk_086D6608.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086D74F8.bin: \
    assets/gfx/maps/gUnk_086D74F8.json \
    tools/assets/compressed_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/compressed_bank.py encode --json assets/gfx/maps/gUnk_086D74F8.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086DC3C4.bin: \
    assets/gfx/maps/gUnk_086DC3C4.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086DC3C4.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086DC3D0.bin: \
    assets/gfx/maps/gUnk_086DC3D0.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086DC3D0.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086DC3DC.bin: \
    assets/gfx/maps/gUnk_086DC3DC.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086DC3DC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086DC3E8.bin: \
    assets/gfx/maps/gUnk_086DC3E8.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086DC3E8.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086DC3F4.bin: \
    assets/gfx/maps/gUnk_086DC3F4.json \
    tools/assets/compressed_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/compressed_bank.py encode --json assets/gfx/maps/gUnk_086DC3F4.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086DC54C.bin: \
    assets/gfx/maps/gUnk_086DC54C.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086DC54C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086DC57C.bin: \
    assets/gfx/maps/gUnk_086DC57C.json \
    tools/assets/tilemap_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/tilemap_bank.py encode --json assets/gfx/maps/gUnk_086DC57C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086DCC88.bin: \
    assets/gfx/maps/gUnk_086DCC88.json \
    tools/assets/tilemap_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/tilemap_bank.py encode --json assets/gfx/maps/gUnk_086DCC88.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086DD690.bin: \
    assets/gfx/maps/gUnk_086DD690.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086DD690.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086DD6B0.bin: \
    assets/gfx/maps/gUnk_086DD6B0.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086DD6B0.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086DD6E0.bin: \
    assets/gfx/maps/gUnk_086DD6E0.json \
    tools/assets/tilemap_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/tilemap_bank.py encode --json assets/gfx/maps/gUnk_086DD6E0.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086DDDEC.bin: \
    assets/gfx/maps/gUnk_086DDDEC.json \
    tools/assets/tilemap_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/tilemap_bank.py encode --json assets/gfx/maps/gUnk_086DDDEC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086DE7F4.bin: \
    assets/gfx/maps/gUnk_086DE7F4.json \
    tools/assets/tilemap_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/tilemap_bank.py encode --json assets/gfx/maps/gUnk_086DE7F4.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086EACDC.bin: \
    assets/gfx/maps/gUnk_086EACDC.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086EACDC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086EAD64.bin: \
    assets/gfx/maps/gUnk_086EAD64.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086EAD64.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086EAD84.bin: \
    assets/gfx/maps/gUnk_086EAD84.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_086EAD84.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086EAD8C.bin: \
    assets/gfx/maps/gUnk_086EAD8C.json \
    tools/assets/tilemap_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/tilemap_bank.py encode --json assets/gfx/maps/gUnk_086EAD8C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08755230.bin: \
    assets/gfx/maps/gUnk_08755230.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_08755230.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875553C.bin: \
    assets/gfx/maps/gUnk_0875553C.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_0875553C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08757BA0.bin: \
    assets/gfx/maps/gUnk_08757BA0.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_08757BA0.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08757BAC.bin: \
    assets/gfx/maps/gUnk_08757BAC.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_08757BAC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08757BCC.bin: \
    assets/gfx/maps/gUnk_08757BCC.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_08757BCC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08757BD8.bin: \
    assets/gfx/maps/gUnk_08757BD8.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_08757BD8.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08757BF8.bin: \
    assets/gfx/maps/gUnk_08757BF8.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_08757BF8.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08757C0C.bin: \
    assets/gfx/maps/gUnk_08757C0C.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_08757C0C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08757C14.bin: \
    assets/gfx/maps/gUnk_08757C14.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_08757C14.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08757F20.bin: \
    assets/gfx/maps/gUnk_08757F20.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_08757F20.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875A418.bin: \
    assets/gfx/maps/gUnk_0875A418.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_0875A418.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875A424.bin: \
    assets/gfx/maps/gUnk_0875A424.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_0875A424.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875A438.bin: \
    assets/gfx/maps/gUnk_0875A438.json \
    tools/assets/map2bin.py
	@echo "ASSET $@"
	@python3 tools/assets/map2bin.py encode --json assets/gfx/maps/gUnk_0875A438.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086EACE4.bin: \
    assets/gfx/palettes/gunk_086eace4.json \
    assets/gfx/palettes/gunk_086eace4.png \
    assets/gfx/palettes/gunk_086eace4.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_086eace4.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086EAD04.bin: \
    assets/gfx/palettes/gunk_086ead04.json \
    assets/gfx/palettes/gunk_086ead04.png \
    assets/gfx/palettes/gunk_086ead04.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_086ead04.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086EAD24.bin: \
    assets/gfx/palettes/gunk_086ead24.json \
    assets/gfx/palettes/gunk_086ead24.png \
    assets/gfx/palettes/gunk_086ead24.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_086ead24.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086EAD44.bin: \
    assets/gfx/palettes/gunk_086ead44.json \
    assets/gfx/palettes/gunk_086ead44.png \
    assets/gfx/palettes/gunk_086ead44.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_086ead44.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872DDE4.bin: \
    assets/gfx/palettes/gunk_0872dde4.json \
    assets/gfx/palettes/gunk_0872dde4.png \
    assets/gfx/palettes/gunk_0872dde4.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_0872dde4.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872FA9C.bin: \
    assets/gfx/palettes/gunk_0872fa9c.json \
    assets/gfx/palettes/gunk_0872fa9c.png \
    assets/gfx/palettes/gunk_0872fa9c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_0872fa9c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087399C4.bin: \
    assets/gfx/palettes/gunk_087399c4.json \
    assets/gfx/palettes/gunk_087399c4.png \
    assets/gfx/palettes/gunk_087399c4.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_087399c4.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873CBF4.bin: \
    assets/gfx/palettes/gunk_0873cbf4.json \
    assets/gfx/palettes/gunk_0873cbf4.png \
    assets/gfx/palettes/gunk_0873cbf4.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_0873cbf4.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087400E4.bin: \
    assets/gfx/palettes/gunk_087400e4.json \
    assets/gfx/palettes/gunk_087400e4.png \
    assets/gfx/palettes/gunk_087400e4.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_087400e4.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08747A14.bin: \
    assets/gfx/palettes/gunk_08747a14.json \
    assets/gfx/palettes/gunk_08747a14.png \
    assets/gfx/palettes/gunk_08747a14.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_08747a14.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0874F2EC.bin: \
    assets/gfx/palettes/gunk_0874f2ec.json \
    assets/gfx/palettes/gunk_0874f2ec.png \
    assets/gfx/palettes/gunk_0874f2ec.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/gunk_0874f2ec.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08529794.bin: \
    assets/gfx/palettes/unk_08529794.json \
    assets/gfx/palettes/unk_08529794.png \
    assets/gfx/palettes/unk_08529794.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08529794.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0852CA40.bin: \
    assets/gfx/palettes/unk_0852ca40.json \
    assets/gfx/palettes/unk_0852ca40.png \
    assets/gfx/palettes/unk_0852ca40.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0852ca40.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872D5AC.bin: \
    assets/gfx/palettes/unk_0872d5ac.json \
    assets/gfx/palettes/unk_0872d5ac.png \
    assets/gfx/palettes/unk_0872d5ac.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0872d5ac.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08731940.bin: \
    assets/gfx/palettes/unk_08731940.json \
    assets/gfx/palettes/unk_08731940.png \
    assets/gfx/palettes/unk_08731940.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08731940.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0874E330.bin: \
    assets/gfx/palettes/unk_0874e330.json \
    assets/gfx/palettes/unk_0874e330.png \
    assets/gfx/palettes/unk_0874e330.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0874e330.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0874EB40.bin: \
    assets/gfx/palettes/unk_0874eb40.json \
    assets/gfx/palettes/unk_0874eb40.png \
    assets/gfx/palettes/unk_0874eb40.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0874eb40.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08750C6C.bin: \
    assets/gfx/palettes/unk_08750c6c.json \
    assets/gfx/palettes/unk_08750c6c.png \
    assets/gfx/palettes/unk_08750c6c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08750c6c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08750F6C.bin: \
    assets/gfx/palettes/unk_08750f6c.json \
    assets/gfx/palettes/unk_08750f6c.png \
    assets/gfx/palettes/unk_08750f6c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08750f6c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087512EC.bin: \
    assets/gfx/palettes/unk_087512ec.json \
    assets/gfx/palettes/unk_087512ec.png \
    assets/gfx/palettes/unk_087512ec.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087512ec.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875178C.bin: \
    assets/gfx/palettes/unk_0875178c.json \
    assets/gfx/palettes/unk_0875178c.png \
    assets/gfx/palettes/unk_0875178c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875178c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875194C.bin: \
    assets/gfx/palettes/unk_0875194c.json \
    assets/gfx/palettes/unk_0875194c.png \
    assets/gfx/palettes/unk_0875194c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875194c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087519EC.bin: \
    assets/gfx/palettes/unk_087519ec.json \
    assets/gfx/palettes/unk_087519ec.png \
    assets/gfx/palettes/unk_087519ec.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087519ec.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751A8C.bin: \
    assets/gfx/palettes/unk_08751a8c.json \
    assets/gfx/palettes/unk_08751a8c.png \
    assets/gfx/palettes/unk_08751a8c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08751a8c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751B2C.bin: \
    assets/gfx/palettes/unk_08751b2c.json \
    assets/gfx/palettes/unk_08751b2c.png \
    assets/gfx/palettes/unk_08751b2c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08751b2c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751BCC.bin: \
    assets/gfx/palettes/unk_08751bcc.json \
    assets/gfx/palettes/unk_08751bcc.png \
    assets/gfx/palettes/unk_08751bcc.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08751bcc.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751C6C.bin: \
    assets/gfx/palettes/unk_08751c6c.json \
    assets/gfx/palettes/unk_08751c6c.png \
    assets/gfx/palettes/unk_08751c6c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08751c6c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751D0C.bin: \
    assets/gfx/palettes/unk_08751d0c.json \
    assets/gfx/palettes/unk_08751d0c.png \
    assets/gfx/palettes/unk_08751d0c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08751d0c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751DAC.bin: \
    assets/gfx/palettes/unk_08751dac.json \
    assets/gfx/palettes/unk_08751dac.png \
    assets/gfx/palettes/unk_08751dac.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08751dac.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751E4C.bin: \
    assets/gfx/palettes/unk_08751e4c.json \
    assets/gfx/palettes/unk_08751e4c.png \
    assets/gfx/palettes/unk_08751e4c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08751e4c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751EEC.bin: \
    assets/gfx/palettes/unk_08751eec.json \
    assets/gfx/palettes/unk_08751eec.png \
    assets/gfx/palettes/unk_08751eec.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08751eec.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751F8C.bin: \
    assets/gfx/palettes/unk_08751f8c.json \
    assets/gfx/palettes/unk_08751f8c.png \
    assets/gfx/palettes/unk_08751f8c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08751f8c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875202C.bin: \
    assets/gfx/palettes/unk_0875202c.json \
    assets/gfx/palettes/unk_0875202c.png \
    assets/gfx/palettes/unk_0875202c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875202c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087520CC.bin: \
    assets/gfx/palettes/unk_087520cc.json \
    assets/gfx/palettes/unk_087520cc.png \
    assets/gfx/palettes/unk_087520cc.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087520cc.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875216C.bin: \
    assets/gfx/palettes/unk_0875216c.json \
    assets/gfx/palettes/unk_0875216c.png \
    assets/gfx/palettes/unk_0875216c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875216c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875220C.bin: \
    assets/gfx/palettes/unk_0875220c.json \
    assets/gfx/palettes/unk_0875220c.png \
    assets/gfx/palettes/unk_0875220c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875220c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087522AC.bin: \
    assets/gfx/palettes/unk_087522ac.json \
    assets/gfx/palettes/unk_087522ac.png \
    assets/gfx/palettes/unk_087522ac.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087522ac.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875234C.bin: \
    assets/gfx/palettes/unk_0875234c.json \
    assets/gfx/palettes/unk_0875234c.png \
    assets/gfx/palettes/unk_0875234c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875234c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087523EC.bin: \
    assets/gfx/palettes/unk_087523ec.json \
    assets/gfx/palettes/unk_087523ec.png \
    assets/gfx/palettes/unk_087523ec.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087523ec.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875248C.bin: \
    assets/gfx/palettes/unk_0875248c.json \
    assets/gfx/palettes/unk_0875248c.png \
    assets/gfx/palettes/unk_0875248c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875248c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875252C.bin: \
    assets/gfx/palettes/unk_0875252c.json \
    assets/gfx/palettes/unk_0875252c.png \
    assets/gfx/palettes/unk_0875252c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875252c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087525CC.bin: \
    assets/gfx/palettes/unk_087525cc.json \
    assets/gfx/palettes/unk_087525cc.png \
    assets/gfx/palettes/unk_087525cc.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087525cc.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875266C.bin: \
    assets/gfx/palettes/unk_0875266c.json \
    assets/gfx/palettes/unk_0875266c.png \
    assets/gfx/palettes/unk_0875266c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875266c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875270C.bin: \
    assets/gfx/palettes/unk_0875270c.json \
    assets/gfx/palettes/unk_0875270c.png \
    assets/gfx/palettes/unk_0875270c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875270c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087527AC.bin: \
    assets/gfx/palettes/unk_087527ac.json \
    assets/gfx/palettes/unk_087527ac.png \
    assets/gfx/palettes/unk_087527ac.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087527ac.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875284C.bin: \
    assets/gfx/palettes/unk_0875284c.json \
    assets/gfx/palettes/unk_0875284c.png \
    assets/gfx/palettes/unk_0875284c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875284c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087528EC.bin: \
    assets/gfx/palettes/unk_087528ec.json \
    assets/gfx/palettes/unk_087528ec.png \
    assets/gfx/palettes/unk_087528ec.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087528ec.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875298C.bin: \
    assets/gfx/palettes/unk_0875298c.json \
    assets/gfx/palettes/unk_0875298c.png \
    assets/gfx/palettes/unk_0875298c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875298c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08752AAC.bin: \
    assets/gfx/palettes/unk_08752aac.json \
    assets/gfx/palettes/unk_08752aac.png \
    assets/gfx/palettes/unk_08752aac.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08752aac.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08752ECC.bin: \
    assets/gfx/palettes/unk_08752ecc.json \
    assets/gfx/palettes/unk_08752ecc.png \
    assets/gfx/palettes/unk_08752ecc.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08752ecc.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08752F6C.bin: \
    assets/gfx/palettes/unk_08752f6c.json \
    assets/gfx/palettes/unk_08752f6c.png \
    assets/gfx/palettes/unk_08752f6c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08752f6c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875300C.bin: \
    assets/gfx/palettes/unk_0875300c.json \
    assets/gfx/palettes/unk_0875300c.png \
    assets/gfx/palettes/unk_0875300c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875300c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087530AC.bin: \
    assets/gfx/palettes/unk_087530ac.json \
    assets/gfx/palettes/unk_087530ac.png \
    assets/gfx/palettes/unk_087530ac.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087530ac.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875314C.bin: \
    assets/gfx/palettes/unk_0875314c.json \
    assets/gfx/palettes/unk_0875314c.png \
    assets/gfx/palettes/unk_0875314c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875314c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087531EC.bin: \
    assets/gfx/palettes/unk_087531ec.json \
    assets/gfx/palettes/unk_087531ec.png \
    assets/gfx/palettes/unk_087531ec.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087531ec.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875328C.bin: \
    assets/gfx/palettes/unk_0875328c.json \
    assets/gfx/palettes/unk_0875328c.png \
    assets/gfx/palettes/unk_0875328c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875328c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875332C.bin: \
    assets/gfx/palettes/unk_0875332c.json \
    assets/gfx/palettes/unk_0875332c.png \
    assets/gfx/palettes/unk_0875332c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875332c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087533CC.bin: \
    assets/gfx/palettes/unk_087533cc.json \
    assets/gfx/palettes/unk_087533cc.png \
    assets/gfx/palettes/unk_087533cc.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_087533cc.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875346C.bin: \
    assets/gfx/palettes/unk_0875346c.json \
    assets/gfx/palettes/unk_0875346c.png \
    assets/gfx/palettes/unk_0875346c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875346c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875350C.bin: \
    assets/gfx/palettes/unk_0875350c.json \
    assets/gfx/palettes/unk_0875350c.png \
    assets/gfx/palettes/unk_0875350c.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875350c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08757AE0.bin: \
    assets/gfx/palettes/unk_08757ae0.json \
    assets/gfx/palettes/unk_08757ae0.png \
    assets/gfx/palettes/unk_08757ae0.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_08757ae0.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875A358.bin: \
    assets/gfx/palettes/unk_0875a358.json \
    assets/gfx/palettes/unk_0875a358.png \
    assets/gfx/palettes/unk_0875a358.pal \
    tools/assets/pal2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/pal2gba.py encode --json assets/gfx/palettes/unk_0875a358.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08750E4C.bin: \
    assets/gfx/sprites/gUnk_08750E4C.json \
    assets/gfx/sprites/gUnk_08750E4C.png \
    assets/gfx/sprites/gUnk_08750E4C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08750E4C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08750F8C.bin: \
    assets/gfx/sprites/gUnk_08750F8C.json \
    assets/gfx/sprites/gUnk_08750F8C.png \
    assets/gfx/sprites/gUnk_08750F8C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08750F8C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087510AC.bin: \
    assets/gfx/sprites/gUnk_087510AC.json \
    assets/gfx/sprites/gUnk_087510AC.png \
    assets/gfx/sprites/gUnk_087510AC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087510AC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087511CC.bin: \
    assets/gfx/sprites/gUnk_087511CC.json \
    assets/gfx/sprites/gUnk_087511CC.png \
    assets/gfx/sprites/gUnk_087511CC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087511CC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875130C.bin: \
    assets/gfx/sprites/gUnk_0875130C.json \
    assets/gfx/sprites/gUnk_0875130C.png \
    assets/gfx/sprites/gUnk_0875130C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875130C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875142C.bin: \
    assets/gfx/sprites/gUnk_0875142C.json \
    assets/gfx/sprites/gUnk_0875142C.png \
    assets/gfx/sprites/gUnk_0875142C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875142C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875154C.bin: \
    assets/gfx/sprites/gUnk_0875154C.json \
    assets/gfx/sprites/gUnk_0875154C.png \
    assets/gfx/sprites/gUnk_0875154C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875154C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875166C.bin: \
    assets/gfx/sprites/gUnk_0875166C.json \
    assets/gfx/sprites/gUnk_0875166C.png \
    assets/gfx/sprites/gUnk_0875166C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875166C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087517AC.bin: \
    assets/gfx/sprites/gUnk_087517AC.json \
    assets/gfx/sprites/gUnk_087517AC.png \
    assets/gfx/sprites/gUnk_087517AC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087517AC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087518CC.bin: \
    assets/gfx/sprites/gUnk_087518CC.json \
    assets/gfx/sprites/gUnk_087518CC.png \
    assets/gfx/sprites/gUnk_087518CC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087518CC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875196C.bin: \
    assets/gfx/sprites/gUnk_0875196C.json \
    assets/gfx/sprites/gUnk_0875196C.png \
    assets/gfx/sprites/gUnk_0875196C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875196C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751A0C.bin: \
    assets/gfx/sprites/gUnk_08751A0C.json \
    assets/gfx/sprites/gUnk_08751A0C.png \
    assets/gfx/sprites/gUnk_08751A0C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751A0C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751AAC.bin: \
    assets/gfx/sprites/gUnk_08751AAC.json \
    assets/gfx/sprites/gUnk_08751AAC.png \
    assets/gfx/sprites/gUnk_08751AAC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751AAC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751B4C.bin: \
    assets/gfx/sprites/gUnk_08751B4C.json \
    assets/gfx/sprites/gUnk_08751B4C.png \
    assets/gfx/sprites/gUnk_08751B4C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751B4C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751BEC.bin: \
    assets/gfx/sprites/gUnk_08751BEC.json \
    assets/gfx/sprites/gUnk_08751BEC.png \
    assets/gfx/sprites/gUnk_08751BEC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751BEC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751C8C.bin: \
    assets/gfx/sprites/gUnk_08751C8C.json \
    assets/gfx/sprites/gUnk_08751C8C.png \
    assets/gfx/sprites/gUnk_08751C8C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751C8C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751D2C.bin: \
    assets/gfx/sprites/gUnk_08751D2C.json \
    assets/gfx/sprites/gUnk_08751D2C.png \
    assets/gfx/sprites/gUnk_08751D2C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751D2C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751DCC.bin: \
    assets/gfx/sprites/gUnk_08751DCC.json \
    assets/gfx/sprites/gUnk_08751DCC.png \
    assets/gfx/sprites/gUnk_08751DCC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751DCC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751E6C.bin: \
    assets/gfx/sprites/gUnk_08751E6C.json \
    assets/gfx/sprites/gUnk_08751E6C.png \
    assets/gfx/sprites/gUnk_08751E6C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751E6C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751F0C.bin: \
    assets/gfx/sprites/gUnk_08751F0C.json \
    assets/gfx/sprites/gUnk_08751F0C.png \
    assets/gfx/sprites/gUnk_08751F0C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751F0C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08751FAC.bin: \
    assets/gfx/sprites/gUnk_08751FAC.json \
    assets/gfx/sprites/gUnk_08751FAC.png \
    assets/gfx/sprites/gUnk_08751FAC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08751FAC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875204C.bin: \
    assets/gfx/sprites/gUnk_0875204C.json \
    assets/gfx/sprites/gUnk_0875204C.png \
    assets/gfx/sprites/gUnk_0875204C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875204C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087520EC.bin: \
    assets/gfx/sprites/gUnk_087520EC.json \
    assets/gfx/sprites/gUnk_087520EC.png \
    assets/gfx/sprites/gUnk_087520EC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087520EC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875218C.bin: \
    assets/gfx/sprites/gUnk_0875218C.json \
    assets/gfx/sprites/gUnk_0875218C.png \
    assets/gfx/sprites/gUnk_0875218C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875218C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875222C.bin: \
    assets/gfx/sprites/gUnk_0875222C.json \
    assets/gfx/sprites/gUnk_0875222C.png \
    assets/gfx/sprites/gUnk_0875222C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875222C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087522CC.bin: \
    assets/gfx/sprites/gUnk_087522CC.json \
    assets/gfx/sprites/gUnk_087522CC.png \
    assets/gfx/sprites/gUnk_087522CC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087522CC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875236C.bin: \
    assets/gfx/sprites/gUnk_0875236C.json \
    assets/gfx/sprites/gUnk_0875236C.png \
    assets/gfx/sprites/gUnk_0875236C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875236C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875240C.bin: \
    assets/gfx/sprites/gUnk_0875240C.json \
    assets/gfx/sprites/gUnk_0875240C.png \
    assets/gfx/sprites/gUnk_0875240C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875240C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087524AC.bin: \
    assets/gfx/sprites/gUnk_087524AC.json \
    assets/gfx/sprites/gUnk_087524AC.png \
    assets/gfx/sprites/gUnk_087524AC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087524AC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875254C.bin: \
    assets/gfx/sprites/gUnk_0875254C.json \
    assets/gfx/sprites/gUnk_0875254C.png \
    assets/gfx/sprites/gUnk_0875254C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875254C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087525EC.bin: \
    assets/gfx/sprites/gUnk_087525EC.json \
    assets/gfx/sprites/gUnk_087525EC.png \
    assets/gfx/sprites/gUnk_087525EC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087525EC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875268C.bin: \
    assets/gfx/sprites/gUnk_0875268C.json \
    assets/gfx/sprites/gUnk_0875268C.png \
    assets/gfx/sprites/gUnk_0875268C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875268C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875272C.bin: \
    assets/gfx/sprites/gUnk_0875272C.json \
    assets/gfx/sprites/gUnk_0875272C.png \
    assets/gfx/sprites/gUnk_0875272C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875272C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087527CC.bin: \
    assets/gfx/sprites/gUnk_087527CC.json \
    assets/gfx/sprites/gUnk_087527CC.png \
    assets/gfx/sprites/gUnk_087527CC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087527CC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875286C.bin: \
    assets/gfx/sprites/gUnk_0875286C.json \
    assets/gfx/sprites/gUnk_0875286C.png \
    assets/gfx/sprites/gUnk_0875286C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875286C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875290C.bin: \
    assets/gfx/sprites/gUnk_0875290C.json \
    assets/gfx/sprites/gUnk_0875290C.png \
    assets/gfx/sprites/gUnk_0875290C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875290C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087529AC.bin: \
    assets/gfx/sprites/gUnk_087529AC.json \
    assets/gfx/sprites/gUnk_087529AC.png \
    assets/gfx/sprites/gUnk_087529AC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087529AC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08752A2C.bin: \
    assets/gfx/sprites/gUnk_08752A2C.json \
    assets/gfx/sprites/gUnk_08752A2C.png \
    assets/gfx/sprites/gUnk_08752A2C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752A2C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08752ACC.bin: \
    assets/gfx/sprites/gUnk_08752ACC.json \
    assets/gfx/sprites/gUnk_08752ACC.png \
    assets/gfx/sprites/gUnk_08752ACC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752ACC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08752B4C.bin: \
    assets/gfx/sprites/gUnk_08752B4C.json \
    assets/gfx/sprites/gUnk_08752B4C.png \
    assets/gfx/sprites/gUnk_08752B4C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752B4C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08752BCC.bin: \
    assets/gfx/sprites/gUnk_08752BCC.json \
    assets/gfx/sprites/gUnk_08752BCC.png \
    assets/gfx/sprites/gUnk_08752BCC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752BCC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08752C4C.bin: \
    assets/gfx/sprites/gUnk_08752C4C.json \
    assets/gfx/sprites/gUnk_08752C4C.png \
    assets/gfx/sprites/gUnk_08752C4C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752C4C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08752CCC.bin: \
    assets/gfx/sprites/gUnk_08752CCC.json \
    assets/gfx/sprites/gUnk_08752CCC.png \
    assets/gfx/sprites/gUnk_08752CCC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752CCC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08752D4C.bin: \
    assets/gfx/sprites/gUnk_08752D4C.json \
    assets/gfx/sprites/gUnk_08752D4C.png \
    assets/gfx/sprites/gUnk_08752D4C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752D4C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08752DCC.bin: \
    assets/gfx/sprites/gUnk_08752DCC.json \
    assets/gfx/sprites/gUnk_08752DCC.png \
    assets/gfx/sprites/gUnk_08752DCC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752DCC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08752E4C.bin: \
    assets/gfx/sprites/gUnk_08752E4C.json \
    assets/gfx/sprites/gUnk_08752E4C.png \
    assets/gfx/sprites/gUnk_08752E4C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752E4C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08752EEC.bin: \
    assets/gfx/sprites/gUnk_08752EEC.json \
    assets/gfx/sprites/gUnk_08752EEC.png \
    assets/gfx/sprites/gUnk_08752EEC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752EEC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08752F8C.bin: \
    assets/gfx/sprites/gUnk_08752F8C.json \
    assets/gfx/sprites/gUnk_08752F8C.png \
    assets/gfx/sprites/gUnk_08752F8C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_08752F8C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875302C.bin: \
    assets/gfx/sprites/gUnk_0875302C.json \
    assets/gfx/sprites/gUnk_0875302C.png \
    assets/gfx/sprites/gUnk_0875302C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875302C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087530CC.bin: \
    assets/gfx/sprites/gUnk_087530CC.json \
    assets/gfx/sprites/gUnk_087530CC.png \
    assets/gfx/sprites/gUnk_087530CC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087530CC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875316C.bin: \
    assets/gfx/sprites/gUnk_0875316C.json \
    assets/gfx/sprites/gUnk_0875316C.png \
    assets/gfx/sprites/gUnk_0875316C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875316C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875320C.bin: \
    assets/gfx/sprites/gUnk_0875320C.json \
    assets/gfx/sprites/gUnk_0875320C.png \
    assets/gfx/sprites/gUnk_0875320C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875320C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087532AC.bin: \
    assets/gfx/sprites/gUnk_087532AC.json \
    assets/gfx/sprites/gUnk_087532AC.png \
    assets/gfx/sprites/gUnk_087532AC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087532AC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875334C.bin: \
    assets/gfx/sprites/gUnk_0875334C.json \
    assets/gfx/sprites/gUnk_0875334C.png \
    assets/gfx/sprites/gUnk_0875334C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875334C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087533EC.bin: \
    assets/gfx/sprites/gUnk_087533EC.json \
    assets/gfx/sprites/gUnk_087533EC.png \
    assets/gfx/sprites/gUnk_087533EC.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_087533EC.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875348C.bin: \
    assets/gfx/sprites/gUnk_0875348C.json \
    assets/gfx/sprites/gUnk_0875348C.png \
    assets/gfx/sprites/gUnk_0875348C.pal \
    tools/assets/sprite2gba.py
	@echo "ASSET $@"
	@python3 tools/assets/sprite2gba.py encode --json assets/gfx/sprites/gUnk_0875348C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08667060.bin: \
    assets/gfx/tiles/gUnk_08667060.json \
    assets/gfx/tiles/gUnk_08667060.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/tiles/gUnk_08667060.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086678A0.bin: \
    assets/gfx/tiles/gUnk_086678A0.json \
    assets/gfx/tiles/gUnk_086678A0.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/tiles/gUnk_086678A0.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08697920.bin: \
    assets/gfx/tiles/gUnk_08697920.json \
    assets/gfx/tiles/gUnk_08697920.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/tiles/gUnk_08697920.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08698E14.bin: \
    assets/gfx/tiles/gUnk_08698E14.json \
    assets/gfx/tiles/gUnk_08698E14.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/tiles/gUnk_08698E14.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0869A0A4.bin: \
    assets/gfx/tiles/gUnk_0869A0A4.json \
    assets/gfx/tiles/gUnk_0869A0A4.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/tiles/gUnk_0869A0A4.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086D5508.bin: \
    assets/gfx/tiles/gUnk_086D5508.json \
    assets/gfx/tiles/gUnk_086D5508.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/tiles/gUnk_086D5508.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086D6698.bin: \
    assets/gfx/tiles/gUnk_086D6698.json \
    assets/gfx/tiles/gUnk_086D6698.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/tiles/gUnk_086D6698.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08750C4C.bin: \
    assets/gfx/tiles/gUnk_08750C4C.json \
    assets/gfx/tiles/gUnk_08750C4C.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/tiles/gUnk_08750C4C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08750C8C.bin: \
    assets/gfx/tiles/gUnk_08750C8C.json \
    assets/gfx/tiles/gUnk_08750C8C.png \
    tools/assets/tile4bpp.py
	@echo "ASSET $@"
	@python3 tools/assets/tile4bpp.py encode --json assets/gfx/tiles/gUnk_08750C8C.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08529994.bin: \
    assets/gfx/tables/gUnk_08529994.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/tables/gUnk_08529994.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08529BA8.bin: \
    assets/gfx/tables/gUnk_08529BA8.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/tables/gUnk_08529BA8.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08529DA4.bin: \
    assets/gfx/tables/gUnk_08529DA4.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/tables/gUnk_08529DA4.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0852CC40.bin: \
    assets/gfx/tables/gUnk_0852CC40.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/tables/gUnk_0852CC40.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0852CE54.bin: \
    assets/gfx/tables/gUnk_0852CE54.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/tables/gUnk_0852CE54.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0852D050.bin: \
    assets/gfx/tables/gUnk_0852D050.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/tables/gUnk_0852D050.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08698B00.bin: \
    assets/gfx/tables/gUnk_08698B00.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/tables/gUnk_08698B00.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08699FF4.bin: \
    assets/gfx/tables/gUnk_08699FF4.json \
    tools/assets/table.py
	@echo "ASSET $@"
	@python3 tools/assets/table.py encode --json assets/gfx/tables/gUnk_08699FF4.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08527238.bin: \
    assets/gfx/streams/gunk_08527238.json \
    assets/gfx/streams/../../0x70/png/gUnk_08527238_00_peta_indeks_64.png \
    assets/0x70/bin/gUnk_08527238_00_5632_0x130.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08527238.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08527348.bin: \
    assets/gfx/streams/gunk_08527348.json \
    assets/gfx/streams/../../0x70/png/gUnk_08527348_00_peta_indeks_64.png \
    assets/0x70/bin/gUnk_08527348_00_5632_0x130.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08527348.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08527520.bin: \
    assets/gfx/streams/gunk_08527520.json \
    assets/gfx/streams/../../0x70/png/gUnk_08527520_00_peta_indeks_64.png \
    assets/0x70/bin/gUnk_08527520_00_5632_0x130.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08527520.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_085275D0.bin: \
    assets/gfx/streams/gunk_085275d0.json \
    assets/gfx/streams/../../0x70/png/gUnk_085275D0_00_tile.png \
    assets/0x70/bin/gUnk_085275D0_00_18432_0x230.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_085275d0.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0852A6D8.bin: \
    assets/gfx/streams/gunk_0852a6d8.json \
    assets/gfx/streams/../../0x70/png/gUnk_0852A6D8_00_peta_indeks_64.png \
    assets/0x70/bin/gUnk_0852A6D8_00_5632_0x130.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0852a6d8.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0852A7EC.bin: \
    assets/gfx/streams/gunk_0852a7ec.json \
    assets/gfx/streams/../../0x70/png/gUnk_0852A7EC_00_peta_indeks_64.png \
    assets/0x70/bin/gUnk_0852A7EC_00_5632_0x130.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0852a7ec.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0852A9BC.bin: \
    assets/gfx/streams/gunk_0852a9bc.json \
    assets/gfx/streams/../../0x70/png/gUnk_0852A9BC_00_peta_indeks_64.png \
    assets/0x70/bin/gUnk_0852A9BC_00_5632_0x130.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0852a9bc.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0852AA6C.bin: \
    assets/gfx/streams/gunk_0852aa6c.json \
    assets/gfx/streams/../../0x70/png/gUnk_0852AA6C_00_tile.png \
    assets/0x70/bin/gUnk_0852AA6C_00_18432_0x220.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0852aa6c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086FB004.bin: \
    assets/gfx/streams/gunk_086fb004.json \
    assets/gfx/streams/../../0x70/png/gUnk_086FB004_00_tile.png \
    assets/0x70/bin/gUnk_086FB004_00_32768_0x230.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_086fb004.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086FD19C.bin: \
    assets/gfx/streams/gunk_086fd19c.json \
    assets/gfx/streams/../../0x70/png/gUnk_086FD19C_00_palet.png \
    assets/0x70/bin/gUnk_086FD19C_00_480_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_086fd19c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_086FD240.bin: \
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

$(SHARED_ASSET_DIR)/assets/gUnk_08714A30.bin: \
    assets/gfx/streams/gunk_08714a30.json \
    assets/gfx/streams/../../0x70/png/gUnk_08714A30_00_palet.png \
    assets/0x70/bin/gUnk_08714A30_00_480_0x030.bin \
    assets/0x70/bin/gUnk_08714A30_01_480_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08714a30.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08714B60.bin: \
    assets/gfx/streams/gunk_08714b60.json \
    assets/gfx/streams/../../0x70/png/gUnk_08714B60_00_palet.png \
    assets/0x70/bin/gUnk_08714B60_00_480_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08714b60.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08714BEC.bin: \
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

$(SHARED_ASSET_DIR)/assets/gUnk_08716F84.bin: \
    assets/gfx/streams/gunk_08716f84.json \
    assets/gfx/streams/../../0x70/png/gUnk_08716F84_00_palet.png \
    assets/0x70/bin/gUnk_08716F84_00_480_0x030.bin \
    assets/0x70/bin/gUnk_08716F84_01_480_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08716f84.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_087170B8.bin: \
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

$(SHARED_ASSET_DIR)/assets/gUnk_0872C5D0.bin: \
    assets/gfx/streams/gunk_0872c5d0.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872C5D0_00_layar_32x32.png \
    assets/0x70/bin/gUnk_0872C5D0_00_2048_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872c5d0.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872C73C.bin: \
    assets/gfx/streams/gunk_0872c73c.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872C73C_00_layar_32x32.png \
    assets/0x70/bin/gUnk_0872C73C_00_2048_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872c73c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872C84C.bin: \
    assets/gfx/streams/gunk_0872c84c.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872C84C_00_tile.png \
    assets/0x70/bin/gUnk_0872C84C_00_4480_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872c84c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872D5CC.bin: \
    assets/gfx/streams/gunk_0872d5cc.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872D5CC_00_layar_32x32.png \
    assets/0x70/bin/gUnk_0872D5CC_00_2048_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872d5cc.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872D630.bin: \
    assets/gfx/streams/gunk_0872d630.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872D630_00_layar_32x32.png \
    assets/0x70/bin/gUnk_0872D630_00_2048_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872d630.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872D6D8.bin: \
    assets/gfx/streams/gunk_0872d6d8.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872D6D8_00_tile.png \
    assets/0x70/bin/gUnk_0872D6D8_00_3776_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872d6d8.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872F11C.bin: \
    assets/gfx/streams/gunk_0872f11c.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872F11C_00_peta_indeks_16.png \
    assets/0x70/bin/gUnk_0872F11C_00_384_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872f11c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872F1BC.bin: \
    assets/gfx/streams/gunk_0872f1bc.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872F1BC_00_peta_indeks_16.png \
    assets/0x70/bin/gUnk_0872F1BC_00_384_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872f1bc.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872F1EC.bin: \
    assets/gfx/streams/gunk_0872f1ec.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872F1EC_00_peta_indeks_16.png \
    assets/0x70/bin/gUnk_0872F1EC_00_384_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872f1ec.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872F21C.bin: \
    assets/gfx/streams/gunk_0872f21c.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872F21C_00_tile.png \
    assets/0x70/bin/gUnk_0872F21C_00_11456_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872f21c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872FBFC.bin: \
    assets/gfx/streams/gunk_0872fbfc.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872FBFC_00_peta_indeks_16.png \
    assets/0x70/bin/gUnk_0872FBFC_00_384_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872fbfc.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872FC34.bin: \
    assets/gfx/streams/gunk_0872fc34.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872FC34_00_layar_32x32.png \
    assets/0x70/bin/gUnk_0872FC34_00_2048_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872fc34.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872FE6C.bin: \
    assets/gfx/streams/gunk_0872fe6c.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872FE6C_00_layar_32x32.png \
    assets/0x70/bin/gUnk_0872FE6C_00_2048_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872fe6c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0872FEF8.bin: \
    assets/gfx/streams/gunk_0872fef8.json \
    assets/gfx/streams/../../0x70/png/gUnk_0872FEF8_00_tile.png \
    assets/0x70/bin/gUnk_0872FEF8_00_29696_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0872fef8.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08738AD8.bin: \
    assets/gfx/streams/gunk_08738ad8.json \
    assets/gfx/streams/../../0x70/png/gUnk_08738AD8_00_peta_indeks_32.png \
    assets/0x70/bin/gUnk_08738AD8_00_1280_0x000.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08738ad8.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08738CC8.bin: \
    assets/gfx/streams/gunk_08738cc8.json \
    assets/gfx/streams/../../0x70/png/gUnk_08738CC8_00_peta_indeks_32.png \
    assets/0x70/bin/gUnk_08738CC8_00_1280_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08738cc8.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08738CF0.bin: \
    assets/gfx/streams/gunk_08738cf0.json \
    assets/gfx/streams/../../0x70/png/gUnk_08738CF0_00_peta_indeks_20.png \
    assets/0x70/bin/gUnk_08738CF0_00_320_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08738cf0.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08738D1C.bin: \
    assets/gfx/streams/gunk_08738d1c.json \
    assets/gfx/streams/../../0x70/png/gUnk_08738D1C_00_tile.png \
    assets/0x70/bin/gUnk_08738D1C_00_10496_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08738d1c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08739A64.bin: \
    assets/gfx/streams/gunk_08739a64.json \
    assets/gfx/streams/../../0x70/png/gUnk_08739A64_00_tile.png \
    assets/0x70/bin/gUnk_08739A64_00_6144_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08739a64.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873BE24.bin: \
    assets/gfx/streams/gunk_0873be24.json \
    assets/gfx/streams/../../0x70/png/gUnk_0873BE24_00_peta_32x32.png \
    assets/0x70/bin/gUnk_0873BE24_00_2048_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0873be24.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873BF48.bin: \
    assets/gfx/streams/gunk_0873bf48.json \
    assets/gfx/streams/../../0x70/png/gUnk_0873BF48_00_peta_32x32.png \
    assets/0x70/bin/gUnk_0873BF48_00_2048_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0873bf48.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873BFF0.bin: \
    assets/gfx/streams/gunk_0873bff0.json \
    assets/0x70/bin/gUnk_0873BFF0_00_31714_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0873bff0.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873F3C8.bin: \
    assets/gfx/streams/gunk_0873f3c8.json \
    assets/gfx/streams/../../0x70/png/gUnk_0873F3C8_00_peta_32x32.png \
    assets/0x70/bin/gUnk_0873F3C8_00_2048_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0873f3c8.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873F5D4.bin: \
    assets/gfx/streams/gunk_0873f5d4.json \
    assets/gfx/streams/../../0x70/png/gUnk_0873F5D4_00_peta_32x32.png \
    assets/0x70/bin/gUnk_0873F5D4_00_2048_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0873f5d4.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0873F6AC.bin: \
    assets/gfx/streams/gunk_0873f6ac.json \
    assets/gfx/streams/../../0x70/png/gUnk_0873F6AC_00_tile.png \
    assets/0x70/bin/gUnk_0873F6AC_00_3712_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0873f6ac.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08743058.bin: \
    assets/gfx/streams/gunk_08743058.json \
    assets/gfx/streams/../../0x70/png/gUnk_08743058_00_tile.png \
    assets/0x70/bin/gUnk_08743058_00_28160_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08743058.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08747A74.bin: \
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

$(SHARED_ASSET_DIR)/assets/gUnk_0874A9C0.bin: \
    assets/gfx/streams/gunk_0874a9c0.json \
    assets/gfx/streams/../../0x70/png/gUnk_0874A9C0_00_tile.png \
    assets/0x70/bin/gUnk_0874A9C0_00_32768_0x230.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0874a9c0.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0874E648.bin: \
    assets/gfx/streams/gunk_0874e648.json \
    assets/0x70/bin/gUnk_0874E648_00_11234_0x230.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0874e648.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0874EB60.bin: \
    assets/gfx/streams/gunk_0874eb60.json \
    assets/gfx/streams/../../0x70/png/gUnk_0874EB60_00_layar_32x20.png \
    assets/0x70/bin/gUnk_0874EB60_00_1280_0x100.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0874eb60.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0874ECCC.bin: \
    assets/gfx/streams/gunk_0874eccc.json \
    assets/gfx/streams/../../0x70/png/gUnk_0874ECCC_00_layar_32x64.png \
    assets/0x70/bin/gUnk_0874ECCC_00_4096_0x130.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0874eccc.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0874EF14.bin: \
    assets/gfx/streams/gunk_0874ef14.json \
    assets/gfx/streams/../../0x70/png/gUnk_0874EF14_00_layar_32x20.png \
    assets/0x70/bin/gUnk_0874EF14_00_1280_0x030.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0874ef14.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0874EF3C.bin: \
    assets/gfx/streams/gunk_0874ef3c.json \
    assets/gfx/streams/../../0x70/png/gUnk_0874EF3C_00_layar_32x20.png \
    assets/0x70/bin/gUnk_0874EF3C_00_1280_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0874ef3c.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0874EFEC.bin: \
    assets/gfx/streams/gunk_0874efec.json \
    assets/gfx/streams/../../0x70/png/gUnk_0874EFEC_00_layar_32x20.png \
    assets/0x70/bin/gUnk_0874EFEC_00_1280_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0874efec.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0874F050.bin: \
    assets/gfx/streams/gunk_0874f050.json \
    assets/gfx/streams/../../0x70/png/gUnk_0874F050_00_tile.png \
    assets/0x70/bin/gUnk_0874F050_00_5120_0x020.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0874f050.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_08755848.bin: \
    assets/gfx/streams/gunk_08755848.json \
    assets/gfx/streams/../../0x70/png/gUnk_08755848_00_tile.png \
    assets/0x70/bin/gUnk_08755848_00_32768_0x220.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_08755848.json --out $@

$(SHARED_ASSET_DIR)/assets/gUnk_0875822C.bin: \
    assets/gfx/streams/gunk_0875822c.json \
    assets/gfx/streams/../../0x70/png/gUnk_0875822C_00_tile.png \
    assets/0x70/bin/gUnk_0875822C_00_32768_0x230.bin \
    tools/assets/stream_bank.py
	@echo "ASSET $@"
	@python3 tools/assets/stream_bank.py encode --json assets/gfx/streams/gunk_0875822c.json --out $@

$(BUILD_DIR)/assets/gTextPool080F0348.bin: \
    assets/text/pool_080f0348.meta.json \
    assets/text/pool_080f0348.inc \
    assets/text/charmap.txt \
    tools/assets/script_str.py \
    $(wildcard assets/text/*/pool_080f0348.inc)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/pool_080f0348.meta.json --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/gTextPool080F9EB8.bin: \
    assets/text/pool_080f9eb8.meta.json \
    assets/text/pool_080f9eb8.inc \
    assets/text/charmap.txt \
    tools/assets/script_str.py \
    $(wildcard assets/text/*/pool_080f9eb8.inc)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/pool_080f9eb8.meta.json --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/gTextPool080E8610.bin: \
    assets/text/pool_new_game.meta.json \
    assets/text/pool_new_game.inc \
    assets/text/charmap.txt \
    tools/assets/script_str.py \
    $(wildcard assets/text/*/pool_new_game.inc)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/pool_new_game.meta.json --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0001.bin: assets/text/scripts/script_0001.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0001.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0001.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0002.bin: assets/text/scripts/script_0002.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0002.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0002.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0003.bin: assets/text/scripts/script_0003.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0003.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0003.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0004.bin: assets/text/scripts/script_0004.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0004.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0004.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0005.bin: assets/text/scripts/script_0005.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0005.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0005.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0006.bin: assets/text/scripts/script_0006.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0006.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0006.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0007.bin: assets/text/scripts/script_0007.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0007.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0007.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0008.bin: assets/text/scripts/script_0008.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0008.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0008.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0009.bin: assets/text/scripts/script_0009.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0009.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0009.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0010.bin: assets/text/scripts/script_0010.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0010.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0010.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0011.bin: assets/text/scripts/script_0011.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0011.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0011.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0012.bin: assets/text/scripts/script_0012.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0012.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0012.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0013.bin: assets/text/scripts/script_0013.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0013.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0013.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0014.bin: assets/text/scripts/script_0014.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0014.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0014.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0015.bin: assets/text/scripts/script_0015.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0015.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0015.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0016.bin: assets/text/scripts/script_0016.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0016.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0016.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0017.bin: assets/text/scripts/script_0017.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0017.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0017.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0018.bin: assets/text/scripts/script_0018.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0018.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0018.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0019.bin: assets/text/scripts/script_0019.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0019.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0019.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0020.bin: assets/text/scripts/script_0020.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0020.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0020.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0021.bin: assets/text/scripts/script_0021.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0021.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0021.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0022.bin: assets/text/scripts/script_0022.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0022.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0022.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0023.bin: assets/text/scripts/script_0023.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0023.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0023.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0024.bin: assets/text/scripts/script_0024.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0024.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0024.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0025.bin: assets/text/scripts/script_0025.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0025.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0025.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0026.bin: assets/text/scripts/script_0026.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0026.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0026.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0027.bin: assets/text/scripts/script_0027.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0027.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0027.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0028.bin: assets/text/scripts/script_0028.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0028.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0028.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0029.bin: assets/text/scripts/script_0029.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0029.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0029.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0030.bin: assets/text/scripts/script_0030.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0030.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0030.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0031.bin: assets/text/scripts/script_0031.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0031.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0031.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0032.bin: assets/text/scripts/script_0032.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0032.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0032.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0033.bin: assets/text/scripts/script_0033.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0033.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0033.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0034.bin: assets/text/scripts/script_0034.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0034.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0034.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0035.bin: assets/text/scripts/script_0035.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0035.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0035.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0036.bin: assets/text/scripts/script_0036.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0036.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0036.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0037.bin: assets/text/scripts/script_0037.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0037.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0037.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0038.bin: assets/text/scripts/script_0038.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0038.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0038.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0039.bin: assets/text/scripts/script_0039.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0039.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0039.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0040.bin: assets/text/scripts/script_0040.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0040.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0040.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0041.bin: assets/text/scripts/script_0041.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0041.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0041.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0042.bin: assets/text/scripts/script_0042.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0042.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0042.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0043.bin: assets/text/scripts/script_0043.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0043.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0043.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0044.bin: assets/text/scripts/script_0044.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0044.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0044.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0045.bin: assets/text/scripts/script_0045.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0045.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0045.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0046.bin: assets/text/scripts/script_0046.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0046.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0046.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0047.bin: assets/text/scripts/script_0047.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0047.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0047.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0048.bin: assets/text/scripts/script_0048.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0048.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0048.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0049.bin: assets/text/scripts/script_0049.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0049.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0049.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0050.bin: assets/text/scripts/script_0050.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0050.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0050.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0051.bin: assets/text/scripts/script_0051.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0051.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0051.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0052.bin: assets/text/scripts/script_0052.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0052.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0052.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0053.bin: assets/text/scripts/script_0053.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0053.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0053.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0054.bin: assets/text/scripts/script_0054.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0054.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0054.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0055.bin: assets/text/scripts/script_0055.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0055.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0055.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0056.bin: assets/text/scripts/script_0056.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0056.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0056.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0057.bin: assets/text/scripts/script_0057.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0057.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0057.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0058.bin: assets/text/scripts/script_0058.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0058.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0058.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0059.bin: assets/text/scripts/script_0059.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0059.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0059.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0060.bin: assets/text/scripts/script_0060.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0060.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0060.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0061.bin: assets/text/scripts/script_0061.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0061.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0061.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0062.bin: assets/text/scripts/script_0062.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0062.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0062.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0063.bin: assets/text/scripts/script_0063.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0063.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0063.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0064.bin: assets/text/scripts/script_0064.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0064.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0064.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0065.bin: assets/text/scripts/script_0065.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0065.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0065.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0066.bin: assets/text/scripts/script_0066.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0066.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0066.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0067.bin: assets/text/scripts/script_0067.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0067.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0067.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0068.bin: assets/text/scripts/script_0068.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0068.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0068.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0069.bin: assets/text/scripts/script_0069.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0069.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0069.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0070.bin: assets/text/scripts/script_0070.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0070.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0070.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0071.bin: assets/text/scripts/script_0071.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0071.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0071.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0072.bin: assets/text/scripts/script_0072.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0072.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0072.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0073.bin: assets/text/scripts/script_0073.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0073.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0073.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0074.bin: assets/text/scripts/script_0074.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0074.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0074.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0075.bin: assets/text/scripts/script_0075.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0075.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0075.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0076.bin: assets/text/scripts/script_0076.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0076.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0076.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0077.bin: assets/text/scripts/script_0077.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0077.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0077.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0078.bin: assets/text/scripts/script_0078.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0078.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0078.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0079.bin: assets/text/scripts/script_0079.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0079.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0079.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0080.bin: assets/text/scripts/script_0080.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0080.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0080.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0081.bin: assets/text/scripts/script_0081.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0081.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0081.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0082.bin: assets/text/scripts/script_0082.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0082.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0082.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0083.bin: assets/text/scripts/script_0083.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0083.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0083.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0084.bin: assets/text/scripts/script_0084.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0084.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0084.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0085.bin: assets/text/scripts/script_0085.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0085.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0085.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0086.bin: assets/text/scripts/script_0086.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0086.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0086.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0087.bin: assets/text/scripts/script_0087.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0087.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0087.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0088.bin: assets/text/scripts/script_0088.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0088.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0088.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0089.bin: assets/text/scripts/script_0089.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0089.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0089.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0090.bin: assets/text/scripts/script_0090.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0090.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0090.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0091.bin: assets/text/scripts/script_0091.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0091.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0091.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0092.bin: assets/text/scripts/script_0092.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0092.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0092.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0093.bin: assets/text/scripts/script_0093.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0093.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0093.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0094.bin: assets/text/scripts/script_0094.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0094.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0094.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0095.bin: assets/text/scripts/script_0095.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0095.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0095.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0096.bin: assets/text/scripts/script_0096.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0096.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0096.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0097.bin: assets/text/scripts/script_0097.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0097.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0097.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0098.bin: assets/text/scripts/script_0098.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0098.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0098.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0099.bin: assets/text/scripts/script_0099.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0099.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0099.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0100.bin: assets/text/scripts/script_0100.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0100.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0100.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0101.bin: assets/text/scripts/script_0101.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0101.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0101.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0102.bin: assets/text/scripts/script_0102.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0102.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0102.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0103.bin: assets/text/scripts/script_0103.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0103.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0103.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0104.bin: assets/text/scripts/script_0104.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0104.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0104.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0105.bin: assets/text/scripts/script_0105.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0105.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0105.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0106.bin: assets/text/scripts/script_0106.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0106.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0106.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0107.bin: assets/text/scripts/script_0107.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0107.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0107.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0108.bin: assets/text/scripts/script_0108.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0108.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0108.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0109.bin: assets/text/scripts/script_0109.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0109.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0109.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0110.bin: assets/text/scripts/script_0110.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0110.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0110.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0111.bin: assets/text/scripts/script_0111.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0111.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0111.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0112.bin: assets/text/scripts/script_0112.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0112.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0112.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0113.bin: assets/text/scripts/script_0113.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0113.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0113.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0114.bin: assets/text/scripts/script_0114.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0114.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0114.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0115.bin: assets/text/scripts/script_0115.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0115.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0115.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0116.bin: assets/text/scripts/script_0116.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0116.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0116.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0117.bin: assets/text/scripts/script_0117.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0117.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0117.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0118.bin: assets/text/scripts/script_0118.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0118.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0118.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0119.bin: assets/text/scripts/script_0119.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0119.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0119.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0120.bin: assets/text/scripts/script_0120.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0120.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0120.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0121.bin: assets/text/scripts/script_0121.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0121.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0121.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0122.bin: assets/text/scripts/script_0122.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0122.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0122.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0123.bin: assets/text/scripts/script_0123.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0123.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0123.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0124.bin: assets/text/scripts/script_0124.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0124.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0124.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0125.bin: assets/text/scripts/script_0125.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0125.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0125.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0126.bin: assets/text/scripts/script_0126.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0126.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0126.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0127.bin: assets/text/scripts/script_0127.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0127.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0127.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0128.bin: assets/text/scripts/script_0128.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0128.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0128.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0129.bin: assets/text/scripts/script_0129.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0129.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0129.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0130.bin: assets/text/scripts/script_0130.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0130.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0130.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0131.bin: assets/text/scripts/script_0131.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0131.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0131.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0132.bin: assets/text/scripts/script_0132.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0132.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0132.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0133.bin: assets/text/scripts/script_0133.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0133.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0133.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0134.bin: assets/text/scripts/script_0134.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0134.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0134.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0135.bin: assets/text/scripts/script_0135.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0135.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0135.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0136.bin: assets/text/scripts/script_0136.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0136.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0136.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0137.bin: assets/text/scripts/script_0137.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0137.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0137.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0138.bin: assets/text/scripts/script_0138.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0138.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0138.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0139.bin: assets/text/scripts/script_0139.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0139.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0139.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0140.bin: assets/text/scripts/script_0140.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0140.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0140.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0141.bin: assets/text/scripts/script_0141.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0141.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0141.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0142.bin: assets/text/scripts/script_0142.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0142.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0142.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0143.bin: assets/text/scripts/script_0143.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0143.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0143.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0144.bin: assets/text/scripts/script_0144.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0144.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0144.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0145.bin: assets/text/scripts/script_0145.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0145.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0145.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0146.bin: assets/text/scripts/script_0146.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0146.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0146.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0147.bin: assets/text/scripts/script_0147.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0147.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0147.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0148.bin: assets/text/scripts/script_0148.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0148.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0148.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0149.bin: assets/text/scripts/script_0149.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0149.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0149.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0150.bin: assets/text/scripts/script_0150.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0150.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0150.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0151.bin: assets/text/scripts/script_0151.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0151.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0151.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0152.bin: assets/text/scripts/script_0152.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0152.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0152.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0153.bin: assets/text/scripts/script_0153.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0153.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0153.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0154.bin: assets/text/scripts/script_0154.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0154.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0154.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0155.bin: assets/text/scripts/script_0155.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0155.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0155.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0156.bin: assets/text/scripts/script_0156.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0156.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0156.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0157.bin: assets/text/scripts/script_0157.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0157.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0157.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0158.bin: assets/text/scripts/script_0158.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0158.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0158.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0159.bin: assets/text/scripts/script_0159.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0159.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0159.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0160.bin: assets/text/scripts/script_0160.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0160.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0160.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0161.bin: assets/text/scripts/script_0161.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0161.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0161.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0162.bin: assets/text/scripts/script_0162.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0162.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0162.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0163.bin: assets/text/scripts/script_0163.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0163.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0163.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0164.bin: assets/text/scripts/script_0164.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0164.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0164.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0165.bin: assets/text/scripts/script_0165.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0165.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0165.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0166.bin: assets/text/scripts/script_0166.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0166.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0166.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0167.bin: assets/text/scripts/script_0167.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0167.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0167.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0168.bin: assets/text/scripts/script_0168.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0168.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0168.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0169.bin: assets/text/scripts/script_0169.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0169.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0169.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0170.bin: assets/text/scripts/script_0170.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0170.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0170.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0171.bin: assets/text/scripts/script_0171.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0171.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0171.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0172.bin: assets/text/scripts/script_0172.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0172.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0172.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0173.bin: assets/text/scripts/script_0173.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0173.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0173.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0174.bin: assets/text/scripts/script_0174.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0174.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0174.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0175.bin: assets/text/scripts/script_0175.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0175.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0175.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0176.bin: assets/text/scripts/script_0176.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0176.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0176.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0177.bin: assets/text/scripts/script_0177.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0177.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0177.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0178.bin: assets/text/scripts/script_0178.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0178.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0178.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0179.bin: assets/text/scripts/script_0179.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0179.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0179.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0180.bin: assets/text/scripts/script_0180.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0180.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0180.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0181.bin: assets/text/scripts/script_0181.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0181.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0181.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0182.bin: assets/text/scripts/script_0182.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0182.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0182.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0183.bin: assets/text/scripts/script_0183.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0183.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0183.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0184.bin: assets/text/scripts/script_0184.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0184.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0184.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0185.bin: assets/text/scripts/script_0185.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0185.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0185.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0186.bin: assets/text/scripts/script_0186.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0186.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0186.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0187.bin: assets/text/scripts/script_0187.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0187.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0187.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0188.bin: assets/text/scripts/script_0188.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0188.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0188.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0189.bin: assets/text/scripts/script_0189.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0189.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0189.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0190.bin: assets/text/scripts/script_0190.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0190.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0190.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0191.bin: assets/text/scripts/script_0191.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0191.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0191.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0192.bin: assets/text/scripts/script_0192.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0192.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0192.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0193.bin: assets/text/scripts/script_0193.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0193.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0193.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0194.bin: assets/text/scripts/script_0194.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0194.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0194.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0195.bin: assets/text/scripts/script_0195.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0195.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0195.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0196.bin: assets/text/scripts/script_0196.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0196.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0196.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0197.bin: assets/text/scripts/script_0197.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0197.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0197.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0198.bin: assets/text/scripts/script_0198.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0198.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0198.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0199.bin: assets/text/scripts/script_0199.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0199.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0199.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0200.bin: assets/text/scripts/script_0200.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0200.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0200.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0201.bin: assets/text/scripts/script_0201.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0201.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0201.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0202.bin: assets/text/scripts/script_0202.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0202.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0202.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0203.bin: assets/text/scripts/script_0203.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0203.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0203.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0204.bin: assets/text/scripts/script_0204.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0204.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0204.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0205.bin: assets/text/scripts/script_0205.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0205.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0205.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0206.bin: assets/text/scripts/script_0206.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0206.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0206.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0207.bin: assets/text/scripts/script_0207.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0207.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0207.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0208.bin: assets/text/scripts/script_0208.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0208.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0208.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0209.bin: assets/text/scripts/script_0209.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0209.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0209.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0210.bin: assets/text/scripts/script_0210.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0210.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0210.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0211.bin: assets/text/scripts/script_0211.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0211.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0211.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0212.bin: assets/text/scripts/script_0212.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0212.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0212.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0213.bin: assets/text/scripts/script_0213.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0213.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0213.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0214.bin: assets/text/scripts/script_0214.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0214.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0214.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0215.bin: assets/text/scripts/script_0215.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0215.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0215.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0216.bin: assets/text/scripts/script_0216.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0216.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0216.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0217.bin: assets/text/scripts/script_0217.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0217.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0217.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0218.bin: assets/text/scripts/script_0218.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0218.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0218.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0219.bin: assets/text/scripts/script_0219.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0219.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0219.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0220.bin: assets/text/scripts/script_0220.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0220.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0220.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0221.bin: assets/text/scripts/script_0221.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0221.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0221.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0222.bin: assets/text/scripts/script_0222.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0222.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0222.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0223.bin: assets/text/scripts/script_0223.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0223.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0223.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0224.bin: assets/text/scripts/script_0224.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0224.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0224.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0225.bin: assets/text/scripts/script_0225.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0225.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0225.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0226.bin: assets/text/scripts/script_0226.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0226.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0226.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0227.bin: assets/text/scripts/script_0227.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0227.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0227.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0228.bin: assets/text/scripts/script_0228.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0228.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0228.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0229.bin: assets/text/scripts/script_0229.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0229.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0229.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0230.bin: assets/text/scripts/script_0230.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0230.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0230.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0231.bin: assets/text/scripts/script_0231.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0231.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0231.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0232.bin: assets/text/scripts/script_0232.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0232.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0232.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0233.bin: assets/text/scripts/script_0233.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0233.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0233.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0234.bin: assets/text/scripts/script_0234.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0234.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0234.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0235.bin: assets/text/scripts/script_0235.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0235.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0235.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0236.bin: assets/text/scripts/script_0236.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0236.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0236.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0237.bin: assets/text/scripts/script_0237.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0237.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0237.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0238.bin: assets/text/scripts/script_0238.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0238.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0238.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0239.bin: assets/text/scripts/script_0239.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0239.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0239.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0240.bin: assets/text/scripts/script_0240.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0240.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0240.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0241.bin: assets/text/scripts/script_0241.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0241.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0241.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0242.bin: assets/text/scripts/script_0242.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0242.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0242.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0243.bin: assets/text/scripts/script_0243.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0243.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0243.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0244.bin: assets/text/scripts/script_0244.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0244.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0244.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0245.bin: assets/text/scripts/script_0245.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0245.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0245.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0246.bin: assets/text/scripts/script_0246.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0246.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0246.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0247.bin: assets/text/scripts/script_0247.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0247.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0247.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0248.bin: assets/text/scripts/script_0248.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0248.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0248.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0249.bin: assets/text/scripts/script_0249.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0249.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0249.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0250.bin: assets/text/scripts/script_0250.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0250.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0250.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0251.bin: assets/text/scripts/script_0251.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0251.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0251.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0252.bin: assets/text/scripts/script_0252.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0252.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0252.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0253.bin: assets/text/scripts/script_0253.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0253.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0253.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0254.bin: assets/text/scripts/script_0254.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0254.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0254.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0255.bin: assets/text/scripts/script_0255.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0255.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0255.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0256.bin: assets/text/scripts/script_0256.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0256.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0256.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0257.bin: assets/text/scripts/script_0257.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0257.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0257.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0258.bin: assets/text/scripts/script_0258.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0258.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0258.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0259.bin: assets/text/scripts/script_0259.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0259.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0259.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0260.bin: assets/text/scripts/script_0260.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0260.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0260.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0261.bin: assets/text/scripts/script_0261.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0261.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0261.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0262.bin: assets/text/scripts/script_0262.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0262.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0262.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0263.bin: assets/text/scripts/script_0263.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0263.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0263.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0264.bin: assets/text/scripts/script_0264.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0264.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0264.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0265.bin: assets/text/scripts/script_0265.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0265.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0265.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0266.bin: assets/text/scripts/script_0266.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0266.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0266.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0267.bin: assets/text/scripts/script_0267.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0267.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0267.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0268.bin: assets/text/scripts/script_0268.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0268.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0268.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0269.bin: assets/text/scripts/script_0269.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0269.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0269.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0270.bin: assets/text/scripts/script_0270.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0270.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0270.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0271.bin: assets/text/scripts/script_0271.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0271.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0271.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0272.bin: assets/text/scripts/script_0272.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0272.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0272.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0273.bin: assets/text/scripts/script_0273.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0273.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0273.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0274.bin: assets/text/scripts/script_0274.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0274.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0274.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0275.bin: assets/text/scripts/script_0275.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0275.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0275.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0276.bin: assets/text/scripts/script_0276.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0276.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0276.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0277.bin: assets/text/scripts/script_0277.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0277.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0277.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0278.bin: assets/text/scripts/script_0278.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0278.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0278.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0279.bin: assets/text/scripts/script_0279.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0279.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0279.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0280.bin: assets/text/scripts/script_0280.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0280.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0280.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0281.bin: assets/text/scripts/script_0281.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0281.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0281.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0282.bin: assets/text/scripts/script_0282.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0282.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0282.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0283.bin: assets/text/scripts/script_0283.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0283.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0283.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0284.bin: assets/text/scripts/script_0284.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0284.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0284.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0285.bin: assets/text/scripts/script_0285.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0285.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0285.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0286.bin: assets/text/scripts/script_0286.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0286.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0286.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0287.bin: assets/text/scripts/script_0287.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0287.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0287.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0288.bin: assets/text/scripts/script_0288.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0288.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0288.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0289.bin: assets/text/scripts/script_0289.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0289.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0289.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0290.bin: assets/text/scripts/script_0290.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0290.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0290.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0291.bin: assets/text/scripts/script_0291.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0291.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0291.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0292.bin: assets/text/scripts/script_0292.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0292.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0292.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0293.bin: assets/text/scripts/script_0293.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0293.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0293.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0294.bin: assets/text/scripts/script_0294.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0294.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0294.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0295.bin: assets/text/scripts/script_0295.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0295.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0295.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0296.bin: assets/text/scripts/script_0296.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0296.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0296.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0297.bin: assets/text/scripts/script_0297.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0297.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0297.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0298.bin: assets/text/scripts/script_0298.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0298.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0298.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0299.bin: assets/text/scripts/script_0299.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0299.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0299.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0300.bin: assets/text/scripts/script_0300.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0300.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0300.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0301.bin: assets/text/scripts/script_0301.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0301.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0301.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0302.bin: assets/text/scripts/script_0302.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0302.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0302.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0303.bin: assets/text/scripts/script_0303.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0303.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0303.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0304.bin: assets/text/scripts/script_0304.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0304.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0304.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0305.bin: assets/text/scripts/script_0305.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0305.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0305.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0306.bin: assets/text/scripts/script_0306.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0306.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0306.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0307.bin: assets/text/scripts/script_0307.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0307.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0307.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0308.bin: assets/text/scripts/script_0308.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0308.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0308.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0309.bin: assets/text/scripts/script_0309.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0309.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0309.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0310.bin: assets/text/scripts/script_0310.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0310.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0310.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0311.bin: assets/text/scripts/script_0311.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0311.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0311.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0312.bin: assets/text/scripts/script_0312.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0312.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0312.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0313.bin: assets/text/scripts/script_0313.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0313.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0313.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0314.bin: assets/text/scripts/script_0314.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0314.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0314.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0315.bin: assets/text/scripts/script_0315.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0315.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0315.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0316.bin: assets/text/scripts/script_0316.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0316.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0316.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0317.bin: assets/text/scripts/script_0317.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0317.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0317.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0318.bin: assets/text/scripts/script_0318.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0318.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0318.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0319.bin: assets/text/scripts/script_0319.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0319.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0319.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0320.bin: assets/text/scripts/script_0320.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0320.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0320.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0321.bin: assets/text/scripts/script_0321.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0321.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0321.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0322.bin: assets/text/scripts/script_0322.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0322.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0322.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0323.bin: assets/text/scripts/script_0323.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0323.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0323.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0324.bin: assets/text/scripts/script_0324.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0324.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0324.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0325.bin: assets/text/scripts/script_0325.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0325.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0325.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0326.bin: assets/text/scripts/script_0326.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0326.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0326.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0327.bin: assets/text/scripts/script_0327.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0327.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0327.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0328.bin: assets/text/scripts/script_0328.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0328.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0328.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0329.bin: assets/text/scripts/script_0329.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0329.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0329.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0330.bin: assets/text/scripts/script_0330.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0330.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0330.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0331.bin: assets/text/scripts/script_0331.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0331.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0331.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0332.bin: assets/text/scripts/script_0332.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0332.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0332.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0333.bin: assets/text/scripts/script_0333.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0333.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0333.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0334.bin: assets/text/scripts/script_0334.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0334.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0334.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0335.bin: assets/text/scripts/script_0335.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0335.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0335.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0336.bin: assets/text/scripts/script_0336.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0336.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0336.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0337.bin: assets/text/scripts/script_0337.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0337.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0337.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0338.bin: assets/text/scripts/script_0338.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0338.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0338.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0339.bin: assets/text/scripts/script_0339.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0339.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0339.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0340.bin: assets/text/scripts/script_0340.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0340.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0340.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0341.bin: assets/text/scripts/script_0341.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0341.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0341.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0342.bin: assets/text/scripts/script_0342.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0342.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0342.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0343.bin: assets/text/scripts/script_0343.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0343.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0343.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0344.bin: assets/text/scripts/script_0344.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0344.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0344.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0345.bin: assets/text/scripts/script_0345.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0345.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0345.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0346.bin: assets/text/scripts/script_0346.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0346.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0346.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0347.bin: assets/text/scripts/script_0347.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0347.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0347.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0348.bin: assets/text/scripts/script_0348.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0348.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0348.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0349.bin: assets/text/scripts/script_0349.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0349.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0349.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0350.bin: assets/text/scripts/script_0350.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0350.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0350.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0351.bin: assets/text/scripts/script_0351.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0351.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0351.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0352.bin: assets/text/scripts/script_0352.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0352.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0352.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0353.bin: assets/text/scripts/script_0353.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0353.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0353.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0354.bin: assets/text/scripts/script_0354.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0354.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0354.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0355.bin: assets/text/scripts/script_0355.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0355.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0355.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0356.bin: assets/text/scripts/script_0356.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0356.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0356.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0357.bin: assets/text/scripts/script_0357.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0357.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0357.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0358.bin: assets/text/scripts/script_0358.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0358.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0358.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0359.bin: assets/text/scripts/script_0359.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0359.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0359.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0360.bin: assets/text/scripts/script_0360.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0360.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0360.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0361.bin: assets/text/scripts/script_0361.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0361.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0361.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0362.bin: assets/text/scripts/script_0362.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0362.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0362.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0363.bin: assets/text/scripts/script_0363.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0363.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0363.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0364.bin: assets/text/scripts/script_0364.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0364.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0364.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0365.bin: assets/text/scripts/script_0365.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0365.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0365.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0366.bin: assets/text/scripts/script_0366.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0366.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0366.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0367.bin: assets/text/scripts/script_0367.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0367.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0367.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0368.bin: assets/text/scripts/script_0368.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0368.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0368.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0369.bin: assets/text/scripts/script_0369.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0369.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0369.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0370.bin: assets/text/scripts/script_0370.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0370.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0370.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0371.bin: assets/text/scripts/script_0371.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0371.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0371.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0372.bin: assets/text/scripts/script_0372.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0372.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0372.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0373.bin: assets/text/scripts/script_0373.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0373.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0373.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0374.bin: assets/text/scripts/script_0374.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0374.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0374.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0375.bin: assets/text/scripts/script_0375.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0375.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0375.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0376.bin: assets/text/scripts/script_0376.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0376.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0376.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0377.bin: assets/text/scripts/script_0377.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0377.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0377.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0378.bin: assets/text/scripts/script_0378.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0378.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0378.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0379.bin: assets/text/scripts/script_0379.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0379.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0379.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0380.bin: assets/text/scripts/script_0380.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0380.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0380.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0381.bin: assets/text/scripts/script_0381.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0381.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0381.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0382.bin: assets/text/scripts/script_0382.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0382.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0382.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0383.bin: assets/text/scripts/script_0383.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0383.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0383.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0384.bin: assets/text/scripts/script_0384.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0384.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0384.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0385.bin: assets/text/scripts/script_0385.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0385.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0385.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0386.bin: assets/text/scripts/script_0386.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0386.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0386.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0387.bin: assets/text/scripts/script_0387.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0387.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0387.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0388.bin: assets/text/scripts/script_0388.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0388.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0388.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0389.bin: assets/text/scripts/script_0389.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0389.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0389.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0390.bin: assets/text/scripts/script_0390.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0390.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0390.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0391.bin: assets/text/scripts/script_0391.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0391.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0391.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0392.bin: assets/text/scripts/script_0392.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0392.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0392.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0393.bin: assets/text/scripts/script_0393.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0393.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0393.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0394.bin: assets/text/scripts/script_0394.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0394.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0394.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0395.bin: assets/text/scripts/script_0395.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0395.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0395.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0396.bin: assets/text/scripts/script_0396.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0396.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0396.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0397.bin: assets/text/scripts/script_0397.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0397.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0397.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0398.bin: assets/text/scripts/script_0398.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0398.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0398.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0399.bin: assets/text/scripts/script_0399.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0399.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0399.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0400.bin: assets/text/scripts/script_0400.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0400.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0400.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0401.bin: assets/text/scripts/script_0401.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0401.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0401.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0402.bin: assets/text/scripts/script_0402.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0402.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0402.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0403.bin: assets/text/scripts/script_0403.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0403.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0403.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0404.bin: assets/text/scripts/script_0404.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0404.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0404.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0405.bin: assets/text/scripts/script_0405.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0405.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0405.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0406.bin: assets/text/scripts/script_0406.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0406.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0406.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0407.bin: assets/text/scripts/script_0407.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0407.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0407.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0408.bin: assets/text/scripts/script_0408.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0408.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0408.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0409.bin: assets/text/scripts/script_0409.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0409.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0409.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0410.bin: assets/text/scripts/script_0410.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0410.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0410.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0411.bin: assets/text/scripts/script_0411.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0411.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0411.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0412.bin: assets/text/scripts/script_0412.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0412.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0412.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0413.bin: assets/text/scripts/script_0413.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0413.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0413.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0414.bin: assets/text/scripts/script_0414.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0414.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0414.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0415.bin: assets/text/scripts/script_0415.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0415.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0415.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0416.bin: assets/text/scripts/script_0416.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0416.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0416.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0417.bin: assets/text/scripts/script_0417.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0417.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0417.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0418.bin: assets/text/scripts/script_0418.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0418.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0418.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0419.bin: assets/text/scripts/script_0419.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0419.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0419.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0420.bin: assets/text/scripts/script_0420.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0420.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0420.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0421.bin: assets/text/scripts/script_0421.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0421.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0421.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0422.bin: assets/text/scripts/script_0422.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0422.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0422.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0423.bin: assets/text/scripts/script_0423.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0423.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0423.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0424.bin: assets/text/scripts/script_0424.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0424.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0424.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0425.bin: assets/text/scripts/script_0425.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0425.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0425.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0426.bin: assets/text/scripts/script_0426.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0426.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0426.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0427.bin: assets/text/scripts/script_0427.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0427.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0427.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0428.bin: assets/text/scripts/script_0428.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0428.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0428.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0429.bin: assets/text/scripts/script_0429.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0429.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0429.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0430.bin: assets/text/scripts/script_0430.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0430.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0430.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0431.bin: assets/text/scripts/script_0431.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0431.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0431.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0432.bin: assets/text/scripts/script_0432.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0432.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0432.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0433.bin: assets/text/scripts/script_0433.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0433.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0433.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0434.bin: assets/text/scripts/script_0434.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0434.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0434.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0435.bin: assets/text/scripts/script_0435.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0435.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0435.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0436.bin: assets/text/scripts/script_0436.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0436.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0436.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0437.bin: assets/text/scripts/script_0437.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0437.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0437.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0438.bin: assets/text/scripts/script_0438.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0438.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0438.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0439.bin: assets/text/scripts/script_0439.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0439.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0439.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0440.bin: assets/text/scripts/script_0440.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0440.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0440.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0441.bin: assets/text/scripts/script_0441.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0441.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0441.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0442.bin: assets/text/scripts/script_0442.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0442.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0442.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0443.bin: assets/text/scripts/script_0443.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0443.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0443.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0444.bin: assets/text/scripts/script_0444.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0444.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0444.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0445.bin: assets/text/scripts/script_0445.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0445.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0445.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0446.bin: assets/text/scripts/script_0446.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0446.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0446.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0447.bin: assets/text/scripts/script_0447.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0447.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0447.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0448.bin: assets/text/scripts/script_0448.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0448.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0448.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0449.bin: assets/text/scripts/script_0449.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0449.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0449.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0450.bin: assets/text/scripts/script_0450.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0450.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0450.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0451.bin: assets/text/scripts/script_0451.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0451.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0451.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0452.bin: assets/text/scripts/script_0452.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0452.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0452.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0453.bin: assets/text/scripts/script_0453.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0453.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0453.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0454.bin: assets/text/scripts/script_0454.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0454.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0454.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0455.bin: assets/text/scripts/script_0455.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0455.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0455.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0456.bin: assets/text/scripts/script_0456.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0456.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0456.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0457.bin: assets/text/scripts/script_0457.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0457.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0457.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0458.bin: assets/text/scripts/script_0458.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0458.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0458.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0459.bin: assets/text/scripts/script_0459.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0459.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0459.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0460.bin: assets/text/scripts/script_0460.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0460.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0460.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0461.bin: assets/text/scripts/script_0461.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0461.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0461.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0462.bin: assets/text/scripts/script_0462.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0462.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0462.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0463.bin: assets/text/scripts/script_0463.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0463.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0463.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0464.bin: assets/text/scripts/script_0464.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0464.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0464.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0465.bin: assets/text/scripts/script_0465.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0465.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0465.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0466.bin: assets/text/scripts/script_0466.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0466.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0466.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0467.bin: assets/text/scripts/script_0467.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0467.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0467.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0468.bin: assets/text/scripts/script_0468.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0468.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0468.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0469.bin: assets/text/scripts/script_0469.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0469.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0469.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0470.bin: assets/text/scripts/script_0470.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0470.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0470.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0471.bin: assets/text/scripts/script_0471.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0471.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0471.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0472.bin: assets/text/scripts/script_0472.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0472.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0472.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0473.bin: assets/text/scripts/script_0473.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0473.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0473.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0474.bin: assets/text/scripts/script_0474.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0474.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0474.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0475.bin: assets/text/scripts/script_0475.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0475.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0475.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0476.bin: assets/text/scripts/script_0476.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0476.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0476.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0477.bin: assets/text/scripts/script_0477.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0477.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0477.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0478.bin: assets/text/scripts/script_0478.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0478.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0478.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0479.bin: assets/text/scripts/script_0479.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0479.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0479.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0480.bin: assets/text/scripts/script_0480.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0480.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0480.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0481.bin: assets/text/scripts/script_0481.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0481.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0481.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0482.bin: assets/text/scripts/script_0482.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0482.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0482.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0483.bin: assets/text/scripts/script_0483.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0483.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0483.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0484.bin: assets/text/scripts/script_0484.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0484.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0484.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0485.bin: assets/text/scripts/script_0485.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0485.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0485.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0486.bin: assets/text/scripts/script_0486.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0486.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0486.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0487.bin: assets/text/scripts/script_0487.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0487.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0487.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0488.bin: assets/text/scripts/script_0488.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0488.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0488.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0489.bin: assets/text/scripts/script_0489.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0489.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0489.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0490.bin: assets/text/scripts/script_0490.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0490.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0490.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0491.bin: assets/text/scripts/script_0491.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0491.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0491.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0492.bin: assets/text/scripts/script_0492.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0492.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0492.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0493.bin: assets/text/scripts/script_0493.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0493.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0493.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0494.bin: assets/text/scripts/script_0494.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0494.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0494.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0495.bin: assets/text/scripts/script_0495.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0495.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0495.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0496.bin: assets/text/scripts/script_0496.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0496.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0496.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0497.bin: assets/text/scripts/script_0497.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0497.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0497.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0498.bin: assets/text/scripts/script_0498.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0498.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0498.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0499.bin: assets/text/scripts/script_0499.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0499.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0499.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0500.bin: assets/text/scripts/script_0500.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0500.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0500.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0501.bin: assets/text/scripts/script_0501.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0501.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0501.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0502.bin: assets/text/scripts/script_0502.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0502.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0502.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0503.bin: assets/text/scripts/script_0503.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0503.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0503.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0504.bin: assets/text/scripts/script_0504.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0504.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0504.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0505.bin: assets/text/scripts/script_0505.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0505.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0505.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0506.bin: assets/text/scripts/script_0506.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0506.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0506.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0507.bin: assets/text/scripts/script_0507.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0507.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0507.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0508.bin: assets/text/scripts/script_0508.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0508.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0508.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0509.bin: assets/text/scripts/script_0509.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0509.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0509.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0510.bin: assets/text/scripts/script_0510.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0510.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0510.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0511.bin: assets/text/scripts/script_0511.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0511.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0511.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0512.bin: assets/text/scripts/script_0512.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0512.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0512.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0513.bin: assets/text/scripts/script_0513.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0513.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0513.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0514.bin: assets/text/scripts/script_0514.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0514.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0514.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0515.bin: assets/text/scripts/script_0515.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0515.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0515.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0516.bin: assets/text/scripts/script_0516.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0516.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0516.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0517.bin: assets/text/scripts/script_0517.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0517.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0517.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0518.bin: assets/text/scripts/script_0518.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0518.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0518.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0519.bin: assets/text/scripts/script_0519.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0519.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0519.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0520.bin: assets/text/scripts/script_0520.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0520.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0520.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0521.bin: assets/text/scripts/script_0521.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0521.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0521.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0522.bin: assets/text/scripts/script_0522.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0522.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0522.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0523.bin: assets/text/scripts/script_0523.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0523.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0523.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0524.bin: assets/text/scripts/script_0524.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0524.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0524.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0525.bin: assets/text/scripts/script_0525.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0525.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0525.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0526.bin: assets/text/scripts/script_0526.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0526.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0526.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0527.bin: assets/text/scripts/script_0527.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0527.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0527.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0528.bin: assets/text/scripts/script_0528.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0528.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0528.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0529.bin: assets/text/scripts/script_0529.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0529.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0529.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0530.bin: assets/text/scripts/script_0530.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0530.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0530.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0531.bin: assets/text/scripts/script_0531.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0531.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0531.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0532.bin: assets/text/scripts/script_0532.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0532.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0532.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0533.bin: assets/text/scripts/script_0533.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0533.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0533.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0534.bin: assets/text/scripts/script_0534.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0534.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0534.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0535.bin: assets/text/scripts/script_0535.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0535.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0535.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0536.bin: assets/text/scripts/script_0536.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0536.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0536.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0537.bin: assets/text/scripts/script_0537.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0537.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0537.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0538.bin: assets/text/scripts/script_0538.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0538.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0538.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0539.bin: assets/text/scripts/script_0539.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0539.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0539.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0540.bin: assets/text/scripts/script_0540.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0540.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0540.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0541.bin: assets/text/scripts/script_0541.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0541.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0541.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0542.bin: assets/text/scripts/script_0542.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0542.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0542.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0543.bin: assets/text/scripts/script_0543.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0543.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0543.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0544.bin: assets/text/scripts/script_0544.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0544.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0544.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0545.bin: assets/text/scripts/script_0545.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0545.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0545.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0546.bin: assets/text/scripts/script_0546.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0546.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0546.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0547.bin: assets/text/scripts/script_0547.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0547.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0547.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0548.bin: assets/text/scripts/script_0548.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0548.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0548.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0549.bin: assets/text/scripts/script_0549.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0549.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0549.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0550.bin: assets/text/scripts/script_0550.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0550.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0550.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0551.bin: assets/text/scripts/script_0551.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0551.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0551.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0552.bin: assets/text/scripts/script_0552.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0552.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0552.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0553.bin: assets/text/scripts/script_0553.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0553.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0553.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0554.bin: assets/text/scripts/script_0554.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0554.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0554.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0555.bin: assets/text/scripts/script_0555.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0555.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0555.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0556.bin: assets/text/scripts/script_0556.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0556.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0556.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0557.bin: assets/text/scripts/script_0557.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0557.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0557.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0558.bin: assets/text/scripts/script_0558.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0558.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0558.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0559.bin: assets/text/scripts/script_0559.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0559.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0559.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0560.bin: assets/text/scripts/script_0560.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0560.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0560.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0561.bin: assets/text/scripts/script_0561.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0561.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0561.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0562.bin: assets/text/scripts/script_0562.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0562.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0562.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0563.bin: assets/text/scripts/script_0563.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0563.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0563.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0564.bin: assets/text/scripts/script_0564.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0564.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0564.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0565.bin: assets/text/scripts/script_0565.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0565.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0565.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0566.bin: assets/text/scripts/script_0566.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0566.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0566.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0567.bin: assets/text/scripts/script_0567.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0567.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0567.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0568.bin: assets/text/scripts/script_0568.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0568.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0568.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0569.bin: assets/text/scripts/script_0569.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0569.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0569.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0570.bin: assets/text/scripts/script_0570.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0570.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0570.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0571.bin: assets/text/scripts/script_0571.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0571.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0571.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0572.bin: assets/text/scripts/script_0572.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0572.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0572.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0573.bin: assets/text/scripts/script_0573.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0573.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0573.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0574.bin: assets/text/scripts/script_0574.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0574.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0574.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0575.bin: assets/text/scripts/script_0575.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0575.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0575.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0576.bin: assets/text/scripts/script_0576.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0576.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0576.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0577.bin: assets/text/scripts/script_0577.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0577.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0577.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0578.bin: assets/text/scripts/script_0578.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0578.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0578.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0579.bin: assets/text/scripts/script_0579.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0579.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0579.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0580.bin: assets/text/scripts/script_0580.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0580.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0580.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0581.bin: assets/text/scripts/script_0581.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0581.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0581.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0582.bin: assets/text/scripts/script_0582.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0582.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0582.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0583.bin: assets/text/scripts/script_0583.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0583.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0583.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0584.bin: assets/text/scripts/script_0584.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0584.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0584.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0585.bin: assets/text/scripts/script_0585.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0585.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0585.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0586.bin: assets/text/scripts/script_0586.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0586.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0586.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0587.bin: assets/text/scripts/script_0587.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0587.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0587.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0588.bin: assets/text/scripts/script_0588.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0588.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0588.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0589.bin: assets/text/scripts/script_0589.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0589.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0589.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0590.bin: assets/text/scripts/script_0590.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0590.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0590.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0591.bin: assets/text/scripts/script_0591.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0591.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0591.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0592.bin: assets/text/scripts/script_0592.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0592.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0592.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0593.bin: assets/text/scripts/script_0593.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0593.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0593.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0594.bin: assets/text/scripts/script_0594.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0594.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0594.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0595.bin: assets/text/scripts/script_0595.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0595.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0595.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0596.bin: assets/text/scripts/script_0596.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0596.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0596.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0597.bin: assets/text/scripts/script_0597.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0597.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0597.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0598.bin: assets/text/scripts/script_0598.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0598.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0598.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0599.bin: assets/text/scripts/script_0599.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0599.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0599.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0600.bin: assets/text/scripts/script_0600.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0600.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0600.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0601.bin: assets/text/scripts/script_0601.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0601.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0601.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0602.bin: assets/text/scripts/script_0602.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0602.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0602.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0603.bin: assets/text/scripts/script_0603.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0603.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0603.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0604.bin: assets/text/scripts/script_0604.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0604.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0604.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0605.bin: assets/text/scripts/script_0605.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0605.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0605.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0606.bin: assets/text/scripts/script_0606.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0606.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0606.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0607.bin: assets/text/scripts/script_0607.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0607.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0607.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0608.bin: assets/text/scripts/script_0608.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0608.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0608.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0609.bin: assets/text/scripts/script_0609.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0609.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0609.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0610.bin: assets/text/scripts/script_0610.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0610.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0610.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0611.bin: assets/text/scripts/script_0611.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0611.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0611.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0612.bin: assets/text/scripts/script_0612.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0612.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0612.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0613.bin: assets/text/scripts/script_0613.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0613.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0613.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0614.bin: assets/text/scripts/script_0614.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0614.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0614.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0615.bin: assets/text/scripts/script_0615.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0615.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0615.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0616.bin: assets/text/scripts/script_0616.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0616.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0616.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0617.bin: assets/text/scripts/script_0617.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0617.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0617.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0618.bin: assets/text/scripts/script_0618.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0618.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0618.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0619.bin: assets/text/scripts/script_0619.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0619.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0619.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0620.bin: assets/text/scripts/script_0620.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0620.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0620.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0621.bin: assets/text/scripts/script_0621.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0621.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0621.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0622.bin: assets/text/scripts/script_0622.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0622.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0622.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0623.bin: assets/text/scripts/script_0623.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0623.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0623.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0624.bin: assets/text/scripts/script_0624.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0624.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0624.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0625.bin: assets/text/scripts/script_0625.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0625.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0625.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0626.bin: assets/text/scripts/script_0626.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0626.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0626.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0627.bin: assets/text/scripts/script_0627.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0627.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0627.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0628.bin: assets/text/scripts/script_0628.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0628.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0628.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0629.bin: assets/text/scripts/script_0629.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0629.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0629.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0630.bin: assets/text/scripts/script_0630.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0630.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0630.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0631.bin: assets/text/scripts/script_0631.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0631.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0631.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0632.bin: assets/text/scripts/script_0632.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0632.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0632.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0633.bin: assets/text/scripts/script_0633.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0633.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0633.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0634.bin: assets/text/scripts/script_0634.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0634.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0634.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0635.bin: assets/text/scripts/script_0635.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0635.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0635.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0636.bin: assets/text/scripts/script_0636.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0636.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0636.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0637.bin: assets/text/scripts/script_0637.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0637.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0637.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0638.bin: assets/text/scripts/script_0638.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0638.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0638.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0639.bin: assets/text/scripts/script_0639.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0639.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0639.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0640.bin: assets/text/scripts/script_0640.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0640.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0640.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0641.bin: assets/text/scripts/script_0641.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0641.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0641.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0642.bin: assets/text/scripts/script_0642.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0642.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0642.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0643.bin: assets/text/scripts/script_0643.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0643.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0643.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0644.bin: assets/text/scripts/script_0644.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0644.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0644.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0645.bin: assets/text/scripts/script_0645.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0645.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0645.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0646.bin: assets/text/scripts/script_0646.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0646.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0646.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0647.bin: assets/text/scripts/script_0647.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0647.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0647.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0648.bin: assets/text/scripts/script_0648.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0648.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0648.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0649.bin: assets/text/scripts/script_0649.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0649.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0649.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0650.bin: assets/text/scripts/script_0650.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0650.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0650.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0651.bin: assets/text/scripts/script_0651.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0651.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0651.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0652.bin: assets/text/scripts/script_0652.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0652.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0652.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0653.bin: assets/text/scripts/script_0653.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0653.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0653.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0654.bin: assets/text/scripts/script_0654.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0654.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0654.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0655.bin: assets/text/scripts/script_0655.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0655.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0655.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0656.bin: assets/text/scripts/script_0656.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0656.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0656.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0657.bin: assets/text/scripts/script_0657.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0657.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0657.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0658.bin: assets/text/scripts/script_0658.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0658.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0658.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0659.bin: assets/text/scripts/script_0659.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0659.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0659.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0660.bin: assets/text/scripts/script_0660.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0660.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0660.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0661.bin: assets/text/scripts/script_0661.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0661.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0661.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0662.bin: assets/text/scripts/script_0662.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0662.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0662.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0663.bin: assets/text/scripts/script_0663.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0663.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0663.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0664.bin: assets/text/scripts/script_0664.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0664.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0664.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0665.bin: assets/text/scripts/script_0665.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0665.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0665.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0666.bin: assets/text/scripts/script_0666.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0666.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0666.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0667.bin: assets/text/scripts/script_0667.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0667.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0667.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0668.bin: assets/text/scripts/script_0668.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0668.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0668.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0669.bin: assets/text/scripts/script_0669.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0669.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0669.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0670.bin: assets/text/scripts/script_0670.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0670.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0670.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0671.bin: assets/text/scripts/script_0671.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0671.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0671.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0672.bin: assets/text/scripts/script_0672.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0672.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0672.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0673.bin: assets/text/scripts/script_0673.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0673.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0673.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0674.bin: assets/text/scripts/script_0674.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0674.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0674.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0675.bin: assets/text/scripts/script_0675.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0675.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0675.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0676.bin: assets/text/scripts/script_0676.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0676.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0676.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0677.bin: assets/text/scripts/script_0677.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0677.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0677.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0678.bin: assets/text/scripts/script_0678.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0678.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0678.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0679.bin: assets/text/scripts/script_0679.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0679.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0679.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0680.bin: assets/text/scripts/script_0680.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0680.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0680.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0681.bin: assets/text/scripts/script_0681.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0681.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0681.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0682.bin: assets/text/scripts/script_0682.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0682.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0682.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0683.bin: assets/text/scripts/script_0683.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0683.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0683.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0684.bin: assets/text/scripts/script_0684.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0684.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0684.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0685.bin: assets/text/scripts/script_0685.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0685.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0685.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0686.bin: assets/text/scripts/script_0686.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0686.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0686.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0687.bin: assets/text/scripts/script_0687.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0687.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0687.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0688.bin: assets/text/scripts/script_0688.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0688.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0688.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0689.bin: assets/text/scripts/script_0689.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0689.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0689.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0690.bin: assets/text/scripts/script_0690.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0690.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0690.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0691.bin: assets/text/scripts/script_0691.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0691.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0691.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0692.bin: assets/text/scripts/script_0692.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0692.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0692.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0693.bin: assets/text/scripts/script_0693.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0693.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0693.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0694.bin: assets/text/scripts/script_0694.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0694.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0694.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0695.bin: assets/text/scripts/script_0695.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0695.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0695.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0696.bin: assets/text/scripts/script_0696.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0696.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0696.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0697.bin: assets/text/scripts/script_0697.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0697.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0697.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0698.bin: assets/text/scripts/script_0698.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0698.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0698.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0699.bin: assets/text/scripts/script_0699.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0699.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0699.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0700.bin: assets/text/scripts/script_0700.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0700.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0700.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0701.bin: assets/text/scripts/script_0701.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0701.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0701.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0702.bin: assets/text/scripts/script_0702.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0702.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0702.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0703.bin: assets/text/scripts/script_0703.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0703.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0703.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0704.bin: assets/text/scripts/script_0704.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0704.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0704.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0705.bin: assets/text/scripts/script_0705.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0705.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0705.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0706.bin: assets/text/scripts/script_0706.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0706.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0706.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0707.bin: assets/text/scripts/script_0707.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0707.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0707.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0708.bin: assets/text/scripts/script_0708.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0708.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0708.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0709.bin: assets/text/scripts/script_0709.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0709.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0709.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0710.bin: assets/text/scripts/script_0710.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0710.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0710.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0711.bin: assets/text/scripts/script_0711.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0711.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0711.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0712.bin: assets/text/scripts/script_0712.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0712.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0712.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0713.bin: assets/text/scripts/script_0713.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0713.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0713.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0714.bin: assets/text/scripts/script_0714.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0714.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0714.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0715.bin: assets/text/scripts/script_0715.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0715.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0715.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0716.bin: assets/text/scripts/script_0716.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0716.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0716.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0717.bin: assets/text/scripts/script_0717.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0717.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0717.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0718.bin: assets/text/scripts/script_0718.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0718.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0718.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0719.bin: assets/text/scripts/script_0719.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0719.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0719.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0720.bin: assets/text/scripts/script_0720.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0720.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0720.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0721.bin: assets/text/scripts/script_0721.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0721.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0721.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0722.bin: assets/text/scripts/script_0722.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0722.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0722.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0723.bin: assets/text/scripts/script_0723.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0723.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0723.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0724.bin: assets/text/scripts/script_0724.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0724.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0724.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0725.bin: assets/text/scripts/script_0725.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0725.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0725.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0726.bin: assets/text/scripts/script_0726.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0726.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0726.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0727.bin: assets/text/scripts/script_0727.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0727.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0727.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0728.bin: assets/text/scripts/script_0728.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0728.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0728.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0729.bin: assets/text/scripts/script_0729.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0729.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0729.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0730.bin: assets/text/scripts/script_0730.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0730.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0730.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0731.bin: assets/text/scripts/script_0731.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0731.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0731.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0732.bin: assets/text/scripts/script_0732.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0732.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0732.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0733.bin: assets/text/scripts/script_0733.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0733.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0733.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0734.bin: assets/text/scripts/script_0734.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0734.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0734.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0735.bin: assets/text/scripts/script_0735.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0735.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0735.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0736.bin: assets/text/scripts/script_0736.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0736.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0736.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0737.bin: assets/text/scripts/script_0737.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0737.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0737.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0738.bin: assets/text/scripts/script_0738.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0738.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0738.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0739.bin: assets/text/scripts/script_0739.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0739.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0739.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0740.bin: assets/text/scripts/script_0740.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0740.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0740.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0741.bin: assets/text/scripts/script_0741.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0741.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0741.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0742.bin: assets/text/scripts/script_0742.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0742.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0742.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0743.bin: assets/text/scripts/script_0743.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0743.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0743.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0744.bin: assets/text/scripts/script_0744.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0744.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0744.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0745.bin: assets/text/scripts/script_0745.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0745.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0745.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0746.bin: assets/text/scripts/script_0746.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0746.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0746.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0747.bin: assets/text/scripts/script_0747.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0747.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0747.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0748.bin: assets/text/scripts/script_0748.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0748.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0748.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0749.bin: assets/text/scripts/script_0749.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0749.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0749.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0750.bin: assets/text/scripts/script_0750.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0750.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0750.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0751.bin: assets/text/scripts/script_0751.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0751.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0751.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0752.bin: assets/text/scripts/script_0752.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0752.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0752.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0753.bin: assets/text/scripts/script_0753.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0753.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0753.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0754.bin: assets/text/scripts/script_0754.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0754.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0754.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0755.bin: assets/text/scripts/script_0755.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0755.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0755.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0756.bin: assets/text/scripts/script_0756.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0756.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0756.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0757.bin: assets/text/scripts/script_0757.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0757.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0757.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0758.bin: assets/text/scripts/script_0758.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0758.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0758.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0759.bin: assets/text/scripts/script_0759.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0759.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0759.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0760.bin: assets/text/scripts/script_0760.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0760.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0760.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0761.bin: assets/text/scripts/script_0761.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0761.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0761.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0762.bin: assets/text/scripts/script_0762.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0762.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0762.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0763.bin: assets/text/scripts/script_0763.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0763.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0763.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0764.bin: assets/text/scripts/script_0764.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0764.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0764.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0765.bin: assets/text/scripts/script_0765.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0765.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0765.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0766.bin: assets/text/scripts/script_0766.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0766.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0766.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0767.bin: assets/text/scripts/script_0767.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0767.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0767.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0768.bin: assets/text/scripts/script_0768.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0768.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0768.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0769.bin: assets/text/scripts/script_0769.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0769.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0769.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0770.bin: assets/text/scripts/script_0770.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0770.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0770.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0771.bin: assets/text/scripts/script_0771.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0771.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0771.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0772.bin: assets/text/scripts/script_0772.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0772.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0772.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0773.bin: assets/text/scripts/script_0773.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0773.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0773.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0774.bin: assets/text/scripts/script_0774.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0774.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0774.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0775.bin: assets/text/scripts/script_0775.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0775.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0775.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0776.bin: assets/text/scripts/script_0776.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0776.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0776.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0777.bin: assets/text/scripts/script_0777.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0777.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0777.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0778.bin: assets/text/scripts/script_0778.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0778.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0778.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0779.bin: assets/text/scripts/script_0779.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0779.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0779.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0780.bin: assets/text/scripts/script_0780.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0780.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0780.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0781.bin: assets/text/scripts/script_0781.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0781.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0781.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0782.bin: assets/text/scripts/script_0782.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0782.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0782.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0783.bin: assets/text/scripts/script_0783.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0783.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0783.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0784.bin: assets/text/scripts/script_0784.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0784.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0784.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0785.bin: assets/text/scripts/script_0785.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0785.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0785.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0786.bin: assets/text/scripts/script_0786.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0786.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0786.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0787.bin: assets/text/scripts/script_0787.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0787.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0787.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0788.bin: assets/text/scripts/script_0788.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0788.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0788.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0789.bin: assets/text/scripts/script_0789.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0789.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0789.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0790.bin: assets/text/scripts/script_0790.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0790.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0790.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0791.bin: assets/text/scripts/script_0791.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0791.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0791.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0792.bin: assets/text/scripts/script_0792.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0792.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0792.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0793.bin: assets/text/scripts/script_0793.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0793.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0793.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0794.bin: assets/text/scripts/script_0794.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0794.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0794.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0795.bin: assets/text/scripts/script_0795.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0795.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0795.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0796.bin: assets/text/scripts/script_0796.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0796.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0796.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0797.bin: assets/text/scripts/script_0797.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0797.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0797.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0798.bin: assets/text/scripts/script_0798.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0798.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0798.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0799.bin: assets/text/scripts/script_0799.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0799.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0799.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0800.bin: assets/text/scripts/script_0800.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0800.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0800.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0801.bin: assets/text/scripts/script_0801.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0801.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0801.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0802.bin: assets/text/scripts/script_0802.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0802.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0802.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0803.bin: assets/text/scripts/script_0803.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0803.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0803.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0804.bin: assets/text/scripts/script_0804.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0804.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0804.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0805.bin: assets/text/scripts/script_0805.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0805.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0805.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0806.bin: assets/text/scripts/script_0806.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0806.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0806.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0807.bin: assets/text/scripts/script_0807.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0807.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0807.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0808.bin: assets/text/scripts/script_0808.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0808.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0808.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0809.bin: assets/text/scripts/script_0809.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0809.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0809.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0810.bin: assets/text/scripts/script_0810.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0810.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0810.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0811.bin: assets/text/scripts/script_0811.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0811.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0811.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0812.bin: assets/text/scripts/script_0812.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0812.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0812.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0813.bin: assets/text/scripts/script_0813.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0813.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0813.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0814.bin: assets/text/scripts/script_0814.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0814.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0814.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0815.bin: assets/text/scripts/script_0815.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0815.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0815.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0816.bin: assets/text/scripts/script_0816.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0816.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0816.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0817.bin: assets/text/scripts/script_0817.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0817.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0817.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0818.bin: assets/text/scripts/script_0818.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0818.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0818.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0819.bin: assets/text/scripts/script_0819.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0819.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0819.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0820.bin: assets/text/scripts/script_0820.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0820.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0820.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0821.bin: assets/text/scripts/script_0821.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0821.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0821.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0822.bin: assets/text/scripts/script_0822.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0822.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0822.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0823.bin: assets/text/scripts/script_0823.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0823.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0823.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0824.bin: assets/text/scripts/script_0824.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0824.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0824.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0825.bin: assets/text/scripts/script_0825.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0825.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0825.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0826.bin: assets/text/scripts/script_0826.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0826.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0826.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0827.bin: assets/text/scripts/script_0827.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0827.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0827.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0828.bin: assets/text/scripts/script_0828.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0828.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0828.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0829.bin: assets/text/scripts/script_0829.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0829.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0829.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0830.bin: assets/text/scripts/script_0830.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0830.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0830.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0831.bin: assets/text/scripts/script_0831.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0831.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0831.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0832.bin: assets/text/scripts/script_0832.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0832.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0832.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0833.bin: assets/text/scripts/script_0833.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0833.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0833.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0834.bin: assets/text/scripts/script_0834.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0834.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0834.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0835.bin: assets/text/scripts/script_0835.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0835.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0835.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0836.bin: assets/text/scripts/script_0836.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0836.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0836.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0837.bin: assets/text/scripts/script_0837.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0837.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0837.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0838.bin: assets/text/scripts/script_0838.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0838.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0838.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0839.bin: assets/text/scripts/script_0839.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0839.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0839.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0840.bin: assets/text/scripts/script_0840.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0840.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0840.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0841.bin: assets/text/scripts/script_0841.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0841.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0841.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0842.bin: assets/text/scripts/script_0842.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0842.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0842.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0843.bin: assets/text/scripts/script_0843.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0843.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0843.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0844.bin: assets/text/scripts/script_0844.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0844.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0844.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0845.bin: assets/text/scripts/script_0845.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0845.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0845.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0846.bin: assets/text/scripts/script_0846.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0846.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0846.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0847.bin: assets/text/scripts/script_0847.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0847.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0847.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0848.bin: assets/text/scripts/script_0848.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0848.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0848.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0849.bin: assets/text/scripts/script_0849.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0849.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0849.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0850.bin: assets/text/scripts/script_0850.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0850.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0850.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0851.bin: assets/text/scripts/script_0851.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0851.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0851.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0852.bin: assets/text/scripts/script_0852.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0852.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0852.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0853.bin: assets/text/scripts/script_0853.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0853.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0853.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0854.bin: assets/text/scripts/script_0854.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0854.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0854.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0855.bin: assets/text/scripts/script_0855.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0855.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0855.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0856.bin: assets/text/scripts/script_0856.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0856.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0856.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0857.bin: assets/text/scripts/script_0857.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0857.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0857.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0858.bin: assets/text/scripts/script_0858.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0858.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0858.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0859.bin: assets/text/scripts/script_0859.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0859.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0859.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0860.bin: assets/text/scripts/script_0860.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0860.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0860.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0861.bin: assets/text/scripts/script_0861.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0861.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0861.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0862.bin: assets/text/scripts/script_0862.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0862.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0862.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0863.bin: assets/text/scripts/script_0863.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0863.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0863.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0864.bin: assets/text/scripts/script_0864.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0864.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0864.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0865.bin: assets/text/scripts/script_0865.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0865.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0865.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0866.bin: assets/text/scripts/script_0866.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0866.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0866.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0867.bin: assets/text/scripts/script_0867.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0867.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0867.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0868.bin: assets/text/scripts/script_0868.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0868.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0868.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0869.bin: assets/text/scripts/script_0869.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0869.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0869.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0870.bin: assets/text/scripts/script_0870.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0870.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0870.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0871.bin: assets/text/scripts/script_0871.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0871.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0871.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0872.bin: assets/text/scripts/script_0872.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0872.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0872.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0873.bin: assets/text/scripts/script_0873.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0873.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0873.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0874.bin: assets/text/scripts/script_0874.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0874.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0874.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0875.bin: assets/text/scripts/script_0875.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0875.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0875.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0876.bin: assets/text/scripts/script_0876.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0876.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0876.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0877.bin: assets/text/scripts/script_0877.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0877.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0877.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0878.bin: assets/text/scripts/script_0878.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0878.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0878.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0879.bin: assets/text/scripts/script_0879.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0879.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0879.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0880.bin: assets/text/scripts/script_0880.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0880.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0880.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0881.bin: assets/text/scripts/script_0881.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0881.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0881.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0882.bin: assets/text/scripts/script_0882.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0882.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0882.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0883.bin: assets/text/scripts/script_0883.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0883.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0883.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0884.bin: assets/text/scripts/script_0884.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0884.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0884.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0885.bin: assets/text/scripts/script_0885.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0885.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0885.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0886.bin: assets/text/scripts/script_0886.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0886.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0886.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0887.bin: assets/text/scripts/script_0887.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0887.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0887.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0888.bin: assets/text/scripts/script_0888.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0888.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0888.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0889.bin: assets/text/scripts/script_0889.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0889.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0889.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0890.bin: assets/text/scripts/script_0890.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0890.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0890.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0891.bin: assets/text/scripts/script_0891.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0891.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0891.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0892.bin: assets/text/scripts/script_0892.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0892.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0892.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0893.bin: assets/text/scripts/script_0893.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0893.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0893.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0894.bin: assets/text/scripts/script_0894.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0894.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0894.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0895.bin: assets/text/scripts/script_0895.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0895.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0895.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0896.bin: assets/text/scripts/script_0896.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0896.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0896.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0897.bin: assets/text/scripts/script_0897.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0897.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0897.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0898.bin: assets/text/scripts/script_0898.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0898.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0898.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0899.bin: assets/text/scripts/script_0899.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0899.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0899.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0900.bin: assets/text/scripts/script_0900.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0900.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0900.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0901.bin: assets/text/scripts/script_0901.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0901.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0901.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0902.bin: assets/text/scripts/script_0902.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0902.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0902.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0903.bin: assets/text/scripts/script_0903.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0903.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0903.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0904.bin: assets/text/scripts/script_0904.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0904.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0904.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0905.bin: assets/text/scripts/script_0905.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0905.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0905.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0906.bin: assets/text/scripts/script_0906.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0906.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0906.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0907.bin: assets/text/scripts/script_0907.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0907.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0907.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0908.bin: assets/text/scripts/script_0908.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0908.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0908.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0909.bin: assets/text/scripts/script_0909.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0909.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0909.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0910.bin: assets/text/scripts/script_0910.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0910.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0910.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0911.bin: assets/text/scripts/script_0911.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0911.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0911.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0912.bin: assets/text/scripts/script_0912.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0912.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0912.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0913.bin: assets/text/scripts/script_0913.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0913.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0913.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0914.bin: assets/text/scripts/script_0914.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0914.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0914.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0915.bin: assets/text/scripts/script_0915.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0915.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0915.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0916.bin: assets/text/scripts/script_0916.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0916.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0916.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0917.bin: assets/text/scripts/script_0917.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0917.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0917.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0918.bin: assets/text/scripts/script_0918.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0918.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0918.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0919.bin: assets/text/scripts/script_0919.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0919.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0919.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0920.bin: assets/text/scripts/script_0920.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0920.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0920.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0921.bin: assets/text/scripts/script_0921.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0921.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0921.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0922.bin: assets/text/scripts/script_0922.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0922.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0922.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0923.bin: assets/text/scripts/script_0923.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0923.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0923.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0924.bin: assets/text/scripts/script_0924.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0924.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0924.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0925.bin: assets/text/scripts/script_0925.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0925.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0925.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0926.bin: assets/text/scripts/script_0926.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0926.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0926.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0927.bin: assets/text/scripts/script_0927.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0927.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0927.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0928.bin: assets/text/scripts/script_0928.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0928.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0928.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0929.bin: assets/text/scripts/script_0929.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0929.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0929.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0930.bin: assets/text/scripts/script_0930.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0930.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0930.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0931.bin: assets/text/scripts/script_0931.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0931.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0931.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0932.bin: assets/text/scripts/script_0932.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0932.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0932.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0933.bin: assets/text/scripts/script_0933.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0933.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0933.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0934.bin: assets/text/scripts/script_0934.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0934.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0934.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0935.bin: assets/text/scripts/script_0935.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0935.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0935.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0936.bin: assets/text/scripts/script_0936.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0936.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0936.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0937.bin: assets/text/scripts/script_0937.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0937.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0937.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0938.bin: assets/text/scripts/script_0938.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0938.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0938.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0939.bin: assets/text/scripts/script_0939.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0939.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0939.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0940.bin: assets/text/scripts/script_0940.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0940.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0940.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0941.bin: assets/text/scripts/script_0941.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0941.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0941.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0942.bin: assets/text/scripts/script_0942.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0942.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0942.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0943.bin: assets/text/scripts/script_0943.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0943.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0943.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0944.bin: assets/text/scripts/script_0944.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0944.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0944.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0945.bin: assets/text/scripts/script_0945.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0945.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0945.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0946.bin: assets/text/scripts/script_0946.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0946.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0946.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0947.bin: assets/text/scripts/script_0947.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0947.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0947.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0948.bin: assets/text/scripts/script_0948.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0948.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0948.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0949.bin: assets/text/scripts/script_0949.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0949.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0949.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0950.bin: assets/text/scripts/script_0950.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0950.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0950.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0951.bin: assets/text/scripts/script_0951.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0951.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0951.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0952.bin: assets/text/scripts/script_0952.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0952.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0952.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0953.bin: assets/text/scripts/script_0953.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0953.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0953.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0954.bin: assets/text/scripts/script_0954.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0954.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0954.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0955.bin: assets/text/scripts/script_0955.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0955.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0955.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0956.bin: assets/text/scripts/script_0956.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0956.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0956.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0957.bin: assets/text/scripts/script_0957.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0957.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0957.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0958.bin: assets/text/scripts/script_0958.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0958.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0958.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0959.bin: assets/text/scripts/script_0959.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0959.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0959.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0960.bin: assets/text/scripts/script_0960.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0960.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0960.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0961.bin: assets/text/scripts/script_0961.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0961.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0961.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0962.bin: assets/text/scripts/script_0962.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0962.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0962.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0963.bin: assets/text/scripts/script_0963.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0963.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0963.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0964.bin: assets/text/scripts/script_0964.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0964.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0964.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0965.bin: assets/text/scripts/script_0965.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0965.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0965.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0966.bin: assets/text/scripts/script_0966.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0966.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0966.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0967.bin: assets/text/scripts/script_0967.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0967.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0967.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0968.bin: assets/text/scripts/script_0968.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0968.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0968.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0969.bin: assets/text/scripts/script_0969.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0969.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0969.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0970.bin: assets/text/scripts/script_0970.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0970.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0970.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0971.bin: assets/text/scripts/script_0971.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0971.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0971.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0972.bin: assets/text/scripts/script_0972.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0972.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0972.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0973.bin: assets/text/scripts/script_0973.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0973.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0973.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0974.bin: assets/text/scripts/script_0974.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0974.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0974.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0975.bin: assets/text/scripts/script_0975.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0975.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0975.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0976.bin: assets/text/scripts/script_0976.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0976.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0976.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0977.bin: assets/text/scripts/script_0977.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0977.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0977.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0978.bin: assets/text/scripts/script_0978.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0978.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0978.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0979.bin: assets/text/scripts/script_0979.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0979.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0979.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0980.bin: assets/text/scripts/script_0980.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0980.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0980.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0981.bin: assets/text/scripts/script_0981.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0981.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0981.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0982.bin: assets/text/scripts/script_0982.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0982.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0982.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0983.bin: assets/text/scripts/script_0983.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0983.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0983.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0984.bin: assets/text/scripts/script_0984.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0984.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0984.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0985.bin: assets/text/scripts/script_0985.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0985.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0985.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0986.bin: assets/text/scripts/script_0986.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0986.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0986.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0987.bin: assets/text/scripts/script_0987.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0987.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0987.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0988.bin: assets/text/scripts/script_0988.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0988.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0988.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0989.bin: assets/text/scripts/script_0989.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0989.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0989.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0990.bin: assets/text/scripts/script_0990.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0990.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0990.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0991.bin: assets/text/scripts/script_0991.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0991.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0991.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0992.bin: assets/text/scripts/script_0992.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0992.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0992.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0993.bin: assets/text/scripts/script_0993.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0993.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0993.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0994.bin: assets/text/scripts/script_0994.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0994.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0994.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0995.bin: assets/text/scripts/script_0995.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0995.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0995.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0996.bin: assets/text/scripts/script_0996.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0996.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0996.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0997.bin: assets/text/scripts/script_0997.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0997.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0997.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0998.bin: assets/text/scripts/script_0998.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0998.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0998.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_0999.bin: assets/text/scripts/script_0999.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_0999.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_0999.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1000.bin: assets/text/scripts/script_1000.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1000.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1000.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1001.bin: assets/text/scripts/script_1001.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1001.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1001.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1002.bin: assets/text/scripts/script_1002.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1002.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1002.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1003.bin: assets/text/scripts/script_1003.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1003.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1003.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1004.bin: assets/text/scripts/script_1004.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1004.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1004.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1005.bin: assets/text/scripts/script_1005.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1005.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1005.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1006.bin: assets/text/scripts/script_1006.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1006.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1006.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1007.bin: assets/text/scripts/script_1007.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1007.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1007.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1008.bin: assets/text/scripts/script_1008.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1008.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1008.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1009.bin: assets/text/scripts/script_1009.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1009.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1009.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1010.bin: assets/text/scripts/script_1010.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1010.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1010.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1011.bin: assets/text/scripts/script_1011.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1011.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1011.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1012.bin: assets/text/scripts/script_1012.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1012.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1012.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1013.bin: assets/text/scripts/script_1013.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1013.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1013.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1014.bin: assets/text/scripts/script_1014.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1014.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1014.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1015.bin: assets/text/scripts/script_1015.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1015.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1015.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1016.bin: assets/text/scripts/script_1016.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1016.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1016.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1017.bin: assets/text/scripts/script_1017.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1017.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1017.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1018.bin: assets/text/scripts/script_1018.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1018.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1018.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1019.bin: assets/text/scripts/script_1019.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1019.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1019.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1020.bin: assets/text/scripts/script_1020.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1020.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1020.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1021.bin: assets/text/scripts/script_1021.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1021.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1021.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1022.bin: assets/text/scripts/script_1022.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1022.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1022.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1023.bin: assets/text/scripts/script_1023.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1023.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1023.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1024.bin: assets/text/scripts/script_1024.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1024.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1024.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1025.bin: assets/text/scripts/script_1025.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1025.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1025.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1026.bin: assets/text/scripts/script_1026.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1026.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1026.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1027.bin: assets/text/scripts/script_1027.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1027.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1027.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1028.bin: assets/text/scripts/script_1028.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1028.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1028.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1029.bin: assets/text/scripts/script_1029.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1029.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1029.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1030.bin: assets/text/scripts/script_1030.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1030.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1030.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1031.bin: assets/text/scripts/script_1031.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1031.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1031.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1032.bin: assets/text/scripts/script_1032.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1032.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1032.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1033.bin: assets/text/scripts/script_1033.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1033.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1033.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1034.bin: assets/text/scripts/script_1034.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1034.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1034.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1035.bin: assets/text/scripts/script_1035.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1035.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1035.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1036.bin: assets/text/scripts/script_1036.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1036.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1036.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1037.bin: assets/text/scripts/script_1037.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1037.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1037.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1038.bin: assets/text/scripts/script_1038.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1038.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1038.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1039.bin: assets/text/scripts/script_1039.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1039.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1039.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1040.bin: assets/text/scripts/script_1040.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1040.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1040.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1041.bin: assets/text/scripts/script_1041.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1041.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1041.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1042.bin: assets/text/scripts/script_1042.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1042.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1042.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1043.bin: assets/text/scripts/script_1043.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1043.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1043.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1044.bin: assets/text/scripts/script_1044.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1044.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1044.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1045.bin: assets/text/scripts/script_1045.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1045.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1045.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1046.bin: assets/text/scripts/script_1046.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1046.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1046.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1047.bin: assets/text/scripts/script_1047.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1047.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1047.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1048.bin: assets/text/scripts/script_1048.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1048.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1048.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1049.bin: assets/text/scripts/script_1049.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1049.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1049.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1050.bin: assets/text/scripts/script_1050.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1050.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1050.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1051.bin: assets/text/scripts/script_1051.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1051.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1051.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1052.bin: assets/text/scripts/script_1052.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1052.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1052.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1053.bin: assets/text/scripts/script_1053.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1053.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1053.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1054.bin: assets/text/scripts/script_1054.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1054.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1054.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1055.bin: assets/text/scripts/script_1055.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1055.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1055.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1056.bin: assets/text/scripts/script_1056.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1056.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1056.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1057.bin: assets/text/scripts/script_1057.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1057.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1057.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1058.bin: assets/text/scripts/script_1058.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1058.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1058.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1059.bin: assets/text/scripts/script_1059.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1059.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1059.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1060.bin: assets/text/scripts/script_1060.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1060.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1060.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1061.bin: assets/text/scripts/script_1061.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1061.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1061.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1062.bin: assets/text/scripts/script_1062.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1062.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1062.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1063.bin: assets/text/scripts/script_1063.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1063.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1063.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1064.bin: assets/text/scripts/script_1064.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1064.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1064.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1065.bin: assets/text/scripts/script_1065.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1065.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1065.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1066.bin: assets/text/scripts/script_1066.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1066.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1066.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1067.bin: assets/text/scripts/script_1067.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1067.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1067.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1068.bin: assets/text/scripts/script_1068.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1068.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1068.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1069.bin: assets/text/scripts/script_1069.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1069.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1069.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1070.bin: assets/text/scripts/script_1070.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1070.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1070.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1071.bin: assets/text/scripts/script_1071.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1071.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1071.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1072.bin: assets/text/scripts/script_1072.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1072.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1072.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1073.bin: assets/text/scripts/script_1073.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1073.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1073.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1074.bin: assets/text/scripts/script_1074.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1074.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1074.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1075.bin: assets/text/scripts/script_1075.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1075.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1075.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1076.bin: assets/text/scripts/script_1076.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1076.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1076.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1077.bin: assets/text/scripts/script_1077.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1077.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1077.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1078.bin: assets/text/scripts/script_1078.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1078.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1078.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1079.bin: assets/text/scripts/script_1079.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1079.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1079.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1080.bin: assets/text/scripts/script_1080.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1080.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1080.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1081.bin: assets/text/scripts/script_1081.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1081.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1081.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1082.bin: assets/text/scripts/script_1082.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1082.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1082.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1083.bin: assets/text/scripts/script_1083.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1083.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1083.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1084.bin: assets/text/scripts/script_1084.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1084.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1084.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1085.bin: assets/text/scripts/script_1085.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1085.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1085.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1086.bin: assets/text/scripts/script_1086.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1086.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1086.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1087.bin: assets/text/scripts/script_1087.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1087.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1087.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1088.bin: assets/text/scripts/script_1088.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1088.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1088.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1089.bin: assets/text/scripts/script_1089.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1089.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1089.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1090.bin: assets/text/scripts/script_1090.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1090.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1090.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1091.bin: assets/text/scripts/script_1091.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1091.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1091.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1092.bin: assets/text/scripts/script_1092.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1092.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1092.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1093.bin: assets/text/scripts/script_1093.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1093.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1093.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1094.bin: assets/text/scripts/script_1094.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1094.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1094.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1095.bin: assets/text/scripts/script_1095.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1095.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1095.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1096.bin: assets/text/scripts/script_1096.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1096.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1096.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1097.bin: assets/text/scripts/script_1097.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1097.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1097.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1098.bin: assets/text/scripts/script_1098.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1098.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1098.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1099.bin: assets/text/scripts/script_1099.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1099.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1099.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1100.bin: assets/text/scripts/script_1100.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1100.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1100.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1101.bin: assets/text/scripts/script_1101.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1101.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1101.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1102.bin: assets/text/scripts/script_1102.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1102.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1102.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1103.bin: assets/text/scripts/script_1103.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1103.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1103.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1104.bin: assets/text/scripts/script_1104.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1104.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1104.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1105.bin: assets/text/scripts/script_1105.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1105.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1105.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1106.bin: assets/text/scripts/script_1106.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1106.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1106.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1107.bin: assets/text/scripts/script_1107.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1107.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1107.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1108.bin: assets/text/scripts/script_1108.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1108.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1108.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1109.bin: assets/text/scripts/script_1109.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1109.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1109.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1110.bin: assets/text/scripts/script_1110.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1110.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1110.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1111.bin: assets/text/scripts/script_1111.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1111.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1111.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1112.bin: assets/text/scripts/script_1112.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1112.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1112.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1113.bin: assets/text/scripts/script_1113.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1113.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1113.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1114.bin: assets/text/scripts/script_1114.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1114.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1114.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1115.bin: assets/text/scripts/script_1115.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1115.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1115.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1116.bin: assets/text/scripts/script_1116.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1116.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1116.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1117.bin: assets/text/scripts/script_1117.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1117.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1117.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1118.bin: assets/text/scripts/script_1118.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1118.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1118.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1119.bin: assets/text/scripts/script_1119.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1119.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1119.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1120.bin: assets/text/scripts/script_1120.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1120.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1120.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1121.bin: assets/text/scripts/script_1121.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1121.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1121.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1122.bin: assets/text/scripts/script_1122.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1122.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1122.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1123.bin: assets/text/scripts/script_1123.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1123.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1123.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1124.bin: assets/text/scripts/script_1124.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1124.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1124.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1125.bin: assets/text/scripts/script_1125.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1125.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1125.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1126.bin: assets/text/scripts/script_1126.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1126.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1126.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1127.bin: assets/text/scripts/script_1127.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1127.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1127.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1128.bin: assets/text/scripts/script_1128.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1128.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1128.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1129.bin: assets/text/scripts/script_1129.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1129.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1129.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1130.bin: assets/text/scripts/script_1130.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1130.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1130.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1131.bin: assets/text/scripts/script_1131.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1131.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1131.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1132.bin: assets/text/scripts/script_1132.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1132.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1132.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1133.bin: assets/text/scripts/script_1133.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1133.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1133.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1134.bin: assets/text/scripts/script_1134.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1134.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1134.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1135.bin: assets/text/scripts/script_1135.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1135.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1135.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1136.bin: assets/text/scripts/script_1136.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1136.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1136.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1137.bin: assets/text/scripts/script_1137.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1137.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1137.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1138.bin: assets/text/scripts/script_1138.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1138.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1138.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1139.bin: assets/text/scripts/script_1139.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1139.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1139.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1140.bin: assets/text/scripts/script_1140.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1140.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1140.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1141.bin: assets/text/scripts/script_1141.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1141.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1141.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1142.bin: assets/text/scripts/script_1142.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1142.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1142.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1143.bin: assets/text/scripts/script_1143.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1143.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1143.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1144.bin: assets/text/scripts/script_1144.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1144.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1144.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1145.bin: assets/text/scripts/script_1145.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1145.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1145.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1146.bin: assets/text/scripts/script_1146.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1146.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1146.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1147.bin: assets/text/scripts/script_1147.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1147.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1147.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1148.bin: assets/text/scripts/script_1148.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1148.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1148.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1149.bin: assets/text/scripts/script_1149.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1149.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1149.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1150.bin: assets/text/scripts/script_1150.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1150.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1150.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1151.bin: assets/text/scripts/script_1151.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1151.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1151.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1152.bin: assets/text/scripts/script_1152.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1152.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1152.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1153.bin: assets/text/scripts/script_1153.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1153.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1153.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1154.bin: assets/text/scripts/script_1154.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1154.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1154.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1155.bin: assets/text/scripts/script_1155.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1155.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1155.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1156.bin: assets/text/scripts/script_1156.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1156.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1156.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1157.bin: assets/text/scripts/script_1157.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1157.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1157.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1158.bin: assets/text/scripts/script_1158.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1158.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1158.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1159.bin: assets/text/scripts/script_1159.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1159.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1159.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1160.bin: assets/text/scripts/script_1160.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1160.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1160.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1161.bin: assets/text/scripts/script_1161.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1161.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1161.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1162.bin: assets/text/scripts/script_1162.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1162.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1162.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1163.bin: assets/text/scripts/script_1163.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1163.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1163.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1164.bin: assets/text/scripts/script_1164.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1164.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1164.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1165.bin: assets/text/scripts/script_1165.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1165.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1165.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1166.bin: assets/text/scripts/script_1166.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1166.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1166.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1167.bin: assets/text/scripts/script_1167.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1167.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1167.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1168.bin: assets/text/scripts/script_1168.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1168.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1168.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1169.bin: assets/text/scripts/script_1169.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1169.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1169.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1170.bin: assets/text/scripts/script_1170.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1170.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1170.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1171.bin: assets/text/scripts/script_1171.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1171.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1171.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1172.bin: assets/text/scripts/script_1172.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1172.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1172.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1173.bin: assets/text/scripts/script_1173.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1173.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1173.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1174.bin: assets/text/scripts/script_1174.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1174.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1174.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1175.bin: assets/text/scripts/script_1175.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1175.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1175.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1176.bin: assets/text/scripts/script_1176.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1176.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1176.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1177.bin: assets/text/scripts/script_1177.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1177.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1177.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1178.bin: assets/text/scripts/script_1178.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1178.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1178.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1179.bin: assets/text/scripts/script_1179.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1179.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1179.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1180.bin: assets/text/scripts/script_1180.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1180.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1180.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1181.bin: assets/text/scripts/script_1181.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1181.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1181.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1182.bin: assets/text/scripts/script_1182.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1182.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1182.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1183.bin: assets/text/scripts/script_1183.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1183.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1183.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1184.bin: assets/text/scripts/script_1184.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1184.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1184.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1185.bin: assets/text/scripts/script_1185.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1185.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1185.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1186.bin: assets/text/scripts/script_1186.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1186.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1186.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1187.bin: assets/text/scripts/script_1187.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1187.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1187.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1188.bin: assets/text/scripts/script_1188.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1188.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1188.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1189.bin: assets/text/scripts/script_1189.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1189.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1189.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1190.bin: assets/text/scripts/script_1190.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1190.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1190.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1191.bin: assets/text/scripts/script_1191.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1191.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1191.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1192.bin: assets/text/scripts/script_1192.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1192.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1192.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1193.bin: assets/text/scripts/script_1193.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1193.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1193.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1194.bin: assets/text/scripts/script_1194.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1194.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1194.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1195.bin: assets/text/scripts/script_1195.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1195.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1195.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1196.bin: assets/text/scripts/script_1196.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1196.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1196.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1197.bin: assets/text/scripts/script_1197.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1197.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1197.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1198.bin: assets/text/scripts/script_1198.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1198.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1198.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1199.bin: assets/text/scripts/script_1199.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1199.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1199.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1200.bin: assets/text/scripts/script_1200.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1200.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1200.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1201.bin: assets/text/scripts/script_1201.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1201.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1201.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1202.bin: assets/text/scripts/script_1202.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1202.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1202.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1203.bin: assets/text/scripts/script_1203.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1203.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1203.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1204.bin: assets/text/scripts/script_1204.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1204.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1204.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1205.bin: assets/text/scripts/script_1205.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1205.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1205.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1206.bin: assets/text/scripts/script_1206.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1206.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1206.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1207.bin: assets/text/scripts/script_1207.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1207.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1207.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1208.bin: assets/text/scripts/script_1208.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1208.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1208.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1209.bin: assets/text/scripts/script_1209.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1209.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1209.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1210.bin: assets/text/scripts/script_1210.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1210.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1210.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1211.bin: assets/text/scripts/script_1211.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1211.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1211.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1212.bin: assets/text/scripts/script_1212.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1212.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1212.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1213.bin: assets/text/scripts/script_1213.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1213.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1213.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1214.bin: assets/text/scripts/script_1214.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1214.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1214.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1215.bin: assets/text/scripts/script_1215.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1215.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1215.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1216.bin: assets/text/scripts/script_1216.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1216.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1216.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1217.bin: assets/text/scripts/script_1217.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1217.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1217.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1218.bin: assets/text/scripts/script_1218.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1218.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1218.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1219.bin: assets/text/scripts/script_1219.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1219.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1219.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1220.bin: assets/text/scripts/script_1220.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1220.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1220.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1221.bin: assets/text/scripts/script_1221.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1221.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1221.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1222.bin: assets/text/scripts/script_1222.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1222.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1222.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1223.bin: assets/text/scripts/script_1223.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1223.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1223.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1224.bin: assets/text/scripts/script_1224.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1224.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1224.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1225.bin: assets/text/scripts/script_1225.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1225.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1225.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1226.bin: assets/text/scripts/script_1226.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1226.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1226.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1227.bin: assets/text/scripts/script_1227.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1227.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1227.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1228.bin: assets/text/scripts/script_1228.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1228.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1228.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1229.bin: assets/text/scripts/script_1229.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1229.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1229.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1230.bin: assets/text/scripts/script_1230.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1230.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1230.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1231.bin: assets/text/scripts/script_1231.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1231.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1231.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1232.bin: assets/text/scripts/script_1232.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1232.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1232.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1233.bin: assets/text/scripts/script_1233.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1233.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1233.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1234.bin: assets/text/scripts/script_1234.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1234.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1234.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1235.bin: assets/text/scripts/script_1235.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1235.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1235.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1236.bin: assets/text/scripts/script_1236.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1236.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1236.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1237.bin: assets/text/scripts/script_1237.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1237.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1237.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1238.bin: assets/text/scripts/script_1238.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1238.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1238.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1239.bin: assets/text/scripts/script_1239.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1239.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1239.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1240.bin: assets/text/scripts/script_1240.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1240.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1240.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1241.bin: assets/text/scripts/script_1241.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1241.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1241.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1242.bin: assets/text/scripts/script_1242.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1242.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1242.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1243.bin: assets/text/scripts/script_1243.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1243.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1243.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1244.bin: assets/text/scripts/script_1244.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1244.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1244.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1245.bin: assets/text/scripts/script_1245.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1245.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1245.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1246.bin: assets/text/scripts/script_1246.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1246.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1246.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1247.bin: assets/text/scripts/script_1247.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1247.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1247.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1248.bin: assets/text/scripts/script_1248.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1248.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1248.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1249.bin: assets/text/scripts/script_1249.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1249.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1249.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1250.bin: assets/text/scripts/script_1250.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1250.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1250.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1251.bin: assets/text/scripts/script_1251.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1251.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1251.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1252.bin: assets/text/scripts/script_1252.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1252.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1252.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1253.bin: assets/text/scripts/script_1253.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1253.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1253.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1254.bin: assets/text/scripts/script_1254.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1254.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1254.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1255.bin: assets/text/scripts/script_1255.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1255.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1255.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1256.bin: assets/text/scripts/script_1256.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1256.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1256.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1257.bin: assets/text/scripts/script_1257.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1257.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1257.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1258.bin: assets/text/scripts/script_1258.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1258.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1258.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1259.bin: assets/text/scripts/script_1259.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1259.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1259.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1260.bin: assets/text/scripts/script_1260.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1260.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1260.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1261.bin: assets/text/scripts/script_1261.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1261.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1261.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1262.bin: assets/text/scripts/script_1262.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1262.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1262.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1263.bin: assets/text/scripts/script_1263.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1263.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1263.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1264.bin: assets/text/scripts/script_1264.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1264.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1264.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1265.bin: assets/text/scripts/script_1265.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1265.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1265.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1266.bin: assets/text/scripts/script_1266.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1266.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1266.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1267.bin: assets/text/scripts/script_1267.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1267.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1267.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1268.bin: assets/text/scripts/script_1268.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1268.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1268.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1269.bin: assets/text/scripts/script_1269.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1269.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1269.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1270.bin: assets/text/scripts/script_1270.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1270.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1270.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1271.bin: assets/text/scripts/script_1271.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1271.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1271.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1272.bin: assets/text/scripts/script_1272.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1272.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1272.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1273.bin: assets/text/scripts/script_1273.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1273.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1273.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1274.bin: assets/text/scripts/script_1274.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1274.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1274.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1275.bin: assets/text/scripts/script_1275.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1275.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1275.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1276.bin: assets/text/scripts/script_1276.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1276.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1276.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1277.bin: assets/text/scripts/script_1277.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1277.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1277.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1278.bin: assets/text/scripts/script_1278.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1278.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1278.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1279.bin: assets/text/scripts/script_1279.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1279.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1279.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1280.bin: assets/text/scripts/script_1280.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1280.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1280.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1281.bin: assets/text/scripts/script_1281.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1281.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1281.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1282.bin: assets/text/scripts/script_1282.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1282.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1282.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1283.bin: assets/text/scripts/script_1283.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1283.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1283.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1284.bin: assets/text/scripts/script_1284.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1284.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1284.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1285.bin: assets/text/scripts/script_1285.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1285.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1285.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1286.bin: assets/text/scripts/script_1286.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1286.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1286.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1287.bin: assets/text/scripts/script_1287.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1287.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1287.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1288.bin: assets/text/scripts/script_1288.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1288.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1288.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1289.bin: assets/text/scripts/script_1289.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1289.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1289.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1290.bin: assets/text/scripts/script_1290.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1290.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1290.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1291.bin: assets/text/scripts/script_1291.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1291.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1291.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1292.bin: assets/text/scripts/script_1292.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1292.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1292.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1293.bin: assets/text/scripts/script_1293.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1293.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1293.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1294.bin: assets/text/scripts/script_1294.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1294.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1294.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1295.bin: assets/text/scripts/script_1295.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1295.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1295.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1296.bin: assets/text/scripts/script_1296.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1296.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1296.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1297.bin: assets/text/scripts/script_1297.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1297.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1297.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1298.bin: assets/text/scripts/script_1298.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1298.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1298.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1299.bin: assets/text/scripts/script_1299.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1299.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1299.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1300.bin: assets/text/scripts/script_1300.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1300.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1300.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1301.bin: assets/text/scripts/script_1301.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1301.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1301.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1302.bin: assets/text/scripts/script_1302.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1302.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1302.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1303.bin: assets/text/scripts/script_1303.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1303.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1303.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1304.bin: assets/text/scripts/script_1304.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1304.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1304.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1305.bin: assets/text/scripts/script_1305.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1305.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1305.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1306.bin: assets/text/scripts/script_1306.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1306.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1306.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1307.bin: assets/text/scripts/script_1307.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1307.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1307.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1308.bin: assets/text/scripts/script_1308.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1308.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1308.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1309.bin: assets/text/scripts/script_1309.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1309.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1309.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1310.bin: assets/text/scripts/script_1310.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1310.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1310.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1311.bin: assets/text/scripts/script_1311.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1311.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1311.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1312.bin: assets/text/scripts/script_1312.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1312.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1312.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1313.bin: assets/text/scripts/script_1313.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1313.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1313.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1314.bin: assets/text/scripts/script_1314.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1314.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1314.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1315.bin: assets/text/scripts/script_1315.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1315.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1315.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1316.bin: assets/text/scripts/script_1316.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1316.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1316.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1317.bin: assets/text/scripts/script_1317.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1317.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1317.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1318.bin: assets/text/scripts/script_1318.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1318.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1318.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1319.bin: assets/text/scripts/script_1319.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1319.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1319.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1320.bin: assets/text/scripts/script_1320.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1320.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1320.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1321.bin: assets/text/scripts/script_1321.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1321.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1321.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1322.bin: assets/text/scripts/script_1322.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1322.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1322.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1323.bin: assets/text/scripts/script_1323.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1323.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1323.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1324.bin: assets/text/scripts/script_1324.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1324.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1324.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1325.bin: assets/text/scripts/script_1325.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1325.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1325.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1326.bin: assets/text/scripts/script_1326.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1326.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1326.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1327.bin: assets/text/scripts/script_1327.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1327.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1327.inc --lang $(TEXT_LANG) --out $@

$(BUILD_DIR)/assets/script_1328.bin: assets/text/scripts/script_1328.inc assets/text/charmap.txt tools/assets/script_str.py $(wildcard assets/text/*/scripts/script_1328.inc)
	@mkdir -p $(dir $@)
	@echo "ASSET $@"
	@python3 tools/assets/script_str.py encode --json assets/text/scripts/script_1328.inc --lang $(TEXT_LANG) --out $@
