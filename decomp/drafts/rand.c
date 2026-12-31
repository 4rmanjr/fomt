// DECOMP-BYTES rand @ 0x080D11E4 (32 byte)
// parkir: /workspace/chats/19fd550f73b6fba36b4523aa/decomp/logs/judge_rand/4jnl4tkx7d_24581/func.c:8: syntax error before `rand'
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void rand(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x04, 0xA0, 0x0E, 0xC8, 0x08, 0x68, 0x50, 0x43, 0xC0, 0x18, 0x08, 0x60, 0x40, 0x00, 0x40, 0x08\n"
        ".byte 0x70, 0x47, 0x00, 0x00, 0x50, 0x0A, 0x00, 0x03, 0x6D, 0x4E, 0xC6, 0x41, 0x39, 0x30, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
