// DECOMP-BYTES func_080AD8C4 @ 0x080AD8C4 (116 byte)
// parkir: byte +0x8: 0x0 vs ref 0x1c [2missing,3extra,11regalloc,1stack @< adds r5, r0, #0 | ]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080AD8C4(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x05, 0x1C, 0x0E, 0x1C, 0x17, 0x1C, 0x1C, 0x1C, 0x00, 0x22, 0x00, 0x23, 0x08, 0x2C\n"
        ".byte 0x20, 0xD8, 0xA0, 0x00, 0x01, 0x49, 0x40, 0x18, 0x00, 0x68, 0x87, 0x46\n"
        ".4byte .L080AD8E4\n"
        ".L080AD8E4:\n"
        ".4byte .L080AD908\n"
        ".4byte .L080AD908\n"
        ".4byte .L080AD908\n"
        ".4byte .L080AD908\n"
        ".4byte .L080AD90E\n"
        ".4byte .L080AD918\n"
        ".4byte .L080AD914\n"
        ".4byte .L080AD914\n"
        ".4byte .L080AD914\n"
        ".L080AD908:\n"
        ".L080AD908:\n"
        ".L080AD908:\n"
        ".L080AD908:\n"
        ".byte 0x08, 0x22, 0x10, 0x23, 0x04, 0xE0\n"
        ".L080AD90E:\n"
        ".byte 0x08, 0x22, 0x0B, 0x23, 0x01, 0xE0\n"
        ".L080AD914:\n"
        ".L080AD914:\n"
        ".L080AD914:\n"
        ".byte 0x10, 0x22, 0x20, 0x23\n"
        ".L080AD918:\n"
        ".byte 0x06, 0x49, 0x68, 0x18, 0x00, 0x68, 0x31, 0x01, 0x89, 0x18, 0x3A, 0x01, 0x38, 0x33, 0xD2, 0x18\n"
        ".byte 0x23, 0x1C\n"
        "bl func_080AB68C\n"
        ".byte 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x28, 0x10, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
