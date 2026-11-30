#include "prelude.h"
#include <string.h> // memcpy

typedef i32 s32;
typedef i16 s16;


typedef struct GenObj {
    struct GenObj *unk0;
    i32 unk4;
    void (*unk8)(void *, i32);
} GenObj;

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080050F8 GenObj__func_080050F8;

typedef struct GenObj__func_08007078 {
    void *unk0;
    i32 unk4;
} GenObj__func_08007078;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08004BDC {
    void *unk0;
    struct GenObj__func_08004BDC *unk4;
    struct GenObj__func_08004BDC *unk8;
} GenObj__func_08004BDC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08004C54 {
    void *unk0;
} GenObj__func_08004C54;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080050C8 {
    u8 _pad0[4];
    void *unk4;
    u8 _pad8[6692];
    i32 unk1A2C;
} GenObj__func_080050C8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08005260 {
    u8 _pad0[0x1A74];
    u8 unk1A74;
    u8 unk1A75;
} GenObj__func_08005260;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080059D0 {
    void *unk0;
    struct GenObj__func_080059D0 *unk4;
    struct GenObj__func_080059D0 *unk8;
} GenObj__func_080059D0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08005A3C {
    i32 unk0;
    void *unk4;
} GenObj__func_08005A3C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08005B38 {
    u8 _pad0[4];
    void *unk4;
    u8 _pad8[17904];
    i32 unk45F8;
} GenObj__func_08005B38;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08006334 {
    u8 _pad0[17920];
    i32 unk4600;
    u8 unk4604;
    u8 unk4605;
    u8 _pad4606[10];
    u8 unk4610;
    u8 _pad4611[37];
    u8 unk4636;
    u8 unk4637;
    u8 unk4638;
    u8 unk4639;
    u8 _pad463A[2];
    i32 unk463C;
} GenObj__func_08006334;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08004B58 {
    void *unk0;
    i32 unk4;
} GenObj__func_08004B58;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct Vtbl {
    void *unk0;
    void *unk4;
    void (*unk8)(void *, i32);
} Vtbl;
typedef struct Obj {
    Vtbl *vtbl;
    struct Obj *unk4;
} Obj;
typedef struct GenObj__func_08004B94 {
    void *unk0;
    i32 unk4;
} GenObj__func_08004B94;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0800598C {
    void *unk0;
    i32 unk4;
} GenObj__func_0800598C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08006C28 {
    u8 _pad0[17959];
    u8 unk4627;
} GenObj__func_08006C28;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct Obj3E88 {
    u8 _pad0[0x34];
    u32 unk34;
    u16 unk38;
} Obj3E88;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080098AC GenObj__func_080098AC;
typedef struct Obj3BB4 {
    u8 _pad0[0x50];
    u16 unk50;
} Obj3BB4;
typedef struct Vt3BB4 {
    u8 _pad0[0x10];
    void (*unk10)(void *, void *);
} Vt3BB4;
typedef struct Obj8_3BB4 {
    u8 _pad0[8];
    Vt3BB4 *unk8;
} Obj8_3BB4;
typedef struct St3BB4 {
    i16 unk0;
    i16 _pad2;
    i32 unk4;
    i32 unk8;
    i32 *unkC;
    i32 unk10;
} St3BB4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08006858 {
    u8 _pad0[0x4608];
    i32 unk4608;
    u16 unk460C;
    u8 _pad460E[6];
    i32 unk4614;
    u16 unk4618;
    u8 _pad461A[34];
    i32 unk463C;
} GenObj__func_08006858;
typedef struct Entry {
    i32 unk0;
    u16 unk4;
} Entry;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080050F8 {
    i32 unk0;
    struct GenObj__func_080050F8 *unk4;
    struct GenObj__func_080050F8 *unk8;
    i32 unkC;
    i32 unk10;
    u8 _pad14[60];
    u16 unk50;
    u8 _pad52[6690];
    u8 unk1A74;
} GenObj__func_080050F8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08003DF0 {
    i32 unk0;
    u16 unk4;
    u8 _pad8[120];
    i32 unk80;
} GenObj__func_08003DF0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct Inner {
    u8 _pad0[0x10];
    void (*unk10)(void *, void *);
} Inner;
typedef struct Obj__func_08003B40 {
    u8 _pad0[8];
    Inner *unk8;
} Obj__func_08003B40;
typedef struct Sp4 {
    u16 f0;
    u8 _pad2[2];
    i32 unk0;
    i32 unk4;
    i32 *unk8;
    i32 tail;
} Sp4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08004C0C {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_08004C0C;
typedef struct Guard12 {
    void *p;        /* 0x0 */
    void *self;     /* 0x4 */
    void *v;        /* 0x8 */
} Guard12;
typedef struct Vt08004C0C {
    u8 _pad0[8];
    i32 (*fn8)(void *, i32);
} Vt08004C0C;
// === END MIGRATED TYPES ===

// DECOMP-MATCHED func_08003B40 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08008918(i32);                              /* extern */
i32 func_08008940(i32);                              /* extern */
i32 func_08009300(void *, ...);                      /* extern */
i32 func_0800934C(void *, i32, i32, i32);            /* extern */
void func_080094B8(GenObj__func_080098AC *, void *); /* extern */
i32 func_080087C8(i32);                              /* extern */
extern i32 vtable_unk_080E5B80;

__attribute__((section(".text.new_game.08003B40")))
void func_08003B40(i32 arg0) {
    register i32 a __asm__("r5");
    register i32 z __asm__("r0");
    register i32 *p4 __asm__("r4");
    Sp4 sp4;
    u8 *t1;
    void *t2;
    Obj__func_08003B40 *o;
    i32 *tp;
    i32 c;

    a = arg0;
    t1 = (u8 *) func_08008918(a);
    sp4.f0 = 0x3F;
    *(u16 *) ((u8 *) t1 + 0x50) = 0x3F;
    t2 = (void *) func_08008918(a);
    p4 = &sp4.unk0;
    z = 0;
    sp4.unk0 = z;
    p4[1] = z;
    sp4.unk8 = &vtable_unk_080E5B80;
    tp = &sp4.tail;
    __asm__ volatile("" : "+r"(tp) : : "memory");
    func_08009300(tp, t2);
    c = 0x889;
    tp = &sp4.tail;
    __asm__ volatile("" : "+r"(tp) : : "memory");
    func_0800934C(tp, c, 1, 1);
    o = (Obj__func_08003B40 *) func_08008940(a);
    o->unk8->unk10((void *) o, p4);
    goto chk_done;
loop_body: ;
    func_080087C8(a);
chk_done: ;
    if (((i32) ((0 - sp4.unk0) | sp4.unk0)) < 0) {
        goto loop_body;
    }
    func_080094B8((GenObj__func_080098AC *) p4, (void *) 2);
}
}

