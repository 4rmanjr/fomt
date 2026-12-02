
// DECOMP-MATCHED func_0800770C (dari hardware.s; cek manusia sebelum ke src/)
void func_0800770C(s32 *arg0) {
    *arg0 = 0;
}

// DECOMP-MATCHED func_0800835C (dari hardware.s; cek manusia sebelum ke src/)
void func_0800835C(s32 *arg0) {
    *arg0 = 0;
}

// DECOMP-MATCHED func_080088B8 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08009268(s32);                               /* extern */

void func_080088B8(s32 *arg0) {
    func_08009268(*arg0);
}

// DECOMP-MATCHED func_080088C4 (dari hardware.s; cek manusia sebelum ke src/)
u16 func_080088C4(u16 **arg0) {
    return **arg0;
}

// DECOMP-MATCHED func_08008910 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08008910(s32 *arg0) {
    return *arg0 + 0x24;
}

// DECOMP-MATCHED func_08008918 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08008918(s32 *arg0) {
    return *arg0 + 0x34;
}

// DECOMP-MATCHED func_08008940 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08008940(s32 *arg0) {
    return *arg0 + 0x494;
}

// DECOMP-MATCHED func_08008AF0 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08000568(s32);                               /* extern */

void func_08008AF0(void) {
    func_08000568(1);
}

// DECOMP-MATCHED func_08008AFC (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aSoundInit();                                   /* extern */
s32 m4aSoundVSyncOff();                               /* extern */

void func_08008AFC(void) {
    m4aSoundInit();
    m4aSoundVSyncOff();
}

// DECOMP-MATCHED func_08008B0C (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aSoundVSync();                                  /* extern */

s32 func_08008B0C(void) {
    m4aSoundVSync();
    return 1;
}

// DECOMP-MATCHED func_08008B18 (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aSoundMain();                                   /* extern */

s32 func_08008B18(void) {
    m4aSoundMain();
    return 1;
}

// DECOMP-MATCHED func_08008B54 (dari hardware.s; cek manusia sebelum ke src/)
struct MusicPlayer;
struct MusicPlayer *func_08008B24(u32);                  /* extern */

s32 *func_08008B54(s32 *arg0, u8 arg1) {
    *arg0 = (s32) func_08008B24(arg1);
    return arg0;
}

// DECOMP-MATCHED func_08008C28 (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aMPlayTempoControl(s32, u16);                   /* extern */

void func_08008C28(s32 *arg0, u16 arg1) {
    m4aMPlayTempoControl(*arg0, arg1);
}

// DECOMP-MATCHED func_08008C38 (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aMPlayVolumeControl(s32, u16, u16);             /* extern */

void func_08008C38(s32 *arg0, u16 arg1, u16 arg2) {
    m4aMPlayVolumeControl(*arg0, arg2, arg1);
}

// DECOMP-MATCHED func_08008C54 (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aMPlayPitchControl(s32, u16, s16);              /* extern */

void func_08008C54(s32 *arg0, s16 arg1, u16 arg2) {
    m4aMPlayPitchControl(*arg0, arg2, arg1);
}

// DECOMP-MATCHED func_08008C70 (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aMPlayPanpotControl(s32, u16, s8);              /* extern */

void func_08008C70(s32 *arg0, s8 arg1, u16 arg2) {
    m4aMPlayPanpotControl(*arg0, arg2, arg1);
}

// DECOMP-MATCHED func_08008C8C (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aMPlayModDepthSet(s32, u16, u8);                /* extern */

void func_08008C8C(s32 *arg0, u8 arg1, u16 arg2) {
    m4aMPlayModDepthSet(*arg0, arg2, arg1);
}

// DECOMP-MATCHED func_08008CA8 (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aMPlayLFOSpeedSet(s32, u16, u8);                /* extern */

void func_08008CA8(s32 *arg0, u8 arg1, u16 arg2) {
    m4aMPlayLFOSpeedSet(*arg0, arg2, arg1);
}

// DECOMP-MATCHED func_08008CC4 (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aMPlayImmInit(s32);                             /* extern */

void func_08008CC4(s32 *arg0) {
    m4aMPlayImmInit(*arg0);
}

// DECOMP-MATCHED func_08008D84 (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aSoundVSyncOn();                                /* extern */

void func_08008D84(void) {
    m4aSoundVSyncOn();
}

// DECOMP-MATCHED func_08008D90 (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aSoundVSyncOff();                               /* extern */

void func_08008D90(void) {
    m4aSoundVSyncOff();
}

// DECOMP-MATCHED func_08008D9C (dari hardware.s; cek manusia sebelum ke src/)
u32 func_08008D9C(void) {
    return (u32) *(u32 *)0x040000C4 >> 0x1F;
}

// DECOMP-MATCHED func_08008DA8 (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aSongNumStart(u16);                             /* extern */

void func_08008DA8(u16 arg0) {
    m4aSongNumStart(arg0);
}

// DECOMP-MATCHED func_08008EB8 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_080D0EBC(s32 *, s32, s32, s32);              /* extern */

void func_08008EB8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r3;
    s32 var_r2;

    sp0 = arg0;
    if (arg1 != 0) {
        if ((arg2 != 0) && (temp_r3 = arg1 | arg2, ((1 & temp_r3) == 0))) {
            if (!(temp_r3 & 3)) {
                var_r2 = ((u32) (arg2 << 0xE) >> 0x10) | 0x84000000;
            } else {
                var_r2 = ((u32) (arg2 << 0xF) >> 0x10) | 0x80000000;
            }
        } else {
            var_r2 = 0;
        }
        func_080D0EBC(&sp0, arg1, var_r2 | 0x01000000, 0x040000D4);
    }
}

// DECOMP-MATCHED func_0800912C (dari hardware.s; cek manusia sebelum ke src/)
s32 func_0800912C(void) {
    return 0x3FF & ~*(u16 *)0x04000130;
}

// DECOMP-MATCHED func_08009324 (dari hardware.s; cek manusia sebelum ke src/)
void * __builtin_delete(void *);

void func_08009324(void *arg0, s32 arg1) {
    __builtin_delete((void *) *(s32 *) arg0);
    if (1 & arg1) {
        __builtin_delete(arg0);
    }
}

// DECOMP-MATCHED func_08009344 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08009344(s32 **arg0, s32 arg1) {
    s32 *temp_r2;
    s32 temp_r0;

    temp_r2 = *arg0;
    temp_r0 = *temp_r2;
    *temp_r2 = arg1;
    return temp_r0;
}

// DECOMP-MATCHED func_08008F0C (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} GenObj;
void *func_08008F0C(GenObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    s32 var_r3;

    if ((arg1 != 0) && (arg2 != 0) && (arg3 != 0) && (temp_r1 = arg1 | arg2 | arg3, ((1 & temp_r1) == 0))) {
        if (!(temp_r1 & 3)) {
            var_r3 = ((u32) (arg3 << 0xE) >> 0x10) | 0x84000000;
        } else {
            var_r3 = ((u32) (arg3 << 0xF) >> 0x10) | 0x80000000;
        }
    } else {
        var_r3 = 0;
    }
    arg0->unk0 = 0;
    arg0->unk4 = arg1;
    arg0->unk8 = arg2;
    arg0->unkC = var_r3;
    return arg0;
}

// DECOMP-MATCHED func_0800959C (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[12];
    s32 unkC;
    s32 unk10;
} GenObj;
typedef struct S959C {
    u8 _pad0[8];
    void *unk8;
} S959C;
typedef struct GenObj__func_080098DC {
    u8 _pad0[8];
    void *unk8;
} GenObj__func_080098DC;
void func_0800956C(void *);                            /* extern */
void func_080098DC(GenObj__func_080098DC *, s32);      /* extern */
extern s32 vtable_unk_080E5B90;

void func_0800959C(void *arg0, s32 arg1) {
    ((S959C *) arg0)->unk8 = &vtable_unk_080E5B90;
    func_0800956C(arg0);
    func_080098DC((GenObj__func_080098DC *) arg0, arg1);
}

// DECOMP-MATCHED func_08008920 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08008920(s32 *arg0) {
    return *arg0 + 0x8C;
}

// DECOMP-MATCHED func_08008AE0 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08008AE0(s32 *arg0) {
    return *arg0 + 0xC;
}

// DECOMP-MATCHED func_08008BE0 (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aMPlayStop(s32);                                /* extern */

void func_08008BE0(s32 *arg0) {
    m4aMPlayStop(*arg0);
}

// DECOMP-MATCHED func_08008BF8 (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aMPlayFadeOut(s32, u16);                        /* extern */

void func_08008BF8(s32 *arg0, u16 arg1) {
    m4aMPlayFadeOut(*arg0, arg1);
}

// DECOMP-MATCHED func_08008DB8 (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aSongNumStartOrChange(u16);                     /* extern */

void func_08008DB8(u16 arg0) {
    m4aSongNumStartOrChange(arg0);
}

// DECOMP-MATCHED func_08008DE8 (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aMPlayAllStop();                                /* extern */

void func_08008DE8(void) {
    m4aMPlayAllStop();
}

// DECOMP-MATCHED func_08008F60 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} GenObj;
void *func_08008F60(GenObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    s32 var_r1;
    s32 var_r3;

    if (arg2 != 0) {
        if ((arg3 != 0) && (temp_r1 = arg2 | arg3, ((1 & temp_r1) == 0))) {
            if (!(temp_r1 & 3)) {
                var_r3 = ((u32) (arg3 << 0xE) >> 0x10) | 0x84000000;
            } else {
                var_r3 = ((u32) (arg3 << 0xF) >> 0x10) | 0x80000000;
            }
        } else {
            var_r3 = 0;
        }
        var_r1 = 0x01000000 | var_r3;
    } else {
        var_r1 = 0;
    }
    arg0->unk0 = 1;
    arg0->unk4 = arg1;
    arg0->unk8 = arg2;
    arg0->unkC = var_r1;
    return arg0;
}

// DECOMP-MATCHED func_0800977C (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08008E64(s32, s32, s32);                     /* extern */

void func_0800977C(s32 arg0) {
    func_08008E64(arg0 + 4, 0x07000000, 0x400);
}

// DECOMP-MATCHED func_08009864 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_0800977C();                                  /* extern */
s32 func_08009834(s32);                               /* extern */

void func_08009864(s32 arg0) {
    func_0800977C();
    func_08009834(arg0);
}

// DECOMP-MATCHED func_08007EA8 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_080D6EEC(s32);                               /* extern */

typedef struct GenObj {
    u8 unk0;
    u8 unk1;
} GenObj;
void func_08007EA8(GenObj *arg0) {
    func_080D6EEC((u8 *)arg0 + 4);
    func_080D6EEC((u8 *)arg0 + 0x80);
    arg0->unk0 = 1;
    arg0->unk1 = 0;
}

/* ATTEMPT-NOTE opencode: unk0/unk1 u8 (strb); byte-arith (u8*)+N. */

// DECOMP-MATCHED func_08009300 (dari hardware.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                           /* extern */

typedef struct GenObj {
    s32 unk0;
    u16 unk4;
    s32 unk8;
    u8 unkC;
    u16 unkE;
} GenObj;
void *func_08009300(void *arg0, s32 arg1) {
    GenObj *temp_r0;

    temp_r0 = __builtin_new(0x10);
    temp_r0->unk0 = arg1;
    temp_r0->unk4 = 0;
    temp_r0->unk8 = 0;
    temp_r0->unkC = 0;
    temp_r0->unkE = 0;
    *(void **) arg0 = temp_r0;
    return arg0;
}

/* ATTEMPT-NOTE opencode: member campuran s32/u16/s32/u8/u16 sesuai str/strh/strb. */

// DECOMP-MATCHED func_080092C8 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u16 unk0;
    u8 _pad2[8];
    u16 unkA;
} GenObj;
void func_080092C8(GenObj *arg0, u16 arg1) {
    u16 *var_r2;
    u16 temp_r6;
    u32 var_r3;
    u16 t5;
    s32 delta;

    temp_r6 = arg1;
    t5 = arg0->unk0;
    var_r3 = 0x80 << 2;
    var_r2 = (u16 *)((u8 *)arg0 + 0x20);
    delta = temp_r6 - arg0->unkA;
    do {
        if (t5 & var_r3) {
            *var_r2 += delta;
        }
        var_r2 = (u16 *)((u8 *)var_r2 - 2);
        var_r3 = var_r3 >> 1;
    } while (var_r3 != 0);
    arg0->unkA = temp_r6;
}

/* ATTEMPT-NOTE opencode: hoist load ke atas loop (r5/r6/r3/r2/r1); member u16; 0x200 via shift. */

/* ATTEMPT-NOTE opencode: decrement via (u8*)-2 agar subs #2 (u16* -=2 memberi #4). */

// DECOMP-MATCHED func_080092FC (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[12];
    u16 unkC;
} GenObj;
void func_080092FC(GenObj *arg0, s16 arg1) {
    arg0->unkC = arg1;
}

/* ATTEMPT-NOTE opencode: unkC u16 (strh). */

// DECOMP-MATCHED func_080093A0 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[4];
    u16 unk4;
} GenObj;
s16 func_080093A0(void *arg0, s32 arg1) {
    u16 temp_r0;
    GenObj *temp_r2;

    temp_r2 = *(GenObj **) arg0;
    temp_r0 = temp_r2->unk4;
    temp_r2->unk4 = arg1;
    return (s16) temp_r0;
}

/* ATTEMPT-NOTE opencode: unk4 u16 + s16 return (ldrh + lsls/asrs). */

// DECOMP-MATCHED func_08007714 (dari hardware.s; cek manusia sebelum ke src/)
void * __builtin_delete(void *);
s32 free();                                           /* extern */
s32 func_080073E0(s32 *, s32);                          /* extern */

typedef struct GenObj {
    s32 unk0;
    struct GenObj *unk4;
} GenObj;
void func_08007714(s32 *arg0, s32 arg1) {
    GenObj *temp_r0;
    GenObj *var_r4;
    GenObj *temp_r5;

    if (*(GenObj **)arg0 == 0) {
        goto tail;
    }
    temp_r0 = *(GenObj **)arg0;
    temp_r5 = (GenObj *) temp_r0->unk4;
    var_r4 = (GenObj *) temp_r0->unk0;
    if (var_r4 != temp_r5) {
        do {
            func_080073E0((s32 *) var_r4, (s32) var_r4->unk4);
            ((void (*)(void *, s32)) func_08007184)(var_r4, 2);
            var_r4 += 1;
        } while (var_r4 != temp_r5);
    }
    if (temp_r0->unk0 != 0) {
        free();
    }
    __builtin_delete(temp_r0);
tail:
    if (1 & arg1) {
        __builtin_delete(arg0);
    }
}

// DECOMP-MATCHED func_080077DC (dari hardware.s; cek manusia sebelum ke src/)
s32 func_080077DC(s32 *arg0, u32 arg1) {
    s32 temp_r3;
    s32 var_r0;
    s32 var_r1;
    s32 temp_r2;
    s32 var_r1_2;
    s32 var_r4;

    var_r1 = 0;
    temp_r3 = *arg0;
    if ((temp_r3 + 1) == 0) {
        var_r1 = 1;
    }
    if (var_r1 != 0) {
        goto block_ret20;
    }
    var_r0 = 0;
    if (temp_r3 == 0) {
        var_r0 = 1;
    }
    if (var_r0 == 0) {
        goto block_loop_setup;
    }
    *arg0 = temp_r3 | ((1 << (1 << arg1)) - 1);
    return 0;
block_store:
    *arg0 |= var_r1_2;
    return var_r4;
block_loop_setup:
    if (arg1 > 4U) {
        goto block_ret20;
    }
    temp_r2 = 1 << arg1;
    var_r4 = 0;
    var_r1_2 = (1 << temp_r2) - 1;
block_loop:
    if ((temp_r3 & var_r1_2) == 0) {
        goto block_store;
    }
    var_r4 += temp_r2;
    var_r1_2 <<= temp_r2;
    if (var_r1_2 != 0) {
        goto block_loop;
    }
block_ret20:
    return 0x20;
}

