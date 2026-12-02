#include "prelude.h"

// DECOMP-MATCHED ArcTan2 (dari code_lib_syscall.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_lib_syscall.080D3748")))
i32 ArcTan2(i32 x, i32 y) {
    __asm__ volatile ("svc #0xa");
}
}
// DECOMP-MATCHED CpuFastSet (dari code_lib_syscall.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_lib_syscall.080D374C")))
i32 CpuFastSet(i32 src, i32 dst) {
    asm("svc #0xc");
}
}


// DECOMP-MATCHED CpuSet (dari code_lib_syscall.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_lib_syscall.080D3750")))
i32 CpuSet(i32 src, i32 dst) {
    asm("svc #0xb");
}
}

// DECOMP-MATCHED Sqrt (dari code_lib_syscall.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_lib_syscall.080D3774")))
i32 Sqrt(i32 x) {
    asm("svc #8");
}
}

// DECOMP-MATCHED IntrWait (dari code_lib_syscall.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_lib_syscall.080D3754")))
i32 IntrWait(i32 waitFlags, i32 waitMask) {
    asm("movs r2, #0");
    asm("svc #4");
}
}

// DECOMP-MATCHED SoftReset (dari code_lib_syscall.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES SoftReset @ 0x080D375C (24 byte)
// parkir: parkir hand-only: `mov sp, r1` + `svc #1`/`svc #0` tak bisa ditulis C — POLA-DIFF §85
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_lib_syscall.080D375C")))
__attribute__((naked)) void SoftReset(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x03, 0x4B, 0x00, 0x22, 0x1A, 0x70, 0x03, 0x49, 0x8D, 0x46, 0x01, 0xDF, 0x00, 0xDF, 0x00, 0x00\n"
        ".byte 0x08, 0x02, 0x00, 0x04, 0x00, 0x7F, 0x00, 0x03\n"
        ".syntax divided\n"
        : : : "memory");
}
}