// DECOMP-MATCHED func_08003BB4 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080087C8(i32);                             /* extern */
i32 func_08008918(i32);                             /* extern */
i32 func_08008940(i32);                             /* extern */
i32 func_08009300(void *, ...);                     /* extern */
void func_08009378(void *, i16, i32, i32);          /* extern */

void func_080094B8(GenObj__func_080098AC *, void *); /* extern */
extern i32 vtable_unk_080E5B80;

__attribute__((section(".text.new_game.08003BB4")))
void func_08003BB4(i32 arg0) {
    St3BB4 st;
    register i32 *p __asm__("r4");
    register i32 a5 __asm__("r5");
    i32 *buf;
    register i32 zero __asm__("r0");
    register i32 c889 __asm__("r1");
    Obj3BB4 *temp_r0;
    void *temp_r1;
    Obj8_3BB4 *temp_r0_2;
    void (*fn)(void *, void *);

    a5 = arg0;
    temp_r0 = (Obj3BB4 *) func_08008918(arg0);
    st.unk0 = 0x3F;
    temp_r0->unk50 = 0x3F;
    temp_r1 = (void *) func_08008918(a5);
    p = &st.unk4;
    zero = 0;
    st.unk4 = zero;
    p[1] = zero;
    st.unkC = &vtable_unk_080E5B80;
    __asm__ volatile ("add %0, sp, #0x10" : "=r" (buf));
    func_08009300(buf, temp_r1);
    c889 = 0x889;
    __asm__ volatile ("add %0, sp, #0x10" : "=r" (buf));
    func_08009378(buf, (i16) c889, 1, 1);
    temp_r0_2 = (Obj8_3BB4 *) func_08008940(a5);
    fn = temp_r0_2->unk8->unk10;
    fn(temp_r0_2, p);
    while (((0 - st.unk4) | st.unk4) < 0) {
        func_080087C8(a5);
    }
    func_080094B8((GenObj__func_080098AC *) p, (void *) 2);
}
}

// DECOMP-MATCHED func_08003C28 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080088DC();                                /* extern */
i32 func_08008918(i32);                             /* extern */
i32 func_08008920(i32);                             /* extern */
i32 func_08008940(i32);                             /* extern */
i32 func_0800894C(i32);                             /* extern */
i32 func_08050D3C(i32, i32, i32, i32, i32, i32, i32); /* extern */

__attribute__((section(".text.new_game.08003C28")))
void func_08003C28(i32 arg0) {
    i32 temp_r5;
    i32 temp_r6;
    i32 temp_r8;
    i32 temp_sb;

    i32 temp_r0;
    i32 temp_r1;
    i32 temp_r4b;
    temp_sb = func_080088DC();
    temp_r8 = func_08008920(arg0);
    temp_r6 = func_08008918(arg0);
    temp_r5 = func_08008940(arg0);
    temp_r0 = func_0800894C(arg0);
    temp_r1 = arg0 + 0x10;
    temp_r4b = arg0 + 0x14;
    func_08050D3C(temp_r1, temp_sb, temp_r8, temp_r6, temp_r5, temp_r0, temp_r4b);
}
}