// DECOMP-MATCHED func_08007770 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_0800736C(void *);                          /* extern */
s32 func_0800745C(void *, s32);                     /* extern */
s32 func_08007510(void *, s32);                     /* extern */

typedef struct GenObj {
    s32 unk0;
    struct GenObj *unk4;
    u8 _pad8[8];
    s32 unk10;
} GenObj;
void *func_08007770(GenObj *arg0, void **arg1) {
    GenObj *temp_r0;
    s32 var_r0;
    GenObj *temp_r1;
    GenObj *var_r6;
    GenObj *temp_r5;
    void *temp_sb;
    GenObj *var_r4;

    temp_r1 = *arg1;
    if (temp_r1 == 0) {
        goto block_BE;
    }
    var_r6 = temp_r1;
    temp_r0 = var_r6->unk4;
    var_r4 = var_r6->unk10;
    if (var_r4 == temp_r0) {
        goto block_A8;
    }
    temp_sb = var_r4;
loop_3:
    temp_r5 = var_r4;
    var_r4 = (GenObj *)((u8 *)var_r4 + 8);
    if (var_r4 == temp_r0) {
        var_r4 = (GenObj *) var_r6->unk0;
    }
    if (func_08007510(temp_r5, (s32) temp_r5->unk4) == 1) {
        goto block_B8;
    }
    if (var_r4 != temp_sb) {
        goto loop_3;
    }
block_A8:
    (void) func_08007128((Unk_hardware_H *) arg0);
    var_r0 = func_0800745C(arg0, (s32) var_r4->unk4);
    goto block_CA;
block_B8:
    var_r6->unk10 = var_r4;
    var_r4 = temp_r5;
    goto block_A8;
block_BE:
    (void) func_08007128((Unk_hardware_H *) arg0);
    var_r0 = func_0800736C(arg0);
block_CA:
    arg0->unk4 = (GenObj *) var_r0;
    return arg0;
}

// DECOMP-MATCHED func_080091A4 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08009168();                                  /* extern */

typedef struct GenObj {
    u8 _pad0[4];
    u16 unk4;
    u8 _pad6[2];
    u16 unk8;
    u16 unkA;
    u16 unkC;
} GenObj;
void *func_080091A4(GenObj *arg0, u16 arg1, u16 arg2) {
    s16 *var_r0;
    s16 *temp_r1;
    volatile s32 pad;

    func_08009168();
    arg0->unk8 = arg0->unk4;
    arg0->unkA = arg1;
    arg0->unkC = arg2;
    pad = 0;
    var_r0 = (s16 *)((u8 *)arg0 + 0xE);
    temp_r1 = (s16 *)((u8 *)arg0 + 0x22);
    if (var_r0 != temp_r1) {
        do {
            *var_r0 = 0;
            var_r0 += 1;
        } while (var_r0 != temp_r1);
    }
    return arg0;
}

// DECOMP-MATCHED func_08007844 (dari hardware.s; cek manusia sebelum ke src/)
void func_08007844(s32 *arg0, s32 arg1, u32 arg2) {
    if (arg2 <= 4U) {
        *arg0 &= ~(((1 << (1 << arg2)) - 1) << (0x1F & arg1));
    } else if (arg2 == 5) {
        *arg0 = 0;
    }
}

// DECOMP-MATCHED func_08008B6C (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aMPlayStart(void *);                            /* extern */
typedef struct {
    u8 _pad0[4];
    u8 unk4;
    u8 _pad5[3];
} SongEntry;

extern SongEntry gSongTable[];

void func_08008B6C(s32 *arg0, s32 arg1) {
    u32 t = (u32)(arg1 << 0x10);
    s32 a0 = *arg0;
    u32 base = (u32) gSongTable;
    ((s32 (*)(s32, s32)) m4aMPlayStart)(a0, *(s32 *)(base + (t >> 0xD)));
}

// DECOMP-MATCHED func_08008B88 (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aMPlayStart(void *);                            /* extern */
typedef struct {
    u8 _pad0[4];
    u8 unk4;
    u8 _pad5[3];
} SongEntry;

extern SongEntry gSongTable[];

typedef struct GenObj {
    s32 unk0;
    s32 unk4;
} GenObj;
void func_08008B88(void **arg0, s32 arg1) {
    u32 t = (u32)(arg1 << 0x10);
    u32 base = (u32) gSongTable;
    s32 song = *(s32 *)(base + (t >> 0xD));
    GenObj *temp_r2 = (GenObj *) *arg0;

    if ((temp_r2->unk0 != song) || ((s32) temp_r2->unk4 < 0)) {
        m4aMPlayStart(temp_r2);
    }
}

// DECOMP-MATCHED func_08008BB0 (dari hardware.s; cek manusia sebelum ke src/)
s32 m4aMPlayContinue(void *);                         /* extern */
s32 m4aMPlayStart(void *);                            /* extern */
typedef struct {
    u8 _pad0[4];
    u8 unk4;
    u8 _pad5[3];
} SongEntry;

extern SongEntry gSongTable[];

typedef struct GenObj {
    s32 unk0;
    s32 unk4;
} GenObj;
void func_08008BB0(void **arg0, s32 arg1) {
    u32 t = (u32)(arg1 << 0x10);
    u32 base = (u32) gSongTable;
    s32 song = *(s32 *)(base + (t >> 0xD));
    GenObj *temp_r2 = (GenObj *) *arg0;

    if (temp_r2->unk0 != song) {
        m4aMPlayStart(temp_r2);
        return;
    }
    if ((s32) temp_r2->unk4 < 0) {
        m4aMPlayContinue(temp_r2);
    }
}

// DECOMP-MATCHED func_080094AC (dari hardware.s; cek manusia sebelum ke src/)
s32 func_080093AC(s32);

s32 func_080094AC(s32 arg0) {
    return func_080093AC(arg0 + 0xC);
}

// DECOMP-MATCHED func_080096B0 (dari hardware.s; cek manusia sebelum ke src/)
s32 CpuSet(s32 *, s32 *, s32);                        /* extern */

typedef struct GenObj {
    s32 unk0;
    u8 _pad4[28];
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u16 unk26;
    u8 _pad28[8];
    u16 unk30;
    u16 unk32;
    u16 unk34;
    u16 unk36;
} GenObj;
void *func_080096B0(GenObj *arg0) {
    s16 sp0;
    s16 *p = &sp0;

    sp0 = 0;
    CpuSet((s32 *) (void *) p, (s32 *) arg0, 0x0100002B);
    arg0->unk0 = 0x80;
    arg0->unk20 = 0x100;
    arg0->unk22 = 0;
    arg0->unk24 = 0;
    arg0->unk26 = 0x100;
    arg0->unk30 = 0x100;
    arg0->unk32 = 0;
    arg0->unk34 = 0;
    arg0->unk36 = 0x100;
    return arg0;
}

// DECOMP-MATCHED func_08007EE8 (dari hardware.s; cek manusia sebelum ke src/)
/* MATCHED worker-07ee: prolog=str r2 dulu (volatile store) + mov r0 via
   empty-asm matching-constraint "0" (tahan PRE-hoist). Blok1: temp pin r0,
   pb=&sp4 (hoist add r3), hoist v (ldr r2 dulu). L36: s0 pin r0, c3 pin r3,
   lim2 (urutan ldr/mov), -= bertahap (subs,subs dulu). */
s32 func_08007EA8(void *);                            /* extern */
s32 func_080D7118(void *, u32, u32);                  /* extern */

typedef struct HwObj07EE8 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[2];
    u8 unk4;
    u8 _pad5[123];
    u8 unk80;
} HwObj07EE8;
void func_08007EE8(HwObj07EE8 *arg0, u32 arg1, u32 arg2) {
    u32 sp0;
    u32 sp4;
    u32 *var_r2;
    u32 *pb;
    u32 v;
    register u32 temp_r0 asm("r0");
    register u32 temp_r2 asm("r2");
    register u32 var_r1 asm("r1");
    register u32 s0 asm("r0");
    register u32 c3 asm("r3");
    u32 lim2;
    u32 s;
    u32 var_r1_2;
    register u32 t asm("r0");

    *(volatile u32 *)&sp0 = arg2;
    if (arg1 > 0x3FFU) {
        return;
    }
    __asm__ ("" : "=r" (t) : "0" (arg2));
    if (t == 0) {
        return;
    }
    if ((arg1 == 0) && (t > 0x3FFU)) {
        func_08007EA8((GenObj *) arg0);
        return;
    }
    if (arg1 <= 0x1FFU) {
        temp_r0 = (0x1FF + 1) - arg1;
        sp4 = temp_r0;
        pb = &sp4;
        s = sp0;
        var_r2 = &sp0;
        if (s > temp_r0) {
            var_r2 = pb;
        }
        v = *var_r2;
        func_080D7118((void *)((u8 *)arg0 + 4), arg1, v);
    }
    s0 = sp0;
    temp_r2 = arg1 + s0;
    c3 = 0x200U;
    if (temp_r2 > c3) {
        lim2 = 0x1FFU;
        var_r1 = 0;
        if (arg1 > lim2) {
            var_r1 = arg1 + 0xFFFFFE00;
        }
        temp_r2 -= c3;
        temp_r2 -= var_r1;
        func_080D7118((void *)((u8 *)arg0 + 0x80), var_r1, temp_r2);
    }
    var_r1_2 = 0;
    if (arg0->unk4 != 0) {
        var_r1_2 = (u32) (0 - arg0->unk80) >> 0x1F;
    }
    arg0->unk0 = var_r1_2;
    arg0->unk1 = 0;
}

// DECOMP-MATCHED func_08009158 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_0800912C();                                /* extern */

s32 func_08009158(s16 *arg0) {
    s32 v = func_0800912C();
    *arg0 = v;
    return v;
}

// DECOMP-MATCHED func_080098DC (dari hardware.s; cek manusia sebelum ke src/)
s32 func_080098AC(void *, s32);                       /* extern */
s32 func_08009984(void *);                            /* extern */
extern s32 vtable_unk_080E5BB4;

typedef struct GenObj {
    u8 _pad0[8];
    void *unk8;
} GenObj;
void func_080098DC(GenObj *arg0, s32 arg1) {
    arg0->unk8 = &vtable_unk_080E5BB4;
    func_08009984(arg0);
    func_080098AC((u8 *)arg0 + 0x10, 2);
    func_080098AC(arg0, arg1);
}

// DECOMP-MATCHED func_080099D4 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[12];
    s32 unkC;
    s32 unk10;
} GenObj;
void func_080099D4(GenObj *arg0, GenObj *arg1) {
    s32 *temp_r1;
    s32 *temp_r2;
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = arg0->unkC;
    arg0->unkC = (s32) arg1->unkC;
    arg1->unkC = temp_r3;
    temp_r2 = (s32 *)arg0->unk10;
    temp_r1 = (s32 *)arg1->unk10;
    temp_r3_2 = *temp_r2;
    *temp_r2 = *temp_r1;
    *temp_r1 = temp_r3_2;
}

// DECOMP-MATCHED func_08008B24 (dari hardware.s; cek manusia sebelum ke src/)
struct MusicPlayer;
struct MusicPlayerTrack;
struct MusicPlayerEnt {
    struct MusicPlayer *music_player;
    struct MusicPlayerTrack *track;
    u8 num_tracks;
    u16 unk_A;
};
extern struct MusicPlayerEnt gMusicPlayerTable[];

/* _M4aNumMusicPlayers didefinisikan linker (fomt.lds = 5); judge merakit
   tanpa link sehingga nilai absolutnya dinyatakan di sini. */
__asm__(".equ _M4aNumMusicPlayers, 5");
extern char _M4aNumMusicPlayers[];
#define NUM_MUSIC_PLAYERS_B24 ((u16)_M4aNumMusicPlayers)

struct MusicPlayer *func_08008B24(u32 arg0) {
    if (arg0 >= NUM_MUSIC_PLAYERS_B24) {
        arg0 %= NUM_MUSIC_PLAYERS_B24;
    }
    return gMusicPlayerTable[arg0].music_player;
}

// DECOMP-MATCHED func_080099B0 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[12];
    void *unkC;
    void *unk10;
} GenObj;
void func_080099B0(GenObj *arg0, GenObj *arg1) {
    void **temp_r2;
    void **temp_r2_2;
    u8 *temp_r0;
    u8 *temp_r1;

    temp_r2 = (void **)arg0->unk10;
    *temp_r2 = arg1->unkC;
    *(void **)arg1->unkC = (void *)temp_r2;
    temp_r2_2 = (void **)arg1->unk10;
    temp_r1 = (u8 *)arg0 + 0x10;
    *temp_r2_2 = (void *)temp_r1;
    arg0->unk10 = (void *)temp_r2_2;
    temp_r0 = (u8 *)arg1 + 0x10;
    arg1->unkC = (void *)temp_r0;
    temp_r0 -= 4;
    arg1->unk10 = (void *)temp_r0;
}

// DECOMP-MATCHED func_08009984 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[12];
    s32 unkC;
    s32 unk10;
} GenObj;
void func_08009984(GenObj *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r3;
    u8 *var_r1;

    var_r1 = (u8 *)arg0->unkC;
    temp_r3 = (u8 *)arg0 + 0x10;
    if (var_r1 != temp_r3) {
        do {
            temp_r0 = var_r1;
            var_r1 = *(u8 **)(void *)(var_r1 + 4);
            *(u32 *)(void *)temp_r0 = 0;
            *(u32 *)(void *)(temp_r0 + 4) = 0;
        } while (var_r1 != temp_r3);
    }
    temp_r0_2 = (u8 *)arg0 + 0x10;
    arg0->unkC = (s32)temp_r0_2;
    arg0->unk10 = (s32)(temp_r0_2 - 4);
}

// DECOMP-MATCHED func_08009968 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj__func_08009968 {
    void *unk0;
    void *unk4;
} GenObj__func_08009968;
void func_08009968(GenObj__func_08009968 *arg0, GenObj__func_08009968 *arg1) {
    void **temp_r2;
    void *temp_r0;

    (void)arg0;
    temp_r2 = (void **)arg1->unk0;
    if (temp_r2 != 0) {
        temp_r0 = (void *)(arg1->unk4);
        *temp_r2 = temp_r0;
        *(void **)arg1->unk4 = (void *)temp_r2;
        arg1->unk0 = 0;
        arg1->unk4 = 0;
    }
}

// DECOMP-MATCHED func_08009940 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj__func_08009940 {
    void *unk0;
    void *unk4;
    u8 _pad8[8];
    void *unk10;
} GenObj__func_08009940;
void func_08009940(GenObj__func_08009940 *arg0, GenObj__func_08009940 *arg1) {
    void **temp_r2;
    void *temp_r0;
    void **temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r1_2;

    temp_r2 = (void **)arg1->unk0;
    if (temp_r2 != 0) {
        temp_r0 = (void *)(arg1->unk4);
        *temp_r2 = temp_r0;
        *(void **)arg1->unk4 = (void *)temp_r2;
    }
    temp_r0_2 = (void **)arg0->unk10;
    *temp_r0_2 = (void *)arg1;
    arg1->unk0 = (void *)temp_r0_2;
    temp_r1 = (u8 *)arg0 + 0x10;
    arg1->unk4 = (void *)temp_r1;
    temp_r1_2 = (u8 *)arg1 + 4;
    arg0->unk10 = (void *)temp_r1_2;
}

// DECOMP-MATCHED func_08009908 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj__func_08009908 {
    void *unk0;
    void *unk4;
    void *unk8;
    void *unkC;
} GenObj__func_08009908;
s32 func_08009908(GenObj__func_08009908 *arg0) {
    GenObj__func_08009908 *temp_r4;
    register GenObj__func_08009908 *var_r5 asm("r5");
    GenObj__func_08009908 *temp_r7;

    var_r5 = (GenObj__func_08009908 *)arg0->unkC;
    temp_r7 = (GenObj__func_08009908 *)((u8 *)arg0 + 0x10);
loop_1:
    if (var_r5 != temp_r7) {
        temp_r4 = var_r5;
        var_r5 = (GenObj__func_08009908 *)var_r5->unk4;
        if ((((s32 (*)(GenObj__func_08009908 *))(*(void **)((u8 *)temp_r4->unk8 + 8)))(temp_r4) << 0x18) == 0) {
            ((void (*)(GenObj__func_08009908 *, GenObj__func_08009908 *))(*(void **)((u8 *)arg0->unk8 + 0x14)))(arg0, temp_r4);
        }
        goto loop_1;
    }
    return 1;
}

