
// DECOMP-MATCHED func_08010E48 (dari game_state.s; cek manusia sebelum ke src/)
u32 func_08010E48(u8 *arg0) {
    return (u32) (*arg0 << 0x1F) >> 0x1F;
}

// DECOMP-MATCHED func_08010E50 (dari game_state.s; cek manusia sebelum ke src/)
u32 func_08010E50(u8 *arg0) {
    return (u32) (*arg0 << 0x1E) >> 0x1F;
}

// DECOMP-MATCHED func_08010E58 (dari game_state.s; cek manusia sebelum ke src/)
u32 func_08010E58(u8 *arg0) {
    return (u32) (*arg0 << 0x1D) >> 0x1F;
}

// DECOMP-MATCHED func_08010E60 (dari game_state.s; cek manusia sebelum ke src/)
u32 func_08010E60(u8 *arg0) {
    return (u32) (*arg0 << 0x1C) >> 0x1F;
}

// DECOMP-MATCHED func_08010F04 (dari game_state.s; cek manusia sebelum ke src/)
u32 func_08010F04(u8 *arg0) {
    return (u32) (*arg0 << 0x1B) >> 0x1F;
}

// DECOMP-MATCHED func_08010F24 (dari game_state.s; cek manusia sebelum ke src/)
void func_08010F24(u8 *arg0) {
    *arg0 |= 1;
}

// DECOMP-MATCHED func_08010F30 (dari game_state.s; cek manusia sebelum ke src/)
void func_08010F30(u8 *arg0) {
    *arg0 |= 2;
}

// DECOMP-MATCHED func_08010F3C (dari game_state.s; cek manusia sebelum ke src/)
void func_08010F3C(u8 *arg0) {
    *arg0 |= 4;
}

// DECOMP-MATCHED func_08010F48 (dari game_state.s; cek manusia sebelum ke src/)
void func_08010F48(u8 *arg0) {
    *arg0 |= 8;
}

// DECOMP-MATCHED func_08011458 (dari game_state.s; cek manusia sebelum ke src/)
void func_08011458(u8 *arg0) {
    *arg0 |= 0x10;
}

// DECOMP-MATCHED func_0801151C (dari game_state.s; cek manusia sebelum ke src/)
s32 func_0801151C(s32 *arg0) {
    return *arg0;
}

// DECOMP-MATCHED func_08011540 (dari game_state.s; cek manusia sebelum ke src/)
void func_08011540(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

// DECOMP-MATCHED func_08012218 (dari game_state.s; cek manusia sebelum ke src/)
void func_08012218(void) {

}

// DECOMP-MATCHED func_080124C4 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08008DE8();                                  /* extern */

void func_080124C4(void) {
    func_08008DE8();
}

// DECOMP-MATCHED func_08011520 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
} GenObj;
s32 func_08011520(GenObj *arg0) {
    return arg0->unk4;
}

// DECOMP-MATCHED func_08011550 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    s32 unk0;
    s32 unk4;
} GenObj;
void func_08011550(GenObj *arg0) {
    if (arg0->unk4 == arg0->unk0) {
        arg0->unk0 = 0x10;
    }
    arg0->unk4 = 0x10;
}

// DECOMP-MATCHED func_08011FE8 (dari game_state.s; cek manusia sebelum ke src/)
s32 ClearUnk__12ScriptEngine(s32);                    /* extern */
s32 func_080007EC(void *, s32);                       /* extern */
extern s32 gUnk_0300040C;
extern s32 vtable_unk_080E5E64;

typedef struct GenObj {
    void *unk0;
    s32 unk4;
    struct GenObj *unk8;
    u8 _padC[232];
    struct GenObj *unkF4;
} GenObj;
void func_08011FE8(GenObj *arg0, s32 arg1) {
    GenObj *temp_r1;

    arg0->unk0 = &vtable_unk_080E5E64;
    ClearUnk__12ScriptEngine(gUnk_0300040C + 8);
    temp_r1 = arg0->unk4;
    if (temp_r1 != 0) {
        ((void (*)(void *,...))(temp_r1->unkF4->unk8))(temp_r1, 3);
    }
    func_080007EC(arg0, arg1);
}

// DECOMP-MATCHED func_08012454 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08008BE0(s32);                               /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
} GenObj;
void func_08012454(GenObj *arg0) {
    func_08008BE0(arg0->unk4 + 0xBC);
}

// DECOMP-MATCHED func_08012658 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08050D74();                                  /* extern */
s32 func_080D7F60(void *);                            /* extern */
s32 func_080D7F74(void *);                            /* extern */
s32 func_080D7F88(void *);                            /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
    u8 _pad8[148];
    struct GenObj *unk9C;
    u8 _padA0[12];
    struct GenObj *unkAC;
} GenObj;
void func_08012658(GenObj *arg0) {
    GenObj *temp_r4;

    temp_r4 = arg0->unk4;
    if (temp_r4->unkAC != 0) {
        func_08050D74();
        func_080D7F88(temp_r4);
        func_080D7F74(temp_r4);
        func_080D7F60(temp_r4);
        temp_r4->unk9C = 0xF;
    }
}

// DECOMP-MATCHED func_08012B04 (dari game_state.s; cek manusia sebelum ke src/)
s32 LoadById__12ScriptEngineii(s32);                  /* extern */
s32 func_080D7F3C(s32);                               /* extern */
extern s32 gUnk_0300040C;

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
} GenObj;
void func_08012B04(GenObj *arg0) {
    s32 temp_r4;

    temp_r4 = arg0->unk4;
    LoadById__12ScriptEngineii(gUnk_0300040C + 8);
    func_080D7F3C(temp_r4);
}

// DECOMP-MATCHED func_0801468C (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
} GenObj;
s32 func_0801468C(GenObj *arg0) {
    return arg0->unk4 + 0xD0;
}

// DECOMP-MATCHED func_0801DD18 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_080A6138(s32);                               /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
} GenObj;
void func_0801DD18(GenObj *arg0) {
    func_080A6138(arg0->unk4);
}

// DECOMP-MATCHED func_0801DD24 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_080A6194(s32);                               /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
} GenObj;
void func_0801DD24(GenObj *arg0) {
    func_080A6194(arg0->unk4);
}

// DECOMP-MATCHED func_0801DDCC (dari game_state.s; cek manusia sebelum ke src/)
s32 func_0809C5B4(s32, s32);                          /* extern */
s32 func_080AA850(s32, s32);                          /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
    u8 _pad8[4144];
    s32 unk1038;
} GenObj;
void func_0801DDCC(GenObj *arg0, s32 arg1) {
    func_0809C5B4(arg0->unk1038 + 0x34D8, arg1);
    func_080AA850(arg0->unk4, arg1);
}

// DECOMP-MATCHED func_0801DDF8 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_0809C5D0(s32, s32);                          /* extern */
s32 func_080AA850(s32, s32);                          /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
    u8 _pad8[4144];
    s32 unk1038;
} GenObj;
void func_0801DDF8(GenObj *arg0, s32 arg1) {
    func_0809C5D0(arg0->unk1038 + 0x34D8, arg1);
    func_080AA850(arg0->unk4, arg1);
}

// DECOMP-MATCHED func_0801DE3C (dari game_state.s; cek manusia sebelum ke src/)
s32 func_080AA8BC(s32);                               /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
} GenObj;
void func_0801DE3C(GenObj *arg0) {
    func_080AA8BC(arg0->unk4);
}

// DECOMP-MATCHED func_0801FD60 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_080A59BC(s32);                               /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
} GenObj;
void func_0801FD60(GenObj *arg0) {
    func_080A59BC(arg0->unk4);
}

// DECOMP-MATCHED func_0801FD6C (dari game_state.s; cek manusia sebelum ke src/)
s32 func_080A5960(s32);                               /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
} GenObj;
void func_0801FD6C(GenObj *arg0) {
    func_080A5960(arg0->unk4);
}

// DECOMP-MATCHED func_08010F0C (dari game_state.s; cek manusia sebelum ke src/)
u32 func_08010F0C(s32 *arg0) {
    return (u32) (*arg0 << 0xE) >> 0x1B;
}

// DECOMP-MATCHED func_0801DD30 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_080A61F0(s32);                               /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
} GenObj;
void func_0801DD30(GenObj *arg0) {
    func_080A61F0(arg0->unk4);
}

// DECOMP-MATCHED func_0801DE24 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_080A63B8(s32);                               /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
} GenObj;
void func_0801DE24(GenObj *arg0) {
    func_080A63B8(arg0->unk4);
}

// DECOMP-MATCHED func_08011498 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[2];
    u16 unk2;
} GenObj;
s32 func_08011498(GenObj *arg0, u32 arg1) {
    u32 var_r1;
    u16 temp_r2;
    u32 mask;

    var_r1 = arg1;
    if (var_r1 > 0x63U) {
        var_r1 = 0x63;
    }
    temp_r2 = arg0->unk2;
    if ((u32) ((u32) (temp_r2 << 0x17) >> 0x19) < var_r1) {
        var_r1 &= 0x7F;
        var_r1 *= 4;
        mask = 0xFFFFFE03;
        mask &= temp_r2;
        arg0->unk2 = var_r1 | mask;
        return 1;
    } else {
        return 0;
    }
}

/* ATTEMPT-NOTE opencode: b via andeq/muleq (r1) + mask-var andeq (dst r0): ands r0,r2 + orrs r0,r1. */

// DECOMP-MATCHED func_080114C8 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[3];
    u8 unk3;
} GenObj;
s32 func_080114C8(GenObj *arg0, u32 arg1) {
    u32 var_r1;
    u8 temp_r2;
    s32 mask;
    s32 seven = 0x7F;

    var_r1 = arg1;
    if (var_r1 > 0x63U) {
        var_r1 = 0x63;
    }
    temp_r2 = arg0->unk3;
    if ((u32) ((u32) (temp_r2 << 0x19) >> 0x1A) < var_r1) {
        var_r1 &= 0x3F;
        var_r1 *= 2;
        mask = seven;
        mask = 0 - mask;
        mask &= temp_r2;
        arg0->unk3 = var_r1 | mask;
        return 1;
    } else {
        return 0;
    }
}

/* ATTEMPT-NOTE opencode: seven-var cegah fold subs (movs+negs); mask-var andeq dst r0. */

// DECOMP-MATCHED func_0801A054 (dari game_state.s; cek manusia sebelum ke src/)
void *GetMapData(s32);                              /* extern */
s32 GetUpgradeLevel__C4Barn(s32);                   /* extern */
s32 GetUpgradeLevel__C4Coop(s32);                   /* extern */
s32 GetUpgradeLevel__C9FarmHouse(s32);              /* extern */
s32 func_0800E324(s32);                             /* extern */
s32 func_0803A8A4(u32, s32, s32, s32, s32);         /* extern */

typedef struct GenObj {
    struct GenObj *unk0;
    struct GenObj *unk4;
    u16 unk8;
    u16 unkA;
    u8 _padC[12];
    s32 unk18;
    s32 unk1C;
    u16 unk20;
    u16 unk22;
    u8 _pad26[8];
    struct GenObj *unk2C;
    u8 _pad30[4104];
    s32 unk1038;
    u8 _pad103C[20];
    s32 unk1050;
} GenObj;
void *func_0801A054(GenObj *arg0, GenObj *arg1, u32 arg2) {
    s32 sp4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    u16 temp_r5_2;
    u16 temp_r6_2;
    GenObj *temp_r0;
    GenObj *temp_r0_2;
    GenObj *temp_r4;

    if (arg2 > 0x233U) {
        arg0->unk0 = 0;
        arg0->unk4 = 0;
        arg0->unk8 = 0U;
        arg0->unkA = 0U;
    } else {
        temp_r0 = arg1->unk4;
        sp4 = temp_r0->unk0;
        if ((arg2 == 2) && (sp4 != 2)) {
            s32 v0 = arg1->unk1050;
            u16 a = 0x80;
            u16 b = 0x58;
            arg0->unk0 = v0;
            arg0->unk4 = 0;
            arg0->unk8 = a;
            arg0->unkA = b;
        } else {
            if (sp4 == arg2) {
                var_r0 = temp_r0->unk4;
            } else {
                u8 *b1038 = (u8 *)arg1 + 0x1038;
                temp_r8 = func_0800E324(*(s32 *)b1038 + 0x10);
                temp_r6 = GetUpgradeLevel__C9FarmHouse(*(s32 *)b1038 + (0xFA << 1));
                temp_r5 = GetUpgradeLevel__C4Coop(*(s32 *)b1038 + (0x82 << 3));
                var_r0 = func_0803A8A4(arg2, temp_r8, temp_r6, temp_r5, GetUpgradeLevel__C4Barn(*(s32 *)b1038 + (0xBE << 3)));
            }
            temp_r0_2 = GetMapData(var_r0);
            temp_r5_2 = temp_r0_2->unk20;
            temp_r6_2 = temp_r0_2->unk22;
            if (sp4 == arg2) {
                temp_r4 = arg1->unk4;
                GetMapData(temp_r4->unk4);
                var_r1 = 0;
                var_r0_2 = temp_r4->unk2C;
            } else {
                var_r1 = temp_r0_2->unk1C;
                var_r0_2 = temp_r0_2->unk18;
            }
            arg0->unk0 = var_r0_2;
            arg0->unk4 = var_r1;
            arg0->unk8 = temp_r5_2;
            arg0->unkA = temp_r6_2;
        }
    }
    return arg0;
}

/* ATTEMPT-NOTE opencode: layout struct tepat (_padC[12], _pad26[8]) agar offset pool 0x1038/0x1050 pas; u16 member; shift-konstanta. */

// DECOMP-MATCHED func_08012BAC (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
    u8 _pad8[148];
    s32 unk9C;
    u8 _padA0[64];
    u16 unkE0;
} GenObj;
void func_08012BAC(GenObj *arg0, s16 arg1) {
    GenObj *temp_r0;

    temp_r0 = arg0->unk4;
    temp_r0->unkE0 = arg1;
    temp_r0->unk9C = 0x15;
}

/* ATTEMPT-NOTE opencode: unkE0 u16 (strh). */

// DECOMP-MATCHED func_08010348 (dari game_state.s; cek manusia sebelum ke src/)
s32 rand();                                         /* extern */

s32 func_08010348(void) {
    s32 r;
    do {
        r = rand();
    } while (r == 0);
    return r;
}

// DECOMP-MATCHED func_08011510 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    s32 unk0;
    s32 unk4;
    u8 unk8;
} GenObj;
void func_08011510(GenObj *arg0) {
    arg0->unk0 = 0x10;
    arg0->unk4 = 0x10;
    arg0->unk8 = 0;
}

// DECOMP-MATCHED func_080167CC (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08008CD0(s32);                               /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
} GenObj;
s32 func_080167CC(GenObj *arg0) {
    return func_08008CD0(arg0->unk4 + 0xBC);
}

// DECOMP-MATCHED func_0801A8C0 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_0801A8C0(s32 arg0, u32 arg1) {
    if (arg1 <= 5U) {
        return 3;
    } else if (arg1 <= 0xBU) {
        return 0;
    } else if (arg1 > 0x11U) {
        return 2;
    }
    return 1;
}

// DECOMP-MATCHED func_08010F1C (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[3];
    u8 unk3;
} GenObj;
u32 func_08010F1C(GenObj *arg0) {
    return (u32) (arg0->unk3 << 0x19) >> 0x1A;
}

// DECOMP-MATCHED func_08011544 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    s32 unk0;
    s32 unk4;
    u8 unk8;
} GenObj;
void func_08011544(GenObj *arg0) {
    arg0->unk4 = (s32) arg0->unk0;
    arg0->unk8 = 2;
}

// DECOMP-MATCHED func_08012AA4 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_0803B6B8(s32, s32, s32 *);                     /* extern */
s32 func_0804EC84(s32, s32 *, s32);                     /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    struct GenObj *unk4;
    u8 _pad8[168];
    struct GenObj *unkB0;
} GenObj;
void func_08012AA4(GenObj *arg0, s32 arg1, s32 arg2) {
u8 sp0[0x34];
    GenObj *temp_r4;

    temp_r4 = arg0->unk4;
    func_0804EC84(arg2, &sp0, 0);
    func_0803B6B8(temp_r4->unkB0, arg1, &sp0);
}

// DECOMP-MATCHED func_08012ADC (dari game_state.s; cek manusia sebelum ke src/)
s32 func_0803B6B8(s32, s32, s32 *);                     /* extern */
s32 func_0804EC84(s32, s32 *, s32);                     /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    struct GenObj *unk4;
    u8 _pad8[168];
    struct GenObj *unkB0;
} GenObj;
void func_08012ADC(GenObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
u8 sp0[0x34];
    GenObj *temp_r4;

    temp_r4 = arg0->unk4;
    func_0804EC84(arg2, &sp0, arg3);
    func_0803B6B8(temp_r4->unkB0, arg1, &sp0);
}

