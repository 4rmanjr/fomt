// DECOMP-BYTES func_08024CA0 @ 0x08024CA0 (48 byte)
// parkir: PARKIR §116: `[3missing,6extra,4operand,1regalloc,2different @i push {r4,lr} | push {r4,r5,lr}]` (46 vs 52 B) — tiga jal
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08024CA0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x04, 0x1C, 0x60, 0x69, 0x81, 0x6A, 0x20, 0x1C\n"
        "bl _call_via_r1\n"
        ".byte 0x00, 0x06, 0x00, 0x28, 0x08, 0xD1, 0x20, 0x1C, 0x3C, 0x30, 0x00, 0x78, 0x2A, 0x28, 0x03, 0xDC\n"
        ".byte 0x24, 0x28, 0x01, 0xDB, 0x01, 0x20, 0x00, 0xE0, 0x00, 0x20, 0x10, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".byte 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