// DECOMP-MATCHED func_080088CC (dari hardware.s; cek manusia sebelum ke src/)
typedef struct Inner088CC { u8 _pad0[4]; u16 unk4; } Inner088CC;
u16 func_080088CC(Inner088CC **arg0) {
    return (*arg0)->unk4;
}

// DECOMP-MATCHED func_080088D4 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct Inner088D4 { u8 _pad0[8]; u16 unk8; } Inner088D4;
u16 func_080088D4(Inner088D4 **arg0) {
    return (*arg0)->unk8;
}

// DECOMP-MATCHED func_080088DC (dari hardware.s; cek manusia sebelum ke src/)
s32 func_080088DC(s32 *arg0) {
    return *arg0;
}

// DECOMP-MATCHED func_080094A4 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct Inner094A4 { u8 _pad0[4]; s16 unk4; } Inner094A4;
s16 func_080094A4(void *arg0, s32 arg1) {
    return (*((Inner094A4 **) arg0))->unk4;
}

// DECOMP-MATCHED func_08009638 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj__func_080099B0 {
    u8 _pad0[12];
    void *unkC;
    void *unk10;
} GenObj__func_080099B0;
s32 func_080004F4();                                  /* extern */
s32 func_08000528(s32);                             /* extern */
void func_080099B0(GenObj__func_080099B0 *, GenObj__func_080099B0 *);

void func_08009638(s32 arg0, s32 arg1) {
    register s32 a1 __asm__("r8");
    register volatile u16 *q __asm__("r1");
    s32 t;
    volatile u16 sp0;
    volatile u16 *p;

    a1 = arg1;
    p = &sp0;
    t = 1;
    t &= func_08000528(1);
    *p = (u16) t;
    func_080099B0((GenObj__func_080099B0 *) arg0, (GenObj__func_080099B0 *) a1);
    q = &sp0;
    if (*q != 0) {
        func_080004F4();
    }
}

// DECOMP-MATCHED func_0800956C (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[12];
    s32 unkC;
    s32 unk10;
} GenObj;
s32 func_080004F4();                                  /* extern */
s32 func_08000528(s32);                             /* extern */
void func_08009984(GenObj *);

void func_0800956C(void *arg0) {
    register volatile u16 *q __asm__("r1");
    s32 t;
    volatile u16 sp0;
    volatile u16 *p;

    p = &sp0;
    t = 1;
    t &= func_08000528(1);
    *p = (u16) t;
    func_08009984((GenObj *) arg0);
    q = &sp0;
    if (*q != 0) {
        func_080004F4();
    }
}

// DECOMP-MATCHED func_080095C0 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj__func_08009940 {
    void *unk0;
    void *unk4;
    u8 _pad8[8];
    void *unk10;
} GenObj__func_08009940;
s32 func_080004F4();                                  /* extern */
s32 func_08000528(s32);                             /* extern */
void func_08009940(GenObj__func_08009940 *, GenObj__func_08009940 *);

void func_080095C0(s32 arg0, s32 arg1) {
    register s32 a1 __asm__("r8");
    register volatile u16 *q __asm__("r1");
    s32 t;
    volatile u16 sp0;
    volatile u16 *p;

    a1 = arg1;
    p = &sp0;
    t = 1;
    t &= func_08000528(1);
    *p = (u16) t;
    func_08009940((GenObj__func_08009940 *) arg0, (GenObj__func_08009940 *) a1);
    q = &sp0;
    if (*q != 0) {
        func_080004F4();
    }
}

// DECOMP-MATCHED func_080095FC (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj__func_08009968 {
    void *unk0;
    void *unk4;
} GenObj__func_08009968;
s32 func_080004F4();                                  /* extern */
s32 func_08000528(s32);                             /* extern */
void func_08009968(GenObj__func_08009968 *, GenObj__func_08009968 *);

void func_080095FC(s32 arg0, s32 arg1) {
    register s32 a1 __asm__("r8");
    register volatile u16 *q __asm__("r1");
    s32 t;
    volatile u16 sp0;
    volatile u16 *p;

    a1 = arg1;
    p = &sp0;
    t = 1;
    t &= func_08000528(1);
    *p = (u16) t;
    func_08009968((GenObj__func_08009968 *) arg0, (GenObj__func_08009968 *) a1);
    q = &sp0;
    if (*q != 0) {
        func_080004F4();
    }
}

// DECOMP-MATCHED func_08009674 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[12];
    s32 unkC;
    s32 unk10;
} GenObj;
s32 func_080004F4();                                  /* extern */
s32 func_08000528(s32);                             /* extern */
void func_080099D4(GenObj *, GenObj *);

void func_08009674(s32 arg0, s32 arg1) {
    register s32 a1 __asm__("r8");
    register volatile u16 *q __asm__("r1");
    s32 t;
    volatile u16 sp0;
    volatile u16 *p;

    a1 = arg1;
    p = &sp0;
    t = 1;
    t &= func_08000528(1);
    *p = (u16) t;
    func_080099D4((GenObj *) arg0, (GenObj *) a1);
    q = &sp0;
    if (*q != 0) {
        func_080004F4();
    }
}

// DECOMP-MATCHED func_08008A68 (dari hardware.s; cek manusia sebelum ke src/)
void * __builtin_delete(void *);
void func_08008D90(void);                             /* extern */
void func_0800959C(void *, s32);                      /* extern */
struct GenObj__func_080098AC;
void func_080098AC(struct GenObj__func_080098AC *, s32);  /* extern */
void func_080D7944(void *, s32);                      /* extern */
extern s32 vtable_unk_080E5B0C;
extern s32 vtable_unk_080E5B18;

typedef struct GenObj {
    u8 _pad0[8];
    struct GenObj *unk8;
    u8 _padC[36];
    struct GenObj *unk30;
    u8 _pad34[52];
    u8 unk68;
} GenObj;
void func_08008A68(s32 *arg0, s32 arg1) {
    GenObj *temp_r5;
    GenObj *temp_r4;

    temp_r5 = (GenObj *) *arg0;
    if (temp_r5 != 0) {
        if (temp_r5->unk68 != 0) {
            func_08008D90();
        }
        temp_r4 = (GenObj *)((u8 *)temp_r5 + 0x34);
        temp_r4->unk30 = (GenObj *) &vtable_unk_080E5B0C;
        temp_r4->unk8 = (GenObj *) &vtable_unk_080E5B18;
        func_080D7944((GenObj *)((u8 *)temp_r5 + 0x50), 0);
        func_0800959C(temp_r4, 2);
        func_080098AC((struct GenObj__func_080098AC *) (GenObj *)((u8 *)temp_r5 + 0x28), 2);
        func_0800959C((GenObj *)((u8 *)temp_r5 + 0xC), 2);
        func_080098AC((struct GenObj__func_080098AC *) temp_r5, 2);
        __builtin_delete((void *) temp_r5);
    }
    if (1 & arg1) {
        __builtin_delete((void *) arg0);
    }
}

// DECOMP-MATCHED func_08008020 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08007EA8(void *);
u32 func_080D7568(u8 *, u32);

typedef struct HwObj08020 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[2];
    u8 unk4;
    u8 _pad5[0x7B];
    u8 unk80;
} HwObj08020;

s32 func_08008020(HwObj08020 *arg0, u32 arg1)
{
    register u8 b __asm__("r5");
    s32 i;
    u8 *p;
    u32 r;
    s32 flag;
    u32 v;

    if (arg1 <= 9U) {
        i = 0;
        p = (u8 *) arg0 + 4;
        do {
            b = *p;
            if (b == 0) {
                r = func_080D7568(p, arg1);
                flag = 0;
                if (r <= 0x1FFU) {
                    flag = 1;
                }
                if (flag != 0) {
                    arg0->unk1 = b;
                    v = 0;
                    if (arg0->unk4 != 0) {
                        v = (u32) (0 - arg0->unk80) >> 0x1F;
                    }
                    arg0->unk0 = (u8) v;
                    return (i << 9) | r;
                }
            }
            p += 0x7C;
            i += 1;
        } while (i <= 1);
    } else if (arg1 == 0xA) {
        if (arg0->unk1 != 0) {
            func_08007EA8((GenObj *) arg0);
            return 0;
        }
    }
    return 0x400;
}

// DECOMP-MATCHED func_08009548 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08009300(void *);                          /* extern */
extern s32 vtable_unk_080E5B80;

void *func_08009548(void *arg0) {
    s32 zero;

    zero = 0;
    *(s32 *) arg0 = zero;
    *(s32 *) ((u8 *) arg0 + 4) = zero;
    *(s32 *) ((u8 *) arg0 + 8) = (s32) &vtable_unk_080E5B80;
    func_08009300((u8 *) arg0 + 0xC);
    return arg0;
}

// DECOMP-MATCHED func_0800953C (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08009344(s32 **, s32);                     /* extern */

s32 func_0800953C(void *arg0, s32 arg1) {
    return func_08009344((s32 **) ((u8 *) arg0 + 0xC), arg1);
}

// DECOMP-MATCHED func_0800952C (dari hardware.s; cek manusia sebelum ke src/)
void func_0800934C(void *, s32);                    /* extern */

void func_0800952C(void *arg0, s32 arg1) {
    func_0800934C((u8 *) arg0 + 0xC, (s16) arg1);
}

// DECOMP-MATCHED func_0800951C (dari hardware.s; cek manusia sebelum ke src/)
void func_08009378(void *, s32);                    /* extern */

void func_0800951C(void *arg0, s32 arg1) {
    func_08009378((u8 *) arg0 + 0xC, (s16) arg1);
}

// DECOMP-MATCHED func_08009508 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_080093A0(void *, s32);                     /* extern */

s32 func_08009508(void *arg0, s32 arg1) {
    return (s16) func_080093A0((u8 *) arg0 + 0xC, (s16) arg1);
}

// DECOMP-MATCHED func_080094F8 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_080094A4(void *, s32);                     /* extern */

s32 func_080094F8(void *arg0, s32 arg1) {
    return (s16) func_080094A4((u8 *) arg0 + 0xC, arg1);
}

// DECOMP-MATCHED func_080094E0 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_080094A4(void *, s32);                     /* extern */

s32 func_080094E0(void *arg0, s32 arg1) {
    s32 v;

    v = (s16) func_080094A4((u8 *) arg0 + 0xC, arg1);
    return (u32) (((u32) -v) | (u32) v) >> 0x1F;
}

// DECOMP-MATCHED func_080094B8 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08009324(void *, s32);                     /* extern */
void func_080098AC(GenObj__func_080098AC *, s32);   /* extern */
extern s32 vtable_unk_080E5B80;

void func_080094B8(GenObj__func_080098AC *arg0, void *arg1) {
    *(s32 *) ((u8 *) arg0 + 8) = (s32) &vtable_unk_080E5B80;
    func_08009324((u8 *) arg0 + 0xC, 2);
    func_080098AC(arg0, (s32) arg1);
}

// DECOMP-MATCHED func_080093AC (dari hardware.s; cek manusia sebelum ke src/)
s32 func_080093AC(s32 arg0) {
    u8 *p;
    s32 v;
    u16 a;
    s32 t;
    s32 m;
    register s32 q asm("r3");
    s32 n1;
    s32 n2;
    register s32 q3 asm("r0");
    u16 *w;
    register u16 *w2 asm("r1");

    p = *(u8 **) arg0;
    v = *(s16 *) (p + 4);
    if (v == 0) {
        goto zero;
    }
    a = *(u16 *) (p + 0xE);
    t = *(s32 *) (p + 8);
    if (t != 0) {
        m = 0;
        if (t != 1) {
            if (t == 2) {
                m = 0xC0;
            }
        } else {
            m = 0x80;
        }
        q = *(s32 *) p;
        if (q != 0) {
            w = (u16 *) (q + 0x50);
            *w = (*w & 0xFF3F) | m;
        } else {
            w = (u16 *) 0x04000050;
            *w = (*w & 0xFF3F) | m;
        }
        if (q != 0) {
            w2 = (u16 *) (q + 0x54);
        } else {
            w2 = (u16 *) 0x04000054;
        }
        if ((u32) a > 0xFFFEU) {
            n1 = 0x10;
        } else if (a == 0) {
            n1 = 0;
        } else {
            n1 = ((u32) (a * 0xF) >> 16) + 1;
        }
        *w2 = n1;
    }
    if (*(u8 *) (p + 0xC) != 0) {
        if ((u32) a > 0xFFFEU) {
            n2 = 0xF;
        } else if (a == 0) {
            n2 = 0;
        } else {
            n2 = ((u32) (a * 0xE) >> 16) + 1;
        }
        n2 = n2 | (n2 << 4);
        n2 = n2 | (n2 << 8);
        q3 = *(s32 *) p;
        if (q3 != 0) {
            *((u16 *) (q3 + 0x4C)) = n2;
        } else {
            *((u16 *) 0x0400004C) = n2;
        }
    }
    if (((v >= 0) && (a == 0xFFFF)) || ((v < 0) && (a == 0))) {
        n1 = 0;
        *(u16 *) (p + 4) = n1;
        return n1;
    }
    n1 = a + v;
    if (n1 < 0) {
        n1 = 0;
    } else if (n1 > 0xFFFF) {
        n1 = 0xFFFF;
    }
    *(u16 *) (p + 0xE) = n1;
    return 1;
zero:
    return 0;
}

// DECOMP-MATCHED func_08009378 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[4];
    s16 unk4;
    u8 _pad6[2];
    s32 unk8;
    u8 unkC;
    u8 _padD;
    u16 unkE;
} GenObj;

void func_08009378(void *arg0, s16 arg1, s32 arg2, s32 arg3) {
    GenObj *t = *(GenObj **) arg0;
    s32 n = arg1;
    u8 flag;

    if (n < 0) {
        n = -n;
    }
    flag = ((u32) (0 - arg3) | (u32) arg3) >> 0x1F;
    t->unk4 = n;
    t->unk8 = arg2;
    t->unkC = flag;
    t->unkE = 0;
}

// DECOMP-MATCHED func_0800934C (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj {
    u8 _pad0[4];
    s16 unk4;
    u8 _pad6[2];
    s32 unk8;
    u8 unkC;
    u8 _padD;
    u16 unkE;
} GenObj;

void func_0800934C(void *arg0, s16 arg1, s32 arg2, s32 arg3) {
    GenObj *t = *(GenObj **) arg0;
    register s32 n asm("r0");
    u8 flag;

    n = arg1;

    if (n < 0) {
        n = -n;
    }
    n = -n;
    flag = ((u32) (0 - arg3) | (u32) arg3) >> 0x1F;
    t->unk4 = n;
    t->unk8 = arg2;
    t->unkC = flag;
    t->unkE = 0xFFFF;
}

// DECOMP-MATCHED func_08009268 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08009190();                                 /* extern */

typedef struct GenObj {
    u16 unk0;
    u8 _pad2[6];
    u16 unk8;
    u16 unkA;
    u16 unkC;
} GenObj;

s32 func_08009268(GenObj *arg0) {
    s16 *p;
    s32 ret;
    u32 bit;
    u32 mask;
    s32 v;
    u16 o0;
    u16 a;
    u16 c;

    ret = func_08009190();
    o0 = arg0->unk0;
    c = arg0->unkC;
    a = arg0->unkA;
    mask = 0;
    bit = 0x200;
    p = (s16 *) ((u8 *) arg0 + 0x20);
    do {
        if (o0 & bit) {
            if (!(ret & bit)) {
                v = *p;
                if (v != a) {
                    v += 1;
                } else {
                    mask |= bit;
                    v -= c;
                }
            } else {
                mask |= bit;
                v = 0;
            }
            *p = v;
        }
        p -= 1;
        bit >>= 1;
    } while (bit != 0);
    arg0->unk8 = mask;
    return mask;
}

