// DECOMP-BYTES func_0803853C @ 0x0803853C (68 byte)
// parkir: PARKIR §116: `[2missing,3extra,4operand,7regalloc,1different @i push {r4,r5,r6,lr} | push {r4,r5,lr}]` (62 vs 60 B) — RO
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) s32 func_0803853C(s32 arg0, s32 arg1) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x83, 0xB0, 0x06, 0x1C, 0x0C, 0x1C, 0x34, 0x60, 0x0D, 0x48, 0x70, 0x60, 0x20, 0x68\n"
        ".byte 0x01, 0x68, 0x49, 0x6E\n"
        "bl _call_via_r1\n"
        ".byte 0x01, 0x1C, 0x23, 0x68, 0x30, 0x1C, 0x08, 0x30, 0x22, 0x8D, 0x02, 0x24, 0x00, 0x94, 0x07, 0x24\n"
        ".byte 0x01, 0x94, 0x02, 0xAD, 0x00, 0x24, 0x2C, 0x70\n"
        "bl func_080A4A00\n"
        ".byte 0x30, 0x1C, 0x03, 0xB0, 0x70, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E73E8\n"
        ".syntax divided\n"
        : : : "memory");
}