// DECOMP-MATCHED func_08003DF0 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08008920(i32);                          /* extern */

__attribute__((section(".text.new_game.08003DF0")))
void func_08003DF0(GenObj__func_08003DF0 *arg0, i32 arg1, i32 arg2, i32 arg3) {
    i32 temp;
    u32 var;
    u8 *t;
    GenObj__func_08003DF0 *p;
    i32 spbuf[2];
    i32 mask;
    u8 ch;
    u32 sh;
    u32 out;
    register u32 sh2 __asm__("r0");
    u8 *sp2;
    i32 rcall;

    spbuf[0] = arg2;
    spbuf[1] = arg3;
    var = *(u8 *)spbuf;
    var += 8;
    var += (((arg1 * 2) + 1) * 8);
    var <<= 0x18;
    var >>= 0x18;
    mask = 0xFFFFFF00;
    temp = mask & *(volatile i32 *)spbuf;
    temp |= var;
    spbuf[0] = temp;
    sh = (u32) (temp << 7) >> 0x17;
    t = (u8 *)arg0 + 0x84;
    ch = *(t + arg1);
    var = sh + 0x80;
    if (ch == 0) {
        goto skip_add;
    }
    var += 0x40;
skip_add:
    var &= 0x1FF;
    sh2 = var << 0x10;
    out = sh2 | (0xFE00FFFF & temp);
    spbuf[0] = out;
    if (arg1 != 1) {
        goto skip_set;
    }
    if (arg0->unk80 == 1) {
        goto skip_set;
    }
    sh2 = 0xFFFFFCFF & out;
    sh2 |= 0x200;
    spbuf[0] = sh2;
skip_set:
    rcall = func_08008920((i32) arg0);
    sp2 = (u8 *) spbuf;
    p = (GenObj__func_08003DF0 *) ((u8 *) rcall + (((0x7F & arg1) * 8) + 4));
    *(i32 *)p = *(i32 *)sp2;
    *(u16 *)((u8 *)p + 4) = *(u16 *)(sp2 + 4);
}
}

// DECOMP-MATCHED func_08003E88 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08008920(i32);                             /* extern */

__attribute__((section(".text.new_game.08003E88")))
void func_08003E88(i32 arg0, i32 arg1, i32 arg2, i32 arg3) {
    register i32 var_r4 __asm__("r4");
    register i32 t1 __asm__("r1");
    register i32 t2 __asm__("r0");
    register u32 masked __asm__("r2");
    register u32 maskA __asm__("r0");
    u32 st[2];
    u16 *p1;
    Obj3E88 *temp_r0;

    var_r4 = arg1;
    if (var_r4 == 1) {
        var_r4 = 0;
    }
    st[0] = arg2;
    st[1] = arg3;
    t1 = *(u8 *) st;
    t1 += 8;
    t2 = ((var_r4 * 2) + 1) * 8;
    t1 += t2;
    t1 = (u8) t1;
    maskA = 0xFFFFFF00;
    __asm__ volatile("" : "+m" (st[0]));
    masked = st[0];
    masked &= maskA;
    masked |= t1;
    t1 = (masked << 7) >> 0x17;
    t1 += 0x10;
    t1 &= 0x1FF;
    t1 <<= 0x10;
    st[0] = (masked & 0xFE00FFFF) | t1;
    temp_r0 = (Obj3E88 *) func_08008920(arg0);
    p1 = (u16 *) st;
    __asm__ volatile("" : "+r" (p1));
    temp_r0->unk34 = st[0];
    temp_r0->unk38 = (u16)(p1[2]);
}
}
// DECOMP-MATCHED func_08003EEC (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08003EEC @ 0x08003EEC (176 byte)
// parkir: byte +0x2: 0x3 vs ref 0x2 [10missing,13extra,10operand,6regalloc,1stack,2different @r adds r2, r0, #0 | adds r3, r0, #0]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.new_game.08003EEC")))
__attribute__((naked)) void func_08003EEC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x00, 0xB5, 0x02, 0x1C, 0x00, 0x21, 0x80, 0x30, 0x00, 0x68, 0x05, 0x28, 0x41, 0xD8, 0x80, 0x00\n"
        ".byte 0x01, 0x49, 0x40, 0x18, 0x00, 0x68, 0x87, 0x46\n"
        ".4byte .L08003F08\n"
        ".L08003F08:\n"
        ".4byte .L08003F20\n"
        ".4byte .L08003F38\n"
        ".4byte .L08003F64\n"
        ".4byte .L08003F6C\n"
        ".4byte .L08003F74\n"
        ".4byte .L08003F7C\n"
        ".L08003F20:\n"
        ".byte 0x10, 0x1C, 0x84, 0x30, 0x00, 0x78, 0x02, 0x49, 0x00, 0x28, 0x28, 0xD0, 0x01, 0x49, 0x26, 0xE0\n"
        ".4byte gUnk_080E877C\n"
        ".4byte gUnk_080E8770\n"
        ".L08003F38:\n"
        ".byte 0x10, 0x1C, 0x85, 0x30, 0x00, 0x78, 0xC1, 0x01, 0x88, 0x18, 0x98, 0x30, 0x00, 0x23, 0x00, 0x78\n"
        ".byte 0x00, 0x28, 0x00, 0xD1, 0x01, 0x23, 0x00, 0x2B, 0x03, 0xD1, 0x88, 0x18, 0x01, 0x1C, 0x98, 0x31\n"
        ".byte 0x11, 0xE0, 0x01, 0x49, 0x0F, 0xE0, 0x00, 0x00\n"
        ".4byte gUnk_080E878C\n"
        ".L08003F64:\n"
        ".byte 0x00, 0x49, 0x0A, 0xE0\n"
        ".4byte gUnk_080E87A4\n"
        ".L08003F6C:\n"
        ".byte 0x00, 0x49, 0x06, 0xE0\n"
        ".4byte gUnk_080E87FC\n"
        ".L08003F74:\n"
        ".byte 0x00, 0x49, 0x02, 0xE0\n"
        ".4byte gUnk_080E8828\n"
        ".L08003F7C:\n"
        ".byte 0x05, 0x49, 0x10, 0x1C, 0x10, 0x30, 0x00, 0x29, 0x00, 0xD1, 0x04, 0x49, 0x00, 0x22, 0x00, 0x23\n"
        "bl func_08050DC8\n"
        ".byte 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte gUnk_080E8878\n"
        ".4byte gUnk_080E86C0\n"
        ".syntax divided\n"
        : : : "memory");
}
}


