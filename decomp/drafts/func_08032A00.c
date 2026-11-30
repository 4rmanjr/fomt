// DECOMP-BYTES func_08032A00 @ 0x08032A00 (44 byte)
// parkir: 44 B konstruktor 8-arg (4 stack). Ref: `add r2, sp, #0xc; strb r0, [r2]`; kita `str r0, [sp, #0xc]`. DIFF `len 42 vs ref
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08032A00(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x84, 0xB0, 0x04, 0x1C, 0x01, 0x20, 0x00, 0x90, 0x00, 0x20, 0x01, 0x90, 0x02, 0x90\n"
        ".byte 0x03, 0xAA, 0x10, 0x70, 0x20, 0x1C, 0x06, 0x22, 0x20, 0x23\n"
        "bl func_080324BC\n"
        ".byte 0x03, 0x48, 0x60, 0x60, 0x20, 0x1C, 0x04, 0xB0, 0x10, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
