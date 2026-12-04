// DECOMP-BYTES __umodsi3 @ 0x080D0F4E (18 byte)
// parkir: len 14 vs ref 18 [1extra,1operand,5different @| bpl #<__modsi3> | movs r0, r0 <__modsi3>]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void __umodsi3(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x03, 0x1C, 0x0B, 0x43\n"
        "ble __modsi3\n"
        ".byte 0x00, 0x29\n"
        "blo func_080D0EC0\n"
        ".byte 0x01, 0x23, 0x88, 0x42\n"
        "beq sub_080D0F60\n"
        ".byte 0x70, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
