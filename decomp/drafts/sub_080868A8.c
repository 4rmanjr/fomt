// DECOMP-BYTES sub_080868A8 @ 0x080868A8 (20 byte)
// parkir: PARKIR §119: badan ini potongan fungsi yang lebih besar (memakai r8/sl/r7 dari prolog induk, tanpa prolog sendiri) — buk
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void sub_080868A8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x50, 0x46, 0x41, 0x01, 0x51, 0x44, 0x89, 0x00, 0x41, 0x44, 0x06, 0x4A, 0x89, 0x18, 0x40, 0x46\n"
        "bl func_080CABEC\n"
        ".syntax divided\n"
        : : : "memory");
}
