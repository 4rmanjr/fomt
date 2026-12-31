// DECOMP-BYTES func_080D7F3C @ 0x080D7F3C (36 byte)
// parkir: POLA-DIFF regalloc (36 vs 34: ldr r1,[r0] vs ldr r0,[r0]); blok promoted hilang -> diparkir, lihat POLA-DIFF
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) s32 func_080D7F3C(s32 arg0) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x04, 0x1C, 0xA8, 0x30, 0x00, 0x68, 0x01, 0x68, 0x92, 0x22, 0x52, 0x00, 0x89, 0x18\n"
        ".byte 0x09, 0x68\n"
        "bl _call_via_r1\n"
        ".byte 0x9C, 0x34, 0x02, 0x20, 0x20, 0x60, 0x10, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
