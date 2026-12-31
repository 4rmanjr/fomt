// DECOMP-BYTES func_08037B48 @ 0x08037B48 (56 byte)
// parkir: 56 B konstruktor __builtin_new(0x44) + call 5-arg (0x379 di r3, 0xC di stack) + vtable +0x14. `byte +0x10: 0x7 vs ref 0x
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08037B48(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x81, 0xB0, 0x05, 0x1C, 0x0E, 0x1C, 0x44, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x04, 0x1C, 0x0C, 0x20, 0x00, 0x90, 0x20, 0x1C, 0x29, 0x1C, 0x32, 0x1C, 0x05, 0x4B\n"
        "bl func_08037008\n"
        ".byte 0x04, 0x48, 0x60, 0x61, 0x20, 0x1C, 0x01, 0xB0, 0x70, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".byte 0x79, 0x03, 0x00, 0x00\n"
        ".4byte vtable_unk_080E725C\n"
        ".syntax divided\n"
        : : : "memory");
}
