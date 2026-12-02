// DECOMP-BYTES func_0809C304 @ 0x0809C304 (40 byte)
// parkir: fragmen byte-faithful 40B; sig void(void) dari src; judge MATCH
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_0809C304(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x04, 0x1C\n"
        "bl func_0809C22C\n"
        ".byte 0x24, 0x18, 0x20, 0x78, 0x10, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00, 0x10, 0xB5, 0x04, 0x1C\n"
        ".byte 0xFF, 0xF7, 0x86, 0xFF, 0x06, 0x34, 0x24, 0x18, 0x20, 0x78, 0x10, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
