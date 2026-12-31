// DECOMP-BYTES func_080E1FAC @ 0x080E1FAC (108 byte)
// parkir: ething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080E1FAC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x05, 0x1C, 0x0E, 0x1C, 0x2C, 0x1C, 0x30, 0x34, 0x61, 0x68, 0x20, 0x1C\n"
        "bl func_080073E0\n"
        ".byte 0x20, 0x1C, 0x02, 0x21\n"
        "bl func_08007184\n"
        ".byte 0x08, 0x3C, 0x61, 0x68, 0x20, 0x1C\n"
        "bl func_08007C28\n"
        ".byte 0x20, 0x1C, 0x02, 0x21\n"
        "bl func_080079E8\n"
        ".byte 0x08, 0x3C, 0x61, 0x68, 0x20, 0x1C\n"
        "bl func_080073E0\n"
        ".byte 0x20, 0x1C, 0x02, 0x21\n"
        "bl func_08007184\n"
        ".byte 0x08, 0x3C, 0x61, 0x68, 0x20, 0x1C\n"
        "bl func_08007C28\n"
        ".byte 0x20, 0x1C, 0x02, 0x21\n"
        "bl func_080079E8\n"
        ".byte 0xE8, 0x68, 0x00, 0x28, 0x02, 0xD0, 0x03, 0x21\n"
        "bl func_08050D0C\n"
        ".byte 0x28, 0x1C, 0x31, 0x1C\n"
        "bl func_080086BC\n"
        ".byte 0x70, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
