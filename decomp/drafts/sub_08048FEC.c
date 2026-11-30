// DECOMP-BYTES sub_08048FEC @ 0x08048FEC (16 byte)
// parkir: PARKIR §119: badan ini potongan fungsi yang lebih besar (memakai r8/sl/r7 dari prolog induk, tanpa prolog sendiri) — buk
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void sub_08048FEC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x00, 0x20, 0x03, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0x30, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