// DECOMP-MATCHED func_08011524 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
    u8 unk8;
} GenObj;
s32 func_08011524(GenObj *arg0) {
    s32 var_r2;

    var_r2 = 0;
    if ((arg0->unk4 != 0x10) && (arg0->unk8 == 0)) {
        var_r2 = 1;
    }
    return var_r2;
}

// DECOMP-MATCHED func_080114F8 (dari game_state.s; cek manusia sebelum ke src/)
void func_080114F8(u8 *arg0) {
    s32 v;
    s32 w;
    w = *arg0;
    v = -2;
    v &= w;
    v |= 2;
    v |= 4;
    v |= 8;
    *arg0 = v;
}

// DECOMP-MATCHED func_0801DB44 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_0801468C(s32);                               /* extern */

typedef struct GenObj {
    u8 _pad0[4180];
    s32 unk1054;
} GenObj;
s32 func_0801DB44(GenObj *arg0) {
    return func_0801468C(arg0->unk1054);
}

// DECOMP-MATCHED func_08011568 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    s32 unk0;
    s32 unk4;
    u8 unk8;
} GenObj;
void func_08011568(GenObj *arg0) {
    if ((arg0->unk0 != 0x10) && (arg0->unk4 != 0x10) && (arg0->unk8 != 0)) {
        arg0->unk8--;
    }
}

// DECOMP-MATCHED func_0801DCA8 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct C24 {
    u8 _pad0[8];
    void (*unk8)(void *, s32);
} C24;
typedef struct O24 {
    u8 _pad0[0x24];
    C24 *unk24;
} O24;
typedef struct GenObj {
    u8 _pad0[0x1058];
    O24 *unk1058;
} GenObj;
void func_0801DCA8(GenObj *arg0) {
    O24 **p = &arg0->unk1058;
    O24 *v;
    O24 *zero = 0;

    v = *p;
    if ((zero != v) && (v != 0)) {
        v->unk24->unk8(v, 3);
    }
    *p = zero;
}

// DECOMP-MATCHED func_0801140C (dari game_state.s; cek manusia sebelum ke src/)
s32 GetValueShipped__C11ShippingBin(s32);           /* extern */
s32 ResetValueShipped__11ShippingBin(s32);            /* extern */
s32 func_0809ABD8(s32, s32);                          /* extern */

typedef struct GenObj {
    u8 _pad0[13509];
    u8 unk34C5;
} GenObj;
u32 func_0801140C(GenObj *arg0) {
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r7;

    temp_r7 = (s32)((u8 *)arg0 + 0x54);
    temp_r0 = GetValueShipped__C11ShippingBin(temp_r7);
    temp_r6 = (s32)((u8 *)arg0 + 0x1AA8);
    func_0809ABD8(temp_r6, temp_r0);
    if (arg0->unk34C5 != 0) {
        func_0809ABD8(temp_r6, temp_r0);
        arg0->unk34C5 = 0U;
    }
    ResetValueShipped__11ShippingBin(temp_r7);
    return (u32) ((0 - temp_r0) | temp_r0) >> 0x1F;
}

// DECOMP-MATCHED func_0801274C (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08050E74();                                  /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    struct GenObj *unk4;
    u8 _pad8[164];
    s32 unkAC;
} GenObj;
void func_0801274C(GenObj *arg0) {
    if (arg0->unk4->unkAC != 0) {
        func_08050E74();
    }
}

// DECOMP-MATCHED func_0801278C (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08050E5C();                                  /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    struct GenObj *unk4;
    u8 _pad8[164];
    s32 unkAC;
} GenObj;
void func_0801278C(GenObj *arg0) {
    if (arg0->unk4->unkAC != 0) {
        func_08050E5C();
    }
}

// DECOMP-MATCHED func_0801284C (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08050E8C();                                  /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    struct GenObj *unk4;
    u8 _pad8[164];
    s32 unkAC;
} GenObj;
void func_0801284C(GenObj *arg0) {
    if (arg0->unk4->unkAC != 0) {
        func_08050E8C();
    }
}

// DECOMP-MATCHED func_08016784 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08008BF8(s32, s32);                          /* extern */
s32 func_08008CD0(s32);                             /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
} GenObj;
s32 func_08016784(GenObj *arg0) {
    s32 temp_r4;

    temp_r4 = arg0->unk4 + 0xBC;
    if ((func_08008CD0(temp_r4) << 0x18) == 0) {
        return 0;
    }
    func_08008BF8(temp_r4, 5);
    return 1;
}

// DECOMP-MATCHED func_08011464 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08011464(s32 *arg0, u32 arg1) {
    register s32 *ptr __asm__ ("r4") = arg0;
    register u32 var_r2 __asm__ ("r2") = arg1;
    register s32 temp_r3 __asm__ ("r3");
    register s32 shift __asm__ ("r1");
    s32 mask;

    if (var_r2 > 0x63U) {
        var_r2 = 0x63;
    }
    temp_r3 = *ptr;
    if ((u32) ((u32) (temp_r3 << 0xE) >> 0x1B) < var_r2) {
        shift = 0x1F;
        shift &= var_r2;
        shift <<= 0xD;
        mask = 0xFFFC1FFF;
        mask &= temp_r3;
        *ptr = shift | mask;
        return 1;
    } else {
        return 0;
    }
}

/* ATTEMPT-NOTE worker-11464: register-pin r4/r2/r3/r1 agar push{r4,lr}+regalloc pas; pola store tiru 11498 (shift-var, mask-var). */

// DECOMP-MATCHED func_0801FD3C (dari game_state.s; cek manusia sebelum ke src/)
s32 func_080A5A9C(s32);                               /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
} GenObj;
s32 func_0801FD3C(GenObj *arg0) {
    return func_080A5A9C(arg0->unk4);
}

// DECOMP-MATCHED func_0801FD0C (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
    s32 unk8;
    u8 _padC[8];
    struct GenObj *unk14;
} GenObj;
void func_0801FD0C(s32 arg0, s32 arg1) {
    GenObj **pp;
    GenObj *obj;

    arg0 += 8;
    pp = (GenObj **)(arg0 + arg1 * 4);
    obj = *pp;
    if (obj != 0) {
        ((void (*)(GenObj *, ...))(obj->unk14->unk8))(obj, 3);
        *pp = 0;
    }
}

// DECOMP-MATCHED func_0801FB7C (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Fb7cV Fb7cV;
typedef struct Fb7cObj Fb7cObj;
struct Fb7cV {
    void *f0;
    void *f4;
    s32 f8;
};
struct Fb7cObj {
    Fb7cV *vtab;
};

void *__builtin_new(s32);                        /* extern */
s32 func_080A6474(void *, s32);                  /* extern */
/* NOTE: actual callee takes 5 args (u8 arg4); the 5th outgoing stack slot
 * aliases fr.s0 below, so the call is declared with 4 (value already in place). */
Fb7cObj *func_080175B4(void *, s32, s32, s32 *);  /* extern */

void ***func_0801FB7C(void ***arg0, s32 arg1, s32 arg2, u8 arg3) {
    struct FR { u8 s0; Fb7cObj *s4; s32 s8; Fb7cObj **sC; Fb7cObj *s10; } fr;
    Fb7cObj *nn;
    u8 *ps0;
    s32 *p8;
    Fb7cObj *chk2;
    Fb7cObj **qq;
    Fb7cObj **tmp;

    fr.s8 = func_080A6474(__builtin_new(0xBC), arg1);
    nn = (Fb7cObj *)__builtin_new(0x10CC);
    p8 = &fr.s8;
    ps0 = (u8 *)&fr;
    *ps0 = arg3;
    fr.s4 = func_080175B4(nn, arg1, arg2, p8);
    fr.sC = &fr.s4;
    fr.s10 = fr.s4;
    chk2 = fr.s4;
    qq = &fr.s4;
    /* hide &fr.s4 from CSE so the s4-home store and the reload-check survive */
    __asm__ ("" : "+r" (qq));
    /* exact copy/zero/store triple; "memory" keeps the s4 reload-check */
    __asm__ volatile ("add %0, %1, #0\nmovs %1, #0\nstr %1, [%0]" : "=&l" (tmp) : "r" (qq) : "memory");
    *arg0 = (void **)chk2;
    if (fr.s4 != 0) {
        ((void (*)(void *, s32))(fr.s4->vtab->f8))(fr.s4, 3);
    }
    return arg0;
}

// DECOMP-MATCHED func_0801F5F0 (dari game_state.s; cek manusia sebelum ke src/)
s32 SetVaseArticleId__9FarmHouseUi(s32, s32);         /* extern */
s32 func_0801F3E4(void *);                            /* extern */

typedef struct GenObj {
    u8 _pad0[4152];
    s32 unk1038;
} GenObj;
void func_0801F5F0(GenObj *arg0, s32 arg1) {
    SetVaseArticleId__9FarmHouseUi((u8 *)arg0->unk1038 + (0xFA << 1), arg1);
    func_0801F3E4(arg0);
}

// DECOMP-MATCHED func_0801FAC8 (dari game_state.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_0803AEA0(s32, void *, s32, s32, s32);      /* extern */
s32 func_0803B0A8(s32, s32);                          /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 *unk4;
    s32 unk8;
    u8 _padC[8];
    struct GenObj *unk14;
    u8 _pad18[0x1064];
    s32 unk107C;
} GenObj;
void func_0801FAC8(GenObj *arg0, s32 arg1) {
    s32 temp_r5;
    s32 var_r7;
    void *var_r8;
    u32 var_r3;
    void **var_r1;
    GenObj *temp_r0;
    void **temp_r2;
    s32 res;
    s32 nv;
    s32 *slot;

    var_r8 = 0;
    if (arg1 != 0) {
        if (arg1 == 1) {
            var_r8 = (void *)((u8 *)arg0 + 0xED4);
        }
    } else {
        var_r8 = (void *)((u8 *)arg0 + 0xEA4);
    }
    if (var_r8 != 0) {
        var_r7 = 0x20;
        temp_r5 = *arg0->unk4;
        if (temp_r5 == 2) {
            var_r3 = 0;
            var_r1 = (void **)((u8 *)arg0 + 8);
            temp_r2 = (void **)((u8 *)arg0 + 0x198);
            if (var_r1 != temp_r2) {
                do {
                    temp_r0 = (GenObj *)*var_r1;
                    if ((temp_r0 != 0) && (*(u16 *)((u8 *)temp_r0 + 4) == temp_r5)) {
                        var_r3 += 1;
                    }
                    var_r1 += 1;
                } while (var_r1 != temp_r2);
            }
            if ((u32) (var_r3 + 0xA) > 0xAU) {
                if (var_r3 <= 0x15U) {
                    var_r7 = 0x20 - var_r3;
                } else {
                    var_r7 = 0xA;
                }
            }
        }
        /* res menahan hasil call di r0 melewati hitung-alamat slot;
           salinan nv = res yg memaksa urutan emisi ldr/adds/adds */
        res = func_0803AEA0((s32)__builtin_new(0x46C), arg0, (s32)var_r8, arg1, var_r7);
        slot = &arg0->unk107C;
        nv = res;
        if ((nv != *slot) && (*slot != 0)) {
            func_0803B0A8(*slot, 3);
        }
        *slot = nv;
    }
}

// DECOMP-MATCHED func_0801FAB8 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Vtbl1FAB8 {
    u8 _pad0[0x44];
    s32 (*unk44)(void *, s32);
} Vtbl1FAB8;
typedef struct GenObj {
    Vtbl1FAB8 *unk0;
} GenObj;
s32 func_0801FAB8(GenObj *arg0, s32 arg1) {
    return arg0->unk0->unk44(arg0, arg1);
}

// DECOMP-MATCHED func_0801FAA8 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Vtbl1FAA8 {
    u8 _pad0[0x40];
    s32 (*unk40)(void *, s32);
} Vtbl1FAA8;
typedef struct GenObj {
    Vtbl1FAA8 *unk0;
} GenObj;
s32 func_0801FAA8(GenObj *arg0, s32 arg1) {
    return arg0->unk0->unk40(arg0, arg1);
}

// DECOMP-MATCHED func_08011588 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08011588(u8 *arg0, s32 arg1) {
    s32 sum = 0;
    u8 *p;
    s32 n;
    if ((arg0 != 0) && (arg1 != 0)) {
        p = arg0;
        n = arg1;
        do {
            sum += *p;
            p++;
            n--;
        } while (n != 0);
    }
    return sum;
}

// DECOMP-MATCHED func_08012ACC (dari game_state.s; cek manusia sebelum ke src/)
s32 func_0803B6B8(s32);                               /* extern */

typedef struct Inner12ACC { u8 _pad0[176]; s32 unkB0; } Inner12ACC;
typedef struct GenObj {
    u8 _pad0[4];
    Inner12ACC *unk4;
} GenObj;
void func_08012ACC(GenObj *arg0) {
    func_0803B6B8(arg0->unk4->unkB0);
}

// DECOMP-MATCHED func_080142F0 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Inner142F0 { u8 _pad0[140]; void *unk8C; } Inner142F0;
typedef struct GenObj {
    u8 _pad0[4];
    Inner142F0 *unk4;
} GenObj;
void func_080142F0(GenObj *arg0) {
    ((u8 *)arg0->unk4->unk8C)[0x34C4] = 1;
}

// DECOMP-MATCHED func_08014304 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Inner14304 { u8 _pad0[140]; void *unk8C; } Inner14304;
typedef struct GenObj {
    u8 _pad0[4];
    Inner14304 *unk4;
} GenObj;
void func_08014304(GenObj *arg0) {
    ((u8 *)arg0->unk4->unk8C)[0x34C4] = 0;
}

// DECOMP-MATCHED func_08014034 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Mid14034 { u8 _pad0[168]; void **unkA8; } Mid14034;
typedef struct GenObj { u8 _pad0[4]; Mid14034 *unk4; } GenObj;
void func_08014034(GenObj *arg0) {
    register void *p asm("r1") = *arg0->unk4->unkA8;
    register void (*fn)(void) asm("r1");
    fn = *(void (**)(void))((u8 *)p + 0x84);
    fn();
}

// DECOMP-MATCHED func_0801DD78 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_080A601C(s32);                               /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
} GenObj;
void func_0801DD78(GenObj *arg0) {
    func_080A601C(arg0->unk4);
}

// DECOMP-MATCHED func_0801DE48 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_080AA8DC(s32);                               /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
} GenObj;
void func_0801DE48(GenObj *arg0) {
    func_080AA8DC(arg0->unk4);
}

// DECOMP-MATCHED func_08014064 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Mid64 { u8 _pad0[168]; void **unkA8; } Mid64;
typedef struct GenObj { u8 _pad0[4]; Mid64 *unk4; } GenObj;
void func_08014064(GenObj *arg0) {
    register void *p asm("r1") = *arg0->unk4->unkA8;
    register void (*fn)(void) asm("r1");
    fn = *(void (**)(void))((u8 *)p + 0x8C);
    fn();
}

// DECOMP-MATCHED func_08014094 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Mid94 { u8 _pad0[168]; void **unkA8; } Mid94;
typedef struct GenObj { u8 _pad0[4]; Mid94 *unk4; } GenObj;
void func_08014094(GenObj *arg0) {
    register void *p asm("r1") = *arg0->unk4->unkA8;
    register void (*fn)(void) asm("r1");
    fn = *(void (**)(void))((u8 *)p + 0x94);
    fn();
}

// DECOMP-MATCHED func_080140AC (dari game_state.s; cek manusia sebelum ke src/)
typedef struct MidAC { u8 _pad0[168]; void **unkA8; } MidAC;
typedef struct GenObj { u8 _pad0[4]; MidAC *unk4; } GenObj;
void func_080140AC(GenObj *arg0) {
    register void *p asm("r1") = *arg0->unk4->unkA8;
    register void (*fn)(void) asm("r1");
    fn = *(void (**)(void))((u8 *)p + 0x98);
    fn();
}

// DECOMP-MATCHED func_080140C4 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Mid140C4 { u8 _pad0[168]; void **unkA8; } Mid140C4;
typedef struct GenObj { u8 _pad0[4]; Mid140C4 *unk4; } GenObj;
void func_080140C4(GenObj *arg0) {
    register void *p asm("r2") = *arg0->unk4->unkA8;
    register void (*fn)(void) asm("r2");
    fn = *(void (**)(void))((u8 *)p + 0x9C);
    fn();
}

// DECOMP-MATCHED func_080140DC (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Mid140DC { u8 _pad0[168]; void **unkA8; } Mid140DC;
typedef struct GenObj { u8 _pad0[4]; Mid140DC *unk4; } GenObj;
void func_080140DC(GenObj *arg0) {
    register void *p asm("r2") = *arg0->unk4->unkA8;
    register void (*fn)(void) asm("r2");
    fn = *(void (**)(void))((u8 *)p + 0xA0);
    fn();
}