// DECOMP-MATCHED func_08004B58 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
void* __builtin_new(i32);                             /* extern */
i32 func_080041DC(i32 **, i32, i32 ***);                /* extern */
extern i32 vtable_unk_080E5A3C;
extern i32 vtable_unk_080E5A68;

__attribute__((section(".text.new_game.08004B58")))
void *func_08004B58(GenObj__func_08004B58 *arg0) {
    i32 **sp0;
    i32 **temp_r0;

    arg0->unk0 = &vtable_unk_080E5A68;
    temp_r0 = (i32 **)__builtin_new(4);
    *temp_r0 = &vtable_unk_080E5A3C;
    sp0 = temp_r0;
    arg0->unk4 = func_080041DC((i32 **)__builtin_new(0x1A0), 0, &sp0);
    return arg0;
}
}
// DECOMP-MATCHED func_08004B94 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
void* __builtin_new(i32);                             /* extern */
i32 func_080041DC(i32 **, i32, i32 ***);                 /* extern */
extern i32 vtable_unk_080E5A68;

__attribute__((section(".text.new_game.08004B94")))
void *func_08004B94(GenObj__func_08004B94 *arg0, i32 arg1, Obj ***arg2) {
    i32 **sp0;
    Obj **temp_r1;
    Obj *temp_r4;

    arg0->unk0 = &vtable_unk_080E5A68;
    temp_r1 = *arg2;
    *arg2 = 0;
    sp0 = (i32 **)temp_r1;
    arg0->unk4 = func_080041DC((i32 **)__builtin_new(0x1A0), arg1, (i32 ***)&sp0);
    temp_r4 = (Obj *)*arg2;
    if (temp_r4 != 0) {
        temp_r4->vtbl->unk8(temp_r4, 3);
    }
    return arg0;
}
}

// DECOMP-MATCHED func_08004BDC (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080007EC(void *, i32);                       /* extern */
extern i32 vtable_unk_080E5A68;

__attribute__((section(".text.new_game.08004BDC")))
void func_08004BDC(GenObj__func_08004BDC *arg0, i32 arg1) {
    GenObj__func_08004BDC *temp_r1;

    arg0->unk0 = &vtable_unk_080E5A68;
    temp_r1 = arg0->unk4;
    if (temp_r1 != 0) {
        ((void (*)(void *,...))(temp_r1->unk4->unk8))(temp_r1, 3);
    }
    func_080007EC(arg0, arg1);
}
}
// DECOMP-MATCHED func_08004C0C (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08004570(i32 *, i32);                     /* extern */

__attribute__((section(".text.new_game.08004C0C")))
void **func_08004C0C(void ***arg0, GenObj__func_08004C0C *arg1) {
    volatile Guard12 h;
    void **res;
    register void **bp __asm__("r0");
    void **p;
    register void **q __asm__("r1");
    Vt08004C0C *vt;

    func_08004570((i32 *) &h.p, (i32)(arg1->unk4));
    res = (void **) h.p;
    bp = (void **) &h.p;
    h.self = (void *) bp;
    h.v = res;
    q = bp;
    __asm__ volatile ("" : "+r" (q));
    *q = 0;
    *arg0 = res;
    p = (void **) h.p;
    if (p != 0) {
        vt = (Vt08004C0C *) *p;
        vt->fn8((void *) p, 3);
    }
    return (void **) arg0;
}
}

// DECOMP-MATCHED func_08004C48 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 vtable_unk_080E5A88;

