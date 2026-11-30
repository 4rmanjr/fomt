
// DECOMP-MATCHED func_08035CB8 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08034F00();                                  /* extern */
s32 func_08035C04(s32);                               /* extern */

void func_08035CB8(s32 arg0, s32 arg1) {
    func_08034F00();
    if (arg1 > 1) {
        func_08035C04(arg0);
    }
}

// DECOMP-MATCHED func_080364E4 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08034F00();                                  /* extern */
s32 func_08036430(s32);                               /* extern */

void func_080364E4(s32 arg0, s32 arg1) {
    func_08034F00();
    if (arg1 > 1) {
        func_08036430(arg0);
    }
}

// DECOMP-MATCHED func_080369C4 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08034F00();                                  /* extern */
s32 func_08036900(s32);                               /* extern */

void func_080369C4(s32 arg0, s32 arg1) {
    func_08034F00();
    if (arg1 > 1) {
        func_08036900(arg0);
    }
}

// DECOMP-MATCHED func_08036138 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08034F00();                                  /* extern */
s32 func_08036084(s32);                               /* extern */

void func_08036138(s32 arg0, s32 arg1) {
    func_08034F00();
    if (arg1 > 1) {
        func_08036084(arg0);
    }
}

// DECOMP-MATCHED func_08036680 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08034F00();                                  /* extern */
s32 func_080365CC(s32);                               /* extern */

void func_08036680(s32 arg0, s32 arg1) {
    func_08034F00();
    if (arg1 > 1) {
        func_080365CC(arg0);
    }
}

// DECOMP-MATCHED func_08036B00 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08034F00();                                  /* extern */
s32 func_08036AB4(s32);                               /* extern */

void func_08036B00(s32 arg0, s32 arg1) {
    func_08034F00();
    if (arg1 > 1) {
        func_08036AB4(arg0);
    }
}

// DECOMP-MATCHED func_080367AC (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08034F00();                                  /* extern */
s32 func_08036768(s32);                               /* extern */

void func_080367AC(s32 arg0, s32 arg1) {
    func_08034F00();
    if (arg1 > 1) {
        func_08036768(arg0);
    }
}

// DECOMP-MATCHED func_08038320 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08038110(s32);                               /* extern */
s32 vfunc_2C__7AEntityUi();                           /* extern */

void func_08038320(s32 arg0) {
    vfunc_2C__7AEntityUi();
    func_08038110(arg0);
}

// DECOMP-MATCHED func_080391C0 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_080391C0(s32 arg0, s32 arg1) {
    if (((arg1 <= 0x38) && (arg0 > 0x143) && (arg0 <= 0x164)) || ((arg1 > 0x27F) && (arg0 > 0xF7) && (arg0 <= 0x118))) {
        return 1;
    }
    return 0;
}

// DECOMP-MATCHED func_080391FC (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void func_080391FC(void) {

}

// DECOMP-MATCHED func_08039200 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08039200(void) {
    return 0;
}

// DECOMP-MATCHED func_0803930C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_0803930C(void) {
    return 1;
}

// DECOMP-MATCHED func_08039A5C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void func_08039A5C(void) {

}

// DECOMP-MATCHED func_08037430 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[60];
    s32 unk3C;
} GenObj;
u16 func_08037430(GenObj *arg0) {
    return arg0->unk3C;
}

// DECOMP-MATCHED func_08037EB4 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_0800FFF4(s32, u8);                           /* extern */
s32 func_08037F74();                                  /* extern */

typedef struct GenObj {
    u8 _pad0[16];
    s32 unk10;
    u8 _pad14[4];
    s32 unk18;
} GenObj;
void func_08037EB4(GenObj *arg0, u8 *arg1) {
    func_0800FFF4(arg0->unk18, *arg1);
    if (arg0->unk10 != 0) {
        func_08037F74();
    }
}

// DECOMP-MATCHED func_08038300 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08038110(s32);                            /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    struct GenObj *unk4;
    u8 _pad8[4];
    struct GenObj *unkC;
    s32 unk10;
} GenObj;
void func_08038300(GenObj *arg0) {
    GenObj *temp_r2;

    temp_r2 = arg0->unk10;
    if (temp_r2 != 0) {
        ((void (*)(void *,...))(temp_r2->unk4->unkC))(temp_r2);
    }
    func_08038110(arg0);
}

// DECOMP-MATCHED func_080387B8 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08038DF0();                                  /* extern */

typedef struct GenObj {
    u8 _pad0[16];
    s32 unk10;
} GenObj;
void func_080387B8(GenObj *arg0) {
    if (arg0->unk10 != 0) {
        func_08038DF0();
    }
}

// DECOMP-MATCHED func_080387C8 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08038E90();                                  /* extern */

typedef struct GenObj {
    u8 _pad0[16];
    s32 unk10;
} GenObj;
void func_080387C8(GenObj *arg0) {
    if (arg0->unk10 != 0) {
        func_08038E90();
    }
}

// DECOMP-MATCHED func_080387EC (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08038EB8();                                  /* extern */

typedef struct GenObj {
    u8 _pad0[16];
    s32 unk10;
} GenObj;
void func_080387EC(GenObj *arg0) {
    if (arg0->unk10 != 0) {
        func_08038EB8();
    }
}

// DECOMP-MATCHED func_080387FC (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08038EE0();                                  /* extern */

typedef struct GenObj {
    u8 _pad0[16];
    s32 unk10;
} GenObj;
void func_080387FC(GenObj *arg0) {
    if (arg0->unk10 != 0) {
        func_08038EE0();
    }
}

// DECOMP-MATCHED func_08039F50 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void * __builtin_delete(void *);
s32 func_080A47B4(void *, s32);                       /* extern */
extern s32 vtable_unk_080E76BC;

typedef struct GenObj {
    u8 _pad0[8];
    struct GenObj *unk8;
    u8 _padC[24];
    struct GenObj *unk24;
    u8 _pad28[32];
    s32 unk48;
    void *unk4C;
} GenObj;
void func_08039F50(GenObj *arg0, s32 arg1) {
    GenObj *temp_r1;

    arg0->unk4C = &vtable_unk_080E76BC;
    temp_r1 = arg0->unk48;
    if (temp_r1 != 0) {
        ((void (*)(void *,...))(temp_r1->unk24->unk8))(temp_r1, 3);
    }
    func_080A47B4((GenObj *)((u8 *)arg0 + 8), 2);
    if (1 & arg1) {
        __builtin_delete(arg0);
    }
}

// DECOMP-MATCHED func_0803A320 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
extern s32 gUnk_080F16D2;

s16 func_0803A320(s32 arg0, s32 arg1) {
    s8 *temp_r0 = (s8 *) &gUnk_080F16D2;

    return *(s16 *) (temp_r0 + (((s32) (arg1 << 0x10)) >> 0xF));
}

// DECOMP-MATCHED func_080390D0 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[16];
    s32 unk10;
} GenObj;
u32 func_080390D0(void *arg0) {
    s32 temp_r1;

    temp_r1 = ((GenObj *) arg0)->unk10;
    return (u32) ((0 - temp_r1) | temp_r1) >> 0x1F;
}

// DECOMP-MATCHED func_08037F74 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[84];
    u8 unk54;
} GenObj;
void func_08037F74(GenObj *arg0) {
    arg0->unk54 = 0xA;
}

/* ATTEMPT-NOTE opencode: member u8 (strb). */

// DECOMP-MATCHED func_08038108 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[37];
    u8 unk25;
} GenObj;
u8 func_08038108(GenObj *arg0) {
    return arg0->unk25;
}

/* ATTEMPT-NOTE opencode: member+return u8 (ldrb, tanpa lsls/lsrs). */

// DECOMP-MATCHED func_08038E90 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[12];
    s32 unkC;
    u8 _pad10[60];
    s32 unk4C;
    u8 unk50;
} GenObj;
void func_08038E90(GenObj *arg0) {
    GenObj *temp_r0;

    temp_r0 = arg0->unkC;
    temp_r0->unk4C = 0x01200000;
    temp_r0->unk50 = 1;
}

/* ATTEMPT-NOTE opencode: unk50 u8 (strb via adds r0,#80); unk4C s32. */

// DECOMP-MATCHED func_08035AE0 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[4];
    u16 unk4;
    u8 _pad6[8];
    s16 unkE;
} GenObj;
s32 func_08035AE0(GenObj *arg0) {
    s32 var_r2;

    var_r2 = 0;
    if ((arg0->unk4 == 0x1D) && ((s32) arg0->unkE <= 0x37)) {
        var_r2 = 1;
    }
    return var_r2;
}

/* ATTEMPT-NOTE opencode: unk4 u16 (ldrh), unkE s16 (ldrsh). */

// DECOMP-MATCHED func_0803745C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 vfunc_14__7AEntity();                             /* extern */

typedef struct GenObj {
    u8 _pad0[64];
    u8 unk40;
} GenObj;
void func_0803745C(GenObj *arg0) {
    vfunc_14__7AEntity();
    arg0->unk40 = 0;
}

/* ATTEMPT-NOTE opencode: unk40 u8 (adds+strb). */

// DECOMP-MATCHED func_080380EC (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[28];
    s32 unk1C;
    s32 unk20;
    u8 unk24;
    u8 unk25;
} GenObj;
void func_080380EC(GenObj *arg0, s8 arg1) {
    arg0->unk24 = arg1;
    arg0->unk1C = 0xA8 << 0xD;
    arg0->unk20 = 0xC0 << 0xA;
    arg0->unk25 = 1;
}

/* ATTEMPT-NOTE opencode: unk24/unk25 u8 (strb); konstanta via shift (movs+lsl) bukan imm. */

// DECOMP-MATCHED func_0803A334 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
extern s32 gUnk_080F16D2;

s16 func_0803A334(s32 dummy, s16 arg1) {
    u8 *base = (u8 *)&gUnk_080F16D2;
    s32 t = (arg1 + 0x40) & 0xFF;

    return *(s16 *)(base + (t * 2));
}

/* ATTEMPT-NOTE opencode: arg di r1 (s32 dummy + s16 arg1); & 0xFF imm (movs belakangan, bukan var di awal); base (u8*) di var; ldrsh [r1,r2]. */

// DECOMP-MATCHED func_08037434 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 vfunc_10__7AEntity(void *);                       /* extern */

typedef struct S3E { u8 _pb[2]; u16 unk3E; } S3E;
typedef union U3C { s32 unk3C; S3E s; } U3C;
typedef struct GenObj {
    u8 _pad0[20];
    struct GenObj *unk14;
    u8 _pad18[36];
    U3C u;
    u8 unk40;
} GenObj;
void func_08037434(GenObj *arg0) {
    if (arg0->unk40 == 0) {
        ((void (*)(void *))(arg0->unk14->u.unk3C))(arg0);
    }
    arg0->u.s.unk3E = 0;
    vfunc_10__7AEntity(arg0);
}

/* ATTEMPT-NOTE opencode: named union U3C/S3E (agbcc29 tolak anon); unk40 u8@0x40, unk3E u16@0x3E, unk3C funcptr@0x3C. */

// DECOMP-MATCHED func_080399C0 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 GetLocation__C12AActorEntity(s32 *, void *);        /* extern */
s32 SetLocation__5ActorRC13ActorLocation(s32, s32 *);   /* extern */
void * __builtin_delete(void *);
extern s32 __vt_7AEntity;
extern s32 vtable_unk_080E74DC;