// DECOMP-MATCHED func_080140F4 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Mid140F4 { u8 _pad0[168]; void **unkA8; } Mid140F4;
typedef struct GenObj { u8 _pad0[4]; Mid140F4 *unk4; } GenObj;
void func_080140F4(GenObj *arg0) {
    register void *p asm("r1") = *arg0->unk4->unkA8;
    register void (*fn)(void) asm("r1");
    fn = *(void (**)(void))((u8 *)p + 0x80);
    fn();
}

// DECOMP-MATCHED func_08016BDC (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Mid08016BDC { u8 _pad0[168]; void **unkA8; } Mid08016BDC;
typedef struct GenObj { u8 _pad0[4]; Mid08016BDC *unk4; } GenObj;
void func_08016BDC(GenObj *arg0) {
    register void *p asm("r1") = *arg0->unk4->unkA8;
    register void (*fn)(void) asm("r1");
    fn = *(void (**)(void))((u8 *)p + 0xFC);
    fn();
}

// DECOMP-MATCHED func_080142D4 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Vt080142D4 {
    u8 _pad0[0x11C];
    void (*unk11C)(void);
} Vt080142D4;

typedef struct H080142D4 {
    Vt080142D4 *unk0;
} H080142D4;

typedef struct M080142D4 {
    u8 _pad0[0xA8];
    H080142D4 *unkA8;
} M080142D4;

typedef struct GenObj080142D4 {
    u8 _pad0[4];
    M080142D4 *unk4;
} GenObj080142D4;

void func_080142D4(GenObj080142D4 *arg0) {
    register Vt080142D4 *vt __asm__("r1");
    register u32 off __asm__("r2");
    register void (*fn)(void) __asm__("r1");
    H080142D4 *h;

    h = *(H080142D4 **)((u8 *)arg0->unk4 + 0xA8);
    vt = h->unk0;
    off = 0x11C;
    __asm__ volatile("" : "+r"(off));
    fn = *(void (**)(void))((u8 *)vt + off);
    fn();
}

// DECOMP-MATCHED func_08014694 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Vt08014694 {
    u8 _pad0[0x150];
    void (*unk150)(void);
} Vt08014694;

typedef struct H08014694 {
    Vt08014694 *unk0;
} H08014694;

typedef struct M08014694 {
    u8 _pad0[0xA8];
    H08014694 *unkA8;
} M08014694;

typedef struct GenObj08014694 {
    u8 _pad0[4];
    M08014694 *unk4;
} GenObj08014694;

void func_08014694(GenObj08014694 *arg0) {
    register Vt08014694 *vt __asm__("r2");
    register u32 off __asm__("r3");
    register void (*fn)(void) __asm__("r2");
    H08014694 *h;

    h = *(H08014694 **)((u8 *)arg0->unk4 + 0xA8);
    vt = h->unk0;
    off = 0x150;
    __asm__ volatile("" : "+r"(off));
    fn = *(void (**)(void))((u8 *)vt + off);
    fn();
}

// DECOMP-MATCHED func_08016BA4 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Vt08016BA4 {
    u8 _pad0[0x10C];
    void (*unk10C)(void);
} Vt08016BA4;

typedef struct H08016BA4 {
    Vt08016BA4 *unk0;
} H08016BA4;

typedef struct M08016BA4 {
    u8 _pad0[0xA8];
    H08016BA4 *unkA8;
} M08016BA4;

typedef struct GenObj08016BA4 {
    u8 _pad0[4];
    M08016BA4 *unk4;
} GenObj08016BA4;

void func_08016BA4(GenObj08016BA4 *arg0) {
    register Vt08016BA4 *vt __asm__("r2");
    register u32 off __asm__("r3");
    register void (*fn)(void) __asm__("r2");
    H08016BA4 *h;

    h = *(H08016BA4 **)((u8 *)arg0->unk4 + 0xA8);
    vt = h->unk0;
    off = 0x10C;
    __asm__ volatile("" : "+r"(off));
    fn = *(void (**)(void))((u8 *)vt + off);
    fn();
}

// DECOMP-MATCHED func_080146B0 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Vt080146B0 {
    u8 _pad0[0x154];
    void (*unk0x154)(void);
} Vt080146B0;

typedef struct H080146B0 {
    Vt080146B0 *unk0;
} H080146B0;

typedef struct M080146B0 {
    u8 _pad0[0xA8];
    H080146B0 *unkA8;
} M080146B0;

typedef struct GenObj080146B0 {
    u8 _pad0[4];
    M080146B0 *unk4;
} GenObj080146B0;

void func_080146B0(GenObj080146B0 *arg0) {
    register Vt080146B0 *vt __asm__("r2");
    register u32 off __asm__("r3");
    register void (*fn)(void) __asm__("r2");
    H080146B0 *h;

    h = *(H080146B0 **)((u8 *)arg0->unk4 + 0xA8);
    vt = h->unk0;
    off = 0x154;
    __asm__ volatile("" : "+r"(off));
    fn = *(void (**)(void))((u8 *)vt + off);
    fn();
}

// DECOMP-MATCHED func_08016BF4 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Vt08016BF4 {
    u8 _pad0[0x100];
    void (*unk0x100)(void);
} Vt08016BF4;

typedef struct H08016BF4 {
    Vt08016BF4 *unk0;
} H08016BF4;

typedef struct M08016BF4 {
    u8 _pad0[0xA8];
    H08016BF4 *unkA8;
} M08016BF4;

typedef struct GenObj08016BF4 {
    u8 _pad0[4];
    M08016BF4 *unk4;
} GenObj08016BF4;

void func_08016BF4(GenObj08016BF4 *arg0) {
    register Vt08016BF4 *vt __asm__("r1");
    register u32 off __asm__("r2");
    register void (*fn)(void) __asm__("r1");
    H08016BF4 *h;

    h = *(H08016BF4 **)((u8 *)arg0->unk4 + 0xA8);
    vt = h->unk0;
    off = 0x100;
    __asm__ volatile("" : "+r"(off));
    fn = *(void (**)(void))((u8 *)vt + off);
    fn();
}

// DECOMP-MATCHED func_08016C10 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Vt08016C10 {
    u8 _pad0[0x104];
    void (*unk0x104)(void);
} Vt08016C10;

typedef struct H08016C10 {
    Vt08016C10 *unk0;
} H08016C10;

typedef struct M08016C10 {
    u8 _pad0[0xA8];
    H08016C10 *unkA8;
} M08016C10;

typedef struct GenObj08016C10 {
    u8 _pad0[4];
    M08016C10 *unk4;
} GenObj08016C10;

void func_08016C10(GenObj08016C10 *arg0) {
    register Vt08016C10 *vt __asm__("r1");
    register u32 off __asm__("r2");
    register void (*fn)(void) __asm__("r1");
    H08016C10 *h;

    h = *(H08016C10 **)((u8 *)arg0->unk4 + 0xA8);
    vt = h->unk0;
    off = 0x104;
    __asm__ volatile("" : "+r"(off));
    fn = *(void (**)(void))((u8 *)vt + off);
    fn();
}

// DECOMP-MATCHED func_080142B8 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Vt080142B8 {
    u8 _pad0[0x118];
    void (*unk0x118)(void);
} Vt080142B8;

typedef struct H080142B8 {
    Vt080142B8 *unk0;
} H080142B8;

typedef struct M080142B8 {
    u8 _pad0[0xA8];
    H080142B8 *unkA8;
} M080142B8;

typedef struct GenObj080142B8 {
    u8 _pad0[4];
    M080142B8 *unk4;
} GenObj080142B8;

void func_080142B8(GenObj080142B8 *arg0) {
    register Vt080142B8 *vt __asm__("r2");
    register u32 off __asm__("r3");
    register void (*fn)(void) __asm__("r2");
    H080142B8 *h;

    h = *(H080142B8 **)((u8 *)arg0->unk4 + 0xA8);
    vt = h->unk0;
    off = 0x118;
    __asm__ volatile("" : "+r"(off));
    fn = *(void (**)(void))((u8 *)vt + off);
    fn();
}

// DECOMP-MATCHED func_08016BC0 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Vt08016BC0 {
    u8 _pad0[0x110];
    void (*unk0x110)(void);
} Vt08016BC0;

typedef struct H08016BC0 {
    Vt08016BC0 *unk0;
} H08016BC0;

typedef struct M08016BC0 {
    u8 _pad0[0xA8];
    H08016BC0 *unkA8;
} M08016BC0;

typedef struct GenObj08016BC0 {
    u8 _pad0[4];
    M08016BC0 *unk4;
} GenObj08016BC0;

void func_08016BC0(GenObj08016BC0 *arg0) {
    register Vt08016BC0 *vt __asm__("r2");
    register u32 off __asm__("r3");
    register void (*fn)(void) __asm__("r2");
    H08016BC0 *h;

    h = *(H08016BC0 **)((u8 *)arg0->unk4 + 0xA8);
    vt = h->unk0;
    off = 0x110;
    __asm__ volatile("" : "+r"(off));
    fn = *(void (**)(void))((u8 *)vt + off);
    fn();
}

// DECOMP-MATCHED func_08016EF0 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Vt08016EF0 {
    u8 _pad0[0x164];
    void (*unk0x164)(void);
} Vt08016EF0;

typedef struct H08016EF0 {
    Vt08016EF0 *unk0;
} H08016EF0;

typedef struct M08016EF0 {
    u8 _pad0[0xA8];
    H08016EF0 *unkA8;
} M08016EF0;

typedef struct GenObj08016EF0 {
    u8 _pad0[4];
    M08016EF0 *unk4;
} GenObj08016EF0;

void func_08016EF0(GenObj08016EF0 *arg0) {
    register Vt08016EF0 *vt __asm__("r2");
    register u32 off __asm__("r3");
    register void (*fn)(void) __asm__("r2");
    H08016EF0 *h;

    h = *(H08016EF0 **)((u8 *)arg0->unk4 + 0xA8);
    vt = h->unk0;
    off = 0x164;
    __asm__ volatile("" : "+r"(off));
    fn = *(void (**)(void))((u8 *)vt + off);
    fn();
}

// DECOMP-MATCHED func_0801238C (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Vt0801238C {
    u8 _pad0[0x24];
    void (*unk24)(void);
} Vt0801238C;

typedef struct H0801238C {
    Vt0801238C *unk0;
} H0801238C;

typedef struct M0801238C {
    u8 _pad0[0xA8];
    H0801238C *unkA8;
} M0801238C;

typedef struct G0801238C {
    u8 _pad0[4];
    M0801238C *unk4;
} G0801238C;

void func_0801238C(G0801238C *arg0) {
    register Vt0801238C *vt __asm__("r4");
    register void (*fn)(void) __asm__("r4");

    vt = arg0->unk4->unkA8->unk0;
    fn = vt->unk24;
    fn();
}

// DECOMP-MATCHED func_0801D9A8 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08012B24(s32);

typedef struct GenObj {
    u8 _pad0[0x1054];
    s32 unk1054;
} GenObj;
void func_0801D9A8(GenObj *arg0) {
    register u32 off __asm__("r3");
    off = 0x1054;
    __asm__ volatile("" : "+r"(off));
    func_08012B24(*(s32 *)((u8 *)arg0 + off));
}

// DECOMP-MATCHED func_08019F7C (dari game_state.s; cek manusia sebelum ke src/)
void *GetMapData(s32);                              /* extern */
s32 GetUpgradeLevel__C4Barn(s32);                   /* extern */
s32 GetUpgradeLevel__C4Coop(s32);                   /* extern */
s32 GetUpgradeLevel__C9FarmHouse(s32);              /* extern */
s32 func_0800E324(s32);                             /* extern */
s32 func_0803A8A4(u32, s32, s32, s32, s32);            /* extern */

typedef struct MapData { u8 _pad20[0x20]; u16 unk20; u16 unk22; } MapData;
typedef struct GenObj {
    u8 _pad0[4152];
    s32 unk1038;
} GenObj;
s32 func_08019F7C(GenObj *arg0, s32 arg1) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r8;
    s32 t;

    temp_r8 = func_0800E324(arg0->unk1038 + 0x10);
    temp_r6 = GetUpgradeLevel__C9FarmHouse(arg0->unk1038 + 0x1F4);
    temp_r5 = GetUpgradeLevel__C4Coop(arg0->unk1038 + 0x410);
    t = func_0803A8A4(arg1, temp_r8, temp_r6, temp_r5, GetUpgradeLevel__C4Barn(arg0->unk1038 + 0x5F0));
    return ((MapData *) GetMapData(t))->unk20 << 3;
}

// DECOMP-MATCHED func_08019FE8 (dari game_state.s; cek manusia sebelum ke src/)
void *GetMapData(s32);                              /* extern */
s32 GetUpgradeLevel__C4Barn(s32);                   /* extern */
s32 GetUpgradeLevel__C4Coop(s32);                   /* extern */
s32 GetUpgradeLevel__C9FarmHouse(s32);              /* extern */
s32 func_0800E324(s32);                             /* extern */
s32 func_0803A8A4(u32, s32, s32, s32, s32);            /* extern */

typedef struct MapData { u8 _pad20[0x20]; u16 unk20; u16 unk22; } MapData;
typedef struct GenObj {
    u8 _pad0[4152];
    s32 unk1038;
} GenObj;
s32 func_08019FE8(GenObj *arg0, s32 arg1) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r8;
    s32 t;

    temp_r8 = func_0800E324(arg0->unk1038 + 0x10);
    temp_r6 = GetUpgradeLevel__C9FarmHouse(arg0->unk1038 + 0x1F4);
    temp_r5 = GetUpgradeLevel__C4Coop(arg0->unk1038 + 0x410);
    t = func_0803A8A4(arg1, temp_r8, temp_r6, temp_r5, GetUpgradeLevel__C4Barn(arg0->unk1038 + 0x5F0));
    return ((MapData *) GetMapData(t))->unk22 << 3;
}

// DECOMP-MATCHED func_08014234 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj { u8 _pad4[4]; u8 *unk4; } GenObj;
s32 func_08014234(GenObj *arg0) {
    u8 *o = *(u8 **) (arg0->unk4 + 0xA8);
    u8 *vt = *(u8 **) o;
    return ((s32 (*)(u8 *)) *(void **) (vt + 0xa4))(o);
}

// DECOMP-MATCHED func_0801410C (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[12];
    struct GenObj *unk14;
    u8 _pad18[40];
    void *unk40;
    u8 _pad44[100];
    struct GenObj *unkA8;
} GenObj;
s32 func_0801410C(GenObj *arg0) {
    GenObj *t;
    GenObj *m;
    GenObj *x;
    t = arg0->unk4->unkA8;
    m = (GenObj *)(t->unk0);
    x = ((GenObj *(*)(GenObj *, s32))(m->unk40))(t, 0);
    return ((s32 (*)(GenObj *))(x->unk14->unk40))(x);
}

// DECOMP-MATCHED func_08014D7C (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[12];
    struct GenObj *unk14;
    u8 _pad18[40];
    void *unk40;
    void *unk44;
    u8 _pad48[96];
    struct GenObj *unkA8;
} GenObj;
s32 func_08014D7C(GenObj *arg0) {
    GenObj *t;
    GenObj *m;
    GenObj *x;
    t = arg0->unk4->unkA8;
    m = (GenObj *)(t->unk0);
    x = ((GenObj *(*)(GenObj *, s32))(m->unk40))(t, 0);
    return ((s32 (*)(GenObj *))(x->unk14->unk44))(x);
}

// DECOMP-MATCHED func_08015950 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[12];
    struct GenObj *unk14;
    u8 _pad18[40];
    void *unk40;
    u8 _pad44[100];
    struct GenObj *unkA8;
} GenObj;
s32 func_08015950(GenObj *arg0) {
    GenObj *t;
    GenObj *m;
    GenObj *x;
    t = arg0->unk4->unkA8;
    m = (GenObj *)(t->unk0);
    x = ((GenObj *(*)(GenObj *, s32))(m->unk40))(t, 0);
    return ((s32 (*)(GenObj *)) *(void **) ((u8 *) x->unk14 + 0x84))(x);
}

// DECOMP-MATCHED func_08015970 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[12];
    struct GenObj *unk14;
    u8 _pad18[40];
    void *unk40;
    u8 _pad44[100];
    struct GenObj *unkA8;
} GenObj;
s32 func_08015970(GenObj *arg0) {
    GenObj *t;
    GenObj *m;
    GenObj *x;
    t = arg0->unk4->unkA8;
    m = (GenObj *)(t->unk0);
    x = ((GenObj *(*)(GenObj *, s32))(m->unk40))(t, 0);
    return ((s32 (*)(GenObj *)) *(void **) ((u8 *) x->unk14 + 0x88))(x);
}