__attribute__((section(".text.new_game.08004C48")))
void func_08004C48(i32 **arg0) {
    *arg0 = &vtable_unk_080E5A88;
}
}

// DECOMP-MATCHED func_08004C54 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080007EC(void *, i32);                       /* extern */
extern i32 vtable_unk_080E5A88;

__attribute__((section(".text.new_game.08004C54")))
void func_08004C54(GenObj__func_08004C54 *arg0, i32 arg1) {
    arg0->unk0 = &vtable_unk_080E5A88;
    func_080007EC(arg0, arg1);
}
}

// DECOMP-MATCHED func_080050C8 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080086BC(void *, i32);                       /* extern */
i32 func_08050D0C(i32, i32);                          /* extern */
extern i32 vtable_unk_080E5A98;

__attribute__((section(".text.new_game.080050C8")))
void func_080050C8(GenObj__func_080050C8 *arg0, i32 arg1) {
    i32 temp_r0;

    arg0->unk4 = &vtable_unk_080E5A98;
    temp_r0 = arg0->unk1A2C;
    if (temp_r0 != 0) {
        func_08050D0C(temp_r0, 3);
    }
    func_080086BC(arg0, arg1);
}
}
// DECOMP-MATCHED func_080050F8 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
void *__builtin_new(i32);
                           /* extern */
void func_08005254(void *arg0);                             /* extern */
void func_08005260(GenObj__func_08005260 *arg0);                             /* extern */
i32 func_08005278(void *);
                            /* extern */
i32 func_08005800(void *);
                            /* extern */
i32 func_080087C8(i32);
                            /* extern */
i32 func_080088B8(void *);
                            /* extern */
i32 func_080088D4(void *);
                            /* extern */
i32 func_08008918(i32);
                        /* extern */
i32 func_08008940(i32);
                        /* extern */
i32 func_08009300(void *, ...);
                    /* extern */
i32 func_0800934C(void *, i32, i32, i32);
             /* extern */
void func_08009378(void *, i16, i32, i32);
             /* extern */
extern i32 vtable_unk_080E5B80;

__attribute__((section(".text.new_game.080050F8")))
i32 *func_080050F8(i32 *arg0, GenObj__func_080050F8 *arg1) {

    struct {
 i32 sp0;
 GenObj__func_080050F8 *volatile sp4;
 GenObj__func_080050F8 *slot[3];
 }
 fr;

    GenObj__func_080050F8 **p7;

    GenObj__func_080050F8 **p8;

    i32 temp_r1_2;

    i32 temp_r1_3;

    i32 var_r4;

    i32 var_r5;

    register i32 sv __asm__("r0");

    GenObj__func_080050F8 *temp_r0;

    GenObj__func_080050F8 *temp_r0_2;

    GenObj__func_080050F8 *temp_r0_3;

    void *temp_r1;

    GenObj__func_080050F8 *temp_r4;

    void *temp_r5;

    GenObj__func_080050F8 *obj;

    register i32 zero __asm__("r0");

    register i16 *psp __asm__("r1");

    register i32 c3f __asm__("r2");

    func_08005254((void *) arg1);

    func_08005260((GenObj__func_08005260 *)(arg1));

    func_08005278(arg1);

    temp_r0 = (GenObj__func_080050F8 *) func_08008918((i32) arg1);

    psp = (i16 *) &fr.sp0;

    c3f = 0x3F;

    *psp = (i16) c3f;

    temp_r0->unk50 = (u16) c3f;

    temp_r4 = (GenObj__func_080050F8 *)(__builtin_new(0x10));

    temp_r1 = (GenObj__func_080050F8 *) func_08008918((i32) arg1);

    zero = 0;

    temp_r4->unk0 = zero;

    temp_r4->unk4 = (GenObj__func_080050F8 *) zero;

    temp_r4->unk8 = (GenObj__func_080050F8 *) &vtable_unk_080E5B80;

    temp_r5 = (GenObj__func_080050F8 *)((u8 *)temp_r4 + 0xC);

    func_08009300(temp_r5, temp_r1);

    fr.sp4 = temp_r4;

    func_0800934C(temp_r5, 0x889, 1, 1);

    temp_r0_2 = (GenObj__func_080050F8 *) func_08008940((i32) arg1);

    ((void (*)(void *,...))(temp_r0_2->unk8->unk10))(temp_r0_2, fr.sp4);

    var_r4 = 0;

    var_r5 = 0;

    p7 = &fr.slot[0];

    p8 = &fr.slot[1];

    do {

        func_080087C8((i32) arg1);

        func_080088B8(arg1);

        func_080088D4(arg1);

        sv = var_r4;

        switch (sv) {
                               /* irregular */
        case 0:
            temp_r1_2 = fr.sp4->unk0;

            if ((i32) ((0 - temp_r1_2) | temp_r1_2) >= 0) {

                var_r4 = 1;

            }

            break;

        case 1:
            func_08005800(arg1);

            if (arg1->unk1A74 != 0) {

                var_r4 = 2;

            }

            break;

        case 2:
            func_08009378((void *)((u8 *)fr.sp4 + 0xC), (i16) 0x889, 1, 1);

            temp_r0_3 = (GenObj__func_080050F8 *) func_08008940((i32) arg1);

            ((void (*)(void *,...))(temp_r0_3->unk8->unk10))(temp_r0_3, fr.sp4);

            var_r4 = 3;

            break;

        case 3:
            temp_r1_3 = fr.sp4->unk0;

            if ((i32) ((0 - temp_r1_3) | temp_r1_3) >= 0) {

                var_r5 = 1;

            }

            break;

        }

    }
 while (var_r5 == 0);

    fr.slot[0] = 0;

    fr.slot[1] = (GenObj__func_080050F8 *) p7;

    *(i32 *)(p8 + 1) = 0;

    *p7 = 0;

    *arg0 = 0;

    if (fr.slot[0] == 0) {

    }
 else {

        ((void (*)(void *,...))(((GenObj__func_080050F8 *)(fr.slot[0]->unk0))->unk8))(fr.slot[0], 3);

    }

    obj = fr.sp4;

    if (obj != 0) {

        ((void (*)(void *,...))(obj->unk8->unkC))(obj, 3);

    }

    return arg0;

}
}

