// DECOMP-BYTES sub_080854D8 @ 0x080854D8 (28 byte)
// parkir: PARKIR §119: badan ini potongan fungsi yang lebih besar (memakai r8/sl/r7 dari prolog induk, tanpa prolog sendiri) — buk
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void sub_080854D8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x98, 0x68, 0xC2, 0x68, 0x18, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x1C, 0xB0, 0x38, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xAA, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