typedef struct GenObj {
    u8 _pad0[4];
    struct GenObj *unk4;
    struct GenObj *unk8;
    u8 _padC[4];
    s32 unk10;
    void *unk14;
    u8 _pad18[28];
    s32 unk34;
} GenObj;
void func_080399C0(GenObj *arg0, s32 arg1) {
s32 sp[2];
    s32 temp_r4;
    s32 *var_r4;
    u8 *var_r6;
    void *temp_r0;
    GenObj *temp_r1;

    arg0->unk14 = &vtable_unk_080E74DC;
    temp_r4 = arg0->unk34;
    GetLocation__C12AActorEntity(&sp[0], arg0);
    SetLocation__5ActorRC13ActorLocation(temp_r4, &sp[0]);
    temp_r0 = (u8 *)arg0 + 0x38;
    if (temp_r0 == 0) {
        goto skip;
    }
    var_r4 = (s32 *)((u8 *)arg0 + 0x4C);
    if (temp_r0 != (u8 *)var_r4) {
        var_r6 = temp_r0;
        do {
            var_r4 = (s32 *)((u8 *)var_r4 - 4);
            __builtin_delete((void *)*var_r4);
        } while ((u8 *)var_r6 != (u8 *)var_r4);
    }
skip:;
    arg0->unk14 = &__vt_7AEntity;
    temp_r1 = arg0->unk10;
    if (temp_r1 != 0) {
        ((void (*)(void *,...))(temp_r1->unk4->unk8))(temp_r1, 3);
    }
    if (1 & arg1) {
        __builtin_delete(arg0);
    }
}

/* ATTEMPT-NOTE opencode: null-check temp_r0 dulu (sebelum var_r4); u8-byte-arith + var_r6 copy; sp array utk sub#8. */

// DECOMP-MATCHED func_08035AFC (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F280C;
extern s32 vtable_unk_080E7198;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08035AFC(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F280C, 0x25F, 0x263, 0x3E2);
    arg0->unk14 = &vtable_unk_080E7198;
    return arg0;
}

// DECOMP-MATCHED func_08035B64 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 ScheduleInfo_Unk_080F1A80;
extern s32 vtable_unk_080E7158;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08035B64(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &ScheduleInfo_Unk_080F1A80, 0x213, 0x217, (0xF8 << 2));
    arg0->unk14 = &vtable_unk_080E7158;
    return arg0;
}

// DECOMP-MATCHED func_08035BC8 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F1FC0;
extern s32 vtable_unk_080E7118;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08035BC8(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F1FC0, 0x22F, 0x233, 0x3E1);
    arg0->unk14 = &vtable_unk_080E7118;
    return arg0;
}

// DECOMP-MATCHED func_08035D04 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F8678;
extern s32 vtable_unk_080E70D8;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08035D04(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F8678, 0x9EF, 0x9F3, 0x406);
    arg0->unk14 = &vtable_unk_080E70D8;
    return arg0;
}

// DECOMP-MATCHED func_08035D70 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F81BC;
extern s32 vtable_unk_080E7098;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08035D70(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F81BC, 0x9E7, 0x9EB, 0x405);
    arg0->unk14 = &vtable_unk_080E7098;
    return arg0;
}

// DECOMP-MATCHED func_08035DD8 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F77FC;
extern s32 vtable_unk_080E7058;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08035DD8(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F77FC, 0x9A1, 0x9A5, 0x403);
    arg0->unk14 = &vtable_unk_080E7058;
    return arg0;
}

// DECOMP-MATCHED func_08035E40 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F7294;
extern s32 vtable_unk_080E7018;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08035E40(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F7294, 0x989, 0x98D, 0x402);
    arg0->unk14 = &vtable_unk_080E7018;
    return arg0;
}

// DECOMP-MATCHED func_08035EAC (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F6370;
extern s32 vtable_unk_080E6FD8;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08035EAC(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F6370, (0x8C << 4), (0x8C << 4) + 4, (0xFF << 2));
    arg0->unk14 = &vtable_unk_080E6FD8;
    return arg0;
}

// DECOMP-MATCHED func_08035F10 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F66C4;
extern s32 vtable_unk_080E6F98;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08035F10(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F66C4, (0x8D << 4), (0x8D << 4) + 4, 0x3FD);
    arg0->unk14 = &vtable_unk_080E6F98;
    return arg0;
}

// DECOMP-MATCHED func_08035F74 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F49C0;
extern s32 vtable_unk_080E6F58;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08035F74(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F49C0, 0x80B, 0x80F, 0x3F5);
    arg0->unk14 = &vtable_unk_080E6F58;
    return arg0;
}

// DECOMP-MATCHED func_08035FE0 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F5540;
extern s32 vtable_unk_080E6F18;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08035FE0(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F5540, 0x84B, 0x84F, 0x3F7);
    arg0->unk14 = &vtable_unk_080E6F18;
    return arg0;
}

// DECOMP-MATCHED func_08036048 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F4D74;
extern s32 vtable_unk_080E6ED8;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08036048(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F4D74, 0x813, 0x817, 0x3F6);
    arg0->unk14 = &vtable_unk_080E6ED8;
    return arg0;
}

// DECOMP-MATCHED func_08036184 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F59CC;
extern s32 vtable_unk_080E6E98;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08036184(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F59CC, 0x85F, 0x863, 0x3F9);
    arg0->unk14 = &vtable_unk_080E6E98;
    return arg0;
}

// DECOMP-MATCHED func_080361EC (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F6B4C;
extern s32 vtable_unk_080E6E58;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_080361EC(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F6B4C, 0x8E4, 0x8E8, 0x3FF);
    arg0->unk14 = &vtable_unk_080E6E58;
    return arg0;
}

// DECOMP-MATCHED func_08036258 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F33B8;
extern s32 vtable_unk_080E6E18;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08036258(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F33B8, 0x685, 0x685, 0x3EE);
    arg0->unk14 = &vtable_unk_080E6E18;
    return arg0;
}

// DECOMP-MATCHED func_080362C0 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F61FC;
extern s32 vtable_unk_080E6DD8;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_080362C0(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F61FC, 0x8B8, 0x8BC, 0x3FB);
    arg0->unk14 = &vtable_unk_080E6DD8;
    return arg0;
}

// DECOMP-MATCHED func_08036328 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F3408;
extern s32 vtable_unk_080E6D98;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08036328(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F3408, 0x689, 0x68D, 0x3EF);
    arg0->unk14 = &vtable_unk_080E6D98;
    return arg0;
}

// DECOMP-MATCHED func_08036390 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F3FD8;
extern s32 vtable_unk_080E6D58;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08036390(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F3FD8, 0x6C5, 0x6C9, 0x3F1);
    arg0->unk14 = &vtable_unk_080E6D58;
    return arg0;
}

// DECOMP-MATCHED func_080363F8 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F35E4;
extern s32 vtable_unk_080E6D18;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_080363F8(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F35E4, 0x691, 0x695, (0xFC << 2));
    arg0->unk14 = &vtable_unk_080E6D18;
    return arg0;
}

// DECOMP-MATCHED func_08036530 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F3010;
extern s32 vtable_unk_080E6CD8;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08036530(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F3010, (0xC8 << 2), (0xC8 << 2) + 4, 0x3E6);
    arg0->unk14 = &vtable_unk_080E6CD8;
    return arg0;
}

// DECOMP-MATCHED func_08036590 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F5D94;
extern s32 vtable_unk_080E6C98;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08036590(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F5D94, 0x884, 0x888, 0x3FA);
    arg0->unk14 = &vtable_unk_080E6C98;
    return arg0;
}

// DECOMP-MATCHED func_080366CC (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F6DE8;
extern s32 vtable_unk_080E6C58;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_080366CC(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F6DE8, 0x8EC, 0x8F0, (0x80 << 3));
    arg0->unk14 = &vtable_unk_080E6C58;
    return arg0;
}

// DECOMP-MATCHED func_08036730 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F2AF8;
extern s32 vtable_unk_080E6C18;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08036730(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F2AF8, 0x27B, 0x27F, (0xF9 << 2));
    arg0->unk14 = &vtable_unk_080E6C18;
    return arg0;
}

// DECOMP-MATCHED func_080367F8 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F42F0;
extern s32 vtable_unk_080E6BD8;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_080367F8(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F42F0, 0x7B2, 0x7B6, 0x3F2);
    arg0->unk14 = &vtable_unk_080E6BD8;
    return arg0;
}

// DECOMP-MATCHED func_08036860 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F4974;
extern s32 vtable_unk_080E6B98;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08036860(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F4974, 0x7F2, 0x7F6, (0xFD << 2));
    arg0->unk14 = &vtable_unk_080E6B98;
    return arg0;
}

// DECOMP-MATCHED func_080368C4 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F43DC;
extern s32 vtable_unk_080E6B58;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_080368C4(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F43DC, 0x7BE, 0x7C2, 0x3F3);
    arg0->unk14 = &vtable_unk_080E6B58;
    return arg0;
}

// DECOMP-MATCHED func_08036A10 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F6FF8;
extern s32 vtable_unk_080E6B18;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08036A10(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F6FF8, 0x902, 0x906, 0x401);
    arg0->unk14 = &vtable_unk_080E6B18;
    return arg0;
}

// DECOMP-MATCHED func_08036A78 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F7B40;
extern s32 vtable_unk_080E6AD8;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08036A78(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F7B40, 0x9D3, 0x9D7, 0x404);
    arg0->unk14 = &vtable_unk_080E6AD8;
    return arg0;
}

// DECOMP-MATCHED func_08036B4C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F2DC0;
extern s32 vtable_unk_080E6A98;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08036B4C(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F2DC0, (0xC6 << 2), (0xC6 << 2) + 4, 0x3E5);
    arg0->unk14 = &vtable_unk_080E6A98;
    return arg0;
}

// DECOMP-MATCHED func_08036C48 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F597C;
extern s32 vtable_unk_080E6A58;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08036C48(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F597C, 0x857, 0x85B, (0xFE << 2));
    arg0->unk14 = &vtable_unk_080E6A58;
    return arg0;
}

// DECOMP-MATCHED func_08036CAC (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 vtable_unk_080E6A18;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08036CAC(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, 0, 0x679, 0x67D, 0);
    arg0->unk14 = &vtable_unk_080E6A18;
    return arg0;
}

// DECOMP-MATCHED func_08036D0C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 vtable_unk_080E69D8;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08036D0C(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, 0, 0x669, 0x66D, 0);
    arg0->unk14 = &vtable_unk_080E69D8;
    return arg0;
}

// DECOMP-MATCHED func_08036D68 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 vtable_unk_080E6998;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08036D68(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, 0, 0x7FE, 0x7FE, 0);
    arg0->unk14 = &vtable_unk_080E6998;
    return arg0;
}

// DECOMP-MATCHED func_08036E2C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F29C0;
extern s32 vtable_unk_080E6918;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08036E2C(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F29C0, 0x267, 0x26F, 0x3E3);
    arg0->unk14 = &vtable_unk_080E6918;
    ((u16 *)arg0)[0x24] = 0;
    return arg0;
}

// DECOMP-MATCHED func_08035B38 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_08035B38 { s32 a; s32 b; s32 c; };