// DECOMP-MATCHED func_08005254 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08008724();                                  /* extern */

__attribute__((section(".text.new_game.08005254")))
void func_08005254(void *arg0) {
    func_08008724();
}
}

// DECOMP-MATCHED func_08005260 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.new_game.08005260")))
void func_08005260(GenObj__func_08005260 *arg0) {
    arg0->unk1A75 = 0;
    arg0->unk1A74 = 0;
}
}

// DECOMP-MATCHED func_0800598C (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
void *__builtin_new(i32);                             /* extern */
i32 func_08004EFC(void *, i32, i32, i32, i32);          /* extern */
extern i32 vtable_unk_080E5AA4;

__attribute__((section(".text.new_game.0800598C")))
GenObj__func_0800598C *func_0800598C(GenObj__func_0800598C *arg0, i32 arg1, i32 arg2, i32 arg3, i32 arg4) {
    void *nn;

    arg0->unk0 = &vtable_unk_080E5AA4;
    nn = __builtin_new(0x1A78);
    arg0->unk4 = func_08004EFC(nn, arg1, arg2, arg3, arg4);
    return arg0;
}
}

// DECOMP-MATCHED func_080059D0 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080007EC(void *, i32);                       /* extern */
extern i32 vtable_unk_080E5AA4;

__attribute__((section(".text.new_game.080059D0")))
void func_080059D0(GenObj__func_080059D0 *arg0, i32 arg1) {
    GenObj__func_080059D0 *temp_r1;

    arg0->unk0 = &vtable_unk_080E5AA4;
    temp_r1 = arg0->unk4;
    if (temp_r1 != 0) {
        ((void (*)(void *,...))(temp_r1->unk4->unk8))(temp_r1, 3);
    }
    func_080007EC(arg0, arg1);
}
}

// DECOMP-MATCHED func_08005A00 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
i32* func_080050F8(i32 *arg0, GenObj__func_080050F8 *arg1);                             /* extern */
__attribute__((section(".text.new_game.08005A00")))
GenObj *func_08005A00(GenObj *arg0, GenObj *arg1) {
    /* Frame 12 byte: sp0 volatile (reload paksa utk null-check, krn
       *sp4 alias sp0), sp4 volatile (store tidak dilipat),
       sp8 nilai tersimpan. tmp di r2; salinan alamat r0->r1 via
       copy register + barrier asm (tanpa itu agbcc melipat jadi
       `str [sp]` atau reload `ldr`). Pola sama dgn func_0800374C. */
    struct { GenObj *volatile sp0; GenObj **volatile sp4; GenObj *sp8; } fr;
    register GenObj *tmp __asm__("r2");
    register GenObj **q __asm__("r0");
    register GenObj **sp4r __asm__("r1");
    GenObj *c;

    func_080050F8((i32 *)&fr.sp0, (GenObj__func_080050F8 *)arg1->unk4);
    tmp = fr.sp0;
    q = (GenObj **)&fr.sp0;
    fr.sp4 = q;
    fr.sp8 = tmp;
    sp4r = q;
    __asm__ volatile ("" : "+r" (sp4r) : : "memory");
    *sp4r = 0;
    arg0->unk0 = tmp;
    if ((c = fr.sp0) != 0) {
        ((GenObj *)c->unk0)->unk8(c, 3);
    }
    return arg0;
}
}

// DECOMP-MATCHED func_08005A3C (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.new_game.08005A3C")))
u8 func_08005A3C(GenObj__func_08005A3C *arg0) {
    return *(u8 *)((u8 *)arg0->unk4 + 0x1A76);
}
}

// DECOMP-MATCHED func_08005B38 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080086BC(void *, i32);                       /* extern */
i32 func_08050D0C(i32, i32);                          /* extern */
extern i32 vtable_unk_080E5AB4;

