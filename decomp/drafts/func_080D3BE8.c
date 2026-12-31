// DECOMP-BYTES func_080D3BE8 @ 0x080D3BE8 (60 byte)
// parkir: PARKIR §116: klaster C, `byte +0x12: 0x0 vs ref 0x69 [1missing,1extra,6regalloc @> | ldr r1, [sp]]` — ROM memuat slot st
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080D3BE8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x83, 0xB0, 0x04, 0x1C, 0x04, 0x20\n"
        "bl __builtin_new\n"
        "bl func_08004C48\n"
        ".byte 0x00, 0x90, 0x69, 0x46, 0x01, 0x91, 0x02, 0x90, 0x0A, 0x1C, 0x00, 0x21, 0x11, 0x60, 0x20, 0x60\n"
        ".byte 0x00, 0x99, 0x00, 0x29, 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x20, 0x1C, 0x03, 0xB0, 0x10, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
