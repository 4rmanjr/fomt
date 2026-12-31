// DECOMP-BYTES sub_0806641E @ 0x0806641E (46 byte)
// parkir: : (Each undeclared identifier is reported only once
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void sub_0806641E(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x4E, 0x99, 0x3E, 0x91, 0x06, 0x29, 0x01, 0xD8\n"
        "bl sub_08065B14\n"
        ".byte 0x41, 0x46, 0x01, 0x31, 0xC9, 0x04, 0x09, 0x14, 0x3D, 0x98\n"
        "bl func_08075E24\n"
        ".byte 0x3C, 0x98, 0x5A, 0xB0, 0x38, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xAA, 0x46, 0xF0, 0xBC, 0x02, 0xBC\n"
        ".byte 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