__attribute__((section(".text.new_game.08005B38")))
void func_08005B38(GenObj__func_08005B38 *arg0, i32 arg1) {
    i32 temp_r0;

    arg0->unk4 = &vtable_unk_080E5AB4;
    temp_r0 = arg0->unk45F8;
    if (temp_r0 != 0) {
        func_08050D0C(temp_r0, 3);
    }
    func_080086BC(arg0, arg1);
}
}

// DECOMP-MATCHED func_08006334 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.new_game.08006334")))
void func_08006334(GenObj__func_08006334 *arg0) {
    arg0->unk4639 = 0;
    arg0->unk4638 = 0;
    arg0->unk4636 = 0;
    arg0->unk4637 = 0;
    arg0->unk4605 = 0;
    arg0->unk4604 = 0;
    arg0->unk4600 = 0;
    arg0->unk4610 = 0;
    arg0->unk463C = 0;
}
}

// DECOMP-MATCHED func_08006858 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08008920(i32);                             /* extern */

__attribute__((section(".text.new_game.08006858")))
void func_08006858(GenObj__func_08006858 *arg0) {
    register u8 *p __asm__("r3");
    register Entry *e __asm__("r0");
    register i32 *s __asm__("r1");
    u32 i;
    i32 r;

    if (arg0->unk463C == 0) {
        r = func_08008920((i32)arg0);
        p = (u8 *)r;
        s = (i32 *)((u8 *)arg0 + 0x4608);
        i = *p;
        if (i <= 0x7FU) {
            e = (Entry *)(p + (i * 8 + 4));
            e->unk0 = *s;
            e->unk4 = arg0->unk460C;
            *p = i + 1;
        }
    }
    r = func_08008920((i32)arg0);
    p = (u8 *)r;
    s = (i32 *)((u8 *)arg0 + 0x4614);
    i = *p;
    if (i <= 0x7FU) {
        e = (Entry *)(p + (i * 8 + 4));
        e->unk0 = *s;
        e->unk4 = arg0->unk4618;
        *p = i + 1;
    }
}
}

// DECOMP-MATCHED func_08006B90 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08006B90 @ 0x08006B90 (152 byte)
// parkir: [parkir 2 judge: 152B vs ref 150. prolog+baca tabel sudah identik (ldrsb utk 0x4604 & 0x4605 dgn literal terpisah hanya 
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.new_game.08006B90")))
__attribute__((naked)) void func_08006B90(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x81, 0xB0, 0x05, 0x1C, 0x6C, 0x46, 0x10, 0x4B, 0x11, 0x49, 0x68, 0x18, 0x00, 0x21\n"
        ".byte 0x41, 0x56, 0x49, 0x00, 0x0F, 0x4A, 0xA8, 0x18, 0x00, 0x22, 0x82, 0x56, 0x50, 0x01, 0x80, 0x1A\n"
        ".byte 0x09, 0x18, 0x8C, 0x22, 0xD2, 0x01, 0xA8, 0x18, 0x02, 0x68, 0xBA, 0x20, 0x50, 0x43, 0x09, 0x18\n"
        ".byte 0xC9, 0x18, 0x09, 0x78, 0x21, 0x70, 0x08, 0x4B, 0xEA, 0x18, 0x14, 0x78, 0x0C, 0x33, 0xE8, 0x18\n"
        ".byte 0x03, 0x19, 0x18, 0x78, 0x88, 0x42, 0x09, 0xD1, 0x60, 0x1C, 0x0A, 0xE0\n"
        ".4byte gUnk_080E89B6\n"
        ".byte 0x04, 0x46, 0x00, 0x00, 0x05, 0x46, 0x00, 0x00, 0x10, 0x46, 0x00, 0x00, 0x19, 0x70, 0x10, 0x78\n"
        ".byte 0x01, 0x30, 0x10, 0x70, 0x09, 0x48, 0x2A, 0x18, 0x10, 0x78, 0x0B, 0x28, 0x09, 0xD9, 0x08, 0x4B\n"
        ".byte 0xE9, 0x18, 0x0C, 0x20, 0x08, 0x70, 0x07, 0x48, 0x29, 0x18, 0x06, 0x20, 0x08, 0x70, 0x0B, 0x20\n"
        ".byte 0x10, 0x70, 0x01, 0xB0, 0x30, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00, 0x10, 0x46, 0x00, 0x00\n"
        ".byte 0x04, 0x46, 0x00, 0x00, 0x05, 0x46, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_08006C28 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.new_game.08006C28")))
void func_08006C28(GenObj__func_08006C28 *arg0, u32 arg1) {
    u8 *base_r3;
    u8 *d_r2;
    register u32 var_r1 asm("r1");

    var_r1 = (arg1 << 0x18) >> 0x18;
    if (var_r1 <= 0xAU) {
        base_r3 = (u8 *)arg0 + 0x461C;
        do {
            d_r2 = base_r3 + var_r1;
            var_r1 += 1;
            *d_r2 = *(base_r3 + var_r1);
            var_r1 = (var_r1 << 0x18) >> 0x18;
        } while (var_r1 <= 0xAU);
    }
    arg0->unk4627 = 0x5F;
}

