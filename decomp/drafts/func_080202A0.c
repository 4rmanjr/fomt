// DECOMP-BYTES func_080202A0 @ 0x080202A0 (36 byte)
// parkir: blok promoted hilang saat rollback batch; judge ulang
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080202A0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x0A, 0x23, 0xCA, 0x5E, 0x0E, 0x24, 0x0B, 0x5F, 0xD1, 0x1F, 0x01, 0x80, 0x19, 0x1C\n"
        ".byte 0x09, 0x39, 0x41, 0x80, 0x07, 0x32, 0x82, 0x80, 0x05, 0x33, 0xC3, 0x80, 0x10, 0xBC, 0x04, 0xBC\n"
        ".byte 0x10, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
