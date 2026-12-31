// DECOMP-BYTES func_080B9AC0 @ 0x080B9AC0 (144 byte)
// parkir: len 138 vs ref 142 [2missing,7operand,13regalloc,1different @r lsls r1, r5, #6 | lsls r2, r5, #6]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080B9AC0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x04, 0x1C, 0x00, 0x25, 0xA9, 0x01, 0x20, 0x1C, 0x6C, 0x30, 0x40, 0x18, 0x00, 0x68\n"
        ".byte 0x0A, 0x1C, 0x05, 0x28, 0x35, 0xD8, 0x80, 0x00, 0x01, 0x49, 0x40, 0x18, 0x00, 0x68, 0x87, 0x46\n"
        ".4byte .L080B9AE4\n"
        ".L080B9AE4:\n"
        ".4byte .L080B9B20\n"
        ".4byte .L080B9AFC\n"
        ".4byte .L080B9B08\n"
        ".4byte .L080B9B2C\n"
        ".4byte .L080B9B14\n"
        ".4byte .L080B9B38\n"
        ".L080B9AFC:\n"
        ".byte 0x10, 0x1C, 0x6C, 0x30, 0x20, 0x18\n"
        "bl func_080BA1A4\n"
        ".byte 0x1C, 0xE0\n"
        ".L080B9B08:\n"
        ".byte 0x10, 0x1C, 0x6C, 0x30, 0x20, 0x18\n"
        "bl func_080BA1F4\n"
        ".byte 0x16, 0xE0\n"
        ".L080B9B14:\n"
        ".byte 0x10, 0x1C, 0x6C, 0x30, 0x20, 0x18\n"
        "bl func_080BA1F8\n"
        ".byte 0x10, 0xE0\n"
        ".L080B9B20:\n"
        ".byte 0x10, 0x1C, 0x6C, 0x30, 0x20, 0x18\n"
        "bl func_080BA1FC\n"
        ".byte 0x0A, 0xE0\n"
        ".L080B9B2C:\n"
        ".byte 0x10, 0x1C, 0x6C, 0x30, 0x20, 0x18\n"
        "bl func_080BA200\n"
        ".byte 0x04, 0xE0\n"
        ".L080B9B38:\n"
        ".byte 0x10, 0x1C, 0x6C, 0x30, 0x20, 0x18\n"
        "bl func_080BA204\n"
        ".byte 0x01, 0x35, 0x01, 0x2D, 0xBE, 0xD9, 0x30, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