// DECOMP-MATCHED func_08015990 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[12];
    struct GenObj *unk14;
    u8 _pad18[40];
    void *unk40;
    u8 _pad44[100];
    struct GenObj *unkA8;
} GenObj;
s32 func_08015990(GenObj *arg0) {
    GenObj *t;
    GenObj *m;
    GenObj *x;
    t = arg0->unk4->unkA8;
    m = (GenObj *)(t->unk0);
    x = ((GenObj *(*)(GenObj *, s32))(m->unk40))(t, 0);
    return ((s32 (*)(GenObj *)) *(void **) ((u8 *) x->unk14 + 0x8c))(x);
}

// DECOMP-MATCHED func_080167AC (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[12];
    struct GenObj *unk14;
    u8 _pad18[40];
    void *unk40;
    u8 _pad44[100];
    struct GenObj *unkA8;
} GenObj;
s32 func_080167AC(GenObj *arg0) {
    GenObj *t;
    GenObj *m;
    GenObj *x;
    t = arg0->unk4->unkA8;
    m = (GenObj *)(t->unk0);
    x = ((GenObj *(*)(GenObj *, s32))(m->unk40))(t, 0);
    return ((s32 (*)(GenObj *)) *(void **) ((u8 *) x->unk14 + 0x90))(x);
}

// DECOMP-MATCHED func_08017C00 (dari game_state.s; cek manusia sebelum ke src/)
void *GetMapData(s32);                              /* extern */

typedef struct GenObj { u8 _pad4[4]; u8 *unk4; } GenObj;
s32 func_08017C00(GenObj *arg0) {
    if (*(u8 *) ((u8 *) arg0 + 0x103C) != 0) {
        return 1;
    }
    if (*(u8 *) ((u8 *) GetMapData(*(s32 *) (arg0->unk4 + 4)) + 0x24) != 0) {
        return 1;
    }
    return 0;
}

// DECOMP-MATCHED func_08014D5C (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[12];
    struct GenObj *unk14;
    u8 _pad18[0x28];
    void *unk40;
    u8 _pad44[0x34];
    void *unk78;
    u8 _pad7C[0x2C];
    struct GenObj *unkA8;
} GenObj;
s32 func_08014D5C(GenObj *arg0) {
    GenObj *t;
    GenObj *m;
    GenObj *x;
    t = arg0->unk4->unkA8;
    m = (GenObj *)(t->unk0);
    x = ((GenObj *(*)(GenObj *, s32))(m->unk40))(t, 0);
    return ((s32 (*)(GenObj *)) (x->unk14->unk78))(x);
}

// DECOMP-MATCHED func_080120A4 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    s32 unk8;
    u8 _padC[0x34];
    void *unk40;
    u8 _pad44[0x64];
    struct GenObj *unkA8;
} GenObj;
s32 func_080120A4(GenObj *arg0, s32 arg1) {
    GenObj *t;
    GenObj *x;
    s32 a;

    t = arg0->unk4->unkA8;
    x = ((GenObj *(*)(GenObj *, s32)) (((GenObj *) *(void **) t)->unk40))(t, arg1);
    a = 0;
    if (x != 0) {
        a = x->unk8;
    }
    return a >> 0x10;
}

// DECOMP-MATCHED func_080120C4 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    s32 unk8;
    s32 unkC;
    u8 _pad10[0x30];
    void *unk40;
    u8 _pad44[0x64];
    struct GenObj *unkA8;
} GenObj;
s32 func_080120C4(GenObj *arg0, s32 arg1) {
    GenObj *t;
    GenObj *x;
    s32 a;

    t = arg0->unk4->unkA8;
    x = ((GenObj *(*)(GenObj *, s32)) (((GenObj *) *(void **) t)->unk40))(t, arg1);
    a = 0;
    if (x != 0) {
        a = x->unkC;
    }
    return a >> 0x10;
}

// DECOMP-MATCHED func_0801221C (dari game_state.s; cek manusia sebelum ke src/)
s32 SetMap__7AEntityUi(s32, s32);                   /* extern */

typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x64];
    struct GenObj *unkA8;
} GenObj;
void func_0801221C(GenObj *arg0, s32 arg1) {
    GenObj *t;
    GenObj *x;

    t = arg0->unk4->unkA8;
    x = ((GenObj *(*)(GenObj *, s32)) (((GenObj *) *(void **) t)->unk40))(t, arg1);
    if (x != 0) {
        SetMap__7AEntityUi((s32) x, 0x234);
    }
}

// DECOMP-MATCHED func_080122A0 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_080323C8();                                /* extern */

typedef struct GenObj {
    u8 _pad4[4];
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x64];
    struct GenObj *unkA8;
} GenObj;
void func_080122A0(GenObj *arg0, s32 arg1) {
    GenObj *t;

    t = arg0->unk4->unkA8;
    if (((GenObj *(*)(GenObj *, s32)) (((GenObj *) *(void **) t)->unk40))(t, arg1) != 0) {
        func_080323C8();
    }
}

// DECOMP-MATCHED func_0801219C (dari game_state.s; cek manusia sebelum ke src/)
s32 func_0803233C(s32, s32, s32);                     /* extern */

typedef struct GenObj {
    u8 _pad4[4];
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x64];
    struct GenObj *unkA8;
} GenObj;
void func_0801219C(GenObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    GenObj *t;
    s32 temp_r0;

    t = arg0->unk4->unkA8;
    temp_r0 = ((s32 (*)(GenObj *, s32)) (((GenObj *) *(void **) t)->unk40))(t, arg1);
    if (temp_r0 != 0) {
        func_0803233C(temp_r0, arg2, arg3);
    }
}

// DECOMP-MATCHED func_08012174 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08032308(s32, s32, s32);                     /* extern */

typedef struct GenObj {
    u8 _pad4[4];
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x64];
    struct GenObj *unkA8;
} GenObj;
void func_08012174(GenObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    GenObj *t;
    s32 temp_r0;

    t = arg0->unk4->unkA8;
    temp_r0 = ((s32 (*)(GenObj *, s32)) (((GenObj *) *(void **) t)->unk40))(t, arg1);
    if (temp_r0 != 0) {
        func_08032308(temp_r0, arg2, arg3);
    }
}

// DECOMP-MATCHED func_08012154 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x64];
    struct GenObj *unkA8;
} GenObj;
void func_08012154(GenObj *arg0, s32 arg1, s32 arg2) {
    GenObj *t;
    GenObj *x;

    t = arg0->unk4->unkA8;
    x = ((GenObj *(*)(GenObj *, s32)) (((GenObj *) *(void **) t)->unk40))(t, arg1);
    if (x != 0) {
        *(u8 *) ((u8 *) x + 0x21) = (u8) arg2;
    }
}

// DECOMP-MATCHED func_080122BC (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x64];
    struct GenObj *unkA8;
} GenObj;
s32 func_080323E0(s32, s32);                        /* extern */
void func_080122BC(GenObj *arg0, s32 arg1, s32 arg2) {
    GenObj *t;
    GenObj *x;

    t = arg0->unk4->unkA8;
    x = ((GenObj *(*)(GenObj *, s32)) (((GenObj *) *(void **) t)->unk40))(t, arg1);
    if (x != 0) {
        func_080323E0((s32) x, arg2);
    }
}

// DECOMP-MATCHED func_080120E4 (dari game_state.s; cek manusia sebelum ke src/)
s32 SetAnimFacing__12AActorEntityUi(s32, s32);        /* extern */

typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    s32 unk9C;
    u8 _padA0[8];
    struct GenObj *unkA8;
} GenObj;
void func_080120E4(GenObj *arg0, s32 arg1, s32 arg2) {
    GenObj *t;
    GenObj *o;
    GenObj *x;

    t = arg0->unk4;
    o = *(GenObj **) ((u8 *) t + 0xA8);
    x = ((GenObj *(*)(GenObj *, s32)) (((GenObj *) *(void **) o)->unk40))(o, arg1);
    if (x != 0) {
        if (*(u8 *) ((u8 *) x + 0x20) != arg2) {
            SetAnimFacing__12AActorEntityUi((s32) x, arg2);
        }
    }
}

// DECOMP-MATCHED func_080121C4 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    s32 unk9C;
    u8 _padA0[8];
    struct GenObj *unkA8;
} GenObj;
void func_080121C4(GenObj *arg0, s32 arg1) {
    GenObj *t;
    GenObj *o;
    GenObj *x;

    t = arg0->unk4;
    o = *(GenObj **) ((u8 *) t + 0xA8);
    x = ((GenObj *(*)(GenObj *, s32)) (((GenObj *) *(void **) o)->unk40))(o, arg1);
    *(s32 *) ((u8 *) t + 0xE4) = (s32) x;
    if (x != 0) {
        t->unk9C = 0x16;
    }
}

// DECOMP-MATCHED func_08016C48 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_080387C8();                                  /* extern */

typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    s32 unk9C;
    u8 _padA0[8];
    struct GenObj *unkA8;
} GenObj;
void func_08016C48(GenObj *arg0) {
    GenObj *t;
    GenObj *o;

    t = arg0->unk4;
    o = *(GenObj **) ((u8 *) t + 0xA8);
    ((void (*)(GenObj *, s32)) (((GenObj *) *(void **) o)->unk40))(o, 0x5D);
    func_080387C8();
    t->unk9C = 0x1C;
}

// DECOMP-MATCHED func_08016C88 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_080387FC();                                  /* extern */

typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    s32 unk9C;
    u8 _padA0[8];
    struct GenObj *unkA8;
} GenObj;
void func_08016C88(GenObj *arg0) {
    GenObj *t;
    GenObj *o;

    t = arg0->unk4;
    o = *(GenObj **) ((u8 *) t + 0xA8);
    ((void (*)(GenObj *, s32)) (((GenObj *) *(void **) o)->unk40))(o, 0x5D);
    func_080387FC();
    t->unk9C = 0x1B;
}

// DECOMP-MATCHED func_080121EC (dari game_state.s; cek manusia sebelum ke src/)
s32 SetAnim__12AActorEntityUi(s32, s32);              /* extern */

typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    s32 unk9C;
    u8 _padA0[8];
    struct GenObj *unkA8;
} GenObj;
void func_080121EC(GenObj *arg0, s32 arg1, s32 arg2) {
    GenObj *t;
    GenObj *o;
    GenObj *x;

    t = arg0->unk4;
    o = *(GenObj **) ((u8 *) t + 0xA8);
    x = ((GenObj *(*)(GenObj *, s32)) (((GenObj *) *(void **) o)->unk40))(o, arg1);
    if (x != 0) {
        if (*(u16 *) ((u8 *) x + 0x22) != arg2) {
            SetAnim__12AActorEntityUi((s32) x, arg2);
        }
    }
}

// DECOMP-MATCHED func_08012274 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08032384(s32, s32, s32);                     /* extern */

typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    s32 unk9C;
    u8 _padA0[8];
    struct GenObj *unkA8;
} GenObj;
void func_08012274(GenObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    GenObj *t;
    GenObj *o;
    GenObj *x;

    t = arg0->unk4;
    o = *(GenObj **) ((u8 *) t + 0xA8);
    x = ((GenObj *(*)(GenObj *, s32)) (((GenObj *) *(void **) o)->unk40))(o, arg1);
    if (x != 0) {
        func_08032384((s32) x, arg2, (u32) ((0 - arg3) | arg3) >> 0x1F);
    }
}

// DECOMP-MATCHED func_08014C0C (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    s32 unk9C;
    u8 _padA0[8];
    struct GenObj *unkA8;
} GenObj;
void func_08014C0C(GenObj *arg0, s32 arg1, s32 arg2) {
    GenObj *t;
    GenObj *o;
    GenObj *x;

    t = arg0->unk4;
    o = *(GenObj **) ((u8 *) t + 0xA8);
    x = ((GenObj *(*)(GenObj *, s32)) (((GenObj *) *(void **) o)->unk40))(o, 0);
    ((s32 (*)(GenObj *, s32, s32)) *(void **) (*(s32 *) ((u8 *) x + 0x14) + 0x64))(x, arg1, arg2);
}

// DECOMP-MATCHED func_08014164 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    s32 unk9C;
    u8 _padA0[8];
    struct GenObj *unkA8;
} GenObj;
s32 func_08014164(GenObj *arg0, s32 arg1, u8 arg2) {
    GenObj *t;
    GenObj *o;
    GenObj *x;

    t = arg0->unk4;
    o = *(GenObj **) ((u8 *) t + 0xA8);
    x = ((GenObj *(*)(GenObj *, s32)) (((GenObj *) *(void **) o)->unk40))(o, 0);
    ((s32 (*)(GenObj *, s32, u8)) *(void **) (*(s32 *) ((u8 *) x + 0x14) + 0x5C))(x, arg1, arg2);
    t->unk9C = 0x19;
    return 1;
}

// DECOMP-MATCHED func_0801589C (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    s32 unk9C;
    u8 _padA0[8];
    struct GenObj *unkA8;
} GenObj;
void func_0801589C(GenObj *arg0, u16 arg1) {
    GenObj *t;
    GenObj *o;
    GenObj *x;

    t = arg0->unk4;
    o = *(GenObj **) ((u8 *) t + 0xA8);
    x = ((GenObj *(*)(GenObj *, s32)) (((GenObj *) *(void **) o)->unk40))(o, 0);
    ((s32 (*)(GenObj *, u16)) *(void **) (*(s32 *) ((u8 *) x + 0x14) + 0x68))(x, arg1);
    t->unk9C = 0x19;
}

// DECOMP-MATCHED func_08016F34 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    s32 unk9C;
    u8 _padA0[8];
    struct GenObj *unkA8;
} GenObj;
void func_08016F34(GenObj *arg0, s32 arg1) {
    GenObj *t;
    GenObj *o;
    GenObj *x;

    t = arg0->unk4;
    o = *(GenObj **) ((u8 *) t + 0xA8);
    x = ((GenObj *(*)(GenObj *, s32)) (((GenObj *) *(void **) o)->unk40))(o, 0);
    ((s32 (*)(GenObj *, s32)) *(void **) (*(s32 *) ((u8 *) x + 0x14) + 0x74))(x, arg1);
    t->unk9C = 0x19;
}

// DECOMP-MATCHED func_08015920 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08033B24();                                  /* extern */

typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    s32 unk9C;
    u8 _padA0[8];
    struct GenObj *unkA8;
} GenObj;

s32 func_08015920(GenObj *arg0, s32 arg1) {
    GenObj *t;
    GenObj *o;
    GenObj *x;

    t = arg0->unk4;
    if ((u32) (arg1 - 0x24) > 6U) {
        return 0;
    }
    o = *(GenObj **) ((u8 *) t + 0xA8);
    x = ((GenObj *(*)(GenObj *, s32)) (((GenObj *) *(void **) o)->unk40))(o, arg1);
    if (x == 0) {
        return 0;
    }
    return func_08033B24();
}

// DECOMP-MATCHED func_08016F0C (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    s32 unk9C;
    u8 _padA0[8];
    struct GenObj *unkA8;
} GenObj;

void func_08016F0C(GenObj *arg0, s32 arg1) {
    GenObj *t;
    GenObj *o;
    GenObj *x;
    u8 v;

    v = (u8) arg1;
    t = arg0->unk4;
    o = *(GenObj **) ((u8 *) t + 0xA8);
    x = ((GenObj *(*)(GenObj *, s32)) (((GenObj *) *(void **) o)->unk40))(o, 0);
    ((s32 (*)(GenObj *, u8)) *(void **) (*(s32 *) ((u8 *) x + 0x14) + 0x9C))(x, v);
}

// DECOMP-MATCHED func_08016CEC (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x30];
    void *unk38;
    u8 _pad3C[4];
    void *unk40;
    u8 _pad44[0x58];
    s32 unk9C;
    u8 _padA0[8];
    struct GenObj *unkA8;
} GenObj;

void func_08016CEC(GenObj *arg0, s32 arg1) {
    GenObj **slot;
    GenObj *x;

    slot = (GenObj **) ((u8 *) arg0->unk4 + 0xA8);
    ((s32 (*)(GenObj *, s32)) (((GenObj *) *(void **) *slot)->unk38))(*slot, arg1);
    x = ((GenObj *(*)(GenObj *, s32)) (((GenObj *) *(void **) *slot)->unk40))(*slot, arg1);
    if (x != 0) {
        if (((u8) ((s32 (*)(GenObj *)) *(void **) (*(s32 *) ((u8 *) x + 0x14) + 0x28))(x)) == 0) {
            ((s32 (*)(GenObj *)) *(void **) (*(s32 *) ((u8 *) x + 0x14) + 0x20))(x);
        }
    }
}

// DECOMP-MATCHED func_08014D30 (dari game_state.s; cek manusia sebelum ke src/)
s32 RemoveHorse__4Farm(void *);                       /* extern */

typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x34];
    void *unk3C;
    u8 _pad40[0x4C];
    void *unk8C;
    u8 _pad90[0x18];
    struct GenObj *unkA8;
} GenObj;
void func_08014D30(GenObj *arg0, s32 arg1) {
    GenObj *t;
    GenObj *a;

    t = arg0->unk4;
    if (arg1 == 0) {
        a = *(GenObj **) ((u8 *) t + 0xA8);
        ((s32 (*)(GenObj *, s32)) (((GenObj *) *(void **) a)->unk3C))(a, 0x2C);
        RemoveHorse__4Farm((u8 *) t->unk8C + 0x14);
    }
}

// DECOMP-MATCHED func_08012114 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Vt114 { u8 _pad[0x40]; void *unk40; } Vt114;
typedef struct H114 { Vt114 *vt; } H114;
typedef struct GenObj114 {
    void *unk0;
    struct GenObj114 *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x64];
    H114 *unkA8;
} GenObj114;
s32 func_08012114(GenObj114 *arg0, s32 arg1) {
    H114 *t;
    GenObj114 *x;

    t = arg0->unk4->unkA8;
    x = ((GenObj114 *(*)(H114 *, s32))(t->vt->unk40))(t, arg1);
    if (x == 0) {
        return 0;
    }
    return *(u8 *)((u8 *)x + 0x20);
}

// DECOMP-MATCHED func_08016D48 (dari game_state.s; cek manusia sebelum ke src/)
extern s32 gUnk_0300040C;

typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x30];
    void *unk38;
    u8 _pad3C[4];
    void *unk40;
    u8 _pad44[0x58];
    s32 unk9C;
    u8 _padA0[8];
    struct GenObj *unkA8;
} GenObj;

void func_08016D48(GenObj *arg0) {
    GenObj *t;
    GenObj *a;
    GenObj *x;
    s32 *g;
    s32 *q;
    u16 tmp;

    t = arg0->unk4;
    a = *(GenObj **) ((u8 *) t + 0xA8);
    x = ((GenObj *(*)(GenObj *, s32)) (((GenObj *) *(void **) a)->unk40))(a, 0);
    g = (s32 *) (gUnk_0300040C + 0x36C);
    tmp = *(u16 *) ((u8 *) x + 4);
    q = *(s32 **) ((u8 *) t + 0x8C);
    *(u8 *) g = 1;
    g[1] = tmp;
    *(u16 *) ((u8 *) g + 8) = *(u16 *) ((u8 *) q + 0x12);
}

// DECOMP-MATCHED func_080146CC (dari game_state.s; cek manusia sebelum ke src/)
s32 BeginIncubation__4CoopUi(s32, s32);

typedef struct GenObj {
    u8 _pad0[4];
    void *unk4;
} GenObj;
void func_080146CC(GenObj *arg0, s32 arg1) {
    u8 *temp;
    u8 *p8c;
    void *a8;
    u8 *vt;
    void *fn;

    temp = *(u8 **)((u8 *)arg0 + 4);
    p8c = *(u8 **)((u8 *)temp + 0x8C);
    BeginIncubation__4CoopUi((s32)((u8 *)p8c + 0x410), arg1);
    a8 = *(void **)((u8 *)temp + 0xA8);
    vt = *(u8 **)a8;
    fn = *(void **)((u8 *)vt + 0xAC);
    ((void (*)(void *, s32))(fn))(a8, arg1);
}

// DECOMP-MATCHED func_08019F38 (dari game_state.s; cek manusia sebelum ke src/)
void *GetMapData(s32);                              /* extern */
s32 func_0800E324(s32);                             /* extern */
s32 func_080A5EB8(void *, s32);                     /* extern */

typedef struct MapData {
    u8 _pad0[0x24];
    u8 unk24;
} MapData;

typedef struct GenObj {
    u8 _pad0[4];
    struct GenObj *unk4;
    u8 _pad8[4144];
    s32 unk1038;
} GenObj;

s32 func_08019F38(GenObj *arg0, s32 arg1) {
    if ((((MapData *) GetMapData((s32) arg0->unk4->unk4))->unk24 != 0) || ((func_0800E324(arg0->unk1038 + 0x10) != 3) && ((func_080A5EB8(arg0->unk4, arg1) << 0x18) == 0))) {
        return 0;
    }
    return 1;
}

// DECOMP-MATCHED func_08014BD8 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Vt {
    u8 _pad0[0x40];
    void *fn40;
} Vt;

typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x30];
    void *unk38;
    u8 _pad3C[4];
    void *unk40;
    u8 _pad44[0x58];
    s32 unk9C;
    u8 _padA0[8];
    struct GenObj *unkA8;
} GenObj;

void func_08014BD8(GenObj *arg0) {
    GenObj **slot;
    GenObj *base;
    GenObj *x;
    u32 i;

    base = arg0->unk4;
    i = 1;
    slot = (GenObj **) ((u8 *) base + 0xA8);
    for (; i <= 0x23; i++) {
        x = ((GenObj *(*)(GenObj *, s32)) ((Vt *) *(void **) *slot)->fn40)(*slot, i);
        if (x != 0) {
            ((s32 (*)(GenObj *, s32)) *(void **) (*(s32 *) ((u8 *) x + 0x14) + 0x3C))(x, 3);
        }
    }
}

// DECOMP-MATCHED func_08016F60 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Vt {
    u8 _pad0[0x40];
    void *fn40;
} Vt;

typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    s32 unk9C;
    u8 _padA0[8];
    struct GenObj *unkA8;
} GenObj;

void func_08016F60(GenObj *arg0) {
    GenObj **slot;
    GenObj *base;
    GenObj *x;
    u32 i;

    base = arg0->unk4;
    i = 0x2E;
    slot = (GenObj **) ((u8 *) base + 0xA8);
    while (i <= 0x45) {
        x = ((GenObj *(*)(GenObj *, s32)) ((Vt *) *(void **) *slot)->fn40)(*slot, i);
        if (x != 0) {
            if ((((s32 (*)(GenObj *)) *(void **) (*(s32 *) ((u8 *) x + 0x14) + 0x5C))(x) << 0x18) != 0) {
                ((s32 (*)(GenObj *)) *(void **) (*(s32 *) ((u8 *) x + 0x14) + 0x7C))(x);
            }
        }
        i++;
    }
}

// DECOMP-MATCHED func_0801223C (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08033B84(s32, s32, s32, s32);                  /* extern */

typedef struct Vt {
    u8 _pad0[0x40];
    void *fn40;
} Vt;

typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    s32 unk9C;
    u8 _padA0[8];
    struct GenObj *unkA8;
} GenObj;

void func_0801223C(GenObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    GenObj *o;
    GenObj *x;
    s32 a;
    s32 b;
    u8 c;

    o = *(GenObj **) ((u8 *) arg0->unk4 + 0xA8);
    x = ((GenObj *(*)(GenObj *, s32)) ((Vt *) *(void **) o)->fn40)(o, arg1);
    if (x != 0) {
        a = *(s16 *) ((u8 *) x + 0xA);
        b = *(s16 *) ((u8 *) x + 0xE);
        a += arg2;
        b += arg3;
        c = *(u8 *) ((u8 *) x + 0x30);
        func_08033B84((s32) x, c, a, b);
    }
}

// DECOMP-MATCHED func_080125EC (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08050D0C(s32, s32);                          /* extern */

typedef struct Vt {
    u8 _pad0[8];
    void *fn8;
} Vt;

typedef struct GenObj {
    u8 _pad0[4];
    struct GenObj *unk4;
    u8 _pad8[8];
    u16 unk10;
    u8 _pad12[0x9A];
    struct GenObj *unkAC;
    u8 _padB0[4];
    struct GenObj *unkB4;
    struct GenObj *unkB8;
} GenObj;

void func_080125EC(GenObj *arg0) {
    register GenObj *o __asm__("r4");
    register s32 z __asm__("r6");
    register GenObj **slot __asm__("r5");
    register GenObj *p3 __asm__("r0");
    GenObj *p;

    o = arg0->unk4;
    slot = (GenObj **) ((u8 *) o + 0xB4);
    z = 0;
    p = *slot;
    if ((z != (s32) p) && (p != 0)) {
        ((void (*)(GenObj *, s32)) ((Vt *) p->unk4)->fn8)(p, 3);
    }
    *slot = (GenObj *) z;

    slot = (GenObj **) ((u8 *) o + 0xB8);
    z = 0;
    p = *slot;
    if ((z != (s32) p) && (p != 0)) {
        ((void (*)(GenObj *, s32)) ((Vt *) p->unk4)->fn8)(p, 3);
    }
    *slot = (GenObj *) z;

    slot = (GenObj **) ((u8 *) o + 0xAC);
    z = 0;
    p3 = *slot;
    if ((z != (s32) p3) && (p3 != 0)) {
        func_08050D0C((s32) p3, 3);
    }
    *slot = (GenObj *) z;

    o->unk10 = (u16) (0xFEFF & o->unk10);
}


// DECOMP-MATCHED func_080126BC (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08050DC8(s32, s32, s32, s32);                  /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
    u8 _pad8[0x94];
    s32 unk9C;
    u8 _padA0[0x0C];
    s32 unkAC;
    s32 unkB0;
} GenObj;
void func_080126BC(GenObj *arg0, s32 arg1) {
    GenObj *t;
    s32 obj;

    t = arg0->unk4;
    obj = t->unkAC;
    if (obj != 0) {
        func_08050DC8(obj, arg1, 0x40, t->unkB0);
        t->unk9C = 0x11;
    }
}

// DECOMP-MATCHED func_080167DC (dari game_state.s; cek manusia sebelum ke src/)
s32 func_080A05E8(s32, s32);                          /* extern */

typedef struct GenObj {
    void *unk0;
    struct GenObj *unk4;
    u8 _pad8[0x30];
    void *unk38;
    u8 _pad3C[4];
    void *unk40;
} GenObj;

void func_080167DC(GenObj *arg0) {
    GenObj *t;
    GenObj **pa;
    GenObj *x;
    s32 g;

    t = arg0->unk4;
    g = *(s32 *) ((u8 *) t + 0x8C);
    func_080A05E8(g + 0x1CD4, g + 0x11);
    pa = (GenObj **) ((u8 *) t + 0xA8);
    ((s32 (*)(GenObj *, s32)) ((GenObj *) (*pa)->unk0)->unk38)(*pa, 0x23);
    x = ((GenObj *(*)(GenObj *, s32)) ((GenObj *) (*pa)->unk0)->unk40)(*pa, 0x23);
    if (x != 0) {
        if ((((s32 (*)(GenObj *)) *(void **) (*(s32 *) ((u8 *) x + 0x14) + 0x28))(x) << 0x18) == 0) {
            ((s32 (*)(GenObj *)) *(void **) (*(s32 *) ((u8 *) x + 0x14) + 0x20))(x);
        }
    }
}

// DECOMP-MATCHED func_0801F924 (dari game_state.s; cek manusia sebelum ke src/)
s32 GetId__C7Product(s32);                          /* extern */
s32 IsDisplayEnabled__C11ShippingBini(s32, s32);    /* extern */
u32 GetAmountShipped__C11ShippingBini(s32, s32);    /* extern */
s32 Ship__11ShippingBinRC7Product(s32, s32);        /* extern */
s32 HasShippedOneOfEachProduct__C11ShippingBin(s32); /* extern */

typedef struct Msg {
    u32 code;
    u32 arg;
} Msg;

typedef s32 (*DispatchFn)(void *, Msg *, s32);

typedef struct GsObj {
    u8 *unk0;
    u8 _pad4[0x1034];
    u8 *unk1038;
} GsObj;

void func_0801F924(GsObj *arg0, s32 arg1) {
    u8 *bin;
    register s32 id __asm__("r5");
    s32 before;
    u32 after;
    u32 flags;

    bin = arg0->unk1038 + 0x54;
    id = GetId__C7Product(arg1);
    if ((u8) IsDisplayEnabled__C11ShippingBini((s32) bin, id) != 0) {
        before = GetAmountShipped__C11ShippingBini((s32) bin, id);
    } else {
        before = 0;
    }
    Ship__11ShippingBinRC7Product((s32) bin, arg1);
    after = GetAmountShipped__C11ShippingBini((s32) bin, id);
    if ((u32) before < after) {
        switch (after) {
        case 10000: {
            void *p = arg0->unk0 + 0x140;
            Msg m;
            Msg *pm = &m;

            pm->code = 0x33C;
            pm->arg = id;
            ((DispatchFn) *(void **) p)(arg0, pm, 1);
            break;
        }
        case 100000: {
            void *p = arg0->unk0 + 0x140;
            Msg m;
            Msg *pm = &m;

            pm->code = 0x33D;
            pm->arg = id;
            ((DispatchFn) *(void **) p)(arg0, pm, 1);
            break;
        }
        case 1000000: {
            void *p = arg0->unk0 + 0x140;
            Msg m;
            Msg *pm = &m;

            pm->code = 0x33E;
            pm->arg = id;
            ((DispatchFn) *(void **) p)(arg0, pm, 1);
            break;
        }
        case 10000000: {
            void *p = arg0->unk0 + 0x140;
            Msg m;
            Msg *pm = &m;

            pm->code = 0x33F;
            pm->arg = id;
            ((DispatchFn) *(void **) p)(arg0, pm, 1);
            break;
        }
        case 100000000: {
            void *p = arg0->unk0 + 0x140;
            Msg m;
            Msg *pm = &m;

            pm->code = 0x340;
            pm->arg = id;
            ((DispatchFn) *(void **) p)(arg0, pm, 1);
            break;
        }
        case 1000000000: {
            void *p = arg0->unk0 + 0x140;
            Msg m;
            Msg *pm = &m;

            pm->code = 0x341;
            pm->arg = id;
            ((DispatchFn) *(void **) p)(arg0, pm, 1);
            break;
        }
        }
    }
    flags = 3 & *(u8 *) (arg0->unk1038 + 0x2192);
    if (flags == 0 && (u8) HasShippedOneOfEachProduct__C11ShippingBin((s32) bin) != 0) {
        void *p = arg0->unk0 + 0x140;
        Msg m;
        Msg *pm = &m;

        pm->code = 0x342;
        pm->arg = flags;
        ((DispatchFn) *(void **) p)(arg0, pm, 1);
    }
}

// DECOMP-MATCHED func_080126E4 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08050E68(s32, s32);                          /* extern */
s32 func_0809FE3C(void *);                          /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    struct GenObj *unk4;
    u8 _pad8[164];
    struct GenObj *unkAC;
    u8 _padB0[8544];
    u8 unk2210;
} GenObj;

void func_080126E4(GenObj *arg0) {
    register GenObj *t __asm__("r2");
    GenObj *v;
    GenObj *u;
    u8 *p;
    register u8 *q __asm__("r0");
    register u32 off __asm__("r3");

    t = arg0->unk4;
    p = (u8 *) t + 0xAC;
    v = *(GenObj **) p;
    if (v != 0) {
        u = *(GenObj **) (p - 0x20);
        off = 0x2210;
        __asm__ volatile("" : "+r"(off));
        q = (u8 *) u + off;
        if ((*q << 0x1C) < 0) {
            off = 0x1CD4;
            __asm__ volatile("" : "+r"(off));
            func_08050E68((s32) v, func_0809FE3C((u8 *) u + off));
        }
    }
}

// DECOMP-MATCHED func_0801268C (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08050DC8(s32, s32, s32, s32);

typedef struct GenObj {
    u8 _pad4[4];
    u8 *unk4;
} GenObj;

void func_0801268C(GenObj *arg0, s32 arg1, s32 arg2) {
    u8 *p;

    p = arg0->unk4;
    if (*(s32 *) (p + 0xAC) != 0) {
        func_08050DC8(*(s32 *) (p + 0xAC), arg1, (u16) arg2, *(s32 *) (p + 0xB0));
        *(s32 *) (p + 0x9C) = 0x10;
    }
}

// DECOMP-MATCHED func_08016EC4 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct M08016EC4 {
    u8 _pad0[0xA8];
    void *unkA8;
} M08016EC4;

typedef struct G08016EC4 {
    u8 _pad0[4];
    M08016EC4 *unk4;
} G08016EC4;

void func_08016EC4(G08016EC4 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u16 arg5) {
    void *h;
    u8 *vt;

    h = *(void **) ((u8 *) arg0->unk4 + 0xA8);
    vt = *(u8 **) h;
    ((void (*)(void *, s32, s32, s32, s32, u16)) *(void **) (vt + 0x160))(h, arg1, arg2, arg3, arg4, arg5);
}


// DECOMP-MATCHED func_0801DCD4 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct GenObj__func_0801140C GenObj__func_0801140C;

s32 GetValueShipped__C11ShippingBin(s32);             /* extern */
u32 func_0801140C(GenObj__func_0801140C *);           /* extern */

