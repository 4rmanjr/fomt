// DECOMP-BYTES func_08093308 @ 0x08093308 (92 byte)
// parkir: len 88 vs ref 78 [3missing,10extra,7operand,9regalloc,1different @i push {r4, r5, r6, lr} | push {r4, r5, lr}]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08093308(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x05, 0x1C, 0x0E, 0x1C, 0x12, 0x48, 0xA8, 0x60, 0x12, 0x48, 0x68, 0x60, 0xE8, 0x21\n"
        ".byte 0x49, 0x00, 0x68, 0x18, 0x02, 0x21\n"
        "bl func_08050D0C\n"
        ".byte 0xE4, 0x21, 0x49, 0x00, 0x68, 0x18, 0x00, 0x68, 0x00, 0x28, 0x02, 0xD0, 0x03, 0x21\n"
        "bl func_08094814\n"
        ".byte 0x2C, 0x1C, 0x08, 0x34, 0x09, 0x48, 0xA8, 0x60\n"
        "bl func_080D02EC\n"
        ".byte 0x20, 0x1C, 0x00, 0x21\n"
        "bl func_08094268\n"
        ".byte 0x28, 0x1C, 0x31, 0x1C\n"
        "bl func_080086BC\n"
        ".byte 0x70, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E7DF4\n"
        ".4byte vtable_unk_080E7F00\n"
        ".4byte vtable_unk_080E7F0C\n"
        ".syntax divided\n"
        : : : "memory");
}
