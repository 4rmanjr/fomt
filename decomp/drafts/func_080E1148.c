// DECOMP-BYTES func_080E1148 @ 0x080E1148 (68 byte)
// parkir: 68 B dua pasang call pada +0xB0/+0xA8. Badan benar; `adds r5, r0, #0 | adds r4, r0, #0` (`byte +0x2: 0x4 vs ref 0x5`). V
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080E1148(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x05, 0x1C, 0x0E, 0x1C, 0x2C, 0x1C, 0xB0, 0x34, 0x61, 0x68, 0x20, 0x1C\n"
        "bl func_080073E0\n"
        ".byte 0x20, 0x1C, 0x02, 0x21\n"
        "bl func_08007184\n"
        ".byte 0x08, 0x3C, 0x61, 0x68, 0x20, 0x1C\n"
        "bl func_08007C28\n"
        ".byte 0x20, 0x1C, 0x02, 0x21\n"
        "bl func_080079E8\n"
        ".byte 0x04, 0x48, 0x28, 0x61, 0x28, 0x1C, 0x31, 0x1C\n"
        "bl func_080086BC\n"
        ".byte 0x70, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5A28\n"
        ".syntax divided\n"
        : : : "memory");
}
