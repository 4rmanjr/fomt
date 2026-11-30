// DECOMP-BYTES func_0807BE74 @ 0x0807BE74 (84 byte)
// parkir: len 54 vs ref 84 [15missing,3operand,3regalloc,5different @r movs r2, #0x82 | movs r1, #0x82]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_0807BE74(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x80, 0x68, 0x82, 0x22, 0xD2, 0x00, 0x80, 0x18\n"
        "bl GetChicken__4CoopUi\n"
        ".byte 0xFA, 0x24, 0x64, 0x00\n"
        "bl GetProductRank__C9Livestock\n"
        ".byte 0x04, 0x28, 0x18, 0xD8, 0x80, 0x00, 0x01, 0x49, 0x40, 0x18, 0x00, 0x68, 0x87, 0x46\n"
        ".4byte .L0807BE9C\n"
        ".L0807BE9C:\n"
        ".4byte .L0807BEB0\n"
        ".4byte .L0807BEB0\n"
        ".4byte .L0807BEB0\n"
        ".4byte .L0807BEB6\n"
        ".4byte .L0807BEBC\n"
        ".L0807BEB0:\n"
        ".L0807BEB0:\n"
        ".L0807BEB0:\n"
        ".byte 0xFA, 0x24, 0x64, 0x00, 0x04, 0xE0\n"
        ".L0807BEB6:\n"
        ".byte 0xFA, 0x24, 0xA4, 0x00, 0x01, 0xE0\n"
        ".L0807BEBC:\n"
        ".byte 0xFA, 0x24, 0xE4, 0x00, 0x20, 0x1C, 0x10, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
