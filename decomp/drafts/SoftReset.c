// DECOMP-BYTES SoftReset @ 0x080D375C (24 byte)
// parkir: parkir hand-only: `mov sp, r1` + `svc #1`/`svc #0` tak bisa ditulis C — POLA-DIFF §85
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void SoftReset(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x03, 0x4B, 0x00, 0x22, 0x1A, 0x70, 0x03, 0x49, 0x8D, 0x46, 0x01, 0xDF, 0x00, 0xDF, 0x00, 0x00\n"
        ".byte 0x08, 0x02, 0x00, 0x04, 0x00, 0x7F, 0x00, 0x03\n"
        ".syntax divided\n"
        : : : "memory");
}
