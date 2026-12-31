// DECOMP-BYTES func_0809C3BC @ 0x0809C3BC (36 byte)
// parkir: PARKIR §117: 28 vs 36 B — ROM menyalin hasil `bl func_0809C22C` ke r3 (`adds r3, r0, #0`) lalu memakai ulang r2 (byte no
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_0809C3BC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x04, 0x1C\n"
        "bl func_0809C22C\n"
        ".byte 0x03, 0x1C, 0xE1, 0x18, 0x0A, 0x78, 0x00, 0x2A, 0x05, 0xD1, 0x01, 0x20, 0x08, 0x70, 0x20, 0x1C\n"
        ".byte 0x0C, 0x30, 0xC0, 0x18, 0x02, 0x70, 0x10, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
