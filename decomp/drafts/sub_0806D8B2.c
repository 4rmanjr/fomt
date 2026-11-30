// DECOMP-BYTES sub_0806D8B2 @ 0x0806D8B2 (22 byte)
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void sub_0806D8B2(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x83, 0x98, 0xE2, 0x23, 0x9B, 0x00, 0x9D, 0x44, 0x38, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xAA, 0x46\n"
        ".byte 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
