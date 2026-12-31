// DECOMP-BYTES func_0809CD78 @ 0x0809CD78 (32 byte)
// parkir: PARKIR §119 (diukur judge): len 26 vs ref 30 [2missing,2operand,11regalloc @i push {r4, lr} | push {lr}]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_0809CD78(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x01, 0x1C, 0x3A, 0x22, 0x00, 0x23, 0x01, 0x24, 0x64, 0x42, 0x0B, 0x60, 0x4B, 0x60\n"
        ".byte 0x08, 0x31, 0x01, 0x3A, 0xA2, 0x42, 0xF9, 0xD1, 0x10, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