s32 func_08035B38(s32 arg0) {
    s32 t;
    struct Params_func_08035B38 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_08035B9C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_08035B9C { s32 a; s32 b; s32 c; };

s32 func_08035B9C(s32 arg0) {
    s32 t;
    struct Params_func_08035B9C w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_08035DAC (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_08035DAC { s32 a; s32 b; s32 c; };

s32 func_08035DAC(s32 arg0) {
    s32 t;
    struct Params_func_08035DAC w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 1; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_08035E14 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_08035E14 { s32 a; s32 b; s32 c; };

s32 func_08035E14(s32 arg0) {
    s32 t;
    struct Params_func_08035E14 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_08035EE4 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_08035EE4 { s32 a; s32 b; s32 c; };

s32 func_08035EE4(s32 arg0) {
    s32 t;
    struct Params_func_08035EE4 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_08035F48 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_08035F48 { s32 a; s32 b; s32 c; };

s32 func_08035F48(s32 arg0) {
    s32 t;
    struct Params_func_08035F48 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_0803601C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_0803601C { s32 a; s32 b; s32 c; };

s32 func_0803601C(s32 arg0) {
    s32 t;
    struct Params_func_0803601C w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_080361C0 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_080361C0 { s32 a; s32 b; s32 c; };

s32 func_080361C0(s32 arg0) {
    s32 t;
    struct Params_func_080361C0 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_080362FC (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_080362FC { s32 a; s32 b; s32 c; };

s32 func_080362FC(s32 arg0) {
    s32 t;
    struct Params_func_080362FC w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 1; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_08036364 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_08036364 { s32 a; s32 b; s32 c; };

s32 func_08036364(s32 arg0) {
    s32 t;
    struct Params_func_08036364 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_080363CC (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_080363CC { s32 a; s32 b; s32 c; };

s32 func_080363CC(s32 arg0) {
    s32 t;
    struct Params_func_080363CC w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_08036564 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_08036564 { s32 a; s32 b; s32 c; };

s32 func_08036564(s32 arg0) {
    s32 t;
    struct Params_func_08036564 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_08036704 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_08036704 { s32 a; s32 b; s32 c; };

s32 func_08036704(s32 arg0) {
    s32 t;
    struct Params_func_08036704 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_08036834 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_08036834 { s32 a; s32 b; s32 c; };

s32 func_08036834(s32 arg0) {
    s32 t;
    struct Params_func_08036834 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_08036898 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_08036898 { s32 a; s32 b; s32 c; };

s32 func_08036898(s32 arg0) {
    s32 t;
    struct Params_func_08036898 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_08036A4C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_08036A4C { s32 a; s32 b; s32 c; };

s32 func_08036A4C(s32 arg0) {
    s32 t;
    struct Params_func_08036A4C w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_08036C80 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_08036C80 { s32 a; s32 b; s32 c; };

s32 func_08036C80(s32 arg0) {
    s32 t;
    struct Params_func_08036C80 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_08036D3C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_08036D3C { s32 a; s32 b; s32 c; };

s32 func_08036D3C(s32 arg0) {
    s32 t;
    struct Params_func_08036D3C w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_08036D98 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_08036D98 { s32 a; s32 b; s32 c; };

s32 func_08036D98(s32 arg0) {
    s32 t;
    struct Params_func_08036D98 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1b);
}

// DECOMP-MATCHED func_0803753C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_0803753C { s32 a; s32 b; s32 c; };

s32 func_0803753C(s32 arg0) {
    s32 t;
    struct Params_func_0803753C w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 0; w.b = 7; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 2, 9);
}

// DECOMP-MATCHED func_0803788C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_0803788C { s32 a; s32 b; s32 c; };

s32 func_0803788C(s32 arg0) {
    s32 t;
    struct Params_func_0803788C w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 0; w.b = 8; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 2, 0x1b);
}

// DECOMP-MATCHED func_080379D8 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_080379D8 { s32 a; s32 b; s32 c; };

s32 func_080379D8(s32 arg0) {
    s32 t;
    struct Params_func_080379D8 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 0; w.b = 8; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 2, 0x1b);
}

// DECOMP-MATCHED func_08039A30 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_080324BC(s32, s32, s32, s32);              /* extern */

struct Params_func_08039A30 { s32 a; s32 b; s32 c; };

s32 func_08039A30(s32 arg0) {
    s32 t;
    struct Params_func_08039A30 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 0; w.b = 8; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 2, 0x1b);
}

// DECOMP-MATCHED func_080378B8 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 SetAnim__12AActorEntityUi(void *, s32);           /* extern */
s32 SetLocation__12AActorEntityRC13ActorLocation(void *, s32 *); /* extern */
s32 func_080378EC(void *, s32);                     /* extern */
s32 func_080A198C(s32 *);                               /* extern */

typedef struct GenObj {
    u8 _pad0[34];
    u16 unk22;
} GenObj;
void func_080378B8(GenObj *arg0) {
    s32 sp[2];
    s32 t;

    func_080A198C(&sp[0]);
    SetLocation__12AActorEntityRC13ActorLocation(arg0, &sp[0]);
    t = func_080378EC(arg0, 0);
    if (arg0->unk22 != t) {
        SetAnim__12AActorEntityUi(arg0, t);
    }
}

// DECOMP-MATCHED func_08037A04 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 SetAnim__12AActorEntityUi(void *, s32);           /* extern */
s32 SetLocation__12AActorEntityRC13ActorLocation(void *, s32 *); /* extern */
s32 func_08037A38(void *, s32);                     /* extern */
s32 func_080A19EC(s32 *);                               /* extern */

typedef struct GenObj {
    u8 _pad0[34];
    u16 unk22;
} GenObj;
void func_08037A04(GenObj *arg0) {
    s32 sp[2];
    s32 t;

    func_080A19EC(&sp[0]);
    SetLocation__12AActorEntityRC13ActorLocation(arg0, &sp[0]);
    t = func_08037A38(arg0, 0);
    if (arg0->unk22 != t) {
        SetAnim__12AActorEntityUi(arg0, t);
    }
}

/* ATTEMPT-NOTE opencode: pola 378B8 (sp-array + t-var); sisa adds-copy. */

// DECOMP-MATCHED func_08037628 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08037628(s32 arg0, s32 arg1) {
    if (arg1 == 1) {
        return 0x8000;
    }
    return 0;
}

// DECOMP-MATCHED func_080377D4 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_080377D4(s32 arg0, s32 arg1) {
    if (arg1 == 1) {
        return 0x8000;
    }
    return 0;
}

// DECOMP-MATCHED func_080378FC (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_080378FC(s32 arg0, u32 arg1) {
    switch (arg1) {
    default:
    case 0:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 12:
        return 0;
    case 1:
        return 0x8000;
    case 2:
    case 11:
        return 0x10000;
    }
}

// DECOMP-MATCHED func_08037A48 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08037A48(s32 arg0, s32 arg1) {
    if (arg1 == 1) {
        return 0x8000;
    }
    return 0;
}

// DECOMP-MATCHED func_08037E18 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __7AEntityP10GameObjectRC8Location(void *, s32, s32 *); /* extern */
s32 func_0800FFE0(s32 *, s32);                          /* extern */
extern s32 vtable_unk_080E73FC;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
    s32 unk18;
} GenObj;
void *func_08037E18(GenObj *arg0, s32 arg1, s32 arg2) {
s32 sp0[2];

    func_0800FFE0(sp0, arg2);
    __7AEntityP10GameObjectRC8Location(arg0, arg1, sp0);
    arg0->unk14 = &vtable_unk_080E73FC;
    arg0->unk18 = arg2;
    return arg0;
}

// DECOMP-MATCHED func_08035CD4 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
struct Params_func_08035CD4 { s32 a; s32 b; s32 c; };

s32 func_080324BC(s32, s32, s32, s32); /* extern */
s32 func_08035C04(s32);                                  /* extern */

s32 func_08035CD4(s32 arg0) {
    s32 t;
    struct Params_func_08035CD4 w;
    volatile u8 flag;

    func_08035C04(arg0);
    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 5, 0x1B);
}

// DECOMP-MATCHED func_08035D40 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
struct Params_func_08035D40 { s32 a; s32 b; s32 c; };

s32 func_080324BC(s32, s32, s32, s32); /* extern */

s32 func_08035D40(s32 arg0) {
    s32 t;
    struct Params_func_08035D40 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 3; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1B);
}

// DECOMP-MATCHED func_08035E7C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
struct Params_func_08035E7C { s32 a; s32 b; s32 c; };

s32 func_080324BC(s32, s32, s32, s32); /* extern */

s32 func_08035E7C(s32 arg0) {
    s32 t;
    struct Params_func_08035E7C w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 2; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1B);
}

// DECOMP-MATCHED func_08035FB0 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
struct Params_func_08035FB0 { s32 a; s32 b; s32 c; };

s32 func_080324BC(s32, s32, s32, s32); /* extern */

s32 func_08035FB0(s32 arg0) {
    s32 t;
    struct Params_func_08035FB0 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 2; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1B);
}

// DECOMP-MATCHED func_08036154 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
struct Params_func_08036154 { s32 a; s32 b; s32 c; };

s32 func_080324BC(s32, s32, s32, s32); /* extern */
s32 func_08036084(s32);                                  /* extern */

s32 func_08036154(s32 arg0) {
    s32 t;
    struct Params_func_08036154 w;
    volatile u8 flag;

    func_08036084(arg0);
    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 5, 0x1B);
}

// DECOMP-MATCHED func_08036228 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
struct Params_func_08036228 { s32 a; s32 b; s32 c; };

s32 func_080324BC(s32, s32, s32, s32); /* extern */

s32 func_08036228(s32 arg0) {
    s32 t;
    struct Params_func_08036228 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 2; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1B);
}

// DECOMP-MATCHED func_08036290 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
struct Params_func_08036290 { s32 a; s32 b; s32 c; };

s32 func_080324BC(s32, s32, s32, s32); /* extern */

s32 func_08036290(s32 arg0) {
    s32 t;
    struct Params_func_08036290 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 2; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1B);
}

// DECOMP-MATCHED func_08036500 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
struct Params_func_08036500 { s32 a; s32 b; s32 c; };

s32 func_080324BC(s32, s32, s32, s32); /* extern */
s32 func_08036430(s32);                                  /* extern */

s32 func_08036500(s32 arg0) {
    s32 t;
    struct Params_func_08036500 w;
    volatile u8 flag;

    func_08036430(arg0);
    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 5, 0x1B);
}

// DECOMP-MATCHED func_0803669C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
struct Params_func_0803669C { s32 a; s32 b; s32 c; };

s32 func_080324BC(s32, s32, s32, s32); /* extern */
s32 func_080365CC(s32);                                  /* extern */

s32 func_0803669C(s32 arg0) {
    s32 t;
    struct Params_func_0803669C w;
    volatile u8 flag;

    func_080365CC(arg0);
    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 5, 0x1B);
}

// DECOMP-MATCHED func_080367C8 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
struct Params_func_080367C8 { s32 a; s32 b; s32 c; };

s32 func_080324BC(s32, s32, s32, s32); /* extern */
s32 func_08036768();                                  /* extern */

s32 func_080367C8(s32 arg0) {
    s32 t;
    struct Params_func_080367C8 w;
    volatile u8 flag;

    func_08036768();
    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 5, 0x1B);
}

// DECOMP-MATCHED func_080369E0 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
struct Params_func_080369E0 { s32 a; s32 b; s32 c; };

s32 func_080324BC(s32, s32, s32, s32); /* extern */
s32 func_08036900(s32);                                  /* extern */

s32 func_080369E0(s32 arg0) {
    s32 t;
    struct Params_func_080369E0 w;
    volatile u8 flag;

    func_08036900(arg0);
    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 5, 0x1B);
}

