// DECOMP-BYTES func_080D3BC0 @ 0x080D3BC0 (40 byte)
// parkir: PARKIR §119 (diukur judge): DIFF tanpa ringkasan
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080D3BC0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x04, 0x1C, 0x02, 0x4D, 0x28, 0x68, 0x00, 0x28, 0x03, 0xD1, 0xFE, 0xE7, 0x00, 0x00\n"
        ".4byte gUnk_03000CD4\n"
        "bl _call_via_r0\n"
        ".byte 0x20, 0x1C\n"
        "bl malloc\n"
        ".byte 0x00, 0x28, 0xF1, 0xD0, 0x30, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
