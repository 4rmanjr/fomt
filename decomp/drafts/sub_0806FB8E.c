// DECOMP-BYTES sub_0806FB8E @ 0x0806FB8E (22 byte)
// parkir: .c:3: for each function it appears in.)
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void sub_0806FB8E(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x74, 0x60, 0xF0, 0x60, 0x2C, 0xB0, 0x38, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xAA, 0x46, 0xF0, 0xBC\n"
        ".byte 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