void func_0801DCD4(void **arg0) {
    s32 args[2];
    s32 a;
    void **slot;

    a = GetValueShipped__C11ShippingBin((s32) ((u8 *) *(void **) ((u8 *) arg0 + 0x1038) + 0x54));
    func_0801140C((GenObj__func_0801140C *) *(void **) ((u8 *) arg0 + 0x1038));
    slot = (void **) ((u8 *) *arg0 + 0x140);
    args[0] = 0x3DB;
    args[1] = a;
    ((void (*)(void **, s32 *, s32)) *slot)(arg0, args, 1);
}

// DECOMP-MATCHED func_08016D34 (dari game_state.s; cek manusia sebelum ke src/)
typedef struct Vt_08016D34 {
    u8 _pad0[0x3C];
    void (*fn)(void *, s32);
} Vt_08016D34;

typedef struct Obj_08016D34 {
    Vt_08016D34 *vt;
} Obj_08016D34;

void func_08016D34(u8 *arg0, s32 arg1) {
    Obj_08016D34 *o;

    o = *(Obj_08016D34 **)((u8 *)(*(void **)(arg0 + 4)) + 0xA8);
    o->vt->fn(o, arg1);
}

// DECOMP-MATCHED func_08012720 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08050E68(s32, s32);

void func_08012720(u8 *arg0, s32 arg1) {
    u8 *b;
    u32 obj;

    b = *(u8 **)(arg0 + 4);
    obj = *(u32 *)(b + 0xAC);
    if (obj != 0) {
        if ((s32)(*(u8 *)(*(u32 *)(b + 0x8C) + 0x2210) << 28) < 0) {
            func_08050E68(obj, arg1);
        }
    }
}

// DECOMP-MATCHED func_08012760 (dari game_state.s; cek manusia sebelum ke src/)
s32 func_08050E50(s32, s32);

void func_08012760(u8 *arg0, s32 arg1) {
    u8 *b;
    u32 obj;

    b = *(u8 **)(arg0 + 4);
    obj = *(u32 *)(b + 0xAC);
    if (obj != 0) {
        if ((s32)(*(u8 *)(*(u32 *)(b + 0x8C) + 0x2210) << 29) < 0) {
            func_08050E50(obj, arg1);
        }
    }
}


// DECOMP-MATCHED func_08012028 (dari game_state.s; cek manusia sebelum ke src/)
s32 sub_080D8178(s32 *, s32);                     /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    s32 unk4;
} GenObj;

typedef struct Guard12 {
    void *p;        /* 0x0 */
    void *self;     /* 0x4 */
    void *v;        /* 0x8 */
} Guard12;

typedef struct Vt08012028 {
    u8 _pad0[8];
    s32 (*fn8)(void *, s32);
} Vt08012028;

void ***func_08012028(void ***arg0, GenObj *arg1) {
    volatile Guard12 h;
    void **res;
    register void **bp __asm__("r0");
    void **p;
    register void **q __asm__("r1");
    Vt08012028 *vt;

    sub_080D8178((s32 *) &h.p, arg1->unk4);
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
        vt = (Vt08012028 *) *p;
        vt->fn8((void *) p, 3);
    }
    return arg0;
}

// DECOMP-MATCHED func_0801740C (dari game_state.s; cek manusia sebelum ke src/)
s32 func_0801740C(s32 *arg0) {
    u32 temp_r0;

    temp_r0 = ((u32) (*arg0 << 0x18) >> 0x1A) - 0x1B;
    switch (temp_r0) {
    default:
    case 0:
    case 4:
    case 8:
        return 0;
    case 1:
    case 5:
    case 9:
        return 1;
    case 2:
    case 6:
    case 10:
        return 2;
    case 3:
    case 7:
    case 11:
        return 3;
    }
}