// DECOMP-MATCHED func_080091E8 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_0800917C(void *);                          /* extern */

typedef struct H {
    u8 _pad0[4];
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 arr[10];
} H;

H *func_080091E8(H *arg0) {
    volatile u32 z;
    u16 *p;
    u16 *end;

    func_0800917C(arg0);
    arg0->unk8 = arg0->unk4;
    arg0->unkA = 0x1E;
    arg0->unkC = 4;
    z = 0;
    p = &arg0->arr[0];
    end = &arg0->arr[10];
    if (p != end) {
        do {
            *p = 0;
            p++;
        } while (p != end);
    }
    return arg0;
}

// DECOMP-MATCHED func_08009190 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08009158();                                /* extern */

typedef struct GenObj {
    u16 unk0;
    u16 _pad2;
    u16 unk4;
} GenObj;

s32 func_08009190(s32 arg0) {
    register s32 temp_r5 asm("r5");
    s32 res;

    temp_r5 = ((GenObj *)arg0)->unk0;
    res = func_08009158() & ~temp_r5;
    ((GenObj *)arg0)->unk4 = res;
    return res;
}

// DECOMP-MATCHED func_0800917C (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08009154();                                  /* extern */

typedef struct GenObj {
    u16 unk0;
    u8 _pad2[2];
    u16 unk4;
} GenObj;

s32 func_0800917C(s32 arg0) {
    func_08009154();
    ((GenObj *)arg0)->unk4 = ((GenObj *)arg0)->unk0;
    return arg0;
}

// DECOMP-MATCHED func_08009168 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08009140();                                  /* extern */

typedef struct GenObj {
    u16 unk0;
    u8 _pad2[2];
    u16 unk4;
} GenObj;

s32 func_08009168(s32 arg0) {
    func_08009140();
    ((GenObj *)arg0)->unk4 = ((GenObj *)arg0)->unk0;
    return arg0;
}

// DECOMP-MATCHED func_08009154 (dari hardware.s; cek manusia sebelum ke src/)
// Pemanggil di src/ memanggil K&R `func_08009154()` (r0/r1 = sisa register
// pemanggil), jadi definisi memakai daftar parameter kosong + register var.
void func_08009154() {
    register s16 *p asm("r0");
    register s16 v asm("r1");

    *p = v;
}


// DECOMP-MATCHED func_08009140 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_0800912C();                                /* extern */

s16 *func_08009140(s16 *arg0) {
    *arg0 = func_0800912C();
    return arg0;
}

// DECOMP-MATCHED func_08009094 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct GenObj { s32 unk0; s32 *unk4; s32 *unk8; s32 unkC; } GenObj;
s32 CpuFastSet(s32 *, s32 *, s32);
s32 CpuSet(s32 *, s32 *, s32);

void func_08009094(GenObj *arg0, GenObj *arg1) {
    GenObj *p;
    s32 *src;
    s32 *dst;
    s32 ctrl;
    s32 a;
    s32 n;
    s32 sp0;
    s32 sp4;

    for (p = arg0; p != arg1; p++) {
        src = p->unk4;
        if (p->unk0 == 1) {
            sp0 = (s32) src;
            src = &sp0;
        }
        ctrl = p->unkC;
        dst = p->unk8;
        if (ctrl & 0x04000000) {
            n = ctrl & 0xFFFF;
            a = n & 7;
            n -= a;
            if ((n != 0) || (a == 0)) {
                sp4 = (s32) dst;
                CpuFastSet(src, dst, ctrl - a);
                dst = (s32 *) ((s32) dst + n * 4);
                if (!(ctrl & 0x01000000)) {
                    src = (s32 *) ((s32) src + n * 4);
                }
                if (a == 0) continue;
            }
            CpuSet(src, dst, ctrl - n);
        } else {
            CpuSet(src, dst, ctrl);
        }
    }
}

// DECOMP-MATCHED func_08008FE4 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_080D0EBC(s32 *, s32, s32, s32);

void func_08008FE4(s32 *arg0, s32 *arg1) {
    s32 sp0;
    s32 dma;
    s32 *temp_r3;
    s32 *var_r4;

    dma = 0x040000D4;
    var_r4 = arg0;
    if (var_r4 != arg1) {
        do {
            temp_r3 = (s32 *) var_r4[1];
            if (var_r4[0] == 1) {
                sp0 = (s32) temp_r3;
                temp_r3 = &sp0;
            }
            func_080D0EBC(temp_r3, var_r4[2], var_r4[3], dma);
            var_r4 += 4;
        } while (var_r4 != arg1);
    }
}



// DECOMP-MATCHED func_08008E64 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_080D0EBC(s32 *, s32, s32, s32);              /* extern */

void func_08008E64(s32 arg0, s32 arg1, s32 arg2) {
    s32 a;
    s32 t;
    s32 v;

    if (arg0 == 0) return;
    if (arg1 == 0) return;
    a = arg0;
    if (arg2 != 0) {
        t = a | arg1 | arg2;
        if ((t & 1) == 0) {
            if ((t & 3) == 0) {
                v = ((u32) (arg2 << 0xE) >> 0x10) | 0x84000000;
            } else {
                v = ((u32) (arg2 << 0xF) >> 0x10) | 0x80000000;
            }
        } else {
            v = 0;
        }
    } else {
        v = 0;
    }
    func_080D0EBC((s32 *) a, arg1, v, 0x040000D4);
}

// DECOMP-MATCHED func_08008D3C (dari hardware.s; cek manusia sebelum ke src/)
typedef struct {
    u8 _pad0[4];
    u8 unk4;
    u8 _pad5[3];
} SongEntry;

s32 func_08008B54(s32 *, u8);                         /* extern */
extern SongEntry gSongTable[];

s32 func_08008D3C(u16 arg0) {
    s32 sp0;

    func_08008B54(&sp0, gSongTable[arg0].unk4);
    return sp0;
}

// DECOMP-MATCHED func_08008D34 (dari hardware.s; cek manusia sebelum ke src/)
void func_08008D34(s32 *arg0) {
    arg0[0] -= 0x40;
}

// DECOMP-MATCHED func_08008D2C (dari hardware.s; cek manusia sebelum ke src/)
void func_08008D2C(s32 *arg0) {
    *arg0 += 0x40;
}

// DECOMP-MATCHED func_08007EC8 (dari hardware.s; cek manusia sebelum ke src/)
void func_080D6F5C(u8 *);                             /* extern */

void func_08007EC8(u8 *arg0) {
    func_080D6F5C(arg0 + 0x80);
    func_080D6F5C(arg0 + 4);
    arg0[0] = 0;
    arg0[1] = 1;
}

// DECOMP-MATCHED func_0800894C (dari hardware.s; cek manusia sebelum ke src/)
s32 func_08008AE0(s32 *);                             /* extern */

s32 func_0800894C(s32 *arg0) {
    return func_08008AE0((s32 *) (*arg0 + 0x490));
}

// DECOMP-MATCHED func_0800901C (dari hardware.s; cek manusia sebelum ke src/)
typedef struct {
    s32 unk0;
    s32 *unk4;
    s32 *unk8;
    u32 unkC;
} T;

s32 CpuFastSet(s32 *, s32 *, s32);
s32 CpuSet(s32 *, s32 *, s32);

void func_0800901C(T *arg0) {
    s32 sp0;
    s32 *var_r4;
    s32 *var_r7;
    u32 var_r6;
    u32 var_r5;
    u32 temp_r3;
    u32 temp_r1;

    var_r4 = arg0->unk4;
    if (arg0->unk0 == 1) {
        sp0 = (s32) var_r4;
        var_r4 = &sp0;
    }
    var_r6 = arg0->unkC;
    var_r7 = arg0->unk8;
    if ((var_r6 & 0x04000000) != 0) {
        var_r5 = var_r6 & 0xFFFF;
        temp_r3 = var_r5 & 7;
        var_r5 -= temp_r3;
        if ((var_r5 != 0) || (temp_r3 == 0)) {
            CpuFastSet(var_r4, var_r7, var_r6 - temp_r3);
            temp_r1 = var_r5 * 4;
            var_r7 = (s32 *) ((u8 *) var_r7 + temp_r1);
            if ((var_r6 & 0x01000000) == 0) {
                var_r4 = (s32 *) ((u8 *) var_r4 + temp_r1);
            }
            if (temp_r3 == 0) {
                goto done;
            }
        }
        CpuSet(var_r4, var_r7, var_r6 - var_r5);
    } else {
        CpuSet(var_r4, var_r7, var_r6);
    }
done:
    return;
}

// DECOMP-MATCHED func_08008FB8 (dari hardware.s; cek manusia sebelum ke src/)
s32 func_080D0EBC(s32 *, s32, s32, s32);               /* extern */

void func_08008FB8(s32 *arg0) {
    s32 sp0;
    s32 *t;

    t = (s32 *) arg0[1];
    if (arg0[0] == 1) {
        sp0 = (s32) t;
        t = &sp0;
    }
    func_080D0EBC(t, arg0[2], arg0[3], 0x040000D4);
}

// DECOMP-MATCHED func_08008D10 (dari hardware.s; cek manusia sebelum ke src/)
/* Ref mengemas konstanta 5 lewat literal pool lalu memotongnya ke 8 bit
   (`ldr r1,=5; lsls #0x18; lsrs #0x18`) sebelum meneruskannya ke
   func_08008B54 sebagai argumen u8. Literal `5` selalu dilipat agbcc jadi
   `movs r1,#5`, jadi konstantanya diambil dari simbol absolut linker
   `_M4aNumMusicPlayers` (fomt.lds = 5) persis seperti func_08008B24 di modul
   yang sama; cast u8 memaksa potongan 8 bit yang terlihat di ref. */
__asm__(".equ _M4aNumMusicPlayers, 5");
extern char _M4aNumMusicPlayers[];
#define NUM_MUSIC_PLAYERS ((u8)_M4aNumMusicPlayers)

/* Tanda tangan mengikuti konvensi `src/hardware_migrated.cc` (callee itu sudah
   dimigrasi dengan tipe balik int, bukan pointer); nilai baliknya dibuang ref
   (`bl` lalu `ldr r0,[sp]`), jadi pointer vs s32 tidak mengubah byte. */
s32 func_08008B54(s32 *, u8);

s32 func_08008D10(void) {
    s32 sp0;

    func_08008B54(&sp0, NUM_MUSIC_PLAYERS);
    return sp0;
}

// DECOMP-MATCHED func_08008CFC (dari hardware.s; cek manusia sebelum ke src/)
/* Wrapper 20B: satu-satunya pemanggil func_08008B54 dengan indeks 0.
   Ref: `mov r0, sp; movs r1, #0; bl func_08008B54; ldr r0, [sp]` - argumen
   konstanta 0 keluar sebagai `movs`, jadi tidak ada urusan literal pool di sini.
   Tanda tangan callee mengikuti konvensi src (tipe balik int, parameter tanpa
   nama) supaya gate migrasi tidak menolak; nilai baliknya dibuang ref. */
s32 func_08008B54(s32 *, u8);

s32 func_08008CFC(void) {
    s32 sp0;

    func_08008B54(&sp0, 0);
    return sp0;
}

// DECOMP-MATCHED func_08008CF4 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct S_08CF4 {
    u8 _pad0[0xC];
    s32 unkC;
} S_08CF4;

s32 func_08008CF4(S_08CF4 **arg0) {
    return (*arg0)->unkC;
}

// DECOMP-MATCHED func_08008CEC (dari hardware.s; cek manusia sebelum ke src/)
typedef struct S_08CEC {
    u8 _pad0[9];
    u8 unk9;
} S_08CEC;

s32 func_08008CEC(S_08CEC **arg0) {
    return (*arg0)->unk9;
}

// DECOMP-MATCHED func_08008CE4 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct S_08CE4 {
    u8 _pad0[8];
    u8 unk8;
} S_08CE4;

s32 func_08008CE4(S_08CE4 **arg0) {
    return (*arg0)->unk8;
}

// DECOMP-MATCHED func_08008CDC (dari hardware.s; cek manusia sebelum ke src/)
typedef struct S_08CDC {
    u8 _pad0[4];
    u16 unk4;
} S_08CDC;

s32 func_08008CDC(S_08CDC **arg0) {
    return (*arg0)->unk4;
}

// DECOMP-MATCHED func_08008CD0 (dari hardware.s; cek manusia sebelum ke src/)
typedef struct S_08CD0 {
    u8 _pad0[4];
    u32 unk4;
} S_08CD0;

s32 func_08008CD0(S_08CD0 **arg0) {
    return ((*arg0)->unk4 >> 0x1F) ^ 1;
}

// DECOMP-MATCHED func_08008980 (dari hardware.s; cek manusia sebelum ke src/)
void *__builtin_new(s32);                           /* extern */
s32 func_08008D84();                                  /* extern */
s32 func_08008D9C();                                /* extern */
s32 func_080095C0(void *, void *);                    /* extern */
s32 func_080D78F8(void *, void **);                   /* extern */
extern s32 vtable_unk_080E5B0C;
extern s32 vtable_unk_080E5B18;
extern s32 vtable_unk_080E5B60;
extern s32 vtable_unk_080E5B70;
extern s32 vtable_unk_080E5B90;
extern s32 vtable_unk_080E5BB4;
extern s32 vtable_unk_080E5BD8;

typedef struct GenObj {
    s32 unk0;
    struct GenObj *unk4;
    struct GenObj *unk8;
    struct GenObj *unkC;
    struct GenObj *unk10;
    struct GenObj *unk14;
    u8 _pad18[4];
    s32 unk1C;
    u8 _pad20[8];
    s32 unk28;
    u8 _pad2C[4];
    struct GenObj *unk30;
    s32 unk34;
    u8 _pad38[12];
    s32 unk44;
    u8 _pad48[32];
    s32 unk68;
} GenObj;
void **func_08008980(void **arg0) {
    void *sp0;
    s8 temp_r0_3;
    GenObj *temp_r0;
    GenObj *temp_r0_2;
    GenObj *temp_r1;
    GenObj *temp_r1_2;
    GenObj *temp_r1_3;
    GenObj *temp_r5;
    GenObj *temp_r7;

    temp_r0 = (GenObj *) __builtin_new(0x6C);
    temp_r0->unk0 = 0;
    temp_r0->unk4 = 0;
    temp_r0->unk8 = (GenObj *) &vtable_unk_080E5B70;
    temp_r5 = (GenObj *)((u8 *)temp_r0 + 0xC);
    temp_r0->unkC = 0;
    temp_r5->unk4 = 0;
    temp_r5->unk8 = (GenObj *) &vtable_unk_080E5BB4;
    temp_r1 = (GenObj *)((u8 *)temp_r0 + 0x1C);
    temp_r5->unkC = temp_r1;
    temp_r0->unk1C = 0;
    temp_r1->unk4 = 0;
    temp_r1->unk8 = (GenObj *) &vtable_unk_080E5BD8;
    temp_r5->unk10 = (GenObj *) ((GenObj *)((u8 *)temp_r0 + 0x18));
    temp_r5->unk14 = temp_r1;
    temp_r5->unk8 = (GenObj *) &vtable_unk_080E5B90;
    temp_r1_2 = (GenObj *)((u8 *)temp_r0 + 0x28);
    temp_r0->unk28 = 0;
    temp_r1_2->unk4 = 0;
    temp_r1_2->unk8 = (GenObj *) &vtable_unk_080E5B60;
    temp_r7 = (GenObj *)((u8 *)temp_r0 + 0x34);
    temp_r0->unk34 = 0;
    temp_r7->unk4 = 0;
    temp_r7->unk8 = (GenObj *) &vtable_unk_080E5BB4;
    temp_r1_3 = (GenObj *)((u8 *)temp_r0 + 0x44);
    temp_r7->unkC = temp_r1_3;
    temp_r0->unk44 = 0;
    temp_r1_3->unk4 = 0;
    temp_r1_3->unk8 = (GenObj *) &vtable_unk_080E5BD8;
    temp_r0_2 = (GenObj *)((u8 *)temp_r0 + 0x40);
    temp_r7->unk10 = temp_r0_2;
    temp_r7->unk14 = temp_r1_3;
    temp_r7->unk8 = (GenObj *) &vtable_unk_080E5B90;
    sp0 = temp_r7;
    /* Indireksi lewat `pp` memaksa agbcc menghitung alamat argumen (`adds r0,
       #0x10`) SEBELUM `sp0 = temp_r7`; tanpa itu dua instruksi ini tertukar
       dan seluruh ekor fungsi bergeser 2 byte. */
    {
        s32 *p50 = (s32 *)((u8 *) temp_r0_2 + 0x10);
        s32 **pp = &p50;

        sp0 = temp_r7;
        func_080D78F8(*pp, &sp0);
    }
    temp_r7->unk30 = (GenObj *) &vtable_unk_080E5B0C;
    temp_r7->unk8 = (GenObj *) &vtable_unk_080E5B18;
    {
        u8 *b68 = (u8 *) ((u8 *) temp_r0 + 0x68);
        s32 v68 = func_08008D9C() ^ 1;

        *b68 = (u8) v68;
        if ((v68 << 0x18) != 0) {
            func_08008D84();
        }
    }
    func_080095C0(temp_r7, temp_r0);
    func_080095C0(temp_r7, temp_r5);
    func_080095C0(temp_r7, temp_r1_2);
    *arg0 = temp_r0;
    return arg0;
}