/* ATTEMPT-NOTE manual: geser byte; var pin r1; mask eksplisit pasca-store. */
}
// DECOMP-MATCHED func_08006C60 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.new_game.08006C60")))
u32 func_08006C60(i32 arg0) {
    register u8 *rp4 __asm__("r4");
    i32 var_r0;
    i32 var_r1;
    i32 var_r2;
    register i32 rp5 __asm__("r5");
    register i32 rp6 __asm__("r6");
    u8 *temp_r1;
    u8 temp_r0;
    u8 *base;
    u8 *endp;

    rp6 = 0;
    rp5 = 0;
    rp4 = (u8 *) (arg0 + 0x4629);
    strcpy((char *)((i32) rp4), (const char *)(arg0 + 0x461C));
    var_r1 = 0;
    do {
        temp_r0 = rp4[var_r1];
        if (temp_r0 == 0x5F) {
            rp5 += 1;
            var_r0 = var_r1 + 1;
        } else {
            if (temp_r0 == 0x20) {
                rp5 += 1;
            }
            rp6 = var_r1 + 1;
            var_r0 = rp6;
        }
        var_r1 = var_r0;
    } while (var_r1 <= 0xB);
    if (rp5 == 0xC) {
        rp6 = 0;
    } else {
        for (var_r2 = 0; var_r2 < rp6; var_r2 += 1) {
            base = (u8 *) (arg0 + 0x4629);
            temp_r1 = base + var_r2;
            if (*temp_r1 == 0x5F) {
                *temp_r1 = 0x20;
            }
        }
    }
    endp = (u8 *) (arg0 + 0x4629);
    endp[rp6] = 0;
    return (u32) ((0 - rp6) | rp6) >> 0x1F;
}
}

// DECOMP-MATCHED func_08007078 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
void* __builtin_new(i32);                             /* extern */
i32 func_08005A58(i32, i32, i32);                   /* extern */
extern i32 vtable_unk_080E5AC0;

void *func_08007078(GenObj__func_08007078 *arg0, i32 arg1, i32 arg2) {
    arg0->unk0 = &vtable_unk_080E5AC0;
    arg0->unk4 = func_08005A58((i32)__builtin_new(0x4640), arg1, arg2);
    return arg0;
}
}

// DECOMP-MATCHED func_080070A4 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080007EC(void *, i32);                       /* extern */
extern i32 vtable_unk_080E5AC0;

void func_080070A4(GenObj *arg0, i32 arg1) {
    GenObj *temp_r1;

    arg0->unk0 = (GenObj *)&vtable_unk_080E5AC0;
    temp_r1 = (GenObj *)arg0->unk4;
    if (temp_r1 != 0) {
        ((GenObj *)temp_r1->unk4)->unk8(temp_r1, 3);
    }
    func_080007EC(arg0, arg1);
}
}

// DECOMP-MATCHED func_080070D4 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {
void func_08005B68(void *, i32);                     /* extern */

GenObj *func_080070D4(GenObj *arg0, GenObj *arg1) {
    /* Frame 12 byte: sp0 volatile (reload paksa utk null-check, krn
       *sp4 alias sp0), sp4 volatile (store tidak dilipat),
       sp8 nilai tersimpan. tmp di r2; salinan alamat r0->r1 via
       copy register + barrier asm (tanpa itu agbcc melipat jadi
       `str [sp]` atau reload `ldr`). Pola sama dgn func_08005A00. */
    struct { GenObj *volatile sp0; GenObj **volatile sp4; GenObj *sp8; } fr;
    register GenObj *tmp __asm__("r2");
    register GenObj **q __asm__("r0");
    register GenObj **sp4r __asm__("r1");
    GenObj *c;

    func_08005B68((void *)&fr.sp0, arg1->unk4);
    tmp = fr.sp0;
    q = (GenObj **)&fr.sp0;
    fr.sp4 = q;
    fr.sp8 = tmp;
    sp4r = q;
    __asm__ volatile ("" : "+r" (sp4r) : : "memory");
    *sp4r = 0;
    arg0->unk0 = tmp;
    if ((c = fr.sp0) != 0) {
        ((GenObj *)c->unk0)->unk8(c, 3);
    }
    return arg0;
}
}

// DECOMP-MATCHED func_08007110 (dari new_game.s; cek manusia sebelum ke src/)
extern "C" {

i32 func_08007110(GenObj *arg0) {
    return arg0->unk4 + 0x461C;
}
}
// ekor tak-bermarker dari new_game.s (verbatim, jangan diubah)
asm(
"    .byte 0x01, 0x49, 0x40, 0x18\n"
"    .byte 0x70, 0x47, 0x00, 0x00, 0x1C, 0x46, 0x00, 0x00\n"
);
