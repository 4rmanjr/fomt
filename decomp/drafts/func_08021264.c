// DECOMP-BYTES func_08021264 @ 0x08021264 (92 byte)
// parkir: t a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) s32 func_08021264(void * arg0) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x00, 0xB5, 0x02, 0x1C, 0x50, 0x6B, 0x00, 0x6A, 0x06, 0x28, 0x15, 0xD8, 0x80, 0x00, 0x02, 0x49\n"
        ".byte 0x40, 0x18, 0x00, 0x68, 0x87, 0x46, 0x00, 0x00\n"
        ".4byte .L08021280\n"
        ".L08021280:\n"
        ".4byte .L080212A0\n"
        ".4byte .L080212A8\n"
        ".4byte .L080212A8\n"
        ".4byte .L080212A8\n"
        ".4byte .L0802129C\n"
        ".4byte .L080212A8\n"
        ".4byte .L080212AC\n"
        ".L0802129C:\n"
        ".byte 0x03, 0x20, 0x0D, 0xE0\n"
        ".L080212A0:\n"
        ".byte 0x50, 0x6B, 0x26, 0x30, 0x00, 0x78, 0x09, 0xE0\n"
        ".L080212A8:\n"
        ".L080212A8:\n"
        ".L080212A8:\n"
        ".L080212A8:\n"
        ".byte 0x02, 0x20, 0x07, 0xE0\n"
        ".L080212AC:\n"
        ".byte 0x50, 0x6B, 0x26, 0x30, 0x00, 0x78, 0x02, 0x21, 0x00, 0x28, 0x00, 0xD0, 0x0B, 0x21, 0x08, 0x1C\n"
        ".byte 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
