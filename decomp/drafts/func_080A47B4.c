s32 __builtin_delete(void *);                         /* extern */
s32 func_080079E8(void *, s32);                       /* extern */
s32 func_08007C28(void *, s32);                       /* extern */
extern s32 vtable_unk_080E82D8;

typedef struct Vt_080A47B4 {
    u8 _pad0[0x4C];
    s32 (*fn4C)(void *, u8);
} Vt_080A47B4;

typedef struct GenObj_080A47B4 {
    void **unk0;
    u8 _pad4[4];
    s32 unk8;
    u8 _padC[4];
    s32 unk10;
    u8 unk14[0x10];
    void *unk24;
} GenObj_080A47B4;

void func_080A47B4(GenObj_080A47B4 *arg0, s32 arg1) {
    u32 i;
    u8 *p;
    void **o;
    s32 *q;

    arg0->unk24 = &vtable_unk_080E82D8;
    i = 0;
    if ((u32) arg0->unk10 > 0U) {
        p = arg0->unk14;
        do {
            o = arg0->unk0;
            ((Vt_080A47B4 *) *o)->fn4C(o, *p);
            p += 1;
            i += 1;
        } while (i < (u32) arg0->unk10);
    }
    q = (s32 *) ((u8 *) arg0 + 4);
    func_08007C28(q, q[1]);
    func_080079E8(q, 2);
    if (1 & arg1) {
        __builtin_delete(arg0);
    }
}
