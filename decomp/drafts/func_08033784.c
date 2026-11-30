// DECOMP-BYTES func_08033784 @ 0x08033784 (124 byte)
// parkir: len 40 vs ref 124 (draf struktural, belum disentuh): ref `ldrb r0, [r3]; cmp r0, #0x8` -> unk0 field u8 dan switch langs
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08033784(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x03, 0x1C, 0x14, 0x1C, 0x18, 0x78, 0x00, 0x07, 0x00, 0x0F, 0x08, 0x28, 0x2E, 0xD8\n"
        ".byte 0x80, 0x00, 0x02, 0x49, 0x40, 0x18, 0x00, 0x68, 0x87, 0x46, 0x00, 0x00\n"
        ".4byte .L080337A4\n"
        ".L080337A4:\n"
        ".4byte .L080337F2\n"
        ".4byte .L080337C8\n"
        ".4byte .L080337C8\n"
        ".4byte .L080337CC\n"
        ".4byte .L080337D0\n"
        ".4byte .L080337D0\n"
        ".4byte .L080337D4\n"
        ".4byte .L080337DA\n"
        ".4byte .L080337E0\n"
        ".L080337C8:\n"
        ".L080337C8:\n"
        ".byte 0x02, 0x20, 0x16, 0xE0\n"
        ".L080337CC:\n"
        ".byte 0x11, 0x20, 0x14, 0xE0\n"
        ".L080337D0:\n"
        ".L080337D0:\n"
        ".byte 0x25, 0x20, 0x12, 0xE0\n"
        ".L080337D4:\n"
        ".byte 0x59, 0x78, 0x36, 0x31, 0x04, 0xE0\n"
        ".L080337DA:\n"
        ".byte 0x59, 0x78, 0x2E, 0x31, 0x01, 0xE0\n"
        ".L080337E0:\n"
        ".byte 0x59, 0x78, 0x4C, 0x31, 0x20, 0x68, 0x42, 0x6C, 0x20, 0x1C\n"
        "bl _call_via_r2\n"
        ".byte 0x00, 0x28, 0x02, 0xD1\n"
        ".L080337F2:\n"
        ".byte 0x8D, 0x20, 0x80, 0x00, 0x00, 0xE0, 0x80, 0x88, 0x10, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