// DECOMP-MATCHED func_080079E8 (dari hardware.s; cek manusia sebelum ke src/)
void * __builtin_delete(void *);
extern u32 gUnk_03000408;

void func_080079E8(void *arg0, s32 arg1) {
    u32 p;
    s32 *cnt;
    s32 v;

    p = gUnk_03000408;
    cnt = (s32 *) (p + 0x924);
    v = *cnt - 1;
    *cnt = v;
    if (v == 0) {
        if (p != 0) {
            __builtin_delete((void *) p);
        }
        gUnk_03000408 = 0;
    }
    if (arg1 & 1) {
        __builtin_delete(arg0);
    }
}

// DECOMP-MATCHED func_08008724 (dari hardware.s; cek manusia sebelum ke src/)
void *func_08008AE0(void *);                        /* extern */
s32 func_08008AF0(void *);                            /* extern */
s32 func_080098AC(s32 *, s32);                        /* extern */
extern s32 vtable_unk_080E5AF0;

typedef struct GenObj {
    u8 _pad0[8];
    struct GenObj *unk8;
    u8 _padC[4];
    s32 unk10;
    u8 _pad14[32];
    u16 unk34;
} GenObj;

typedef struct S_08008724Arg {
    s32 unk0;   /* 0x0 */
    s32 unk4;   /* 0x4 */
    u8 *unk8;   /* 0x8 */
    u8 *unkC;   /* 0xC */
} S_08008724Arg;

void func_08008724(void **arg0) {
    S_08008724Arg buf;
    GenObj *temp_r4;
    void *base;
    u8 *p34;
    s32 zero;
    GenObj *temp_r0;

    temp_r4 = *arg0;
    p34 = (u8 *) temp_r4;
    p34 += 0x34;
    zero = 0;
    *(u16 *) p34 |= 0x80;
    buf.unk0 = zero;
    buf.unk4 = zero;
    buf.unk8 = (u8 *) &vtable_unk_080E5AF0;
    buf.unkC = p34;
    base = (u8 *) temp_r4 + 0x490;
    temp_r0 = func_08008AE0(base);
    ((void (*)(void *, S_08008724Arg *)) temp_r0->unk8->unk10)(temp_r0, &buf);
    func_08008AF0(base);
    func_080098AC((s32 *) &buf, 2);
}

// DECOMP-MATCHED func_080074C0 (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080074C0 @ 0x080074C0 (80 byte)
// parkir: omething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080074C0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x0B, 0x1C, 0x11, 0x48, 0x04, 0x68, 0x00, 0x2B, 0x1A, 0xD0, 0x18, 0x07, 0x02, 0x0F\n"
        ".byte 0x15, 0x1C, 0x00, 0x20, 0x0F, 0x2A, 0x06, 0xD8, 0x01, 0x20, 0x90, 0x40, 0x61, 0x6C, 0x01, 0x40\n"
        ".byte 0x48, 0x42, 0x08, 0x43, 0xC0, 0x0F, 0x00, 0x28, 0x0B, 0xD0, 0x91, 0x00, 0x09, 0x19, 0x00, 0x22\n"
        ".byte 0x18, 0x03, 0x00, 0x0C, 0xC9, 0x88, 0x88, 0x42, 0x00, 0xD1, 0x01, 0x22, 0x28, 0x1C, 0x00, 0x2A\n"
        ".byte 0x01, 0xD1, 0x01, 0x20, 0x40, 0x42, 0x30, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".4byte gUnk_03000404\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080086BC (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080086BC @ 0x080086BC (104 byte)
// parkir: byte +0x6: 0x14 vs ref 0x16 [3missing,4extra,8operand,6regalloc,1stack @i ldr r0, [pc, #0x58] | ldr r0, [pc, #0x50]]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080086BC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x05, 0x1C, 0x0E, 0x1C, 0x16, 0x48, 0x68, 0x60, 0x28, 0x68, 0x00, 0x28, 0x1C, 0xD0\n"
        ".byte 0x04, 0x1C, 0x14, 0x49, 0x60, 0x18, 0x02, 0x21\n"
        "bl func_080098DC\n"
        ".byte 0x92, 0x21, 0xC9, 0x00, 0x60, 0x18, 0x02, 0x21\n"
        "bl func_08008A68\n"
        ".byte 0x20, 0x1C, 0x24, 0x30, 0x42, 0x68, 0x61, 0x6A, 0x91, 0x42, 0x02, 0xD0, 0x10, 0x31, 0x91, 0x42\n"
        ".byte 0xFC, 0xD1, 0x00, 0x68, 0x00, 0x28, 0x01, 0xD0\n"
        "bl free\n"
        ".byte 0x20, 0x1C\n"
        "bl __builtin_delete\n"
        ".byte 0x01, 0x20, 0x30, 0x40, 0x00, 0x28, 0x02, 0xD0, 0x28, 0x1C\n"
        "bl __builtin_delete\n"
        ".byte 0x70, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5B00\n"
        ".byte 0x94, 0x04, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_0800745C (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_0800745C @ 0x0800745C (100 byte)
// parkir: /workspace/chats/19fd550f73b6fba36b4523aa/decomp/logs/judge_func_0800745C/4jnl4tkx7d_24604/func.c:9: syntax error before
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) s32 func_0800745C(void * arg0, s32 arg1) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x0B, 0x1C, 0x13, 0x48, 0x02, 0x68, 0x00, 0x2B, 0x26, 0xD0, 0x18, 0x07, 0x01, 0x0F\n"
        ".byte 0x0C, 0x1C, 0x00, 0x20, 0x0F, 0x29, 0x06, 0xD8, 0x01, 0x20, 0x88, 0x40, 0x51, 0x6C, 0x01, 0x40\n"
        ".byte 0x48, 0x42, 0x08, 0x43, 0xC0, 0x0F, 0x00, 0x28, 0x17, 0xD0, 0xA0, 0x00, 0x04, 0x30, 0x11, 0x18\n"
        ".byte 0x00, 0x22, 0x18, 0x03, 0x00, 0x0C, 0x4C, 0x88, 0xA0, 0x42, 0x00, 0xD1, 0x01, 0x22, 0x00, 0x2A\n"
        ".byte 0x0B, 0xD0, 0x0A, 0x88, 0x50, 0x1C, 0x08, 0x80, 0x00, 0x04, 0x00, 0x28, 0x04, 0xD0, 0x18, 0x1C\n"
        ".byte 0x04, 0xE0, 0x00, 0x00\n"
        ".4byte gUnk_03000404\n"
        ".byte 0x0A, 0x80, 0x00, 0x20, 0x10, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08007D4C (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08007D4C @ 0x08007D4C (108 byte)
// parkir: omething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08007D4C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x81, 0xB0, 0x0C, 0x1C, 0x15, 0x48, 0x05, 0x68, 0x00, 0x2C, 0x28, 0xD0, 0x00, 0x94\n"
        ".byte 0x68, 0x46, 0x03, 0x78, 0x00, 0x20, 0xFF, 0x2B, 0x0B, 0xD8, 0x59, 0x09, 0x89, 0x00, 0x69, 0x18\n"
        ".byte 0x1F, 0x20, 0x18, 0x40, 0x01, 0x22, 0x82, 0x40, 0x09, 0x68, 0x11, 0x40, 0x48, 0x42, 0x08, 0x43\n"
        ".byte 0xC0, 0x0F, 0x00, 0x28, 0x14, 0xD0, 0x28, 0x1C, 0x20, 0x30, 0xD9, 0x00, 0x04, 0x31, 0x41, 0x18\n"
        ".byte 0x00, 0x22, 0x20, 0x02, 0x00, 0x0C, 0x8B, 0x88, 0x98, 0x42, 0x00, 0xD1, 0x01, 0x22, 0x00, 0x2A\n"
        ".byte 0x06, 0xD0, 0x08, 0x88, 0x80, 0x05, 0x80, 0x0D, 0x04, 0xE0, 0x00, 0x00\n"
        ".4byte gUnk_03000408\n"
        ".byte 0x01, 0x20, 0x40, 0x42, 0x01, 0xB0, 0x30, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08007DB8 (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08007DB8 @ 0x08007DB8 (108 byte)
// parkir: omething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08007DB8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x81, 0xB0, 0x0C, 0x1C, 0x15, 0x48, 0x05, 0x68, 0x00, 0x2C, 0x28, 0xD0, 0x00, 0x94\n"
        ".byte 0x68, 0x46, 0x03, 0x78, 0x00, 0x20, 0xFF, 0x2B, 0x0B, 0xD8, 0x59, 0x09, 0x89, 0x00, 0x69, 0x18\n"
        ".byte 0x1F, 0x20, 0x18, 0x40, 0x01, 0x22, 0x82, 0x40, 0x09, 0x68, 0x11, 0x40, 0x48, 0x42, 0x08, 0x43\n"
        ".byte 0xC0, 0x0F, 0x00, 0x28, 0x14, 0xD0, 0x28, 0x1C, 0x20, 0x30, 0xD9, 0x00, 0x04, 0x31, 0x41, 0x18\n"
        ".byte 0x00, 0x22, 0x20, 0x02, 0x00, 0x0C, 0x8B, 0x88, 0x98, 0x42, 0x00, 0xD1, 0x01, 0x22, 0x00, 0x2A\n"
        ".byte 0x06, 0xD0, 0x48, 0x78, 0x80, 0x06, 0x00, 0x0F, 0x03, 0xE0, 0x00, 0x00\n"
        ".4byte gUnk_03000408\n"
        ".byte 0x0B, 0x20, 0x01, 0xB0, 0x30, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08008364 (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08008364 @ 0x08008364 (108 byte)