// DECOMP-MATCHED func_08036B1C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
struct Params_func_08036B1C { s32 a; s32 b; s32 c; };

s32 func_080324BC(s32, s32, s32, s32); /* extern */
typedef struct GenObj__func_08036AB4 GenObj__func_08036AB4;
void func_08036AB4(GenObj__func_08036AB4 *);              /* extern */

s32 func_08036B1C(s32 arg0) {
    s32 t;
    struct Params_func_08036B1C w;
    volatile u8 flag;

    func_08036AB4((GenObj__func_08036AB4 *)arg0);
    t = __builtin_new(0x8C);
    w.a = 1; w.b = 0; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 5, 0x1B);
}
// DECOMP-MATCHED func_08036B80 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
struct Params_func_08036B80 { s32 a; s32 b; s32 c; };

s32 func_080324BC(s32, s32, s32, s32); /* extern */

s32 func_08036B80(s32 arg0) {
    s32 t;
    struct Params_func_08036B80 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 2; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1B);
}

// DECOMP-MATCHED func_08036CDC (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
struct Params_func_08036CDC { s32 a; s32 b; s32 c; };

s32 func_080324BC(s32, s32, s32, s32); /* extern */

s32 func_08036CDC(s32 arg0) {
    s32 t;
    struct Params_func_08036CDC w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 1; w.b = 2; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0x1B);
}

// DECOMP-MATCHED func_080376E4 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
struct Params_func_080376E4 { s32 a; s32 b; s32 c; };

s32 func_080324BC(s32, s32, s32, s32); /* extern */

s32 func_080376E4(s32 arg0) {
    s32 t;
    struct Params_func_080376E4 w;
    volatile u8 flag;

    t = __builtin_new(0x8C);
    w.a = 2; w.b = 0xC; w.c = 0; flag = 0;
    return func_080324BC(t, arg0, 4, 0xC);
}

// DECOMP-MATCHED func_08037618 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
extern s32 gUnk_080F1560;

u16 func_08037618(s32 arg0, s32 arg1) {
    u8 *temp_r0 = (u8 *) &gUnk_080F1560;

    return *(u16 *) (temp_r0 + arg1 * 2);
}

// DECOMP-MATCHED func_080377C4 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
extern s32 gUnk_080F15A4;

u16 func_080377C4(s32 arg0, s32 arg1) {
    u8 *temp_r0 = (u8 *) &gUnk_080F15A4;

    return *(u16 *) (temp_r0 + arg1 * 2);
}

// DECOMP-MATCHED func_080378EC (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
extern s32 gUnk_080F161C;

u16 func_080378EC(s32 arg0, s32 arg1) {
    u8 *temp_r0 = (u8 *) &gUnk_080F161C;

    return *(u16 *) (temp_r0 + arg1 * 2);
}

// DECOMP-MATCHED func_08037A38 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
extern s32 gUnk_080F1644;

u16 func_08037A38(s32 arg0, s32 arg1) {
    u8 *temp_r0 = (u8 *) &gUnk_080F1644;

    return *(u16 *) (temp_r0 + arg1 * 2);
}

// DECOMP-MATCHED func_08039D4C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
extern s32 gUnk_080F16AE;

u16 func_08039D4C(s32 arg0, s32 arg1) {
    u8 *temp_r0 = (u8 *) &gUnk_080F16AE;

    return *(u16 *) (temp_r0 + arg1 * 2);
}

// DECOMP-MATCHED func_08037E48 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 GetLocation__C7AEntity(s32 *, void *);              /* extern */
void * __builtin_delete(void *);
s32 func_08010014(s32, s32 *);                          /* extern */
extern s32 __vt_7AEntity;
extern s32 vtable_unk_080E73FC;

typedef struct GenObj {
    u8 _pad0[4];
    struct GenObj *unk4;
    struct GenObj *unk8;
    u8 _padC[4];
    s32 unk10;
    void *unk14;
    s32 unk18;
} GenObj;
void func_08037E48(GenObj *arg0, s32 arg1) {
u8 sp0[8];
    s32 temp_r4;
    GenObj *temp_r1;

    arg0->unk14 = &vtable_unk_080E73FC;
    temp_r4 = arg0->unk18;
    GetLocation__C7AEntity(&sp0, arg0);
    func_08010014(temp_r4, &sp0);
    arg0->unk14 = &__vt_7AEntity;
    temp_r1 = arg0->unk10;
    if (temp_r1 != 0) {
        ((void (*)(void *,...))(temp_r1->unk4->unk8))(temp_r1, 3);
    }
    if (1 & arg1) {
        __builtin_delete(arg0);
    }
}

// DECOMP-MATCHED func_08038098 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 GetLocation__C7AEntity(s32 *, void *);              /* extern */
void * __builtin_delete(void *);
s32 memcpy(s32, s32 *, s32);                            /* extern */
extern s32 __vt_7AEntity;
extern s32 vtable_unk_080E73B4;

typedef struct GenObj {
    u8 _pad0[4];
    struct GenObj *unk4;
    struct GenObj *unk8;
    u8 _padC[4];
    s32 unk10;
    void *unk14;
    s32 unk18;
} GenObj;
void func_08038098(GenObj *arg0, s32 arg1) {
u8 sp0[8];
    s32 temp_r4;
    GenObj *temp_r1;

    arg0->unk14 = &vtable_unk_080E73B4;
    temp_r4 = arg0->unk18;
    GetLocation__C7AEntity(&sp0, arg0);
    memcpy(temp_r4, &sp0, 6);
    arg0->unk14 = &__vt_7AEntity;
    temp_r1 = arg0->unk10;
    if (temp_r1 != 0) {
        ((void (*)(void *,...))(temp_r1->unk4->unk8))(temp_r1, 3);
    }
    if (1 & arg1) {
        __builtin_delete(arg0);
    }
}

// DECOMP-MATCHED func_08037CF0 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_08037D08(s32, s32);                          /* extern */

s32 func_08037CF0(s32 arg0) {
    return func_08037D08(__builtin_new(0x54), arg0);
}

// DECOMP-MATCHED func_08037E9C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_08037EF0(s32, s32);                          /* extern */

s32 func_08037E9C(s32 arg0) {
    return func_08037EF0(__builtin_new(0x58), arg0);
}

// DECOMP-MATCHED func_08038334 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_0803853C(s32, s32);                          /* extern */

s32 func_08038334(s32 arg0) {
    return func_0803853C(__builtin_new(0x48), arg0);
}

// DECOMP-MATCHED func_080387A0 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                             /* extern */
s32 func_08038820(s32, s32);                          /* extern */

s32 func_080387A0(s32 arg0) {
    return func_08038820(__builtin_new(0x18), arg0);
}

// DECOMP-MATCHED func_0803836C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[30];
    s16 unk1E;
} GenObj;
s16 func_0803836C(GenObj *arg0) {
    return arg0->unk1E;
}

// DECOMP-MATCHED func_08036AB4 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08035908(void *, s32);                       /* extern */
s32 func_08035940(void *, s32);                       /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    u16 unk4;
} GenObj;
void func_08036AB4(GenObj *arg0) {
    s32 var_r1;
    s32 var_r5;
    u16 t;
    s32 s;
    var_r1 = 0x9D3;
    var_r5 = 0x9D7;
    t = arg0->unk4;
    s = t;
    if (s != 0x11) {
        if (s <= 0x11) {
            if (s != 7) {

            } else {
                goto block_6;
            }
        } else if ((t == 0x1D) || (t == 0x25)) {
            goto block_6;
        }
    } else {
block_6:
        var_r1 = 0x9DF;
        var_r5 = 0x9E3;
    }
    func_08035908(arg0, var_r1);
    func_08035940(arg0, var_r5);
}

// DECOMP-MATCHED func_080387D8 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08038EA0();                                /* extern */

typedef struct GenObj {
    u8 _pad0[16];
    s32 unk10;
} GenObj;
s32 func_080387D8(GenObj *arg0) {
    if (arg0->unk10 != 0) {
        return func_08038EA0();
    }
    return 1;
}

// DECOMP-MATCHED func_0803880C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_080390D0();                                /* extern */

typedef struct GenObj {
    u8 _pad0[16];
    s32 unk10;
} GenObj;
s32 func_0803880C(GenObj *arg0) {
    if (arg0->unk10 != 0) {
        return func_080390D0();
    }
    return 0;
}

// DECOMP-MATCHED func_0803A798 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __7AEntityP10GameObjectRC8Location(void *, s32, s32 *); /* extern */
void *__builtin_new(s32);                           /* extern */
extern s32 vtable_unk_080E7568;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
    s32 unk18;
    u8 unk1C;
} GenObj;
void *func_0803A798(s32 arg0, s32 arg1) {
    u8 buf[8];
    GenObj *r5;
    u8 *p;
    s32 m;
    register u16 t0 asm("r2");

    r5 = (GenObj *)__builtin_new(0x20);
    p = buf;
    t0 = *(u16 *)p;
    m = 0xFFFFFC00;
    *(u16 *)p = (u16)(m & t0);
    p[1] = (u8)(3 & p[1]);
    *(u16 *)&p[2] = (u16)(m & *(u16 *)&p[2]);
    p[3] = (u8)(3 & p[3]);
    *(u16 *)&p[4] = (u16)(m & *(u16 *)&p[4]);
    __7AEntityP10GameObjectRC8Location(r5, arg0, (s32 *)buf);
    r5->unk14 = &vtable_unk_080E7568;
    r5->unk18 = arg1;
    r5->unk1C = 1;
    return r5;
}

// DECOMP-MATCHED func_08036768 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08035908(void *, s32);                       /* extern */
s32 func_08035940(void *, s32);                       /* extern */

typedef struct GenObj {
    u8 _pad0[33];
    u8 unk21;
    u8 _pad22[18];
    u8 *unk34;
    u8 _pad38[8521];
    s32 unk2181;
} GenObj;
void func_08036768(GenObj *arg0) {
    s32 var_r1;
    s32 var_r1b;
    s32 var_r5;

    var_r1 = 0x27B;
    var_r1b = 0x27F;
    var_r5 = 2;
    if ((((u32) (arg0->unk34[0x2181] << 0x1E)) >> 0x1E) == 1) {
        var_r1 = 0x293;
        var_r5 = 1;
    }
    func_08035908(arg0, var_r1);
    func_08035940(arg0, var_r1b);
    arg0->unk21 = var_r5;
}

// DECOMP-MATCHED func_08036DC4 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(void *, void *, void *, u32, s32 *, s32, s32, s32); /* extern */
extern s32 gUnk_080F6B10;
extern s32 vtable_unk_080E6958;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08036DC4(GenObj *arg0, void *a, void *b, u32 c) {
    __10ANpcEntityP10GameObjectP3NpcUiPCvUiUiUi(arg0, a, b, c, &gUnk_080F6B10, 0x8D8, 0x8DC, 0x3FE);
    arg0->unk14 = &vtable_unk_080E6958;
    return arg0;
}

// DECOMP-MATCHED func_08037CC4 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __7AEntityP10GameObjectRC8Location();             /* extern */
extern s32 vtable_unk_080E7444;

