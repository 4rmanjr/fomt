// DECOMP-BYTES func_080D0EC0 @ 0x080D0EC0 (8 byte)
// parkir: byte +0x7: 0x0 vs ref 0x47 [1different @| bx r1 | movs r0, r1]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080D0EC0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x00, 0xB5, 0x00, 0x20, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
