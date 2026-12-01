// DECOMP-BYTES func_0803834C @ 0x0803834C (32 byte)
// parkir: blok promoted hilang saat rollback batch; judge ulang
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_0803834C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x0A, 0x23, 0xCA, 0x5E, 0x0E, 0x24, 0x0B, 0x5F, 0x11, 0x1F, 0x01, 0x80, 0x19, 0x1F\n"
        ".byte 0x41, 0x80, 0x04, 0x32, 0x82, 0x80, 0x04, 0x33, 0xC3, 0x80, 0x10, 0xBC, 0x04, 0xBC, 0x10, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