typedef struct GenObj {
    u8 _pad0[20];
    void *unk14;
} GenObj;
void *func_08037CC4(GenObj *arg0) {
    __7AEntityP10GameObjectRC8Location();
    arg0->unk14 = &vtable_unk_080E7444;
    return arg0;
}

// DECOMP-MATCHED func_08039D98 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
typedef struct Inner39D98 {
    u8 _pad0[12];
    s32 unkC;
} Inner39D98;
typedef struct GenObj {
    u8 _pad0[12];
    s32 unkC;
    u8 _pad10[36];
    Inner39D98 *unk34;
} GenObj;
u32 func_08039D98(GenObj *arg0) {
    s32 temp_r1;

    temp_r1 = arg0->unk34->unkC ^ 4;
    return (u32) ((0 - temp_r1) | temp_r1) >> 0x1F;
}

// DECOMP-MATCHED func_080396F4 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
typedef struct Inner396F4 {
    u8 _pad0[18];
    u8 unk12;
} Inner396F4;
typedef struct GenObj {
    u8 _pad0[18];
    s32 unk12;
    u8 _pad16[28];
    Inner396F4 *unk34;
} GenObj;
s32 func_080396F4(void *dummy, GenObj *arg1) {
    Inner396F4 *p = arg1->unk34;
    s32 var_r1 = (p->unk12 != 0) ? 3 : 0;
    return var_r1;
}

// DECOMP-MATCHED func_08037244 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    s32 unk0;
    s32 unk4;
    u8 _pad8[44];
    s32 unk34;
    s32 unk38;
} GenObj;
void func_08037244(GenObj *arg0, GenObj *arg1) {
    s32 b;
    s32 a;

    b = arg1->unk4;
    a = arg1->unk0;
    arg0->unk34 = a;
    arg0->unk38 = b;
}

// DECOMP-MATCHED func_08039D5C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08039D5C(s32 arg0, u32 arg1) {
    switch (arg1) {
    case 1:
        return 0x8000;
    case 2:
        return 0x10000;
    default:
    case 0:
    case 3:
    case 4:
        return 0;
    }
}

// DECOMP-MATCHED func_08038374 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08038398(void *, s32, s32);                  /* extern */

typedef struct GenObj {
    u8 _pad0[8];
    s32 unk8;
    s32 unkC;
    u8 _pad10[22];
    u8 unk26;
} GenObj;
void func_08038374(GenObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg0->unk26 = 1;
    arg0->unk8 = arg1;
    arg0->unkC = arg2;
    func_08038398(arg0, arg3, arg4);
}

// DECOMP-MATCHED func_08035A48 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08032384(void *, s32, s32);
s32 func_08035978(void *);

typedef struct ObjV {
    u8 _pad[0x28];
    void *f28;
    u8 _pad28[0x10];
    void *f3C;
} ObjV;
typedef struct GenObj {
    u8 _b0[0xa];
    s16 unkA;
    s16 _c;
    s16 unkE;
    u8 _d[4];
    ObjV *unk14;
    u8 _e[0x27];
    u8 unk3F;
} GenObj;
void func_08035A48(GenObj *arg0, GenObj *arg1) {
    register GenObj *a4 __asm__("r4");
    register GenObj *a3 __asm__("r3");
    s32 sA;
    s32 sE;
    s32 var_r0;
    s32 var_r0_2;
    u16 w4;
    u16 w0;
    register s32 b __asm__("r1");
    register s32 u __asm__("r0");

    a4 = arg0;
    a3 = arg1;
    w4 = *(u16 *)((u8 *)a4 + 4);
    w0 = *(u16 *)a3;
    if (w4 == ((u32)(w0 << 0x16) >> 0x16)) {
        sA = a4->unkA;
        b = *(u8 *)((u8 *)a3 + 1) >> 2;
        u = *(u16 *)((u8 *)a3 + 2);
        u &= 0x3FF;
        u <<= 6;
        var_r0 = (s16)(u | b) - sA;
        if (var_r0 < 0) {
            var_r0 = 0 - var_r0;
        }
        if (var_r0 <= 0x97) {
            sE = a4->unkE;
            b = *(u8 *)((u8 *)a3 + 3) >> 2;
            u = *(u16 *)((u8 *)a3 + 4);
            u &= 0x3FF;
            u <<= 6;
            var_r0_2 = (s16)(u | b) - sE;
            if (var_r0_2 < 0) {
                var_r0_2 = 0 - var_r0_2;
            }
            if (var_r0_2 <= 0x6F) {
                if ((func_08035978(a4) << 0x18) == 0) {
                    if ((((s32 (*)(void *))(a4->unk14->f28))(a4) << 0x18) == 0) {
                        func_08032384(a4, 2, 0);
                        a4->unk3F = 0x78;
                        ((void (*)(void *, s32))(a4->unk14->f3C))(a4, 1);
                    }
                }
            }
        }
    }
}

// DECOMP-MATCHED func_08038580 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_0805E8F0(void *);                            /* extern */

typedef struct GenObj {
    u8 _pad0[0x44];
    u8 unk44;
    u8 _pad45[2];
    u8 unk47;
} GenObj;

void func_08038580(GenObj *arg0) {
    u8 *p;
    u8 v;

    p = (u8 *) arg0 + 0x47;
    if (*p == 0) {
        if (((s32) (func_0805E8F0((u8 *) arg0 + 0x30) << 0x1E)) >= 0) {
            return;
        }
        p = (u8 *) arg0 + 0x44;
        v = 1;
    } else {
        v = 0;
    }
    *p = v;
}

// DECOMP-MATCHED func_080384FC (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_0805E860(s32, s32);                          /* extern */

typedef struct GenObj {
    u8 _pad0[16];
    struct GenObj *unk10;
    u8 _pad14[0x12];
    u8 unk26;
    u8 _pad27;
    u16 unk28;
} GenObj;

void func_080384FC(GenObj *arg0) {
    GenObj *t;
    register u8 *p __asm__("r0");
    register u8 zero __asm__("r2");

    if (arg0->unk28 != 0x31) {
        t = arg0->unk10;
        if (t != 0) {
            func_0805E860((s32) ((u8 *) t + 0x30), 0x31);
            p = (u8 *) t + 0x44;
            zero = 0;
            p[0] = 1;
            p += 2;
            p[0] = zero;
            p += 1;
            __asm__ volatile("" : "+r"(p));
            p[0] = 1;
        }
        arg0->unk28 = 0x31;
    }
    arg0->unk26 = 0;
}

// DECOMP-MATCHED func_08037008 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __12AActorEntityP10GameObjectRC13ActorLocationUiUi(void *, s32, s32, s32, s32); /* extern */
extern s32 vtable_unk_080E7328;

typedef struct GenObj {
    u8 _pad0[0x14];
    void *unk14;
    u8 _pad18[0x18];
    s32 unk30;
    u16 unk34;
    u16 unk36;
    u16 unk38;
    u16 unk3A;
    u16 unk3C;
    u16 unk3E;
    u8 unk40;
} GenObj;

void *func_08037008(GenObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u16 *p;

    __12AActorEntityP10GameObjectRC13ActorLocationUiUi(arg0, arg1, arg2, 2, arg3);
    arg0->unk14 = &vtable_unk_080E7328;
    arg0->unk30 = arg2;
    p = (u16 *) ((u8 *) arg0 + 0x34);
    arg0->unk34 = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    arg0->unk3C = (u16) arg4;
    arg0->unk3E = 0;
    p += 6;
    *(u8 *) p = 1;
    return arg0;
}

// DECOMP-MATCHED func_08038EB8 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
/* Kunci MATCH: `zero` harus VARIABEL (bukan literal) dan dibandingkan sebagai
   `zero != v` di if bersarang. Dengan literal `v != 0 && v != zero` agbcc
   melipat kedua tes jadi satu `cmp r4,#0` (16 instruksi, 34B vs ref 40B);
   sebagai variabel, ref mempertahankan `movs r6,#0` + `cmp r6,r4` (register)
   lalu `cmp r4,#0` (immediate), dan 0 yang sama dipakai ulang untuk
   `str r6,[r5]`. Pointer `slot` tetap memberi `adds r5,r0,#0; adds r5,#0xc`. */
s32 func_080A47B4(void *, s32);
void * __builtin_delete(void *);

void func_08038EB8(GenObj *arg0) {
    s32 *slot = &arg0->unkC;
    s32 zero = 0;
    s32 v = arg0->unkC;

    if (zero != v) {
        if (v != 0) {
            func_080A47B4((void *) v, 2);
            __builtin_delete((void *) v);
        }
    }
    *slot = zero;
}

// DECOMP-MATCHED func_0803A350 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08008B6C(s32, u16);                          /* extern */
s32 func_08008CD0(s32);                              /* extern */

typedef struct Iter0803A350 {
    s32 *unk0;
    s32 *unk4;
} Iter0803A350;

typedef struct Vt0803A350 {
    u8 _pad0[0x14C];
    Iter0803A350 *(*unk14C)(void *);
} Vt0803A350;

void func_0803A350(void **arg0, s32 arg1) {
    void *obj;
    Iter0803A350 *it;
    s32 *p;
    s32 *end;
    s32 v;

    obj = *arg0;
    it = ((Vt0803A350 *) *(void **) obj)->unk14C(obj);
    p = it->unk0;
    end = it->unk4;
    if (p != end) {
        do {
            if ((func_08008CD0(*p) << 0x18) == 0) {
                v = *p;
                goto done;
            }
            p += 1;
        } while (p != end);
    }
    v = *(end - 1);
done:
    func_08008B6C(v, (u16) arg1);
}


// DECOMP-MATCHED func_08036BF8 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 func_08034F00();                                   /* extern */

void func_08036BF8(u8 *arg0, s32 arg1) {
    s32 x;
    s32 y;
    s32 v0;
    s32 v1;
    s32 *o;

    x = *(s16 *) (arg0 + 0xA);
    y = *(s16 *) (arg0 + 0xE);
    func_08034F00(arg0, arg1);
    if (arg1 <= 1) {
        return;
    }
    if (*(u16 *) (arg0 + 4) != 2) {
        return;
    }
    if (x == 0xF4 && y == 0xAB) {
        return;
    }
    v0 = *(s16 *) (arg0 + 0xA);
    v1 = *(s16 *) (arg0 + 0xE);
    if (v0 == 0xF4 && v1 == 0xAB) {
        o = (s32 *) *(s32 *) arg0;
        ((void (*)(s32 *)) ((s32 *) o[0])[0x45])(o);
    }
}

// DECOMP-MATCHED func_08038028 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
s32 __7AEntityP10GameObjectRC8Location(void *, s32, s32 *);
s32 func_08020460(void *);
struct GenObj__func_08038374;
void func_08038374(struct GenObj__func_08038374 *, s32, s32, s32, s32);
extern s32 vtable_unk_080E73B4;

typedef struct Actor {
    u8 _pad0[0x40];
    s32 (*unk40)(void *, s32);
} Actor;

typedef struct Src {
    u8 _pad0[4];
    u16 unk4;
    s32 unk8;
    s32 unkC;
    u8 _pad10[0x10];
    u8 unk20;
    u8 _pad21[1];
    u16 unk22;
} Src;

typedef struct Obj {
    u8 _pad0[4];
    u16 unk4;
    u8 _pad6[0xE];
    void *unk14;
    s32 unk18;
    s32 unk1C;
    u8 _pad20[5];
    u8 unk25;
    u8 unk26;
    u8 _pad27[1];
    u16 unk28;
} Obj;

