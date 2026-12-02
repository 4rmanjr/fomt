// DECOMP-BYTES func_080E2094 @ 0x080E2094 (44 byte)
// parkir: 44 B sembilan store nol dengan pejalan r1 (+8 per dua store) + kerangka mati `sub sp,#0xc`. Versi store-lurus: `len 22 v
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080E2094(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x83, 0xB0, 0x02, 0x1C, 0x00, 0x20, 0x10, 0x60, 0x50, 0x60, 0x11, 0x1C, 0x08, 0x31, 0x48, 0x60\n"
        ".byte 0x08, 0x31, 0x10, 0x61, 0x48, 0x60, 0x08, 0x31, 0x48, 0x60, 0x08, 0x31, 0x10, 0x62, 0x48, 0x60\n"
        ".byte 0x08, 0x31, 0x48, 0x60, 0x10, 0x1C, 0x03, 0xB0, 0x70, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
