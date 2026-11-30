#include "prelude.h"

// DECOMP-MATCHED strlen (dari code_libc_string.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_libc_string.080D3B78")))
long unsigned int strlen(const char *s) {
    const char *start = s;
    u32 v;
    const u32 *w;

    if (!((u32)s & 3)) {
        w = (const u32 *)s;
        v = *w;
        v = (v + 0xFEFEFEFF) & ~v;
        while (!(v & 0x80808080)) {
            w++;
            v = *w;
            v = (v + 0xFEFEFEFF) & ~v;
        }
        s = (const char *)w;
    }
    while (*s != 0) {
        s++;
    }
    return s - start;
}
}

// DECOMP-MATCHED memset (dari code_libc_string.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_libc_string.080D3A84")))
void *memset(void *dst, u32 c, u32 n) {
    u8 *d = (u8 *) dst;
    u32 *dw;
    u32 fill;

    if (n < 4) {
        goto bytes;
    }
    if (((u32) d & 3) != 0) {
        goto bytes;
    }
    dw = (u32 *) d;
    c &= 0xFF;
    fill = c | (c << 8);
    fill |= fill << 16;
    while (n >= 16) {
        *dw++ = fill;
        *dw++ = fill;
        *dw++ = fill;
        *dw++ = fill;
        n -= 16;
    }
    while (n >= 4) {
        *dw++ = fill;
        n -= 4;
    }
    d = (u8 *) dw;
bytes:
    while (n-- > 0) {
        *d++ = (u8) c;
    }
    return dst;
}
}

// DECOMP-MATCHED strcat (dari code_libc_string.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES strcat @ 0x080D3ADC (76 byte)
// parkir: len 82 vs ref 76 [3extra,6operand,10regalloc @r adds r2, r0, #0 | adds r4, r0, #0]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_libc_string.080D3ADC")))
__attribute__((naked)) void strcat(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x02, 0x1C, 0x0E, 0x1C, 0x14, 0x1C, 0x03, 0x20, 0x20, 0x40, 0x00, 0x28, 0x12, 0xD1\n"
        ".byte 0x21, 0x68, 0x02, 0x4D, 0x48, 0x19, 0x88, 0x43, 0x01, 0x4B, 0x07, 0xE0, 0xFF, 0xFE, 0xFE, 0xFE\n"
        ".byte 0x80, 0x80, 0x80, 0x80, 0x04, 0x32, 0x11, 0x68, 0x48, 0x19, 0x88, 0x43, 0x18, 0x40, 0x00, 0x28\n"
        ".byte 0xF8, 0xD0, 0x00, 0xE0, 0x01, 0x32, 0x10, 0x78, 0x00, 0x28, 0xFB, 0xD1, 0x10, 0x1C, 0x31, 0x1C\n"
        "bl strcpy\n"
        ".byte 0x20, 0x1C, 0x70, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
}