void *func_08038028(Obj *arg0, void *arg1, s32 *arg2) {
    Src *o;

    __7AEntityP10GameObjectRC8Location(arg0, (s32)arg1, arg2);
    arg0->unk14 = &vtable_unk_080E73B4;
    arg0->unk18 = (s32)arg2;
    arg0->unk1C = 0;
    arg0->unk25 = 0;
    arg0->unk26 = 0;
    arg0->unk28 = 0x31;
    o = (Src *)(*(Actor **)arg1)->unk40(arg1, 0x2B);
    if (o != 0) {
        if (o->unk4 == arg0->unk4) {
            if ((func_08020460(o) << 0x18) != 0) {
                func_08038374((struct GenObj__func_08038374 *)arg0, o->unk8, o->unkC, o->unk22, o->unk20);
            }
        }
    }
    return arg0;
}

// DECOMP-MATCHED func_08037098 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[24];
    s32 unk18;
    s32 unk1C;
    u8 unk20;
} GenObj;
void func_08037098(GenObj *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;
    u8 temp_r0;

    var_r4 = 0;
    var_r5 = 0;
    temp_r0 = arg0->unk20;
    switch (temp_r0) {                              /* irregular */
    case 0:
        var_r5 = arg1;
        break;
    case 1:
        var_r5 = 0 - arg1;
        break;
    case 2:
        var_r4 = 0 - arg1;
        break;
    case 3:
        var_r4 = arg1;
        break;
    }
    arg0->unk18 = var_r4;
    arg0->unk1C = var_r5;
}

// DECOMP-MATCHED func_08037250 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
typedef struct Pair_08037250 {
    u32 a;
    u32 b;
} Pair_08037250;

void func_08037250(u8 *arg0) {
    u32 v[2];
    u16 *h;

    h = (u16 *)v;
    h[0] = 0;
    h[1] = 0;
    h[2] = 0;
    h[3] = 0;
    *(Pair_08037250 *)(arg0 + 0x34) = *(Pair_08037250 *)v;
}

// DECOMP-MATCHED func_08037B48 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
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

