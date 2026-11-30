// DECOMP-BYTES func_080ADF40 @ 0x080ADF40 (44 byte)
// parkir: PARKIR §117: 36 vs 44 B — ROM memakai dua register callee-saved (`push {r4,r5,lr}`: a di r5, sum di r4), agbcc hanya r4 
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080ADF40(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x02, 0x1C, 0xD0, 0x88, 0x05, 0x1C, 0x90, 0x88, 0x29, 0x18, 0x0C, 0x1C, 0xFF, 0x20\n"
        ".byte 0x08, 0x40, 0x00, 0x23, 0x00, 0x28, 0x00, 0xD0, 0x0B, 0x1C, 0xD3, 0x80, 0x20, 0x1C, 0x01, 0x12\n"
        ".byte 0x28, 0x1C, 0x00, 0x12, 0x08, 0x1A, 0x30, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