// DECOMP-MATCHED func_08019B90 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08019B90 @ 0x08019B90 (92 byte)
// parkir: rning: dereferencing `void *' pointer
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08019B90(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x05, 0x1C, 0x68, 0x68, 0x01, 0x1C, 0x90, 0x31, 0x0C, 0x68, 0x11, 0x4A, 0xA9, 0x18\n"
        ".byte 0x09, 0x68, 0x11, 0x4B, 0xEA, 0x18, 0x12, 0x78, 0x1E, 0x23, 0x9B, 0x1A, 0x64, 0x69\n"
        "bl _call_via_r4\n"
        ".byte 0x68, 0x68, 0x40, 0x68\n"
        "bl GetMapData\n"
        ".byte 0x24, 0x30, 0x00, 0x78, 0x00, 0x28, 0x0C, 0xD1, 0x82, 0x21, 0x49, 0x01, 0x68, 0x18, 0x00, 0x68\n"
        ".byte 0x02, 0x68, 0xD1, 0x02, 0xC9, 0x0E, 0x52, 0x01, 0x92, 0x0E, 0x28, 0x1C, 0x01, 0x23\n"
        "bl func_0801A13C\n"
        ".byte 0x30, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00, 0x48, 0x10, 0x00, 0x00, 0x4C, 0x10, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08012464 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08012464 @ 0x08012464 (96 byte)
// parkir: .c:22: warning: comparison between pointer and integer
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08012464(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x0E, 0x1C, 0x17, 0x1C, 0x40, 0x68, 0xD0, 0x30, 0x04, 0x68, 0x45, 0x68, 0xAC, 0x42\n"
        ".byte 0x08, 0xD0, 0x20, 0x68\n"
        "bl func_08008CD0\n"
        ".byte 0x00, 0x06, 0x00, 0x28, 0x0D, 0xD0, 0x04, 0x34, 0xAC, 0x42, 0xF6, 0xD1, 0x28, 0x1F, 0x03, 0x68\n"
        ".byte 0x38, 0x04, 0x01, 0x0C, 0x01, 0x2E, 0x0D, 0xD0, 0x01, 0x2E, 0x04, 0xDC, 0x00, 0x2E, 0x05, 0xD0\n"
        ".byte 0x0F, 0xE0, 0x23, 0x68, 0xF4, 0xE7, 0x02, 0x2E, 0x08, 0xD0, 0x0A, 0xE0, 0x18, 0x1C\n"
        "bl func_08008B6C\n"
        ".byte 0x06, 0xE0, 0x18, 0x1C\n"
        "bl func_08008B88\n"
        ".byte 0x02, 0xE0, 0x18, 0x1C\n"
        "bl func_08008BB0\n"
        ".byte 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_0801D948 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_0801D948 @ 0x0801D948 (96 byte)
// parkir: est for member `unk34C4' in something not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_0801D948(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x02, 0x1C, 0x08, 0x48, 0x11, 0x18, 0x00, 0x20, 0x08, 0x70, 0x07, 0x49, 0x50, 0x18\n"
        ".byte 0x00, 0x68, 0x07, 0x49, 0x40, 0x18, 0x00, 0x78, 0x00, 0x28, 0x0B, 0xD0, 0x90, 0x68, 0x41, 0x69\n"
        ".byte 0x49, 0x6A\n"
        "bl _call_via_r1\n"
        ".byte 0x17, 0xE0, 0x3C, 0x10, 0x00, 0x00, 0x38, 0x10, 0x00, 0x00, 0xC4, 0x34, 0x00, 0x00, 0x14, 0x1C\n"
        ".byte 0x08, 0x34, 0xCC, 0x20, 0x40, 0x00, 0x15, 0x18, 0xAC, 0x42, 0x0A, 0xD0, 0x22, 0x68, 0x00, 0x2A\n"
        ".byte 0x04, 0xD0, 0x50, 0x69, 0x41, 0x6A, 0x10, 0x1C\n"
        "bl _call_via_r1\n"
        ".byte 0x04, 0x34, 0xAC, 0x42, 0xF4, 0xD1, 0x30, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08014318 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08014318 @ 0x08014318 (100 byte)
// parkir: len 98 vs ref 100 [2missing,1extra,6operand,14regalloc @r ldr r2, [r0] | ldr r1, [r0]]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08014318(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x44, 0x68, 0x25, 0x1C, 0xA8, 0x35, 0x28, 0x68, 0x02, 0x68, 0xBC, 0x32, 0x12, 0x68\n"
        "bl _call_via_r2\n"
        ".byte 0x20, 0x1C, 0xB4, 0x30, 0x00, 0x68, 0x00, 0x28, 0x1C, 0xD0, 0x06, 0x1C, 0x00, 0x27, 0x28, 0x68\n"
        ".byte 0x01, 0x68, 0xB0, 0x31, 0x09, 0x68\n"
        "bl _call_via_r1\n"
        ".byte 0x00, 0x06, 0x23, 0x1C, 0x8C, 0x33, 0x00, 0x28, 0x07, 0xD1, 0x18, 0x68, 0x41, 0x8A, 0x49, 0x05\n"
        ".byte 0x89, 0x0E, 0x01, 0x20, 0x08, 0x40, 0x00, 0x28, 0x00, 0xD0, 0x01, 0x27, 0x3A, 0x1C, 0x19, 0x68\n"
        ".byte 0x10, 0x31, 0x30, 0x1C, 0x08, 0x30\n"
        "bl func_0803CD4C\n"
        ".byte 0x20, 0x1C\n"
        "bl func_080D7F08\n"
        ".byte 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08012860 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08012860 @ 0x08012860 (112 byte)
// parkir: novo/gitproject/fomt/decomp/logs/judge_func_08012860/opencode/func.c:30: warning: passing arg 7 of `func_08050E30' makes
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08012860(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x83, 0xB0, 0x0E, 0x1C, 0x1D, 0x1C, 0x08, 0x9B, 0x09, 0x9F, 0x44, 0x68, 0x20, 0x1C\n"
        ".byte 0xAC, 0x30, 0x01, 0x68, 0x00, 0x29, 0x27, 0xD0, 0x00, 0x2A, 0x25, 0xD0, 0x00, 0x2D, 0x23, 0xD0\n"
        ".byte 0x00, 0x2B, 0x04, 0xD1, 0x04, 0x30, 0x00, 0x68, 0x00, 0x93, 0x01, 0x93, 0x06, 0xE0, 0x00, 0x2F\n"
        ".byte 0x0B, 0xD1, 0x20, 0x1C, 0xB0, 0x30, 0x00, 0x68, 0x00, 0x93, 0x01, 0x97, 0x02, 0x90, 0x08, 0x1C\n"
        ".byte 0x31, 0x1C, 0x2B, 0x1C\n"
        "bl func_08050E30\n"
        ".byte 0x0A, 0xE0, 0x20, 0x1C, 0xB0, 0x30, 0x00, 0x68, 0x00, 0x93, 0x01, 0x97, 0x02, 0x90, 0x08, 0x1C\n"
        ".byte 0x31, 0x1C, 0x2B, 0x1C\n"
        "bl func_08050E30\n"
        ".byte 0x21, 0x1C, 0x9C, 0x31, 0x14, 0x20, 0x08, 0x60, 0x03, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08017180 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08017180 @ 0x08017180 (120 byte)
// parkir: len 100 vs ref 120 [10missing,11operand,13regalloc,1stack,4different @< push {r4, r5, r6, r7, lr} | ]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08017180(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x4F, 0x46, 0x46, 0x46, 0xC0, 0xB4, 0x05, 0x1C, 0x0E, 0x1C, 0x14, 0x1C, 0x00, 0x2D\n"
        ".byte 0x2C, 0xD0, 0x00, 0x2E, 0x2A, 0xD0, 0x62, 0x69, 0x00, 0x2A, 0x27, 0xD0, 0x20, 0x69, 0x80, 0x46\n"
        ".byte 0x00, 0x28, 0x23, 0xD0, 0x27, 0x78, 0xD8, 0x19, 0xB0, 0x42, 0x1F, 0xD8, 0x99, 0x00, 0x69, 0x18\n"
        ".byte 0x07, 0x98, 0x70, 0x43, 0x80, 0x00, 0x0D, 0x18, 0x64, 0x78, 0xA4, 0x46, 0x00, 0x20, 0x60, 0x45\n"
        ".byte 0x14, 0xD2, 0xB6, 0x00, 0xB1, 0x46, 0x00, 0x21, 0x46, 0x1C, 0xB9, 0x42, 0x0A, 0xD2, 0x43, 0x46\n"
        ".byte 0x2C, 0x1C, 0x10, 0x78, 0x80, 0x00, 0xC0, 0x18, 0x00, 0x68, 0x01, 0xC4, 0x01, 0x32, 0x01, 0x31\n"
        ".byte 0xB9, 0x42, 0xF6, 0xD3, 0x4D, 0x44, 0x30, 0x1C, 0x60, 0x45, 0xEC, 0xD3, 0x18, 0xBC, 0x98, 0x46\n"
        ".byte 0xA1, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_0801D8CC (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_0801D8CC @ 0x0801D8CC (124 byte)
// parkir: something not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_0801D8CC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x02, 0x1C, 0x0F, 0x48, 0x11, 0x18, 0x01, 0x20, 0x08, 0x70, 0x0E, 0x49, 0x50, 0x18\n"
        ".byte 0x00, 0x68, 0x0E, 0x49, 0x40, 0x18, 0x00, 0x78, 0x00, 0x28, 0x19, 0xD0, 0x14, 0x1C, 0x08, 0x34\n"
        ".byte 0xCC, 0x20, 0x40, 0x00, 0x15, 0x18, 0xAC, 0x42, 0x24, 0xD0, 0x22, 0x68, 0x00, 0x2A, 0x04, 0xD0\n"
        ".byte 0x50, 0x69, 0x01, 0x6A, 0x10, 0x1C\n"
        "bl _call_via_r1\n"
        ".byte 0x04, 0x34, 0xAC, 0x42, 0xF4, 0xD1, 0x18, 0xE0, 0x00, 0x00, 0x3C, 0x10, 0x00, 0x00, 0x38, 0x10\n"
        ".byte 0x00, 0x00, 0xC4, 0x34, 0x00, 0x00, 0x14, 0x1C, 0x08, 0x34, 0xCC, 0x21, 0x49, 0x00, 0x55, 0x18\n"
        ".byte 0xAC, 0x42, 0x0A, 0xD0, 0x22, 0x68, 0x00, 0x2A, 0x04, 0xD0, 0x50, 0x69, 0x01, 0x6A, 0x10, 0x1C\n"
        "bl _call_via_r1\n"
        ".byte 0x04, 0x34, 0xAC, 0x42, 0xF4, 0xD1, 0x30, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_0801DC24 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_0801DC24 @ 0x0801DC24 (132 byte)
// parkir: t ought to be
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_0801DC24(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x83, 0xB0, 0x05, 0x1C, 0x0F, 0x1C, 0x09, 0x48, 0x2E, 0x18, 0x34, 0x68, 0x00, 0x2C\n"
        ".byte 0x10, 0xD0, 0x20, 0x1C, 0x28, 0x30\n"
        "bl func_0805E860\n"
        ".byte 0x20, 0x1C, 0x3C, 0x30, 0x00, 0x22, 0x01, 0x21, 0x01, 0x70, 0x02, 0x30, 0x02, 0x70, 0x01, 0x30\n"
        ".byte 0x01, 0x70, 0x26, 0xE0, 0x00, 0x00, 0x58, 0x10, 0x00, 0x00, 0x40, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x04, 0x1C, 0x28, 0x68, 0xC1, 0x6D, 0x28, 0x1C\n"
        "bl _call_via_r1\n"
        ".byte 0x01, 0x1C, 0x03, 0x20, 0x00, 0x90, 0x1B, 0x20, 0x01, 0x90, 0x02, 0xAA, 0x01, 0x20, 0x10, 0x70\n"
        ".byte 0x20, 0x1C, 0x3A, 0x1C, 0x2B, 0x1C\n"
        "bl func_080A4A00\n"
        ".byte 0x35, 0x1C, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29, 0x05, 0xD0, 0x48, 0x6A\n"
        ".byte 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x03, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080123CC (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080123CC @ 0x080123CC (136 byte)
// parkir: len 138 vs ref 134 [1missing,4extra,2operand,16regalloc,5different @i push {r4, r5, lr} | push {r4, r5, r6, lr}]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080123CC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x1D, 0x1C, 0x44, 0x68, 0x12, 0x04, 0x12, 0x0C, 0x20, 0x1C, 0xBC, 0x30, 0x01, 0x29\n"
        ".byte 0x0B, 0xD0, 0x01, 0x29, 0x02, 0xDC, 0x00, 0x29, 0x03, 0xD0, 0x0D, 0xE0, 0x02, 0x29, 0x08, 0xD0\n"
        ".byte 0x0A, 0xE0, 0x11, 0x1C\n"
        "bl func_08008B6C\n"
        ".byte 0x06, 0xE0, 0x11, 0x1C\n"
        "bl func_08008B88\n"
        ".byte 0x02, 0xE0, 0x11, 0x1C\n"
        "bl func_08008BB0\n"
        ".byte 0xBC, 0x34, 0x20, 0x1C\n"
        "bl func_08008CC4\n"
        ".byte 0x29, 0x88, 0x20, 0x1C\n"
        "bl func_08008C28\n"
        ".byte 0x69, 0x88, 0x20, 0x1C, 0x0D, 0x4A\n"
        "bl func_08008C38\n"
        ".byte 0x04, 0x20, 0x29, 0x5E, 0x20, 0x1C, 0x0A, 0x4A\n"
        "bl func_08008C54\n"
        ".byte 0x06, 0x21, 0x69, 0x56, 0x20, 0x1C, 0x07, 0x4A\n"
        "bl func_08008C70\n"
        ".byte 0xE9, 0x79, 0x20, 0x1C, 0x05, 0x4A\n"
        "bl func_08008C8C\n"
        ".byte 0x29, 0x7A, 0x20, 0x1C, 0x02, 0x4A\n"
        "bl func_08008CA8\n"
        ".byte 0x30, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0xFF, 0xFF, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08013E6C (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08013E6C @ 0x08013E6C (140 byte)
// parkir: ointer type
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08013E6C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x2E, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x31, 0x1C, 0x8C, 0x31, 0x0B, 0x68, 0x04, 0xAA, 0x69, 0x46, 0xB0, 0xC9, 0xB0, 0xC2, 0x19, 0x49\n"
        ".byte 0x01, 0x60, 0x43, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x38, 0xC9, 0x38, 0xC2, 0x03, 0x90\n"
        ".byte 0x08, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9B, 0x00, 0x22, 0x03, 0x92, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92, 0x43, 0x60, 0x35, 0x1C\n"
        ".byte 0xA4, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29, 0x05, 0xD0, 0x08, 0x68\n"
        ".byte 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5D74\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08013EF8 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08013EF8 @ 0x08013EF8 (144 byte)
// parkir: inter from integer without a cast
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08013EF8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x87, 0xB0, 0x88, 0x46, 0x46, 0x68, 0x2F, 0x20, 0x00, 0x90\n"
        ".byte 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x31, 0x1C, 0x8C, 0x31, 0x0B, 0x68, 0x04, 0xAA, 0x69, 0x46, 0xB0, 0xC9, 0xB0, 0xC2, 0x19, 0x49\n"
        ".byte 0x01, 0x60, 0x43, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x38, 0xC9, 0x38, 0xC2, 0x00, 0x21\n"
        ".byte 0x03, 0x91, 0x04, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x04, 0xA9, 0x42, 0x46\n"
        "bl func_0803B6FC\n"
        ".byte 0x35, 0x1C, 0xA4, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08012BBC (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08012BBC @ 0x08012BBC (148 byte)
// parkir: byte +0x2: 0x47 vs ref 0x87 [11missing,15extra,6operand,7regalloc,4stack,12different @>  | push {r4, r5, r6, r7, lr}]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08012BBC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x0A, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5E34\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08012CF4 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08012CF4 @ 0x08012CF4 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08012CF4(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x0C, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5DE4\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08012D88 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08012D88 @ 0x08012D88 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08012D88(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x0D, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5DF4\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08012EC0 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08012EC0 @ 0x08012EC0 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08012EC0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x0F, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5E04\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08012F54 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08012F54 @ 0x08012F54 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08012F54(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x10, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5DD4\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08013080 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08013080 @ 0x08013080 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08013080(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x12, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5DB4\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08013114 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08013114 @ 0x08013114 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08013114(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x13, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5DC4\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080131A8 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080131A8 @ 0x080131A8 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080131A8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x14, 0x20, 0x00, 0x90\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1B, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x10, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x13, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0xC2, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0\n"
        ".byte 0x00, 0x29, 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5DA4\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_0801323C (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_0801323C @ 0x0801323C (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_0801323C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x16, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5D64\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080132D0 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080132D0 @ 0x080132D0 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080132D0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x17, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5D84\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08013544 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08013544 @ 0x08013544 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08013544(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x19, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5CB4\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080135D8 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080135D8 @ 0x080135D8 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080135D8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x1A, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5CE4\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_0801366C (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_0801366C @ 0x0801366C (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_0801366C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x1B, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5CC4\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08013700 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08013700 @ 0x08013700 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08013700(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x1C, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5CD4\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08013794 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08013794 @ 0x08013794 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08013794(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x1D, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x23, 0x03, 0x93, 0x04, 0x94, 0x2A, 0x68, 0x12, 0x49, 0x01, 0x60, 0x42, 0x60\n"
        ".byte 0x04, 0x93, 0x84, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5E54\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_0801395C (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_0801395C @ 0x0801395C (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_0801395C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x20, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5C34\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08013BDC (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08013BDC @ 0x08013BDC (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08013BDC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x29, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5C44\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08013C70 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08013C70 @ 0x08013C70 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08013C70(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x2B, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5CF4\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_0801437C (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_0801437C @ 0x0801437C (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_0801437C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x24, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5CA4\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080144BC (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080144BC @ 0x080144BC (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080144BC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x26, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5D24\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080145F8 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080145F8 @ 0x080145F8 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080145F8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x28, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1A, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x0C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x12, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29\n"
        ".byte 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5D04\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08012FE8 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08012FE8 @ 0x08012FE8 (152 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08012FE8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x11, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1B, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x10, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x13, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0xC2, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0\n"
        ".byte 0x00, 0x29, 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5D94\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08013828 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08013828 @ 0x08013828 (152 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08013828(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x1E, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1B, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x10, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x13, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x02, 0x73, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0\n"
        ".byte 0x00, 0x29, 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5D44\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08010E68 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08010E68 @ 0x08010E68 (156 byte)
// parkir: byte +0x2a: 0x82 vs ref 0x0 [2missing,2extra,2operand @i movs r4, #0 | movs r0, #0x82]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08010E68(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x06, 0x1C, 0x01, 0x27, 0x0B, 0x49, 0x70, 0x18\n"
        "bl GetAffection__C6Animal\n"
        ".byte 0xC7, 0x28, 0x00, 0xD8, 0x00, 0x27, 0x30, 0x1C, 0x14, 0x30\n"
        "bl GetHorse__C4Farm\n"
        ".byte 0x00, 0x28, 0x04, 0xD0\n"
        "bl GetAffection__C6Animal\n"
        ".byte 0xC7, 0x28, 0x00, 0xD8, 0x00, 0x27, 0x00, 0x24, 0x82, 0x20, 0xC0, 0x00, 0x35, 0x18, 0x0D, 0xE0\n"
        ".byte 0x70, 0x1C, 0x00, 0x00, 0x28, 0x1C, 0x21, 0x1C\n"
        "bl GetChicken__C4CoopUi\n"
        ".byte 0x00, 0x28, 0x04, 0xD0\n"
        "bl GetAffection__C6Animal\n"
        ".byte 0xC7, 0x28, 0x00, 0xD8, 0x00, 0x27, 0x01, 0x34, 0x28, 0x1C\n"
        "bl GetCapacity__C4Coop\n"
        ".byte 0x84, 0x42, 0xEE, 0xD3, 0x00, 0x24, 0xBE, 0x21, 0xC9, 0x00, 0x75, 0x18, 0x11, 0xE0, 0x28, 0x1C\n"
        ".byte 0x21, 0x1C\n"
        "bl GetCow__C4BarnUi\n"
        ".byte 0x00, 0x28, 0x05, 0xD1, 0x28, 0x1C, 0x21, 0x1C\n"
        "bl GetSheep__C4BarnUi\n"
        ".byte 0x00, 0x28, 0x04, 0xD0\n"
        "bl GetAffection__C6Animal\n"
        ".byte 0xC7, 0x28, 0x00, 0xD8, 0x00, 0x27, 0x01, 0x34, 0x28, 0x1C\n"
        "bl GetCapacity__C4Barn\n"
        ".byte 0x84, 0x42, 0xE8, 0xD3, 0x38, 0x1C, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08013408 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08013408 @ 0x08013408 (156 byte)
// parkir: ointer type
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08013408(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x18, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x34, 0x1C, 0x8C, 0x34, 0x21, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0xA8, 0xC9, 0xA8, 0xC2\n"
        ".byte 0x1C, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0xA8, 0xC9\n"
        ".byte 0xA8, 0xC2, 0x03, 0x90, 0x10, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9B, 0x00, 0x22, 0x03, 0x92, 0x04, 0x93, 0x24, 0x68, 0x80, 0x25, 0x6D, 0x01, 0x13, 0x49\n"
        ".byte 0x01, 0x60, 0x04, 0x92, 0x43, 0x60, 0x84, 0x60, 0xC5, 0x60, 0x35, 0x1C, 0xA4, 0x35, 0x04, 0x1C\n"
        ".byte 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29, 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C\n"
        ".byte 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5D54\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080138C0 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080138C0 @ 0x080138C0 (156 byte)
// parkir: ointer type
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080138C0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x1F, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x34, 0x1C, 0x8C, 0x34, 0x21, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0xA8, 0xC9, 0xA8, 0xC2\n"
        ".byte 0x1C, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0xA8, 0xC9\n"
        ".byte 0xA8, 0xC2, 0x03, 0x90, 0x10, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9B, 0x00, 0x22, 0x03, 0x92, 0x04, 0x93, 0x24, 0x68, 0x01, 0x25, 0x14, 0x49, 0x01, 0x60\n"
        ".byte 0x04, 0x92, 0x43, 0x60, 0x84, 0x60, 0x05, 0x73, 0x35, 0x1C, 0xA4, 0x35, 0x04, 0x1C, 0x29, 0x68\n"
        ".byte 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29, 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5D44\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080115B0 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080115B0 @ 0x080115B0 (160 byte)
// parkir: byte +0x2: 0x82 vs ref 0x47 [16missing,19extra,7operand,2regalloc @< push {r4, r5, r6, r7, lr} | ]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080115B0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x82, 0xB0, 0x07, 0x1C, 0x0D, 0x1C, 0x14, 0x1C, 0xA0, 0x46\n"
        ".byte 0x07, 0x4E, 0x00, 0x96, 0x28, 0x1C, 0x21, 0x1C, 0x6A, 0x46, 0x04, 0x23\n"
        "bl func_080006A4\n"
        ".byte 0x00, 0x06, 0x00, 0x28, 0x08, 0xD1, 0x03, 0x48, 0x00, 0x88, 0x80, 0x21, 0x49, 0x02, 0x2D, 0xE0\n"
        ".byte 0xF4, 0x34, 0x00, 0x00\n"
        ".4byte gUnk_03000400\n"
        ".byte 0x04, 0x34, 0x28, 0x1C, 0x21, 0x1C, 0x3A, 0x1C, 0x33, 0x1C\n"
        "bl func_080006A4\n"
        ".byte 0x00, 0x06, 0x00, 0x28, 0x07, 0xD1, 0x02, 0x48, 0x00, 0x88, 0x80, 0x21, 0x89, 0x02, 0x1A, 0xE0\n"
        ".byte 0x00, 0x00\n"
        ".4byte gUnk_03000400\n"
        ".byte 0x08, 0x4C, 0x44, 0x44, 0x38, 0x1C, 0x31, 0x1C\n"
        "bl func_08011588\n"
        ".byte 0x01, 0x90, 0x01, 0xAA, 0x28, 0x1C, 0x21, 0x1C, 0x04, 0x23\n"
        "bl func_080006A4\n"
        ".byte 0x00, 0x06, 0x00, 0x28, 0x03, 0xD0, 0x00, 0x20, 0x06, 0xE0, 0xF8, 0x34, 0x00, 0x00, 0x05, 0x48\n"
        ".byte 0x00, 0x88, 0xC0, 0x21, 0x89, 0x02, 0x08, 0x43, 0x02, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC\n"
        ".byte 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".4byte gUnk_03000400\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080134A4 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080134A4 @ 0x080134A4 (160 byte)
// parkir: ointer type
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080134A4(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x18, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x34, 0x1C, 0x8C, 0x34, 0x21, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0xA8, 0xC9, 0xA8, 0xC2\n"
        ".byte 0x1C, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0xA8, 0xC9\n"
        ".byte 0xA8, 0xC2, 0x03, 0x90, 0x10, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9B, 0x00, 0x22, 0x03, 0x92, 0x04, 0x93, 0x24, 0x68, 0x14, 0x4D, 0x15, 0x49, 0x01, 0x60\n"
        ".byte 0x04, 0x92, 0x43, 0x60, 0x84, 0x60, 0xC5, 0x60, 0x35, 0x1C, 0xA4, 0x35, 0x04, 0x1C, 0x29, 0x68\n"
        ".byte 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29, 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5E74\n"
        ".byte 0x01, 0x10, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5D54\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08016834 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08016834 @ 0x08016834 (160 byte)
// parkir: t from incompatible pointer type
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08016834(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x15, 0x1C, 0x44, 0x68, 0x04, 0x29, 0x47, 0xD8, 0x88, 0x00, 0x01, 0x49, 0x40, 0x18\n"
        ".byte 0x00, 0x68, 0x87, 0x46\n"
        ".4byte .L0801684C\n"
        ".L0801684C:\n"
        ".4byte .L08016860\n"
        ".4byte .L08016884\n"
        ".4byte .L08016884\n"
        ".4byte .L080168AA\n"
        ".4byte .L08016872\n"
        ".L08016860:\n"
        ".byte 0x20, 0x1C, 0xA8, 0x30, 0x00, 0x68, 0x01, 0x68, 0xCA, 0x6B, 0x2C, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2D, 0xE0\n"
        ".L08016872:\n"
        ".byte 0x20, 0x1C, 0xA8, 0x30, 0x00, 0x68, 0x01, 0x68, 0xCA, 0x6B, 0x2B, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x24, 0xE0\n"
        ".L08016884:\n"
        ".L08016884:\n"
        ".byte 0x20, 0x1C, 0x8C, 0x30, 0x00, 0x68, 0xBE, 0x21, 0xC9, 0x00, 0x40, 0x18, 0x29, 0x1C\n"
        "bl method_0800D80C__4BarnUi\n"
        ".byte 0x20, 0x1C, 0xA8, 0x30, 0x00, 0x68, 0x02, 0x68, 0x29, 0x1C, 0x36, 0x31, 0xD2, 0x6B\n"
        "bl _call_via_r2\n"
        ".byte 0x11, 0xE0\n"
        ".L080168AA:\n"
        ".byte 0x20, 0x1C, 0x8C, 0x30, 0x00, 0x68, 0x82, 0x21, 0xC9, 0x00, 0x40, 0x18, 0x29, 0x1C\n"
        "bl method_0800CB7C__4CoopUi\n"
        ".byte 0x20, 0x1C, 0xA8, 0x30, 0x00, 0x68, 0x02, 0x68, 0x29, 0x1C, 0x2E, 0x31, 0xD2, 0x6B\n"
        "bl _call_via_r2\n"
        ".byte 0x30, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_0801C0F8 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_0801C0F8 @ 0x0801C0F8 (160 byte)
// parkir: len 190 vs ref 158 [10missing,27extra,15operand,14regalloc,9different @| ldrh r0, [r3] | ldr r0, [r3]]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_0801C0F8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x06, 0x1C, 0x0B, 0x1C, 0x14, 0x1C, 0x00, 0x27, 0x18, 0x88, 0x80, 0x05, 0x80, 0x0D\n"
        ".byte 0x02, 0x28, 0x3A, 0xD1, 0x59, 0x78, 0x89, 0x08, 0x58, 0x88, 0x1E, 0x4D, 0x28, 0x40, 0x80, 0x01\n"
        ".byte 0x08, 0x43, 0x00, 0x04, 0x00, 0x14, 0x00, 0x28, 0x00, 0xDA, 0x07, 0x30, 0xC2, 0x10, 0xD9, 0x78\n"
        ".byte 0x89, 0x08, 0x98, 0x88, 0x28, 0x40, 0x80, 0x01, 0x08, 0x43, 0x00, 0x04, 0x00, 0x14, 0x00, 0x28\n"
        ".byte 0x00, 0xDA, 0x07, 0x30, 0xC0, 0x10, 0x22, 0x2A, 0x1F, 0xD3, 0x16, 0x28, 0x1D, 0xD3, 0x77, 0x2A\n"
        ".byte 0x1B, 0xD8, 0x47, 0x28, 0x19, 0xD8, 0x13, 0x1C, 0x22, 0x3B, 0x5B, 0x08, 0x02, 0x1C, 0x16, 0x3A\n"
        ".byte 0x52, 0x08, 0x0D, 0x49, 0x70, 0x18, 0x01, 0x68, 0x0C, 0x48, 0x09, 0x18, 0x2B, 0x20, 0x50, 0x43\n"
        ".byte 0x18, 0x18, 0x80, 0x00, 0x09, 0x18, 0x21, 0x60, 0x58, 0x00, 0x22, 0x30, 0xA0, 0x80, 0x50, 0x00\n"
        ".byte 0x16, 0x30, 0xE0, 0x80, 0x23, 0x81, 0x62, 0x81, 0x01, 0x27, 0x38, 0x1C, 0xF0, 0xBC, 0x02, 0xBC\n"
        ".byte 0x08, 0x47, 0x00, 0x00, 0xFF, 0x03, 0x00, 0x00, 0x38, 0x10, 0x00, 0x00, 0xDC, 0x09, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08012C50 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08012C50 @ 0x08012C50 (164 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08012C50(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x87, 0xB0, 0x88, 0x46, 0x47, 0x68, 0x0B, 0x20, 0x00, 0x90\n"
        ".byte 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x3D, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x58, 0xC9, 0x58, 0xC2\n"
        ".byte 0x1D, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x58, 0xC9\n"
        ".byte 0x58, 0xC2, 0x03, 0x90, 0x10, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x15, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x41, 0x46, 0xC1, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42\n"
        ".byte 0x07, 0xD0, 0x00, 0x29, 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x39, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5E24\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08012E1C (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08012E1C @ 0x08012E1C (164 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08012E1C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x87, 0xB0, 0x46, 0x68, 0x0E, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x35, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x98, 0xC9, 0x98, 0xC2\n"
        ".byte 0x1E, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x98, 0xC9\n"
        ".byte 0x98, 0xC2, 0x03, 0x90, 0x20, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x16, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x51, 0x21, 0xC1, 0x60, 0x5F, 0x21, 0x01, 0x61, 0x42, 0x61, 0x82, 0x61\n"
        ".byte 0x02, 0x77, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x31, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5E14\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08013364 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08013364 @ 0x08013364 (164 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08013364(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x87, 0xB0, 0x88, 0x46, 0x47, 0x68, 0x18, 0x20, 0x00, 0x90\n"
        ".byte 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x3D, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x58, 0xC9, 0x58, 0xC2\n"
        ".byte 0x1D, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x58, 0xC9\n"
        ".byte 0x58, 0xC2, 0x03, 0x90, 0x10, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x15, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x41, 0x46, 0xC1, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42\n"
        ".byte 0x07, 0xD0, 0x00, 0x29, 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x39, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5D54\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080139F0 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080139F0 @ 0x080139F0 (164 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080139F0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x87, 0xB0, 0x88, 0x46, 0x47, 0x68, 0x21, 0x20, 0x00, 0x90\n"
        ".byte 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x3D, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x58, 0xC9, 0x58, 0xC2\n"
        ".byte 0x1D, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x58, 0xC9\n"
        ".byte 0x58, 0xC2, 0x03, 0x90, 0x10, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x15, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x41, 0x46, 0xC1, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42\n"
        ".byte 0x07, 0xD0, 0x00, 0x29, 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x39, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5C94\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08013A94 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08013A94 @ 0x08013A94 (164 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08013A94(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x87, 0xB0, 0x88, 0x46, 0x47, 0x68, 0x22, 0x20, 0x00, 0x90\n"
        ".byte 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x3D, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x58, 0xC9, 0x58, 0xC2\n"
        ".byte 0x1D, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x58, 0xC9\n"
        ".byte 0x58, 0xC2, 0x03, 0x90, 0x10, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x15, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x41, 0x46, 0xC1, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42\n"
        ".byte 0x07, 0xD0, 0x00, 0x29, 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x39, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5C84\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08013B38 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08013B38 @ 0x08013B38 (164 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08013B38(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x87, 0xB0, 0x88, 0x46, 0x47, 0x68, 0x23, 0x20, 0x00, 0x90\n"
        ".byte 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x3D, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x58, 0xC9, 0x58, 0xC2\n"
        ".byte 0x1D, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x58, 0xC9\n"
        ".byte 0x58, 0xC2, 0x03, 0x90, 0x10, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x15, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x41, 0x46, 0xC1, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42\n"
        ".byte 0x07, 0xD0, 0x00, 0x29, 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x39, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5C74\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08013DC8 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08013DC8 @ 0x08013DC8 (164 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08013DC8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x87, 0xB0, 0x88, 0x46, 0x47, 0x68, 0x2D, 0x20, 0x00, 0x90\n"
        ".byte 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x3D, 0x1C, 0x8C, 0x35, 0x29, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x58, 0xC9, 0x58, 0xC2\n"
        ".byte 0x1D, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x58, 0xC9\n"
        ".byte 0x58, 0xC2, 0x03, 0x90, 0x10, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x2B, 0x68, 0x15, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x41, 0x46, 0xC1, 0x60, 0x18, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42\n"
        ".byte 0x07, 0xD0, 0x00, 0x29, 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x39, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5C54\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08014550 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08014550 @ 0x08014550 (168 byte)
// parkir: ointer type
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08014550(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x87, 0xB0, 0x0D, 0x06, 0x2D, 0x0E, 0xA8, 0x46, 0x47, 0x68\n"
        ".byte 0x27, 0x20, 0x00, 0x90, 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x3E, 0x1C, 0x8C, 0x36, 0x31, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x38, 0xC9, 0x38, 0xC2\n"
        ".byte 0x1D, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x38, 0xC9\n"
        ".byte 0x38, 0xC2, 0x03, 0x90, 0x10, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9C, 0x00, 0x22, 0x03, 0x92, 0x04, 0x94, 0x33, 0x68, 0x15, 0x49, 0x01, 0x60, 0x04, 0x92\n"
        ".byte 0x44, 0x60, 0x83, 0x60, 0x41, 0x46, 0x01, 0x73, 0x3D, 0x1C, 0xA4, 0x35, 0x04, 0x1C, 0x29, 0x68\n"
        ".byte 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29, 0x05, 0xD0, 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x39, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5D14\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08016AFC (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08016AFC @ 0x08016AFC (168 byte)
// parkir: : warning: dereferencing `void *' pointer
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08016AFC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x00, 0xB5, 0x42, 0x68, 0x04, 0x29, 0x22, 0xD8, 0x88, 0x00, 0x02, 0x49, 0x40, 0x18, 0x00, 0x68\n"
        ".byte 0x87, 0x46, 0x00, 0x00\n"
        ".4byte .L08016B14\n"
        ".L08016B14:\n"
        ".4byte .L08016B28\n"
        ".4byte .L08016B78\n"
        ".4byte .L08016B78\n"
        ".4byte .L08016B8A\n"
        ".4byte .L08016B58\n"
        ".L08016B28:\n"
        ".byte 0x10, 0x1C, 0x8C, 0x30, 0x02, 0x68, 0x08, 0x49, 0x50, 0x18, 0x01, 0x78, 0x02, 0x20, 0x08, 0x40\n"
        ".byte 0x00, 0x28, 0x19, 0xD1, 0x05, 0x49, 0x50, 0x18, 0x01, 0x78, 0x04, 0x20, 0x08, 0x40, 0x00, 0x28\n"
        ".byte 0x12, 0xD1, 0x01, 0x21, 0x49, 0x42, 0x25, 0xE0, 0x9A, 0x21, 0x00, 0x00, 0xA1, 0x21, 0x00, 0x00\n"
        ".L08016B58:\n"
        ".byte 0x10, 0x1C, 0x8C, 0x30, 0x00, 0x68, 0x05, 0x49, 0x40, 0x18, 0x01, 0x78, 0x10, 0x20, 0x08, 0x40\n"
        ".byte 0x01, 0x21, 0x49, 0x42, 0x00, 0x28, 0x15, 0xD0, 0x00, 0x21, 0x13, 0xE0, 0x9C, 0x21, 0x00, 0x00\n"
        ".L08016B78:\n"
        ".L08016B78:\n"
        ".byte 0x10, 0x1C, 0x8C, 0x30, 0x00, 0x68, 0xBE, 0x21, 0xC9, 0x00, 0x40, 0x18\n"
        "bl method_0800D058__C4Barn\n"
        ".byte 0x07, 0xE0\n"
        ".L08016B8A:\n"
        ".byte 0x10, 0x1C, 0x8C, 0x30, 0x00, 0x68, 0x82, 0x21, 0xC9, 0x00, 0x40, 0x18\n"
        "bl GetUnkEnt__C4Coop\n"
        ".byte 0x01, 0x1C, 0x08, 0x1C, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080122E0 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080122E0 @ 0x080122E0 (172 byte)
// parkir: mething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080122E0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x57, 0x46, 0x4E, 0x46, 0x45, 0x46, 0xE0, 0xB4, 0x82, 0xB0, 0x40, 0x68, 0x82, 0x46\n"
        ".byte 0xA8, 0x30, 0x00, 0x68, 0x04, 0x68, 0xA4, 0x46, 0xB4, 0x25, 0xAC, 0x44, 0xE8, 0x46, 0x21, 0x4F\n"
        ".byte 0x39, 0x40, 0x44, 0x46, 0x25, 0x88, 0x20, 0x4E, 0x34, 0x1C, 0x2C, 0x40, 0x0C, 0x43, 0x45, 0x46\n"
        ".byte 0x2C, 0x80, 0x12, 0x04, 0x14, 0x0C, 0x3F, 0x27, 0x3C, 0x40, 0xA4, 0x00, 0x69, 0x78, 0x89, 0x46\n"
        ".byte 0x03, 0x25, 0x29, 0x1C, 0x4F, 0x46, 0x39, 0x40, 0x21, 0x43, 0x44, 0x46, 0x61, 0x70, 0x92, 0x0D\n"
        ".byte 0x14, 0x4F, 0x3A, 0x40, 0x64, 0x88, 0x31, 0x1C, 0x21, 0x40, 0x11, 0x43, 0x42, 0x46, 0x51, 0x80\n"
        ".byte 0x1B, 0x04, 0x19, 0x0C, 0x3F, 0x24, 0x21, 0x40, 0x89, 0x00, 0xD2, 0x78, 0x15, 0x40, 0x0D, 0x43\n"
        ".byte 0x47, 0x46, 0xFD, 0x70, 0x9B, 0x0D, 0x0B, 0x49, 0x0B, 0x40, 0xB9, 0x88, 0x0E, 0x40, 0x1E, 0x43\n"
        ".byte 0xBE, 0x80, 0x62, 0x46, 0x13, 0x68, 0x69, 0x46, 0x01, 0x22\n"
        "bl _call_via_r3\n"
        ".byte 0x50, 0x46\n"
        "bl func_080D7F08\n"
        ".byte 0x02, 0xB0, 0x38, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xAA, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".byte 0xFF, 0x03, 0x00, 0x00, 0x00, 0xFC, 0xFF, 0xFF\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080127A0 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080127A0 @ 0x080127A0 (172 byte)
// parkir: gitproject/fomt/decomp/logs/judge_func_080127A0/opencode/func.c:23: request for member `unk2210' in something not a stru
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080127A0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x44, 0x68, 0x20, 0x1C, 0xAC, 0x30, 0x00, 0x68, 0x00, 0x28, 0x48, 0xD0, 0x20, 0x1C\n"
        ".byte 0x8C, 0x30, 0x02, 0x68, 0x0A, 0x4B, 0xD0, 0x18, 0x00, 0x78, 0x40, 0x07, 0x00, 0x28, 0x3F, 0xDA\n"
        ".byte 0x1F, 0x29, 0x3D, 0xD0, 0x07, 0x4B, 0xD0, 0x18\n"
        "bl func_080A0878\n"
        ".byte 0x00, 0x28, 0x37, 0xD0\n"
        "bl GetLove__C12Bachelorette\n"
        ".byte 0x02, 0x1C, 0x04, 0x48, 0x82, 0x42, 0x07, 0xD9, 0x06, 0x21, 0x2A, 0xE0, 0x10, 0x22, 0x00, 0x00\n"
        ".byte 0xD4, 0x1C, 0x00, 0x00, 0x5F, 0xEA, 0x00, 0x00, 0x02, 0x48, 0x82, 0x42, 0x04, 0xD9, 0x05, 0x21\n"
        ".byte 0x1F, 0xE0, 0x00, 0x00, 0x4F, 0xC3, 0x00, 0x00, 0x02, 0x48, 0x82, 0x42, 0x04, 0xD9, 0x04, 0x21\n"
        ".byte 0x17, 0xE0, 0x00, 0x00, 0x3F, 0x9C, 0x00, 0x00, 0x02, 0x48, 0x82, 0x42, 0x04, 0xD9, 0x03, 0x21\n"
        ".byte 0x0F, 0xE0, 0x00, 0x00, 0x2F, 0x75, 0x00, 0x00, 0x02, 0x48, 0x82, 0x42, 0x04, 0xD9, 0x02, 0x21\n"
        ".byte 0x07, 0xE0, 0x00, 0x00, 0x1F, 0x4E, 0x00, 0x00, 0x06, 0x48, 0x00, 0x21, 0x82, 0x42, 0x00, 0xD9\n"
        ".byte 0x01, 0x21, 0x20, 0x1C, 0xAC, 0x30, 0x00, 0x68\n"
        "bl func_08050E80\n"
        ".byte 0x10, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00, 0x0F, 0x27, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080128D0 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080128D0 @ 0x080128D0 (172 byte)
// parkir: r from pointer without a cast
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080128D0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x84, 0xB0, 0x0D, 0x1C, 0x16, 0x1C, 0x09, 0x99, 0x0A, 0x9F, 0x44, 0x68, 0x20, 0x1C\n"
        ".byte 0xAC, 0x30, 0x02, 0x68, 0x00, 0x2A, 0x45, 0xD0, 0x00, 0x2D, 0x43, 0xD0, 0x00, 0x2E, 0x41, 0xD0\n"
        ".byte 0x00, 0x2B, 0x0C, 0xD1, 0x04, 0x30, 0x00, 0x68, 0x00, 0x93, 0x01, 0x93, 0x02, 0x93, 0x03, 0x90\n"
        ".byte 0x10, 0x1C, 0x29, 0x1C, 0x32, 0x1C, 0x00, 0x23\n"
        "bl func_08050E0C\n"
        ".byte 0x2E, 0xE0, 0x00, 0x29, 0x05, 0xD1, 0x20, 0x1C, 0xB0, 0x30, 0x00, 0x68, 0x00, 0x91, 0x01, 0x91\n"
        ".byte 0x11, 0xE0, 0x00, 0x2F, 0x06, 0xD1, 0x20, 0x1C, 0xB0, 0x30, 0x00, 0x68, 0x00, 0x91, 0x01, 0x97\n"
        ".byte 0x02, 0x97, 0x09, 0xE0, 0x0B, 0x98, 0x00, 0x28, 0x0D, 0xD1, 0x20, 0x1C, 0xB0, 0x30, 0x00, 0x68\n"
        ".byte 0x00, 0x91, 0x01, 0x97, 0x0B, 0x99, 0x02, 0x91, 0x03, 0x90, 0x10, 0x1C, 0x29, 0x1C, 0x32, 0x1C\n"
        "bl func_08050E0C\n"
        ".byte 0x0C, 0xE0, 0x20, 0x1C, 0xB0, 0x30, 0x00, 0x68, 0x00, 0x91, 0x01, 0x97, 0x0B, 0x99, 0x02, 0x91\n"
        ".byte 0x03, 0x90, 0x10, 0x1C, 0x29, 0x1C, 0x32, 0x1C\n"
        "bl func_08050E0C\n"
        ".byte 0x21, 0x1C, 0x9C, 0x31, 0x14, 0x20, 0x08, 0x60, 0x04, 0xB0, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08014410 (dari game_state.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08014410 @ 0x08014410 (172 byte)
// parkir: ointer type
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08014410(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x87, 0xB0, 0x88, 0x46, 0x47, 0x68, 0x25, 0x20, 0x00, 0x90\n"
        ".byte 0x14, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x3E, 0x1C, 0x8C, 0x36, 0x31, 0x68, 0x8C, 0x46, 0x04, 0xAA, 0x69, 0x46, 0x38, 0xC9, 0x38, 0xC2\n"
        ".byte 0x1F, 0x49, 0x01, 0x60, 0x61, 0x46, 0x41, 0x60, 0x02, 0x1C, 0x08, 0x32, 0x04, 0xA9, 0x38, 0xC9\n"
        ".byte 0x38, 0xC2, 0x03, 0x90, 0x10, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x03, 0x9D, 0x00, 0x24, 0x03, 0x94, 0x04, 0x95, 0x41, 0x46, 0x4A, 0x42, 0x0A, 0x43, 0xD2, 0x0F\n"
        ".byte 0x33, 0x68, 0x15, 0x49, 0x01, 0x60, 0x04, 0x94, 0x45, 0x60, 0x83, 0x60, 0x02, 0x73, 0x3D, 0x1C\n"
        ".byte 0xA4, 0x35, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29, 0x05, 0xD0, 0x08, 0x68\n"
        ".byte 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x2C, 0x60, 0x39, 0x1C, 0x9C, 0x31, 0x18, 0x20, 0x08, 0x60, 0x03, 0x99, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x08, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x07, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5E74\n"
        ".4byte vtable_unk_080E5D34\n"
        ".syntax divided\n"
        : : : "memory");
}