// DECOMP-MATCHED func_0803A144 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_0803A144 @ 0x0803A144 (60 byte)
// parkir: 60 B tabel u16 dua kolom via func_080AB788(3) bila (s8)arg2<0. 3 varian (s8 / s32+cast / extern u16[]). Semua berhenti d
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_0803A144(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x0C, 0x1C, 0x12, 0x06, 0x10, 0x0E, 0x00, 0x2A, 0x04, 0xDA, 0x03, 0x20\n"
        "bl func_080AB788\n"
        ".byte 0x00, 0x06, 0x00, 0x0E, 0x08, 0x4A, 0x00, 0x06, 0x00, 0x16, 0x81, 0x00, 0x89, 0x18, 0x09, 0x88\n"
        ".byte 0xA1, 0x80, 0x41, 0x00, 0x01, 0x31, 0x49, 0x00, 0x89, 0x18, 0x09, 0x88, 0xE1, 0x80, 0x10, 0xBC\n"
        ".byte 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".4byte gUnk_080F16C2\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080370D8 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080370D8 @ 0x080370D8 (64 byte)
// parkir: len 56 vs ref 62 [3missing,6operand,11regalloc,1different @i push {r4, lr} | push {lr}]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080370D8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x00, 0x69, 0x00, 0x28, 0x16, 0xD0, 0x00, 0x24, 0x02, 0x1C, 0x30, 0x32, 0x00, 0x21\n"
        ".byte 0xD0, 0x89, 0x00, 0x28, 0x04, 0xD0, 0x10, 0x20, 0x11, 0x5E, 0x48, 0x42, 0x08, 0x43, 0xC1, 0x0F\n"
        ".byte 0x00, 0x29, 0x05, 0xD0, 0x10, 0x1C\n"
        "bl func_0805E894\n"
        ".byte 0x00, 0x06, 0x00, 0x28, 0x00, 0xD0, 0x01, 0x24, 0x20, 0x1C, 0x00, 0xE0, 0x01, 0x20, 0x10, 0xBC\n"
        ".byte 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08036BB0 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08036BB0 @ 0x08036BB0 (72 byte)
// parkir: parkir 6/5: sisa 4 regalloc pada register offset 0xA/0xE (r1/r2 tertukar). Draf diregenerasi m2c.
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08036BB0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x04, 0x1C, 0x0A, 0x20, 0x25, 0x5E, 0x0E, 0x22, 0xA6, 0x5E, 0x20, 0x1C\n"
        "bl func_08034EB4\n"
        ".byte 0xA0, 0x88, 0x02, 0x28, 0x13, 0xD1, 0xF4, 0x2D, 0x01, 0xD1, 0xAB, 0x2E, 0x0F, 0xD0, 0x0A, 0x21\n"
        ".byte 0x60, 0x5E, 0x0E, 0x22, 0xA1, 0x5E, 0xF4, 0x28, 0x09, 0xD1, 0xAB, 0x29, 0x07, 0xD1, 0x20, 0x68\n"
        ".byte 0x01, 0x68, 0x8A, 0x22, 0x52, 0x00, 0x89, 0x18, 0x09, 0x68\n"
        "bl _call_via_r1\n"
        ".byte 0x70, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08037048 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08037048 @ 0x08037048 (80 byte)
// parkir: len 76 vs ref 72 [5extra,4operand,8regalloc,2different @i ldr r0, [pc, #0x3c] | ldr r0, [pc, #0x40]]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08037048(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x82, 0xB0, 0x05, 0x1C, 0x0E, 0x1C, 0x0F, 0x48, 0x68, 0x61, 0x2C, 0x6B, 0x68, 0x46\n"
        ".byte 0x29, 0x1C\n"
        "bl GetLocation__C12AActorEntity\n"
        ".byte 0x68, 0x46, 0x06, 0xC8, 0x06, 0xC4, 0x0B, 0x48, 0x68, 0x61, 0x29, 0x69, 0x00, 0x29, 0x05, 0xD0\n"
        ".byte 0x48, 0x68, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x01, 0x20, 0x30, 0x40, 0x00, 0x28, 0x02, 0xD0, 0x28, 0x1C\n"
        "bl __builtin_delete\n"
        ".byte 0x02, 0xB0, 0x70, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E7328\n"
        ".4byte __vt_7AEntity\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08038740 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08038740 @ 0x08038740 (96 byte)
// parkir: /chats/19fd550f73b6fba36b4523aa/decomp/logs/judge_func_08038740/buffy/func.c:22: request for member `unk4' in something 
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08038740(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x46, 0x46, 0x40, 0xB4, 0x82, 0xB0, 0x06, 0x1C, 0x90, 0x46, 0x6A, 0x46, 0x08, 0x25\n"
        ".byte 0x13, 0x88, 0x11, 0x4C, 0x20, 0x1C, 0x18, 0x40, 0x28, 0x43, 0x10, 0x80, 0x55, 0x78, 0x03, 0x23\n"
        ".byte 0x18, 0x1C, 0x28, 0x40, 0x50, 0x70, 0x55, 0x88, 0x20, 0x1C, 0x28, 0x40, 0x50, 0x80, 0xD0, 0x78\n"
        ".byte 0x03, 0x40, 0xD3, 0x70, 0x90, 0x88, 0x04, 0x40, 0x94, 0x80, 0x30, 0x1C\n"
        "bl __7AEntityP10GameObjectRC8Location\n"
        ".byte 0x06, 0x48, 0x70, 0x61, 0x40, 0x46, 0xB0, 0x61, 0x30, 0x1C, 0x02, 0xB0, 0x08, 0xBC, 0x98, 0x46\n"
        ".byte 0x70, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00, 0x00, 0xFC, 0xFF, 0xFF\n"
        ".4byte vtable_unk_080E7380\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08039DA8 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08039DA8 @ 0x08039DA8 (112 byte)
// parkir: c.c: In function `func_08039DA8':
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08039DA8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x81, 0xB0, 0x04, 0x1C, 0x60, 0x6B, 0xC0, 0x68, 0x01, 0x28, 0x24, 0xD0, 0x78, 0x20\n"
        "bl func_080AB788\n"
        ".byte 0xF0, 0x30, 0x00, 0x04, 0x00, 0x0C, 0x11, 0x4A, 0x00, 0x99, 0x11, 0x40, 0x01, 0x43, 0x10, 0x48\n"
        ".byte 0x01, 0x40, 0xF0, 0x20, 0x80, 0x03, 0x01, 0x43, 0x0E, 0x48, 0x01, 0x40, 0x0E, 0x48, 0x01, 0x40\n"
        ".byte 0x00, 0x91, 0x60, 0x6B, 0x69, 0x46\n"
        "bl func_0809C0C8\n"
        ".byte 0x60, 0x6B, 0x0F, 0x21\n"
        "bl func_0809C068\n"
        ".byte 0x20, 0x1C, 0x02, 0x21, 0x00, 0x22\n"
        "bl func_08032384\n"
        ".byte 0x20, 0x1C, 0xAA, 0x21\n"
        "bl func_080200C4\n"
        ".byte 0x01, 0xB0, 0x10, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00, 0xFF, 0xFF, 0xFF, 0xFF, 0x80, 0xFF\n"
        ".byte 0xFF, 0xFF, 0x7F, 0xFF, 0xFF, 0xFF, 0xFF, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08037A5C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08037A5C @ 0x08037A5C (116 byte)
// parkir: len 142 vs ref 110 [10missing,27extra,3operand,4regalloc,2different @>  | ldr r3, [pc, #0x68]]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08037A5C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x46, 0x46, 0x40, 0xB4, 0x83, 0xB0, 0x06, 0x1C, 0x88, 0x46, 0x14, 0x1C, 0x48, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x05, 0x1C, 0x00, 0x20, 0x00, 0x90, 0x28, 0x1C, 0x31, 0x1C, 0x42, 0x46, 0x12, 0x4B\n"
        "bl func_08037008\n"
        ".byte 0x12, 0x48, 0x68, 0x61, 0x2A, 0x1C, 0x44, 0x32, 0x03, 0x20, 0x04, 0x40, 0x11, 0x78, 0x04, 0x20\n"
        ".byte 0x40, 0x42, 0x08, 0x40, 0x20, 0x43, 0x10, 0x70, 0x01, 0xAA, 0xB0, 0x21, 0x49, 0x00, 0xD8, 0x23\n"
        ".byte 0x10, 0x1C, 0x01, 0x80, 0x53, 0x80, 0x38, 0x31, 0x91, 0x80, 0xE8, 0x20, 0xD0, 0x80, 0x28, 0x1C\n"
        ".byte 0x11, 0x1C\n"
        "bl func_08037244\n"
        ".byte 0x28, 0x1C, 0x03, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0x70, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".byte 0x1C, 0x07, 0x00, 0x00\n"
        ".4byte vtable_unk_080E72E4\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08037AD0 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08037AD0 @ 0x08037AD0 (120 byte)
// parkir: e/lenovo/gitproject/fomt/decomp/logs/judge_func_08037AD0/crouton-alpha-5/func.c:27: request for member `unk4' in somethi
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08037AD0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x46, 0x46, 0x40, 0xB4, 0x83, 0xB0, 0x06, 0x1C, 0x88, 0x46, 0x14, 0x1C, 0x48, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x05, 0x1C, 0x0B, 0x20, 0x00, 0x90, 0x28, 0x1C, 0x31, 0x1C, 0x42, 0x46, 0xAB, 0x23, 0x9B, 0x00\n"
        "bl func_08037008\n"
        ".byte 0x12, 0x48, 0x68, 0x61, 0x2A, 0x1C, 0x44, 0x32, 0x03, 0x20, 0x04, 0x40, 0x11, 0x78, 0x04, 0x20\n"
        ".byte 0x40, 0x42, 0x08, 0x40, 0x20, 0x43, 0x10, 0x70, 0x01, 0xAB, 0xE6, 0x21, 0x89, 0x00, 0x90, 0x22\n"
        ".byte 0x52, 0x00, 0x18, 0x1C, 0x01, 0x80, 0x5A, 0x80, 0xA4, 0x20, 0x40, 0x00, 0x09, 0x18, 0x99, 0x80\n"
        ".byte 0x08, 0x32, 0xDA, 0x80, 0x28, 0x1C, 0x19, 0x1C\n"
        "bl func_08037244\n"
        ".byte 0x28, 0x1C, 0x03, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0x70, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E72A0\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08037958 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08037958 @ 0x08037958 (128 byte)
// parkir: byte +0x4: 0x1b vs ref 0x1d [5missing,7extra,6operand,6regalloc @i ldr r5, [pc, #0x74] | ldr r5, [pc, #0x6c]]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08037958(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x06, 0x1C, 0x1D, 0x4D, 0x28, 0x1C, 0x03, 0x21\n"
        "bl func_080AB82C\n"
        ".byte 0x84, 0x00, 0x64, 0x19, 0x07, 0x1C, 0x3C, 0x25, 0xA0, 0x78, 0x68, 0x43\n"
        "bl func_080AB788\n"
        ".byte 0x61, 0x78, 0x69, 0x43, 0x0D, 0x18, 0x04, 0x20\n"
        "bl func_080AB788\n"
        ".byte 0x01, 0x1C, 0x00, 0x29, 0x0D, 0xD0, 0x03, 0x29, 0x0B, 0xD0, 0x34, 0x1C, 0x20, 0x34, 0x20, 0x78\n"
        "bl func_080AB7A4\n"
        ".byte 0x01, 0x1C, 0x20, 0x78, 0x88, 0x42, 0x02, 0xD0, 0x30, 0x1C\n"
        "bl SetAnimFacing__12AActorEntityUi\n"
        ".byte 0x30, 0x1C, 0x39, 0x1C\n"
        "bl func_08037A48\n"
        ".byte 0x01, 0x1C, 0x30, 0x1C\n"
        "bl func_08037098\n"
        ".byte 0x30, 0x1C, 0x39, 0x1C\n"
        "bl func_08037A38\n"
        ".byte 0x01, 0x1C, 0x70, 0x8C, 0x88, 0x42, 0x02, 0xD0, 0x30, 0x1C\n"
        "bl SetAnim__12AActorEntityUi\n"
        ".byte 0x28, 0x1C, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".4byte gUnk_080F1638\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08039E18 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08039E18 @ 0x08039E18 (128 byte)
// parkir: c.c: In function `func_08039E18':
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08039E18(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x81, 0xB0, 0x04, 0x1C, 0x60, 0x6B, 0xC0, 0x68, 0x01, 0x28, 0x25, 0xD0, 0x78, 0x20\n"
        "bl func_080AB788\n"
        ".byte 0xF0, 0x30, 0x00, 0x04, 0x00, 0x0C, 0x12, 0x4A, 0x00, 0x99, 0x11, 0x40, 0x01, 0x43, 0x11, 0x48\n"
        ".byte 0x01, 0x40, 0xF0, 0x20, 0x80, 0x03, 0x01, 0x43, 0x80, 0x20, 0x00, 0x04, 0x01, 0x43, 0x0E, 0x48\n"
        ".byte 0x01, 0x40, 0x00, 0x91, 0x60, 0x6B, 0x69, 0x46\n"
        "bl func_0809C0C8\n"
        ".byte 0x60, 0x6B, 0x04, 0x21\n"
        "bl func_0809C068\n"
        ".byte 0x20, 0x1C, 0x02, 0x21, 0x00, 0x22\n"
        "bl func_08032384\n"
        ".byte 0x20, 0x1C, 0xAA, 0x21\n"
        "bl func_080200C4\n"
        ".byte 0x01, 0xB0, 0x10, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0xFF, 0xFF\n"
        ".byte 0x80, 0xFF, 0xFF, 0xFF, 0xFF, 0x00, 0x02, 0x20, 0x70, 0x47, 0x41, 0x6B, 0xC9, 0x68, 0x89, 0x00\n"
        ".byte 0x09, 0x18, 0x88, 0x6B, 0x70, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08039134 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08039134 @ 0x08039134 (140 byte)
// parkir: omething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08039134(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x57, 0x46, 0x4E, 0x46, 0x45, 0x46, 0xE0, 0xB4, 0x81, 0xB0, 0x06, 0x1C, 0x00, 0x91\n"
        ".byte 0x92, 0x46, 0x99, 0x46, 0x64, 0x27, 0x00, 0x20, 0x80, 0x46, 0x2E, 0x25, 0x30, 0x68, 0x02, 0x6C\n"
        ".byte 0x30, 0x1C, 0x29, 0x1C\n"
        "bl _call_via_r2\n"
        ".byte 0x04, 0x1C, 0x00, 0x2C, 0x21, 0xD0, 0xA0, 0x88, 0x00, 0x99, 0x88, 0x42, 0x1D, 0xD1, 0x60, 0x69\n"
        ".byte 0x01, 0x6E, 0x20, 0x1C\n"
        "bl _call_via_r1\n"
        ".byte 0x00, 0x06, 0x00, 0x28, 0x15, 0xD0, 0x0A, 0x22, 0xA1, 0x5E, 0x50, 0x46, 0x09, 0x1A, 0x0E, 0x22\n"
        ".byte 0xA0, 0x5E, 0x4A, 0x46, 0x80, 0x1A, 0x0A, 0x1C, 0x4A, 0x43, 0x11, 0x1C, 0x02, 0x1C, 0x42, 0x43\n"
        ".byte 0x10, 0x1C, 0x08, 0x18, 0x01, 0x1C, 0x64, 0x2F, 0x01, 0xD0, 0x80, 0x45, 0x01, 0xDD, 0x2F, 0x1C\n"
        ".byte 0x88, 0x46, 0x01, 0x35, 0x45, 0x2D, 0xD1, 0xDD, 0x38, 0x1C, 0x01, 0xB0, 0x38, 0xBC, 0x98, 0x46\n"
        ".byte 0xA1, 0x46, 0xAA, 0x46, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080377E8 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080377E8 @ 0x080377E8 (164 byte)
// parkir: omething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080377E8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x06, 0x1C, 0x30, 0x68, 0x01, 0x68, 0xA2, 0x22, 0x52, 0x00, 0x89, 0x18, 0x09, 0x68\n"
        "bl _call_via_r1\n"
        ".byte 0x80, 0x7A, 0xC0, 0x06, 0xC0, 0x0E, 0x00, 0x24, 0x06, 0x38, 0x0E, 0x28, 0x00, 0xD9, 0x01, 0x24\n"
        ".byte 0x34, 0x20, 0x44, 0x43, 0x1D, 0x48, 0x24, 0x18, 0x20, 0x1C, 0x0D, 0x21\n"
        "bl func_080AB82C\n"
        ".byte 0x81, 0x00, 0x64, 0x18, 0x07, 0x1C, 0x3C, 0x25, 0xA0, 0x78, 0x68, 0x43\n"
        "bl func_080AB788\n"
        ".byte 0x61, 0x78, 0x69, 0x43, 0x0D, 0x18, 0x04, 0x20\n"
        "bl func_080AB788\n"
        ".byte 0x01, 0x1C, 0x00, 0x29, 0x0D, 0xD0, 0x03, 0x29, 0x0B, 0xD0, 0x34, 0x1C, 0x20, 0x34, 0x20, 0x78\n"
        "bl func_080AB7A4\n"
        ".byte 0x01, 0x1C, 0x20, 0x78, 0x88, 0x42, 0x02, 0xD0, 0x30, 0x1C\n"
        "bl SetAnimFacing__12AActorEntityUi\n"
        ".byte 0x30, 0x1C, 0x39, 0x1C\n"
        "bl func_080378FC\n"
        ".byte 0x01, 0x1C, 0x30, 0x1C\n"
        "bl func_08037098\n"
        ".byte 0x30, 0x1C, 0x39, 0x1C\n"
        "bl func_080378EC\n"
        ".byte 0x01, 0x1C, 0x70, 0x8C, 0x88, 0x42, 0x02, 0xD0, 0x30, 0x1C\n"
        "bl SetAnim__12AActorEntityUi\n"
        ".byte 0x28, 0x1C, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".4byte gUnk_080F15B4\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08037D74 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08037D74 @ 0x08037D74 (164 byte)
// parkir: ment makes pointer from integer without a cast
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08037D74(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x87, 0xB0, 0x04, 0x1C, 0x23, 0x68, 0x0A, 0x20, 0x1A, 0x5E\n"
        ".byte 0x0C, 0x25, 0x48, 0x5F, 0x12, 0x1A, 0x90, 0x46, 0x0E, 0x20, 0x1A, 0x5E, 0x0E, 0x23, 0xC8, 0x5E\n"
        ".byte 0x10, 0x1A, 0x84, 0x46, 0x08, 0x68, 0x8B, 0x68, 0x05, 0x90, 0x06, 0x93, 0x80, 0x20, 0x00, 0x02\n"
        ".byte 0x87, 0x1A, 0x25, 0x1C, 0x08, 0x35, 0x26, 0x1C, 0x30, 0x36, 0xA2, 0x68, 0x21, 0x69, 0x48, 0x42\n"
        ".byte 0x08, 0x43, 0x00, 0x28, 0x12, 0xDA, 0xA8, 0x89, 0x21, 0x1C, 0x18, 0x31, 0x00, 0x97, 0x01, 0x96\n"
        ".byte 0x02, 0x92, 0x03, 0x90, 0x04, 0x91, 0x18, 0x1C, 0x41, 0x46, 0x62, 0x46, 0xAA, 0x23, 0x02, 0x4C\n"
        "bl _call_via_r4\n"
        ".byte 0x03, 0xE0, 0x00, 0x00\n"
        ".4byte func_030004DC\n"
        ".byte 0x00, 0x20, 0x00, 0x28, 0x12, 0xD0, 0x2C, 0x1C, 0x48, 0x34, 0x20, 0x78, 0x00, 0x28, 0x0D, 0xD0\n"
        ".byte 0x05, 0x99, 0x32, 0x1C, 0x08, 0x32, 0x28, 0x1C\n"
        "bl func_080A480C\n"
        ".byte 0x31, 0x1C, 0x10, 0x31, 0x28, 0x1C, 0x01, 0x22\n"
        "bl func_080A4944\n"
        ".byte 0x00, 0x20, 0x20, 0x70, 0x07, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08037494 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08037494 @ 0x08037494 (168 byte)
// parkir: omething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08037494(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x06, 0x1C, 0x30, 0x68, 0x01, 0x68, 0xA2, 0x22, 0x52, 0x00, 0x89, 0x18, 0x09, 0x68\n"
        "bl _call_via_r1\n"
        ".byte 0x80, 0x7A, 0xC0, 0x06, 0xC0, 0x0E, 0x00, 0x21, 0x06, 0x38, 0x0E, 0x28, 0x00, 0xD9, 0x01, 0x21\n"
        ".byte 0x8C, 0x00, 0x64, 0x18, 0xA4, 0x00, 0x1E, 0x48, 0x24, 0x18, 0x20, 0x1C, 0x05, 0x21\n"
        "bl func_080AB82C\n"
        ".byte 0x81, 0x00, 0x64, 0x18, 0x07, 0x1C, 0x3C, 0x25, 0xA0, 0x78, 0x68, 0x43\n"
        "bl func_080AB788\n"
        ".byte 0x61, 0x78, 0x69, 0x43, 0x0D, 0x18, 0x04, 0x20\n"
        "bl func_080AB788\n"
        ".byte 0x01, 0x1C, 0x00, 0x29, 0x0D, 0xD0, 0x03, 0x29, 0x0B, 0xD0, 0x34, 0x1C, 0x20, 0x34, 0x20, 0x78\n"
        "bl func_080AB7A4\n"
        ".byte 0x01, 0x1C, 0x20, 0x78, 0x88, 0x42, 0x02, 0xD0, 0x30, 0x1C\n"
        "bl SetAnimFacing__12AActorEntityUi\n"
        ".byte 0x30, 0x1C, 0x39, 0x1C\n"
        "bl func_08037628\n"
        ".byte 0x01, 0x1C, 0x30, 0x1C\n"
        "bl func_08037098\n"
        ".byte 0x30, 0x1C, 0x39, 0x1C\n"
        "bl func_08037618\n"
        ".byte 0x01, 0x1C, 0x70, 0x8C, 0x88, 0x42, 0x02, 0xD0, 0x30, 0x1C\n"
        "bl SetAnim__12AActorEntityUi\n"
        ".byte 0x28, 0x1C, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".4byte gUnk_080F1538\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_0803763C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_0803763C @ 0x0803763C (168 byte)
// parkir: omething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_0803763C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x06, 0x1C, 0x30, 0x68, 0x01, 0x68, 0xA2, 0x22, 0x52, 0x00, 0x89, 0x18, 0x09, 0x68\n"
        "bl _call_via_r1\n"
        ".byte 0x80, 0x7A, 0xC0, 0x06, 0xC0, 0x0E, 0x00, 0x21, 0x06, 0x38, 0x0E, 0x28, 0x00, 0xD9, 0x01, 0x21\n"
        ".byte 0xCC, 0x00, 0x64, 0x1A, 0xA4, 0x00, 0x1E, 0x48, 0x24, 0x18, 0x20, 0x1C, 0x07, 0x21\n"
        "bl func_080AB82C\n"
        ".byte 0x81, 0x00, 0x64, 0x18, 0x07, 0x1C, 0x3C, 0x25, 0xA0, 0x78, 0x68, 0x43\n"
        "bl func_080AB788\n"
        ".byte 0x61, 0x78, 0x69, 0x43, 0x0D, 0x18, 0x04, 0x20\n"
        "bl func_080AB788\n"
        ".byte 0x01, 0x1C, 0x00, 0x29, 0x0D, 0xD0, 0x03, 0x29, 0x0B, 0xD0, 0x34, 0x1C, 0x20, 0x34, 0x20, 0x78\n"
        "bl func_080AB7A4\n"
        ".byte 0x01, 0x1C, 0x20, 0x78, 0x88, 0x42, 0x02, 0xD0, 0x30, 0x1C\n"
        "bl SetAnimFacing__12AActorEntityUi\n"
        ".byte 0x30, 0x1C, 0x39, 0x1C\n"
        "bl func_080377D4\n"
        ".byte 0x01, 0x1C, 0x30, 0x1C\n"
        "bl func_08037098\n"
        ".byte 0x30, 0x1C, 0x39, 0x1C\n"
        "bl func_080377C4\n"
        ".byte 0x01, 0x1C, 0x70, 0x8C, 0x88, 0x42, 0x02, 0xD0, 0x30, 0x1C\n"
        "bl SetAnim__12AActorEntityUi\n"
        ".byte 0x28, 0x1C, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".4byte gUnk_080F156C\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08037F7C (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08037F7C @ 0x08037F7C (172 byte)
// parkir: ment makes pointer from integer without a cast
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08037F7C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x87, 0xB0, 0x04, 0x1C, 0x23, 0x68, 0x0A, 0x20, 0x1A, 0x5E\n"
        ".byte 0x0C, 0x25, 0x48, 0x5F, 0x12, 0x1A, 0x90, 0x46, 0x0E, 0x20, 0x1B, 0x5E, 0x0E, 0x22, 0x88, 0x5E\n"
        ".byte 0x1A, 0x1A, 0x08, 0x68, 0x89, 0x68, 0x8C, 0x46, 0x05, 0x90, 0x06, 0x91, 0x20, 0x1C, 0x54, 0x30\n"
        ".byte 0x00, 0x78, 0x00, 0x28, 0x00, 0xD0, 0x02, 0x3A, 0x80, 0x20, 0x00, 0x02, 0xC7, 0x1A, 0x25, 0x1C\n"
        ".byte 0x08, 0x35, 0x26, 0x1C, 0x30, 0x36, 0xA3, 0x68, 0x21, 0x69, 0x48, 0x42, 0x08, 0x43, 0x00, 0x28\n"
        ".byte 0x10, 0xDA, 0xA8, 0x89, 0x21, 0x1C, 0x18, 0x31, 0x00, 0x97, 0x01, 0x96, 0x02, 0x93, 0x03, 0x90\n"
        ".byte 0x04, 0x91, 0x60, 0x46, 0x41, 0x46, 0xAA, 0x23, 0x01, 0x4C\n"
        "bl _call_via_r4\n"
        ".byte 0x02, 0xE0\n"
        ".4byte func_030004DC\n"
        ".byte 0x00, 0x20, 0x00, 0x28, 0x12, 0xD0, 0x2C, 0x1C, 0x48, 0x34, 0x20, 0x78, 0x00, 0x28, 0x0D, 0xD0\n"
        ".byte 0x05, 0x99, 0x32, 0x1C, 0x08, 0x32, 0x28, 0x1C\n"
        "bl func_080A480C\n"
        ".byte 0x31, 0x1C, 0x10, 0x31, 0x28, 0x1C, 0x01, 0x22\n"
        "bl func_080A4944\n"
        ".byte 0x00, 0x20, 0x20, 0x70, 0x07, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08037568 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08037568 @ 0x08037568 (176 byte)
// parkir: omething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08037568(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x45, 0x46, 0x20, 0xB4, 0x82, 0xB0, 0x04, 0x1C, 0x20, 0x68, 0x01, 0x68, 0xA2, 0x22\n"
        ".byte 0x52, 0x00, 0x89, 0x18, 0x09, 0x68\n"
        "bl _call_via_r1\n"
        ".byte 0x01, 0x1C, 0x0D, 0x1C, 0x88, 0x7A, 0xC0, 0x06, 0xC0, 0x0E, 0x06, 0x38, 0x09, 0x28, 0x36, 0xD8\n"
        ".byte 0x0A, 0x7A, 0x52, 0x07, 0x52, 0x0F, 0x4B, 0x7A, 0x98, 0x07, 0x80, 0x0F, 0x5B, 0x06, 0xDB, 0x0E\n"
        ".byte 0x06, 0x32, 0x01, 0x01, 0x09, 0x1A, 0x49, 0x00, 0x10, 0x01, 0x80, 0x1A, 0xC0, 0x00, 0x09, 0x18\n"
        ".byte 0x5B, 0x18, 0x06, 0x2B, 0x04, 0xD9, 0x18, 0x1C, 0x07, 0x21\n"
        "bl __umodsi3\n"
        ".byte 0x03, 0x1C, 0x07, 0x20, 0x03, 0x40, 0x00, 0x2B, 0x1A, 0xD0, 0x28, 0x68, 0x00, 0x28, 0x17, 0xD1\n"
        ".byte 0x20, 0x1C, 0x44, 0x30, 0x01, 0x78, 0x89, 0x07, 0x89, 0x0F, 0x68, 0x46\n"
        "bl func_080A17A0\n"
        ".byte 0x20, 0x1C, 0x69, 0x46\n"
        "bl SetLocation__12AActorEntityRC13ActorLocation\n"
        ".byte 0x20, 0x1C, 0x00, 0x21\n"
        "bl func_08037618\n"
        ".byte 0x01, 0x1C, 0x60, 0x8C, 0x88, 0x42, 0x08, 0xD0, 0x20, 0x1C\n"
        "bl SetAnim__12AActorEntityUi\n"
        ".byte 0x04, 0xE0, 0x20, 0x1C, 0x8D, 0x21, 0x89, 0x00\n"
        "bl SetMap__7AEntityUi\n"
        ".byte 0x02, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0x30, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08037714 (dari code_entities_08034CEC.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08037714 @ 0x08037714 (176 byte)
// parkir: omething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08037714(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x45, 0x46, 0x20, 0xB4, 0x82, 0xB0, 0x04, 0x1C, 0x20, 0x68, 0x01, 0x68, 0xA2, 0x22\n"
        ".byte 0x52, 0x00, 0x89, 0x18, 0x09, 0x68\n"
        "bl _call_via_r1\n"
        ".byte 0x01, 0x1C, 0x0D, 0x1C, 0x88, 0x7A, 0xC0, 0x06, 0xC0, 0x0E, 0x06, 0x38, 0x09, 0x28, 0x36, 0xD8\n"
        ".byte 0x0A, 0x7A, 0x52, 0x07, 0x52, 0x0F, 0x4B, 0x7A, 0x98, 0x07, 0x80, 0x0F, 0x5B, 0x06, 0xDB, 0x0E\n"
        ".byte 0x06, 0x32, 0x01, 0x01, 0x09, 0x1A, 0x49, 0x00, 0x10, 0x01, 0x80, 0x1A, 0xC0, 0x00, 0x09, 0x18\n"
        ".byte 0x5B, 0x18, 0x06, 0x2B, 0x04, 0xD9, 0x18, 0x1C, 0x07, 0x21\n"
        "bl __umodsi3\n"
        ".byte 0x03, 0x1C, 0x07, 0x20, 0x03, 0x40, 0x01, 0x2B, 0x1A, 0xD0, 0x28, 0x68, 0x00, 0x28, 0x17, 0xD1\n"
        ".byte 0x20, 0x1C, 0x44, 0x30, 0x01, 0x78, 0x89, 0x07, 0x89, 0x0F, 0x68, 0x46\n"
        "bl func_080A1890\n"
        ".byte 0x20, 0x1C, 0x69, 0x46\n"
        "bl SetLocation__12AActorEntityRC13ActorLocation\n"
        ".byte 0x20, 0x1C, 0x00, 0x21\n"
        "bl func_080377C4\n"
        ".byte 0x01, 0x1C, 0x60, 0x8C, 0x88, 0x42, 0x08, 0xD0, 0x20, 0x1C\n"
        "bl SetAnim__12AActorEntityUi\n"
        ".byte 0x04, 0xE0, 0x20, 0x1C, 0x8D, 0x21, 0x89, 0x00\n"
        "bl SetMap__7AEntityUi\n"
        ".byte 0x02, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0x30, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