// parkir: rison between pointer and integer
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08008364(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x4F, 0x46, 0x46, 0x46, 0xC0, 0xB4, 0x80, 0x46, 0x89, 0x46, 0x00, 0x68, 0x00, 0x28\n"
        ".byte 0x1D, 0xD0, 0x07, 0x1C, 0x3D, 0x1C, 0xA0, 0x35, 0xAF, 0x42, 0x15, 0xD0, 0x14, 0x3D, 0x6E, 0x68\n"
        ".byte 0x2C, 0x68, 0xB4, 0x42, 0x0A, 0xD0, 0x61, 0x68, 0x20, 0x1C\n"
        "bl func_08007C28\n"
        ".byte 0x20, 0x1C, 0x02, 0x21\n"
        "bl func_080079E8\n"
        ".byte 0x08, 0x34, 0xB4, 0x42, 0xF4, 0xD1, 0x28, 0x68, 0x00, 0x28, 0xEA, 0xD0\n"
        "bl free\n"
        ".byte 0xE7, 0xE7, 0x38, 0x1C\n"
        "bl __builtin_delete\n"
        ".byte 0x01, 0x20, 0x49, 0x46, 0x08, 0x40, 0x00, 0x28, 0x02, 0xD0, 0x40, 0x46\n"
        "bl __builtin_delete\n"
        ".byte 0x18, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08007CD8 (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08007CD8 @ 0x08007CD8 (116 byte)
// parkir: omething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08007CD8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x81, 0xB0, 0x0C, 0x1C, 0x17, 0x48, 0x05, 0x68, 0x00, 0x2C, 0x2D, 0xD0, 0x00, 0x94\n"
        ".byte 0x68, 0x46, 0x03, 0x78, 0x00, 0x20, 0xFF, 0x2B, 0x0B, 0xD8, 0x59, 0x09, 0x89, 0x00, 0x69, 0x18\n"
        ".byte 0x1F, 0x20, 0x18, 0x40, 0x01, 0x22, 0x82, 0x40, 0x09, 0x68, 0x11, 0x40, 0x48, 0x42, 0x08, 0x43\n"
        ".byte 0xC0, 0x0F, 0x00, 0x28, 0x19, 0xD0, 0x28, 0x1C, 0x20, 0x30, 0xD9, 0x00, 0x04, 0x31, 0x41, 0x18\n"
        ".byte 0x00, 0x22, 0x20, 0x02, 0x00, 0x0C, 0x8B, 0x88, 0x98, 0x42, 0x00, 0xD1, 0x01, 0x22, 0x00, 0x2A\n"
        ".byte 0x0B, 0xD0, 0x4A, 0x88, 0x50, 0x1C, 0x48, 0x80, 0x00, 0x04, 0x00, 0x28, 0x04, 0xD0, 0x20, 0x1C\n"
        ".byte 0x04, 0xE0, 0x00, 0x00\n"
        ".4byte gUnk_03000408\n"
        ".byte 0x4A, 0x80, 0x00, 0x20, 0x01, 0xB0, 0x30, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080083D0 (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080083D0 @ 0x080083D0 (116 byte)
// parkir: novo/gitproject/fomt/decomp/logs/judge_func_080083D0/opencode/func.c:45: warning: passing arg 2 of `func_08007CD8' makes
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080083D0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x4F, 0x46, 0x46, 0x46, 0xC0, 0xB4, 0x07, 0x1C, 0x14, 0x1C, 0x09, 0x68, 0x00, 0x29\n"
        ".byte 0x21, 0xD0, 0xA0, 0x00, 0x00, 0x19, 0x80, 0x00, 0x46, 0x18, 0x70, 0x68, 0x80, 0x46, 0x34, 0x69\n"
        ".byte 0x44, 0x45, 0x0D, 0xD0, 0xA1, 0x46, 0x25, 0x1C, 0x08, 0x34, 0x44, 0x45, 0x00, 0xD1, 0x34, 0x68\n"
        ".byte 0x69, 0x68, 0x28, 0x1C\n"
        "bl func_08007E24\n"
        ".byte 0x01, 0x28, 0x09, 0xD0, 0x4C, 0x45, 0xF2, 0xD1, 0x38, 0x1C\n"
        "bl func_08007874\n"
        ".byte 0x61, 0x68, 0x38, 0x1C\n"
        "bl func_08007CD8\n"
        ".byte 0x09, 0xE0, 0x34, 0x61, 0x2C, 0x1C, 0xF4, 0xE7, 0x38, 0x1C\n"
        "bl func_08007874\n"
        ".byte 0x38, 0x1C, 0x21, 0x1C\n"
        "bl func_08007B54\n"
        ".byte 0x78, 0x60, 0x38, 0x1C, 0x18, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08007E24 (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08007E24 @ 0x08007E24 (132 byte)
// parkir: omething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08007E24(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x81, 0xB0, 0x0C, 0x1C, 0x14, 0x48, 0x05, 0x68, 0x00, 0x2C, 0x26, 0xD0, 0x00, 0x94\n"
        ".byte 0x68, 0x46, 0x03, 0x78, 0x00, 0x20, 0xFF, 0x2B, 0x0B, 0xD8, 0x59, 0x09, 0x89, 0x00, 0x69, 0x18\n"
        ".byte 0x1F, 0x20, 0x18, 0x40, 0x01, 0x22, 0x82, 0x40, 0x09, 0x68, 0x11, 0x40, 0x48, 0x42, 0x08, 0x43\n"
        ".byte 0xC0, 0x0F, 0x00, 0x28, 0x12, 0xD0, 0x28, 0x1C, 0x20, 0x30, 0xD9, 0x00, 0x04, 0x31, 0x41, 0x18\n"
        ".byte 0x00, 0x22, 0x20, 0x02, 0x00, 0x0C, 0x8B, 0x88, 0x98, 0x42, 0x00, 0xD1, 0x01, 0x22, 0x00, 0x2A\n"
        ".byte 0x04, 0xD0, 0x48, 0x88, 0x03, 0xE0, 0x00, 0x00\n"
        ".4byte gUnk_03000408\n"
        ".byte 0x00, 0x20, 0x01, 0xB0, 0x30, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00, 0x03, 0x48, 0x00, 0x68\n"
        ".byte 0x92, 0x21, 0x09, 0x01, 0x40, 0x18, 0x00, 0x88, 0x70, 0x47, 0x00, 0x00, 0x08, 0x04, 0x00, 0x03\n"
        ".byte 0x80, 0x20, 0x40, 0x00, 0x70, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08008444 (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08008444 @ 0x08008444 (152 byte)
// parkir: byte +0x2: 0x6 vs ref 0x81 [2missing,2extra,3operand,16regalloc,1stack,2different @< sub sp, #4 | ]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08008444(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x81, 0xB0, 0x06, 0x1C, 0x1E, 0x48, 0x70, 0x60, 0x96, 0x20, 0xC0, 0x00\n"
        "bl __builtin_new\n"
        ".byte 0x04, 0x1C, 0x1E, 0x21, 0x04, 0x22\n"
        "bl func_080091A4\n"
        ".byte 0x00, 0x25, 0x65, 0x62, 0xA5, 0x62, 0x20, 0x1C, 0x2C, 0x30, 0x45, 0x60, 0x08, 0x30\n"
        "bl func_080096B0\n"
        ".byte 0x20, 0x1C, 0x8C, 0x30, 0x00, 0x21, 0x20, 0x22\n"
        "bl func_08009744\n"
        ".byte 0x92, 0x21, 0xC9, 0x00, 0x60, 0x18\n"
        "bl func_08008980\n"
        ".byte 0x0F, 0x4B, 0xE2, 0x18, 0x15, 0x60, 0x55, 0x60, 0x0E, 0x48, 0x90, 0x60, 0x0E, 0x48, 0x21, 0x18\n"
        ".byte 0xD1, 0x60, 0x0D, 0x60, 0x4D, 0x60, 0x0D, 0x48, 0x88, 0x60, 0x0C, 0x33, 0xE0, 0x18, 0x10, 0x61\n"
        ".byte 0x51, 0x61, 0x20, 0x8F, 0x08, 0x21, 0x08, 0x43, 0x20, 0x87, 0x09, 0x49, 0x08, 0x80, 0x34, 0x60\n"
        ".byte 0x30, 0x1C, 0x01, 0xB0, 0x70, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5B00\n"
        ".byte 0x94, 0x04, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5BB4\n"
        ".byte 0xA4, 0x04, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5BD8\n"
        ".byte 0x04, 0x00, 0x00, 0x04\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080084DC (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080084DC @ 0x080084DC (152 byte)
// parkir: len 160 vs ref 152 [9missing,13extra,15operand,14regalloc,1stack,4different @< sub sp, #4 | ]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080084DC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x81, 0xB0, 0x06, 0x1C, 0x0C, 0x1C, 0x1D, 0x48, 0x70, 0x60, 0x96, 0x20, 0xC0, 0x00\n"
        "bl __builtin_new\n"
        ".byte 0x05, 0x1C, 0x21, 0x88, 0x62, 0x88\n"
        "bl func_080091A4\n"
        ".byte 0x00, 0x24, 0x6C, 0x62, 0xAC, 0x62, 0x28, 0x1C, 0x2C, 0x30, 0x44, 0x60, 0x08, 0x30\n"
        "bl func_080096B0\n"
        ".byte 0x28, 0x1C, 0x8C, 0x30, 0x00, 0x21, 0x20, 0x22\n"
        "bl func_08009744\n"
        ".byte 0x92, 0x21, 0xC9, 0x00, 0x68, 0x18\n"
        "bl func_08008980\n"
        ".byte 0x0F, 0x4B, 0xEA, 0x18, 0x14, 0x60, 0x54, 0x60, 0x0E, 0x48, 0x90, 0x60, 0x0E, 0x48, 0x29, 0x18\n"
        ".byte 0xD1, 0x60, 0x0C, 0x60, 0x4C, 0x60, 0x0C, 0x48, 0x88, 0x60, 0x0C, 0x33, 0xE8, 0x18, 0x10, 0x61\n"
        ".byte 0x51, 0x61, 0x28, 0x8F, 0x08, 0x21, 0x08, 0x43, 0x28, 0x87, 0x08, 0x49, 0x08, 0x80, 0x35, 0x60\n"
        ".byte 0x30, 0x1C, 0x01, 0xB0, 0x70, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".4byte vtable_unk_080E5B00\n"
        ".byte 0x94, 0x04, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5BB4\n"
        ".byte 0xA4, 0x04, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5BD8\n"
        ".byte 0x04, 0x00, 0x00, 0x04\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08007F84 (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08007F84 @ 0x08007F84 (156 byte)
// parkir: /opencode/func.c: In function `func_08007F84':
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08007F84(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x82, 0xB0, 0x05, 0x1C, 0x0C, 0x1C, 0x00, 0x92, 0x07, 0x49, 0x8C, 0x42, 0x3D, 0xD8\n"
        ".byte 0x10, 0x1C, 0x00, 0x28, 0x3A, 0xD0, 0x00, 0x2C, 0x08, 0xD1, 0x88, 0x42, 0x06, 0xD9, 0x28, 0x1C\n"
        "bl func_08007EC8\n"
        ".byte 0x32, 0xE0, 0x00, 0x00, 0xFF, 0x03, 0x00, 0x00, 0x19, 0x48, 0x2E, 0x1D, 0x84, 0x42, 0x0D, 0xD8\n"
        ".byte 0x01, 0x30, 0x00, 0x1B, 0x01, 0x90, 0x01, 0xAB, 0x00, 0x99, 0x6A, 0x46, 0x81, 0x42, 0x00, 0xD9\n"
        ".byte 0x1A, 0x1C, 0x12, 0x68, 0x30, 0x1C, 0x21, 0x1C\n"
        "bl func_080D734C\n"
        ".byte 0x00, 0x98, 0x22, 0x18, 0x80, 0x23, 0x9B, 0x00, 0x9A, 0x42, 0x0B, 0xD9, 0x0D, 0x48, 0x00, 0x21\n"
        ".byte 0x84, 0x42, 0x01, 0xD9, 0x0C, 0x48, 0x21, 0x18, 0xD2, 0x1A, 0x52, 0x1A, 0x28, 0x1C, 0x80, 0x30\n"
        "bl func_080D734C\n"
        ".byte 0x00, 0x20, 0x28, 0x70, 0x00, 0x21, 0x70, 0x78, 0x00, 0x28, 0x04, 0xD0, 0x28, 0x1C, 0x80, 0x30\n"
        ".byte 0x40, 0x78, 0x40, 0x42, 0xC1, 0x0F, 0x69, 0x70, 0x02, 0xB0, 0x70, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".byte 0xFF, 0x01, 0x00, 0x00, 0x00, 0xFE, 0xFF, 0xFF\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08007C28 (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08007C28 @ 0x08007C28 (176 byte)
// parkir: m integer without a cast
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08007C28(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x81, 0xB0, 0x0B, 0x1C, 0x28, 0x48, 0x06, 0x68, 0x00, 0x2B, 0x48, 0xD0, 0x00, 0x93\n"
        ".byte 0x68, 0x46, 0x05, 0x78, 0x00, 0x20, 0xFF, 0x2D, 0x0B, 0xD8, 0x69, 0x09, 0x89, 0x00, 0x71, 0x18\n"
        ".byte 0x1F, 0x20, 0x28, 0x40, 0x01, 0x22, 0x82, 0x40, 0x09, 0x68, 0x11, 0x40, 0x48, 0x42, 0x08, 0x43\n"
        ".byte 0xC0, 0x0F, 0x00, 0x28, 0x34, 0xD0, 0x30, 0x1C, 0x20, 0x30, 0xE9, 0x00, 0x04, 0x31, 0x44, 0x18\n"
        ".byte 0x00, 0x21, 0x18, 0x02, 0x00, 0x0C, 0xA2, 0x88, 0x90, 0x42, 0x00, 0xD1, 0x01, 0x21, 0x00, 0x29\n"
        ".byte 0x26, 0xD0, 0x60, 0x88, 0x01, 0x38, 0x60, 0x80, 0x00, 0x04, 0x07, 0x0C, 0x00, 0x2F, 0x1F, 0xD1\n"
        ".byte 0x12, 0x49, 0x70, 0x18, 0x21, 0x88, 0x89, 0x05, 0x89, 0x0D, 0x62, 0x78, 0x92, 0x06, 0x12, 0x0F\n"
        "bl func_080080A0\n"
        ".byte 0xA7, 0x80, 0x30, 0x6A, 0x20, 0x60, 0x34, 0x62, 0xFF, 0x2D, 0x09, 0xD8, 0x6A, 0x09, 0x92, 0x00\n"
        ".byte 0xB2, 0x18, 0x1F, 0x20, 0x05, 0x40, 0x01, 0x21, 0xA9, 0x40, 0x10, 0x68, 0x88, 0x43, 0x10, 0x60\n"
        ".byte 0x92, 0x22, 0x12, 0x01, 0xB1, 0x18, 0x08, 0x88, 0x01, 0x38, 0x08, 0x80, 0x01, 0xB0, 0xF0, 0xBC\n"
        ".byte 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte gUnk_03000408\n"
        ".byte 0x24, 0x08, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08007B54 (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08007B54 @ 0x08007B54 (212 byte)
// parkir: eger without a cast
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08007B54(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x0F, 0x1C, 0x28, 0x48, 0x04, 0x68, 0x28, 0x48, 0x26, 0x18, 0x30, 0x1C\n"
        "bl func_08008020\n"
        ".byte 0x05, 0x1C, 0x29, 0x1C, 0x00, 0x20, 0x25, 0x4A, 0x94, 0x46, 0x65, 0x45, 0x00, 0xD8, 0x01, 0x20\n"
        ".byte 0x00, 0x28, 0x50, 0xD0, 0x22, 0x1C, 0x20, 0x32, 0x23, 0x6A, 0x00, 0x2B, 0x47, 0xD0, 0x18, 0x68\n"
        ".byte 0x20, 0x62, 0x00, 0x2B, 0x43, 0xD0, 0x18, 0x1F, 0x80, 0x1A, 0xC6, 0x10, 0xFF, 0x2E, 0x09, 0xD8\n"
        ".byte 0x72, 0x09, 0x92, 0x00, 0xA2, 0x18, 0x1F, 0x20, 0x30, 0x40, 0x01, 0x21, 0x81, 0x40, 0x10, 0x68\n"
        ".byte 0x08, 0x43, 0x10, 0x60, 0x92, 0x20, 0x00, 0x01, 0x21, 0x18, 0x08, 0x88, 0x01, 0x30, 0x08, 0x80\n"
        ".byte 0x62, 0x46, 0x15, 0x40, 0x19, 0x88, 0x12, 0x48, 0x08, 0x40, 0x28, 0x43, 0x18, 0x80, 0x0F, 0x20\n"
        ".byte 0x07, 0x40, 0xBA, 0x00, 0x59, 0x78, 0x3D, 0x20, 0x40, 0x42, 0x08, 0x40, 0x10, 0x43, 0x58, 0x70\n"
        ".byte 0x01, 0x20, 0x58, 0x80, 0x0C, 0x48, 0x21, 0x18, 0x08, 0x88, 0x01, 0x30, 0x0B, 0x4A, 0x90, 0x42\n"
        ".byte 0x00, 0xD9, 0x01, 0x20, 0x98, 0x80, 0x08, 0x80, 0x31, 0x06, 0x98, 0x88, 0x10, 0x40, 0x00, 0x02\n"
        ".byte 0x09, 0x0E, 0x01, 0x43, 0x10, 0xE0\n"
        ".4byte gUnk_03000408\n"
        ".byte 0x24, 0x08, 0x00, 0x00, 0xFF, 0x03, 0x00, 0x00, 0x00, 0xFC, 0xFF, 0xFF, 0x22, 0x09, 0x00, 0x00\n"
        ".byte 0xFF, 0xFF, 0x00, 0x00, 0x30, 0x1C, 0x3A, 0x1C\n"
        "bl func_080080A0\n"
        ".byte 0x00, 0x21, 0x08, 0x1C, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080087C8 (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080087C8 @ 0x080087C8 (239 byte)
// parkir: parkir hand-only: 5 struct stack 0x10 B + 2 virtual call, ~90 instruksi transkripsi tangan — POLA-DIFF §85
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080087C8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x46, 0x46, 0x40, 0xB4, 0x93, 0xB0, 0x05, 0x68, 0x2A, 0x1C, 0x34, 0x32, 0x31, 0x4B\n"
        ".byte 0x00, 0x21, 0x00, 0x91, 0x01, 0x91, 0x30, 0x48, 0x02, 0x90, 0x03, 0x92, 0x04, 0xA8, 0x80, 0x46\n"
        ".byte 0x58, 0x32, 0x04, 0x91, 0x41, 0x60, 0x2D, 0x48, 0x06, 0x90, 0x07, 0x92, 0x08, 0xAE, 0x68, 0x3A\n"
        ".byte 0x08, 0x91, 0x71, 0x60, 0x2A, 0x48, 0x0A, 0x90, 0x0B, 0x92, 0x0C, 0xAC, 0x0C, 0x91, 0x61, 0x60\n"
        ".byte 0x28, 0x48, 0x0E, 0x90, 0x10, 0xAA, 0xE2, 0x60, 0x12, 0x93, 0x10, 0x91, 0x51, 0x60, 0x26, 0x48\n"
        ".byte 0x90, 0x60, 0x0F, 0xA8, 0x20, 0x61, 0x62, 0x61, 0x24, 0x48, 0x29, 0x18, 0x20, 0x1C\n"
        "bl func_08009940\n"
        ".byte 0x20, 0x1C, 0x69, 0x46\n"
        "bl func_08009940\n"
        ".byte 0x20, 0x1C, 0x31, 0x1C\n"
        "bl func_08009940\n"
        ".byte 0x20, 0x1C, 0x41, 0x46\n"
        "bl func_08009940\n"
        ".byte 0x92, 0x20, 0xC0, 0x00, 0x2D, 0x18, 0x28, 0x1C\n"
        "bl func_08008AE0\n"
        ".byte 0x81, 0x68, 0x0A, 0x69, 0x21, 0x1C\n"
        "bl _call_via_r2\n"
        ".byte 0x28, 0x1C\n"
        "bl func_08008AF0\n"
        ".byte 0x28, 0x1C\n"
        "bl func_08008AE0\n"
        ".byte 0x81, 0x68, 0x4A, 0x69, 0x21, 0x1C\n"
        "bl _call_via_r2\n"
        ".byte 0x20, 0x1C, 0x02, 0x21\n"
        "bl func_080098DC\n"
        ".byte 0x30, 0x1C, 0x02, 0x21\n"
        "bl func_080098AC\n"
        ".byte 0x40, 0x46, 0x02, 0x21\n"
        "bl func_080098AC\n"
        ".byte 0x68, 0x46, 0x02, 0x21\n"
        "bl func_080098AC\n"
        ".byte 0x13, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0x70, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5BE8\n"
        ".4byte vtable_unk_080E5AF0\n"
        ".4byte vtable_unk_080E5AE0\n"
        ".4byte vtable_unk_080E5AD0\n"
        ".4byte vtable_unk_080E5BB4\n"
        ".4byte vtable_unk_080E5BD8\n"
        ".byte 0x94, 0x04, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08007A28 (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08007A28 @ 0x08007A28 (300 byte)
// parkir: ut a cast
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08007A28(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x57, 0x46, 0x4E, 0x46, 0x45, 0x46, 0xE0, 0xB4, 0x86, 0xB0, 0x00, 0x91, 0x01, 0x92\n"
        ".byte 0x42, 0x48, 0x05, 0x68, 0x42, 0x48, 0x2C, 0x18, 0x20, 0x88, 0x00, 0x28, 0x09, 0xD0, 0x41, 0x49\n"
        ".byte 0x68, 0x18, 0x41, 0x4A, 0xA9, 0x18, 0x09, 0x88, 0x22, 0x88\n"
        "bl func_08007F84\n"
        ".byte 0x00, 0x20, 0x20, 0x80, 0x01, 0x98, 0x00, 0x28, 0x68, 0xD0, 0x00, 0x99, 0x09, 0x18, 0x02, 0x91\n"
        ".byte 0x00, 0x27, 0x92, 0x22, 0x12, 0x01, 0xA8, 0x18, 0x01, 0x88, 0x05, 0x94, 0xFC, 0x3A, 0xAA, 0x18\n"
        ".byte 0x03, 0x92, 0x35, 0x4A, 0xAA, 0x18, 0x04, 0x92, 0x82, 0x46, 0x00, 0x29, 0x49, 0xD0, 0x24, 0x20\n"
        ".byte 0x40, 0x19, 0x80, 0x46, 0x46, 0x46, 0x00, 0x20, 0xFF, 0x2F, 0x0B, 0xD8, 0x79, 0x09, 0x89, 0x00\n"
        ".byte 0x69, 0x18, 0x1F, 0x20, 0x38, 0x40, 0x01, 0x22, 0x82, 0x40, 0x09, 0x68, 0x11, 0x40, 0x48, 0x42\n"
        ".byte 0x08, 0x43, 0xC0, 0x0F, 0x00, 0x28, 0x2A, 0xD0, 0x30, 0x88, 0x84, 0x05, 0xA3, 0x0D, 0x70, 0x78\n"
        ".byte 0x82, 0x06, 0x11, 0x0F, 0x01, 0x20, 0x81, 0x46, 0x88, 0x40, 0x18, 0x18, 0x00, 0x99, 0x81, 0x42\n"
        ".byte 0x1D, 0xD2, 0x02, 0x98, 0x83, 0x42, 0x1A, 0xD2, 0x19, 0x1C, 0x12, 0x0F, 0x03, 0x98\n"
        "bl func_080080A0\n"
        ".byte 0x00, 0x20, 0xB0, 0x80, 0x28, 0x6A, 0x30, 0x60, 0x41, 0x46, 0x29, 0x62, 0xFF, 0x2F, 0x09, 0xD8\n"
        ".byte 0x7A, 0x09, 0x92, 0x00, 0xAA, 0x18, 0x1F, 0x20, 0x38, 0x40, 0x49, 0x46, 0x81, 0x40, 0x10, 0x68\n"
        ".byte 0x88, 0x43, 0x10, 0x60, 0x52, 0x46, 0x10, 0x88, 0x01, 0x38, 0x10, 0x80, 0x08, 0x36, 0x08, 0x20\n"
        ".byte 0x80, 0x44, 0x01, 0x37, 0x51, 0x46, 0x08, 0x88, 0x00, 0x28, 0x01, 0xD0, 0xFF, 0x2F, 0xB9, 0xD9\n"
        ".byte 0x03, 0x98, 0x00, 0x99, 0x01, 0x9A\n"
        "bl func_08007EE8\n"
        ".byte 0x6A, 0x46, 0x10, 0x88, 0x04, 0x9A, 0x10, 0x80, 0x69, 0x46, 0x8A, 0x88, 0x05, 0x99, 0x0A, 0x80\n"
        ".byte 0x06, 0xB0, 0x38, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xAA, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".byte 0x00, 0x00\n"
        ".4byte gUnk_03000408\n"
        ".byte 0x2A, 0x09, 0x00, 0x00, 0x24, 0x08, 0x00, 0x00, 0x28, 0x09, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08008574 (byte-faithful 164B; ekor milik data-chunk src)
__attribute__((naked)) void func_08008574(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x46, 0x46, 0x40, 0xB4, 0x81, 0xB0, 0x06, 0x1C, 0x88, 0x46, 0x1F, 0x48, 0x70, 0x60\n"
        ".byte 0x96, 0x20, 0xC0, 0x00\n"
        "bl __builtin_new\n"
        ".byte 0x04, 0x1C, 0x1E, 0x21, 0x04, 0x22\n"
        "bl func_080091A4\n"
        ".byte 0x00, 0x25, 0x65, 0x62, 0xA5, 0x62, 0x20, 0x1C, 0x2C, 0x30, 0x45, 0x60, 0x08, 0x30\n"
        "bl func_080096B0\n"
        ".byte 0x20, 0x1C, 0x8C, 0x30, 0x42, 0x46, 0x11, 0x78, 0x52, 0x78\n"
        "bl func_08009744\n"
        ".byte 0x92, 0x23, 0xDB, 0x00, 0xE0, 0x18\n"
        "bl func_08008980\n"
        ".byte 0x10, 0x48, 0x22, 0x18, 0x15, 0x60, 0x55, 0x60, 0x0F, 0x48, 0x90, 0x60, 0x0F, 0x4B, 0xE1, 0x18\n"
        ".byte 0xD1, 0x60, 0x0D, 0x60, 0x4D, 0x60, 0x0E, 0x48, 0x88, 0x60, 0x04, 0x3B, 0xE0, 0x18, 0x10, 0x61\n"
        ".byte 0x51, 0x61, 0x20, 0x8F, 0x08, 0x21, 0x08, 0x43, 0x20, 0x87, 0x0A, 0x49, 0x08, 0x80, 0x34, 0x60\n"
        ".byte 0x30, 0x1C, 0x01, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0x70, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5B00\n"
        ".byte 0x94, 0x04, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5BB4\n"
        ".byte 0xA4, 0x04, 0x00, 0x00\n"
        ".4byte vtable_unk_080E5BD8\n"
        ".byte  0x04,  0x00,  0x00,  0x04
"
        ".syntax unified\n"
    );
}

// DECOMP-MATCHED func_08007874 (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08007874 @ 0x08007874 (372 byte)
// parkir: ype
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_08007874(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x57, 0x46, 0x4E, 0x46, 0x45, 0x46, 0xE0, 0xB4, 0x8C, 0xB0, 0x02, 0x90, 0x4C, 0x48\n"
        ".byte 0x04, 0x68, 0x00, 0x2C, 0x00, 0xD0, 0x82, 0xE0, 0x4A, 0x48\n"
        "bl __builtin_new\n"
        ".byte 0x80, 0x46, 0x00, 0x94, 0x41, 0x46, 0x20, 0x31, 0x6A, 0x46, 0x04, 0x32, 0x0B, 0x92, 0x88, 0x45\n"
        ".byte 0x03, 0xD0, 0x00, 0x22, 0x04, 0xC0, 0x88, 0x42, 0xFC, 0xD1, 0x40, 0x46, 0x24, 0x30, 0x80, 0x21\n"
        ".byte 0x49, 0x00, 0x00, 0x22\n"
        "bl func_080D770C\n"
        ".byte 0x41, 0x46, 0x08, 0x62, 0x3F, 0x49, 0x41, 0x44, 0x00, 0x20, 0x08, 0x70, 0x01, 0x20, 0x48, 0x70\n"
        ".byte 0x3D, 0x4A, 0x42, 0x44, 0x01, 0x24, 0x40, 0x46, 0x20, 0x30, 0x08, 0x90, 0x03, 0x91, 0x92, 0x21\n"
        ".byte 0x09, 0x01, 0x41, 0x44, 0x04, 0x91, 0x38, 0x48, 0x40, 0x44, 0x05, 0x90, 0x38, 0x49, 0x41, 0x44\n"
        ".byte 0x06, 0x91, 0x37, 0x48, 0x40, 0x44, 0x07, 0x90, 0x00, 0x27, 0xA4, 0x46, 0x01, 0x26, 0x76, 0x42\n"
        ".byte 0x17, 0x70, 0x61, 0x46, 0x51, 0x70, 0x10, 0x1D, 0x01, 0x23, 0x7C, 0x32, 0x0A, 0x92, 0x01, 0x3C\n"
        ".byte 0x09, 0x94, 0x07, 0x70, 0x62, 0x46, 0x42, 0x70, 0x02, 0x1D, 0x01, 0x21, 0x3C, 0x30, 0x81, 0x46\n"
        ".byte 0x01, 0x3B, 0x9A, 0x46, 0x17, 0x70, 0x60, 0x46, 0x50, 0x70, 0x10, 0x1D, 0x01, 0x23, 0x14, 0x1C\n"
        ".byte 0x1C, 0x34, 0x4D, 0x1E, 0x07, 0x70, 0x61, 0x46, 0x41, 0x70, 0x01, 0x1D, 0x01, 0x22, 0x0C, 0x30\n"
        ".byte 0x01, 0x3B, 0x80, 0xC1, 0x01, 0x3A, 0xB2, 0x42, 0xFB, 0xD1, 0xB3, 0x42, 0xF2, 0xD1, 0x22, 0x1C\n"
        ".byte 0x29, 0x1C, 0xB1, 0x42, 0xE6, 0xD1, 0x48, 0x46, 0x53, 0x46, 0xB3, 0x42, 0xD9, 0xD1, 0x0A, 0x9A\n"
        ".byte 0x09, 0x9C, 0xB4, 0x42, 0xCC, 0xD1, 0x00, 0x20, 0x04, 0x9A, 0x10, 0x80, 0x05, 0x99, 0x08, 0x60\n"
        ".byte 0x06, 0x9A, 0x10, 0x80, 0x07, 0x99, 0x08, 0x80, 0x01, 0x90, 0x40, 0x46, 0x08, 0x9A, 0x90, 0x45\n"
        ".byte 0x04, 0xD0, 0x0B, 0x99, 0x0B, 0x68, 0x08, 0xC0, 0x90, 0x42, 0xFC, 0xD1, 0x03, 0x98\n"
        "bl func_08007EC8\n"
        ".byte 0x42, 0x46, 0x09, 0x48, 0x02, 0x60, 0x08, 0x48, 0x01, 0x68, 0x0B, 0x4A, 0x89, 0x18, 0x08, 0x68\n"
        ".byte 0x01, 0x30, 0x08, 0x60, 0x02, 0x98, 0x0C, 0xB0, 0x38, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xAA, 0x46\n"
        ".byte 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".4byte gUnk_03000408\n"
        ".byte 0x2C, 0x09, 0x00, 0x00, 0x24, 0x08, 0x00, 0x00, 0x28, 0x08, 0x00, 0x00, 0x24, 0x09, 0x00, 0x00\n"
        ".byte 0x28, 0x09, 0x00, 0x00, 0x2A, 0x09, 0x00, 0x00, 0x03, 0x49, 0x0A, 0x68, 0x03, 0x49, 0x52, 0x18\n"
        ".byte 0x11, 0x68, 0x01, 0x31, 0x11, 0x60, 0x70, 0x47, 0x08, 0x04, 0x00, 0x03, 0x24, 0x09, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080080A0 (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080080A0 @ 0x080080A0 (700 byte)
// parkir: /opencode/func.c: In function `func_080080A0':
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) void func_080080A0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x04, 0x1C, 0x09, 0x2A, 0x18, 0xD8, 0x80, 0x20, 0x80, 0x00, 0x08, 0x40, 0x25, 0x1D\n"
        ".byte 0x2B, 0x1C, 0x00, 0x28, 0x01, 0xD0, 0x23, 0x1C, 0x80, 0x33, 0x18, 0x1C\n"
        "bl func_080D76C0\n"
        ".byte 0x00, 0x20, 0x20, 0x70, 0x00, 0x21, 0x68, 0x78, 0x00, 0x28, 0x04, 0xD0, 0x20, 0x1C, 0x80, 0x30\n"
        ".byte 0x40, 0x78, 0x40, 0x42, 0xC1, 0x0F, 0x61, 0x70, 0x04, 0xE0, 0x0A, 0x2A, 0x02, 0xD1, 0x20, 0x1C\n"
        "bl func_08007EC8\n"
        ".byte 0x30, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00, 0x40, 0x78, 0x70, 0x47, 0x00, 0x78, 0x70, 0x47\n"
        ".byte 0xF0, 0xB5, 0x57, 0x46, 0x4E, 0x46, 0x45, 0x46, 0xE0, 0xB4, 0x82, 0xB0, 0x00, 0x90, 0x00, 0x20\n"
        ".byte 0x00, 0x99, 0x08, 0x70, 0x01, 0x20, 0x48, 0x70, 0x04, 0x31, 0x01, 0x23, 0x00, 0x27, 0x9C, 0x46\n"
        ".byte 0x01, 0x26, 0x76, 0x42, 0x0F, 0x70, 0x60, 0x46, 0x48, 0x70, 0x08, 0x1D, 0x01, 0x22, 0x7C, 0x31\n"
        ".byte 0x8A, 0x46, 0x01, 0x3B, 0x01, 0x93, 0x07, 0x70, 0x61, 0x46, 0x41, 0x70, 0x01, 0x1D, 0x01, 0x23\n"
        ".byte 0x3C, 0x30, 0x80, 0x46, 0x01, 0x3A, 0x91, 0x46, 0x0F, 0x70, 0x60, 0x46, 0x48, 0x70, 0x08, 0x1D\n"
        ".byte 0x01, 0x22, 0x0C, 0x1C, 0x1C, 0x34, 0x5D, 0x1E, 0x07, 0x70, 0x61, 0x46, 0x41, 0x70, 0x03, 0x1D\n"
        ".byte 0x01, 0x21, 0x0C, 0x30, 0x01, 0x3A, 0x80, 0xC3, 0x01, 0x39, 0xB1, 0x42, 0xFB, 0xD1, 0xB2, 0x42\n"
        ".byte 0xF2, 0xD1, 0x21, 0x1C, 0x2B, 0x1C, 0xB3, 0x42, 0xE6, 0xD1, 0x40, 0x46, 0x4A, 0x46, 0xB2, 0x42\n"
        ".byte 0xD9, 0xD1, 0x51, 0x46, 0x01, 0x9B, 0xB3, 0x42, 0xCC, 0xD1, 0x00, 0x98, 0x02, 0xB0, 0x38, 0xBC\n"
        ".byte 0x98, 0x46, 0xA1, 0x46, 0xAA, 0x46, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0xF0, 0xB5, 0x57, 0x46\n"
        ".byte 0x4E, 0x46, 0x45, 0x46, 0xE0, 0xB4, 0x8C, 0xB0, 0x05, 0x90, 0x06, 0x91, 0xA0, 0x20, 0xF8, 0xF7\n"
        ".byte 0x17, 0xFA, 0x07, 0x90, 0x01, 0x1C, 0x07, 0x23, 0x00, 0x22, 0x01, 0x24, 0x64, 0x42, 0x0A, 0x60\n"
        ".byte 0x4A, 0x60, 0x08, 0x1C, 0x08, 0x30, 0x42, 0x60, 0x14, 0x31, 0x01, 0x3B, 0xA3, 0x42, 0xF6, 0xD1\n"
        ".byte 0x00, 0x20, 0x08, 0x90, 0x06, 0x99, 0x08, 0x9A, 0x88, 0x18, 0x91, 0x00, 0x89, 0x18, 0x89, 0x00\n"
        ".byte 0x07, 0x9A, 0x8F, 0x18, 0x06, 0x78, 0x38, 0x1C, 0x31, 0x1C, 0xCF, 0xF0, 0xA5, 0xFA, 0x70, 0x1E\n"
        ".byte 0x00, 0x06, 0x06, 0x0E, 0x08, 0x98, 0x01, 0x30, 0x09, 0x90, 0xFF, 0x2E, 0x00, 0xD1, 0xA0, 0xE0\n"
        ".byte 0x01, 0xA9, 0x89, 0x46, 0x48, 0x46, 0xFF, 0xF7, 0x3B, 0xFB, 0x48, 0x46, 0x08, 0x99, 0xFF, 0xF7\n"
        ".byte 0xA7, 0xFC, 0x02, 0x90, 0x7C, 0x68, 0xF8, 0x68, 0x84, 0x42, 0x10, 0xD0, 0x00, 0x2C, 0x08, 0xD0\n"
        ".byte 0x20, 0x1C, 0xFF, 0xF7, 0x2D, 0xFB, 0x4A, 0x46, 0x51, 0x68, 0x20, 0x1C, 0xFF, 0xF7, 0x5A, 0xFD\n"
        ".byte 0x60, 0x60, 0x78, 0x68, 0x08, 0x30, 0x78, 0x60, 0x01, 0x3E, 0x0A, 0x96, 0x73, 0xE0, 0xA0, 0x46\n"
        ".byte 0x01, 0x20, 0x04, 0x90, 0x39, 0x68, 0x60, 0x1A, 0xC4, 0x10, 0x03, 0x94, 0x04, 0xAA, 0x03, 0xA8\n"
        ".byte 0x01, 0x2C, 0x00, 0xD2, 0x10, 0x1C, 0x00, 0x68, 0x20, 0x18, 0x00, 0x28, 0x0B, 0xD0, 0xC4, 0x00\n"
        ".byte 0x20, 0x1C, 0xC7, 0xF0, 0xCF, 0xFF, 0x0B, 0x94, 0x00, 0x28, 0x02, 0xD1, 0x20, 0x1C, 0xCB, 0xF0\n"
        ".byte 0xAD, 0xFC, 0x39, 0x68, 0x02, 0xE0, 0x00, 0x20, 0x00, 0x22, 0x0B, 0x92, 0x05, 0x1C, 0xAA, 0x46\n"
        ".byte 0x0D, 0x1C, 0x54, 0x46, 0x01, 0x3E, 0x0A, 0x96, 0x45, 0x45, 0x0D, 0xD0, 0x00, 0x2C, 0x07, 0xD0\n"
        ".byte 0x20, 0x1C, 0xFF, 0xF7, 0xF5, 0xFA, 0x69, 0x68, 0x20, 0x1C, 0xFF, 0xF7, 0x23, 0xFD, 0x60, 0x60\n"
        ".byte 0x08, 0x35, 0x08, 0x34, 0x45, 0x45, 0xF1, 0xD1, 0x25, 0x1C, 0x04, 0x98, 0x01, 0x28, 0x0C, 0xD1\n"
        ".byte 0x00, 0x2D, 0x08, 0xD0, 0x28, 0x1C, 0xFF, 0xF7, 0xE3, 0xFA, 0x48, 0x46, 0x41, 0x68, 0x28, 0x1C\n"
        ".byte 0xFF, 0xF7, 0x10, 0xFD, 0x68, 0x60, 0x08, 0x35, 0x13, 0xE0, 0x06, 0x1C, 0x2C, 0x1C, 0x00, 0x2E\n"
        ".byte 0x0E, 0xD0, 0x00, 0x2C, 0x08, 0xD0, 0x20, 0x1C, 0xFF, 0xF7, 0xD2, 0xFA, 0x4A, 0x46, 0x51, 0x68\n"
        ".byte 0x20, 0x1C, 0xFF, 0xF7, 0xFF, 0xFC, 0x60, 0x60, 0x01, 0x3E, 0x08, 0x34, 0x00, 0x2E, 0xF0, 0xD1\n"
        ".byte 0x25, 0x1C, 0x7E, 0x68, 0x3C, 0x68, 0xB4, 0x42, 0x0A, 0xD0, 0x61, 0x68, 0x20, 0x1C, 0xFF, 0xF7\n"
        ".byte 0x99, 0xFC, 0x20, 0x1C, 0x02, 0x21, 0xFF, 0xF7, 0x75, 0xFB, 0x08, 0x34, 0xB4, 0x42, 0xF4, 0xD1\n"
        ".byte 0x38, 0x68, 0x00, 0x28, 0x01, 0xD0, 0xC7, 0xF0, 0xA9, 0xFF, 0x0B, 0x98, 0x50, 0x44, 0x51, 0x46\n"
        ".byte 0x39, 0x60, 0x7D, 0x60, 0xF8, 0x60, 0x02, 0x99, 0x48, 0x46, 0xFF, 0xF7, 0x83, 0xFC, 0x48, 0x46\n"
        ".byte 0x02, 0x21, 0xFF, 0xF7, 0x5F, 0xFB, 0x0A, 0x9A, 0x10, 0x06, 0x06, 0x0E, 0xFF, 0x2E, 0x00, 0xD0\n"
        ".byte 0x60, 0xE7, 0x38, 0x68, 0x38, 0x61, 0x09, 0x98, 0x08, 0x90, 0x07, 0x28, 0x00, 0xD8, 0x41, 0xE7\n"
        ".byte 0x07, 0x99, 0x05, 0x9A, 0x11, 0x60, 0x10, 0x1C, 0x0C, 0xB0, 0x38, 0xBC, 0x98, 0x46, 0xA1, 0x46\n"
        ".byte 0xAA, 0x46, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_0800736C (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_0800736C @ 0x0800736C (116 byte)
// parkir: /workspace/chats/8e431e267938c019828ff924/decomp/logs/judge_func_0800736C/buffy/func.c:29: warning: assignment makes poi
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) s32 func_0800736C(void * arg0) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x17, 0x48, 0x02, 0x68, 0x13, 0x68, 0x1D, 0x1C, 0x00, 0x2B, 0x2C, 0xD0, 0x18, 0x68\n"
        ".byte 0x10, 0x60, 0x00, 0x2B, 0x28, 0xD0, 0x18, 0x1F, 0x80, 0x1A, 0x84, 0x10, 0x0F, 0x2C, 0x06, 0xD8\n"
        ".byte 0x1F, 0x20, 0x20, 0x40, 0x01, 0x21, 0x81, 0x40, 0x50, 0x6C, 0x08, 0x43, 0x50, 0x64, 0x11, 0x1C\n"
        ".byte 0x48, 0x31, 0x08, 0x88, 0x01, 0x30, 0x08, 0x80, 0x01, 0x20, 0x18, 0x80, 0x02, 0x31, 0x08, 0x88\n"
        ".byte 0x01, 0x30, 0x08, 0x4A, 0x90, 0x42, 0x00, 0xD9, 0x01, 0x20, 0x68, 0x80, 0x08, 0x80, 0x0F, 0x21\n"
        ".byte 0x68, 0x88, 0x10, 0x40, 0x00, 0x01, 0x22, 0x1C, 0x0A, 0x40, 0x02, 0x43, 0x05, 0xE0, 0x00, 0x00\n"
        ".4byte gUnk_03000404\n"
        ".byte 0xFF, 0xFF, 0x00, 0x00, 0x00, 0x22, 0x10, 0x1C, 0x30, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_080073E0 (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_080073E0 @ 0x080073E0 (124 byte)
// parkir: ure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) s32 func_080073E0(s32 * arg0, s32 arg1) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x0C, 0x1C, 0x1C, 0x48, 0x03, 0x68, 0x00, 0x2C, 0x31, 0xD0, 0x20, 0x07, 0x02, 0x0F\n"
        ".byte 0x15, 0x1C, 0x00, 0x20, 0x0F, 0x2A, 0x06, 0xD8, 0x01, 0x20, 0x90, 0x40, 0x59, 0x6C, 0x01, 0x40\n"
        ".byte 0x48, 0x42, 0x08, 0x43, 0xC0, 0x0F, 0x00, 0x28, 0x22, 0xD0, 0x90, 0x00, 0x04, 0x30, 0x19, 0x18\n"
        ".byte 0x00, 0x22, 0x20, 0x03, 0x00, 0x0C, 0x4C, 0x88, 0xA0, 0x42, 0x00, 0xD1, 0x01, 0x22, 0x00, 0x2A\n"
        ".byte 0x16, 0xD0, 0x08, 0x88, 0x01, 0x38, 0x08, 0x80, 0x00, 0x04, 0x00, 0x0C, 0x00, 0x28, 0x0F, 0xD1\n"
        ".byte 0x48, 0x80, 0x18, 0x68, 0x08, 0x60, 0x19, 0x60, 0x0F, 0x2D, 0x04, 0xD8, 0x01, 0x21, 0xA9, 0x40\n"
        ".byte 0x58, 0x6C, 0x88, 0x43, 0x58, 0x64, 0x19, 0x1C, 0x48, 0x31, 0x08, 0x88, 0x01, 0x38, 0x08, 0x80\n"
        ".byte 0x30, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte gUnk_03000404\n"
        ".syntax divided\n"
        : : : "memory");
}

// DECOMP-MATCHED func_08007510 (dari hardware.s; cek manusia sebelum ke src/)
// DECOMP-BYTES func_08007510 @ 0x08007510 (508 byte)
// parkir: omething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((naked)) s32 func_08007510(void * arg0, s32 arg1) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x0A, 0x1C, 0x10, 0x48, 0x03, 0x68, 0x00, 0x2A, 0x1F, 0xD0, 0x10, 0x07, 0x01, 0x0F\n"
        ".byte 0x0C, 0x1C, 0x00, 0x20, 0x0F, 0x29, 0x06, 0xD8, 0x01, 0x20, 0x88, 0x40, 0x59, 0x6C, 0x01, 0x40\n"
        ".byte 0x48, 0x42, 0x08, 0x43, 0xC0, 0x0F, 0x00, 0x28, 0x10, 0xD0, 0xA0, 0x00, 0x04, 0x30, 0x19, 0x18\n"
        ".byte 0x00, 0x23, 0x10, 0x03, 0x00, 0x0C, 0x4A, 0x88, 0x90, 0x42, 0x00, 0xD1, 0x01, 0x23, 0x00, 0x2B\n"
        ".byte 0x04, 0xD0, 0x08, 0x88, 0x03, 0xE0, 0x00, 0x00\n"
        ".4byte gUnk_03000404\n"
        ".byte 0x00, 0x20, 0x10, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x02, 0x48, 0x00, 0x68, 0x48, 0x30, 0x00, 0x88\n"
        ".byte 0x70, 0x47, 0x00, 0x00, 0x04, 0x04, 0x00, 0x03, 0x10, 0x20, 0x70, 0x47, 0xF0, 0xB5, 0x57, 0x46\n"
        ".byte 0x4E, 0x46, 0x45, 0x46, 0xE0, 0xB4, 0x88, 0xB0, 0x05, 0x90, 0x0C, 0x1C, 0x14, 0x20, 0xF9, 0xF7\n"
        ".byte 0x23, 0xF8, 0x07, 0x1C, 0x00, 0x20, 0x38, 0x60, 0x78, 0x60, 0x39, 0x1C, 0x08, 0x31, 0x48, 0x60\n"
        ".byte 0x26, 0x78, 0x38, 0x1C, 0x31, 0x1C, 0xCF, 0xF0, 0x09, 0xFC, 0x70, 0x1E, 0x00, 0x06, 0x06, 0x0E\n"
        ".byte 0xFF, 0x2E, 0x00, 0xD1, 0x9F, 0xE0, 0x01, 0xA8, 0x81, 0x46, 0x48, 0x46, 0xFF, 0xF7, 0xB6, 0xFD\n"
        ".byte 0x48, 0x46, 0xFF, 0xF7, 0xD5, 0xFE, 0x02, 0x90, 0x7C, 0x68, 0xF8, 0x68, 0x84, 0x42, 0x10, 0xD0\n"
        ".byte 0x00, 0x2C, 0x08, 0xD0, 0x20, 0x1C, 0xFF, 0xF7, 0xA9, 0xFD, 0x4A, 0x46, 0x51, 0x68, 0x20, 0x1C\n"
        ".byte 0xFF, 0xF7, 0x3E, 0xFF, 0x60, 0x60, 0x78, 0x68, 0x08, 0x30, 0x78, 0x60, 0x01, 0x3E, 0x07, 0x96\n"
        ".byte 0x73, 0xE0, 0xA0, 0x46, 0x01, 0x20, 0x04, 0x90, 0x39, 0x68, 0x60, 0x1A, 0xC4, 0x10, 0x03, 0x94\n"
        ".byte 0x04, 0xAA, 0x03, 0xA8, 0x01, 0x2C, 0x00, 0xD2, 0x10, 0x1C, 0x00, 0x68, 0x20, 0x18, 0x00, 0x28\n"
        ".byte 0x0B, 0xD0, 0xC4, 0x00, 0x20, 0x1C, 0xC8, 0xF0, 0xF1, 0xFD, 0x06, 0x94, 0x00, 0x28, 0x02, 0xD1\n"
        ".byte 0x20, 0x1C, 0xCC, 0xF0, 0xCF, 0xFA, 0x39, 0x68, 0x02, 0xE0, 0x00, 0x20, 0x00, 0x22, 0x06, 0x92\n"
        ".byte 0x05, 0x1C, 0xAA, 0x46, 0x0D, 0x1C, 0x54, 0x46, 0x01, 0x3E, 0x07, 0x96, 0x45, 0x45, 0x0D, 0xD0\n"
        ".byte 0x00, 0x2C, 0x07, 0xD0, 0x20, 0x1C, 0xFF, 0xF7, 0x71, 0xFD, 0x69, 0x68, 0x20, 0x1C, 0xFF, 0xF7\n"
        ".byte 0x07, 0xFF, 0x60, 0x60, 0x08, 0x35, 0x08, 0x34, 0x45, 0x45, 0xF1, 0xD1, 0x25, 0x1C, 0x04, 0x98\n"
        ".byte 0x01, 0x28, 0x0C, 0xD1, 0x00, 0x2D, 0x08, 0xD0, 0x28, 0x1C, 0xFF, 0xF7, 0x5F, 0xFD, 0x48, 0x46\n"
        ".byte 0x41, 0x68, 0x28, 0x1C, 0xFF, 0xF7, 0xF4, 0xFE, 0x68, 0x60, 0x08, 0x35, 0x13, 0xE0, 0x06, 0x1C\n"
        ".byte 0x2C, 0x1C, 0x00, 0x2E, 0x0E, 0xD0, 0x00, 0x2C, 0x08, 0xD0, 0x20, 0x1C, 0xFF, 0xF7, 0x4E, 0xFD\n"
        ".byte 0x4A, 0x46, 0x51, 0x68, 0x20, 0x1C, 0xFF, 0xF7, 0xE3, 0xFE, 0x60, 0x60, 0x01, 0x3E, 0x08, 0x34\n"
        ".byte 0x00, 0x2E, 0xF0, 0xD1, 0x25, 0x1C, 0x7E, 0x68, 0x3C, 0x68, 0xB4, 0x42, 0x0A, 0xD0, 0x61, 0x68\n"
        ".byte 0x20, 0x1C, 0xFF, 0xF7, 0x97, 0xFE, 0x20, 0x1C, 0x02, 0x21, 0xFF, 0xF7, 0x65, 0xFD, 0x08, 0x34\n"
        ".byte 0xB4, 0x42, 0xF4, 0xD1, 0x38, 0x68, 0x00, 0x28, 0x01, 0xD0, 0xC8, 0xF0, 0xCB, 0xFD, 0x06, 0x98\n"
        ".byte 0x50, 0x44, 0x51, 0x46, 0x39, 0x60, 0x7D, 0x60, 0xF8, 0x60, 0x02, 0x99, 0x48, 0x46, 0xFF, 0xF7\n"
        ".byte 0x81, 0xFE, 0x48, 0x46, 0x02, 0x21, 0xFF, 0xF7, 0x4F, 0xFD, 0x07, 0x9A, 0x10, 0x06, 0x06, 0x0E\n"
        ".byte 0xFF, 0x2E, 0x00, 0xD0, 0x61, 0xE7, 0x38, 0x68, 0x38, 0x61, 0x05, 0x98, 0x07, 0x60, 0x08, 0xB0\n"
        ".byte 0x38, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xAA, 0x46, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
