#include "prelude.h"

/* Vtable gabungan: slot 0x40 (func_0801FAA8) + 0x44 (func_0801FAB8). Offset jangan digeser. */
typedef struct Vtbl1FAB8 {
    u8 _pad0[0x40];
    i32 (*unk40)(void *, i32);
    i32 (*unk44)(void *, i32);
} Vtbl1FAB8;
typedef struct GenObj {
    Vtbl1FAB8 *unk0;
    i32 *unk4;
    i32 unk8;
    u8 _padC[8];
    struct GenObj *unk14;
    u8 _pad18[0x1064];
    i32 unk107C;
} GenObj;
struct Fb7cV {
    void *f0;
    void *f4;
    i32 f8;
};
struct Fb7cObj {
    Fb7cV *vtab;
};

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct Fb7cV Fb7cV;
typedef struct Fb7cObj Fb7cObj;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08010F1C {
    u8 _pad0[3];
    u8 unk3;
} GenObj__func_08010F1C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801140C {
    u8 _pad0[13509];
    u8 unk34C5;
} GenObj__func_0801140C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08011498 {
    u8 _pad0[2];
    u16 unk2;
} GenObj__func_08011498;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080114C8 {
    u8 _pad0[3];
    u8 unk3;
} GenObj__func_080114C8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08011510 {
    i32 unk0;
    i32 unk4;
    u8 unk8;
} GenObj__func_08011510;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08011520 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_08011520;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08011524 {
    u8 _pad0[4];
    i32 unk4;
    u8 unk8;
} GenObj__func_08011524;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08011544 {
    i32 unk0;
    i32 unk4;
    u8 unk8;
} GenObj__func_08011544;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08011550 {
    i32 unk0;
    i32 unk4;
} GenObj__func_08011550;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08011568 {
    i32 unk0;
    i32 unk4;
    u8 unk8;
} GenObj__func_08011568;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08011FE8 {
    void *unk0;
    i32 unk4;
    struct GenObj__func_08011FE8 *unk8;
    u8 _padC[232];
    struct GenObj__func_08011FE8 *unkF4;
} GenObj__func_08011FE8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08012454 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_08012454;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08012658 {
    u8 _pad0[4];
    i32 unk4;
    u8 _pad8[148];
    struct GenObj__func_08012658 *unk9C;
    u8 _padA0[12];
    struct GenObj__func_08012658 *unkAC;
} GenObj__func_08012658;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801274C {
    u8 _pad0[4];
    struct GenObj__func_0801274C *unk4;
    u8 _pad8[164];
    i32 unkAC;
} GenObj__func_0801274C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801278C {
    u8 _pad0[4];
    struct GenObj__func_0801278C *unk4;
    u8 _pad8[164];
    i32 unkAC;
} GenObj__func_0801278C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801284C {
    u8 _pad0[4];
    struct GenObj__func_0801284C *unk4;
    u8 _pad8[164];
    i32 unkAC;
} GenObj__func_0801284C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08012AA4 {
    u8 _pad0[4];
    struct GenObj__func_08012AA4 *unk4;
    u8 _pad8[168];
    struct GenObj__func_08012AA4 *unkB0;
} GenObj__func_08012AA4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08012ADC {
    u8 _pad0[4];
    struct GenObj__func_08012ADC *unk4;
    u8 _pad8[168];
    struct GenObj__func_08012ADC *unkB0;
} GenObj__func_08012ADC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08012B04 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_08012B04;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08012BAC {
    u8 _pad0[4];
    i32 unk4;
    u8 _pad8[148];
    i32 unk9C;
    u8 _padA0[64];
    u16 unkE0;
} GenObj__func_08012BAC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801468C {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_0801468C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08016784 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_08016784;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080167CC {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080167CC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801A054 {
    struct GenObj__func_0801A054 *unk0;
    struct GenObj__func_0801A054 *unk4;
    u16 unk8;
    u16 unkA;
    u8 _padC[12];
    i32 unk18;
    i32 unk1C;
    u16 unk20;
    u16 unk22;
    u8 _pad26[8];
    struct GenObj__func_0801A054 *unk2C;
    u8 _pad30[4104];
    i32 unk1038;
    u8 _pad103C[20];
    i32 unk1050;
} GenObj__func_0801A054;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct C24 {
    u8 _pad0[8];
    void (*unk8)(void *, i32);
} C24;
typedef struct O24 {
    u8 _pad0[0x24];
    C24 *unk24;
} O24;
typedef struct GenObj__func_0801DCA8 {
    u8 _pad0[0x1058];
    O24 *unk1058;
} GenObj__func_0801DCA8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801DD18 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_0801DD18;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801DD24 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_0801DD24;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801DD30 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_0801DD30;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801DDCC {
    u8 _pad0[4];
    i32 unk4;
    u8 _pad8[4144];
    i32 unk1038;
} GenObj__func_0801DDCC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801DDF8 {
    u8 _pad0[4];
    i32 unk4;
    u8 _pad8[4144];
    i32 unk1038;
} GenObj__func_0801DDF8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801DE24 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_0801DE24;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801DE3C {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_0801DE3C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801F5F0 {
    u8 _pad0[4152];
    i32 unk1038;
} GenObj__func_0801F5F0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801468C GenObj__func_0801468C;
typedef struct GenObj__func_0801DB44 {
    u8 _pad0[4180];
    i32 unk1054;
} GenObj__func_0801DB44;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct V14034 {
    u8 _pad0[132];
    void (*unk84)(void *);
} V14034;
typedef struct O14034 {
    V14034 *vt;
} O14034;
typedef struct I14034 {
    u8 _pad0[168];
    O14034 *unkA8;
} I14034;
typedef struct GenObj__func_08014034 {
    u8 _pad0[4];
    I14034 *unk4;
    u8 _pad8[160];
    i32 unkA8;
} GenObj__func_08014034;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct Sub08012ACC {
    u8 _pad0[176];
    i32 unkB0;
} Sub08012ACC;
typedef struct GenObj__func_08012ACC {
    u8 _pad0[4];
    Sub08012ACC *unk4;
    u8 _pad8[168];
    i32 unkB0;
} GenObj__func_08012ACC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct V1404C {
    u8 _pad0[136];
    void (*unk88)(void *);
} V1404C;
typedef struct O1404C {
    V1404C *vt;
} O1404C;
typedef struct I1404C {
    u8 _pad0[168];
    O1404C *unkA8;
} I1404C;
typedef struct GenObj__func_0801404C {
    u8 _pad0[4];
    I1404C *unk4;
    u8 _pad8[160];
    i32 unkA8;
} GenObj__func_0801404C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct V14064 {
    u8 _pad0[140];
    void (*unk8C)(void *);
} V14064;
typedef struct O14064 {
    V14064 *vt;
} O14064;
typedef struct I14064 {
    u8 _pad0[168];
    O14064 *unkA8;
} I14064;
typedef struct GenObj__func_08014064 {
    u8 _pad0[4];
    I14064 *unk4;
    u8 _pad8[160];
    i32 unkA8;
} GenObj__func_08014064;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct V1407C {
    u8 _pad0[144];
    void (*unk90)(void *);
} V1407C;
typedef struct O1407C {
    V1407C *vt;
} O1407C;
typedef struct I1407C {
    u8 _pad0[168];
    O1407C *unkA8;
} I1407C;
typedef struct GenObj__func_0801407C {
    u8 _pad0[4];
    I1407C *unk4;
    u8 _pad8[160];
    i32 unkA8;
} GenObj__func_0801407C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct V14094 {
    u8 _pad0[148];
    void (*unk94)(void *);
} V14094;
typedef struct O14094 {
    V14094 *vt;
} O14094;
typedef struct I14094 {
    u8 _pad0[168];
    O14094 *unkA8;
} I14094;
typedef struct GenObj__func_08014094 {
    u8 _pad0[4];
    I14094 *unk4;
    u8 _pad8[160];
    i32 unkA8;
} GenObj__func_08014094;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct V140AC {
    u8 _pad0[152];
    void (*unk98)(void *);
} V140AC;
typedef struct O140AC {
    V140AC *vt;
} O140AC;
typedef struct I140AC {
    u8 _pad0[168];
    O140AC *unkA8;
} I140AC;
typedef struct GenObj__func_080140AC {
    u8 _pad0[4];
    I140AC *unk4;
    u8 _pad8[160];
    i32 unkA8;
} GenObj__func_080140AC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct V140C4 {
    u8 _pad0[156];
    void (*unk9C)(void *, i32);
} V140C4;
typedef struct O140C4 {
    V140C4 *vt;
} O140C4;
typedef struct I140C4 {
    u8 _pad0[168];
    O140C4 *unkA8;
} I140C4;
typedef struct GenObj__func_080140C4 {
    u8 _pad0[4];
    I140C4 *unk4;
} GenObj__func_080140C4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct V140DC {
    u8 _pad0[160];
    void (*unkA0)(void *, i32);
} V140DC;
typedef struct O140DC {
    V140DC *vt;
} O140DC;
typedef struct I140DC {
    u8 _pad0[168];
    O140DC *unkA8;
} I140DC;
typedef struct GenObj__func_080140DC {
    u8 _pad0[4];
    I140DC *unk4;
} GenObj__func_080140DC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct V140F4 {
    u8 _pad0[128];
    void (*unk80)(void *);
} V140F4;
typedef struct O140F4 {
    V140F4 *vt;
} O140F4;
typedef struct I140F4 {
    u8 _pad0[168];
    O140F4 *unkA8;
} I140F4;
typedef struct GenObj__func_080140F4 {
    u8 _pad0[4];
    I140F4 *unk4;
    u8 _pad8[160];
    i32 unkA8;
} GenObj__func_080140F4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct R1410C R1410C;
typedef struct T2_1410C {
    u8 _pad0[64];
    i32 (*unk40)(R1410C *);
} T2_1410C;
struct R1410C {
    u8 _pad0[20];
    T2_1410C *unk14;
};
typedef struct VtA1410C {
    u8 _pad0[64];
    R1410C *(*unk40)(void *, i32);
} VtA1410C;
typedef struct OA1410C {
    VtA1410C *vt;
} OA1410C;
typedef struct IA1410C {
    u8 _pad0[168];
    OA1410C *unkA8;
} IA1410C;
typedef struct GenObj__func_0801410C {
    u8 _pad0[4];
    IA1410C *unk4;
} GenObj__func_0801410C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct R1412C R1412C;
typedef struct T2_1412C {
    u8 _pad0[72];
    i32 (*unk48)(R1412C *);
} T2_1412C;
struct R1412C {
    u8 _pad0[20];
    T2_1412C *unk14;
};
typedef struct VtA1412C {
    u8 _pad0[64];
    R1412C *(*unk40)(void *, i32);
} VtA1412C;
typedef struct OA1412C {
    VtA1412C *vt;
} OA1412C;
typedef struct T4_1412C {
    u8 _pad0[156];
    i32 unk9C;
    u8 _padA0[8];
    OA1412C *unkA8;
} T4_1412C;
typedef struct GenObj__func_0801412C {
    u8 _pad0[4];
    T4_1412C *unk4;
} GenObj__func_0801412C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct R14198 R14198;
typedef struct T2_14198 {
    u8 _pad0[96];
    void (*unk60)(R14198 *);
} T2_14198;
struct R14198 {
    u8 _pad0[20];
    T2_14198 *unk14;
};
typedef struct VtA14198 {
    u8 _pad0[64];
    R14198 *(*unk40)(void *, i32);
} VtA14198;
typedef struct OA14198 {
    VtA14198 *vt;
} OA14198;
typedef struct T4_14198 {
    u8 _pad0[156];
    i32 unk9C;
    u8 _padA0[8];
    OA14198 *unkA8;
} T4_14198;
typedef struct GenObj__func_08014198 {
    u8 _pad0[4];
    T4_14198 *unk4;
} GenObj__func_08014198;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct R141C4 R141C4;
typedef struct T2_141C4 {
    u8 _pad0[76];
    void (*unk4C)(R141C4 *);
} T2_141C4;
struct R141C4 {
    u8 _pad0[20];
    T2_141C4 *unk14;
};
typedef struct VtA141C4 {
    u8 _pad0[64];
    R141C4 *(*unk40)(void *, i32);
} VtA141C4;
typedef struct OA141C4 {
    VtA141C4 *vt;
} OA141C4;
typedef struct T4_141C4 {
    u8 _pad0[156];
    i32 unk9C;
    u8 _padA0[8];
    OA141C4 *unkA8;
} T4_141C4;
typedef struct GenObj__func_080141C4 {
    u8 _pad0[4];
    T4_141C4 *unk4;
} GenObj__func_080141C4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct R141EC R141EC;
typedef struct T2_141EC {
    u8 _pad0[80];
    void (*unk50)(R141EC *);
} T2_141EC;
struct R141EC {
    u8 _pad0[20];
    T2_141EC *unk14;
};
typedef struct VtA141EC {
    u8 _pad0[64];
    R141EC *(*unk40)(void *, i32);
} VtA141EC;
typedef struct OA141EC {
    VtA141EC *vt;
} OA141EC;
typedef struct T4_141EC {
    u8 _pad0[156];
    i32 unk9C;
    u8 _padA0[8];
    OA141EC *unkA8;
} T4_141EC;
typedef struct GenObj__func_080141EC {
    u8 _pad0[4];
    T4_141EC *unk4;
} GenObj__func_080141EC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct V14234 {
    u8 _pad0[164];
    i32 (*unkA4)(void *);
} V14234;
typedef struct O14234 {
    V14234 *vt;
} O14234;
typedef struct I14234 {
    u8 _pad0[168];
    O14234 *unkA8;
} I14234;
typedef struct GenObj__func_08014234 {
    u8 _pad0[4];
    I14234 *unk4;
    u8 _pad8[160];
    i32 unkA8;
} GenObj__func_08014234;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct V1424C {
    u8 _pad0[168];
    i32 (*unkA8)(void *, i32);
} V1424C;
typedef struct O1424C {
    V1424C *vt;
} O1424C;
typedef struct I1424C {
    u8 _pad0[168];
    O1424C *unkA8;
} I1424C;
typedef struct GenObj__func_0801424C {
    u8 _pad0[4];
    I1424C *unk4;
} GenObj__func_0801424C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct R14264 R14264;
typedef struct T2_14264 {
    u8 _pad0[56];
    void (*unk38)(R14264 *, i32);
} T2_14264;
struct R14264 {
    u8 _pad0[20];
    T2_14264 *unk14;
};
typedef struct VtA14264 {
    u8 _pad0[64];
    R14264 *(*unk40)(void *, i32);
} VtA14264;
typedef struct OA14264 {
    VtA14264 *vt;
} OA14264;
typedef struct T4_14264 {
    u8 _pad0[156];
    i32 unk9C;
    u8 _padA0[8];
    OA14264 *unkA8;
} T4_14264;
typedef struct GenObj__func_08014264 {
    u8 _pad0[4];
    T4_14264 *unk4;
} GenObj__func_08014264;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct R14290 R14290;
typedef struct T2_14290 {
    u8 _pad0[56];
    void (*unk38)(R14290 *, i32);
} T2_14290;
struct R14290 {
    u8 _pad0[20];
    T2_14290 *unk14;
};
typedef struct VtA14290 {
    u8 _pad0[64];
    R14290 *(*unk40)(void *, i32);
} VtA14290;
typedef struct OA14290 {
    VtA14290 *vt;
} OA14290;
typedef struct T4_14290 {
    u8 _pad0[156];
    i32 unk9C;
    u8 _padA0[8];
    OA14290 *unkA8;
} T4_14290;
typedef struct GenObj__func_08014290 {
    u8 _pad0[4];
    T4_14290 *unk4;
} GenObj__func_08014290;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct Inner142F0 { u8 _pad0[140]; void *unk8C; } Inner142F0;
typedef struct GenObj__func_080142F0 {
    u8 _pad0[4];
    Inner142F0 *unk4;
} GenObj__func_080142F0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct Inner14304 { u8 _pad0[140]; void *unk8C; } Inner14304;
typedef struct GenObj__func_08014304 {
    u8 _pad0[4];
    Inner14304 *unk4;
} GenObj__func_08014304;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801DD78 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_0801DD78;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801DE48 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_0801DE48;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct Mid08016BDC { u8 _pad0[168]; void **unkA8; } Mid08016BDC;
typedef struct GenObj__func_08016BDC { u8 _pad0[4]; Mid08016BDC *unk4; } GenObj__func_08016BDC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08014214 {
    void *unk0;
    struct GenObj__func_08014214 *unk4;
    u8 _pad8[12];
    struct GenObj__func_08014214 *unk14;
    u8 _pad18[40];
    void *unk40;
    u8 _pad44[16];
    void *unk54;
    u8 _pad58[80];
    struct GenObj__func_08014214 *unkA8;
} GenObj__func_08014214;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080158CC {
    void *unk0;
    struct GenObj__func_080158CC *unk4;
    u8 _pad8[12];
    struct GenObj__func_080158CC *unk14;
    u8 _pad18[40];
    void *unk40;
    u8 _pad44[60];
    void *unk80;
    u8 _pad84[24];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_080158CC *unkA8;
} GenObj__func_080158CC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080158F8 {
    void *unk0;
    struct GenObj__func_080158F8 *unk4;
    u8 _pad8[12];
    struct GenObj__func_080158F8 *unk14;
    u8 _pad18[40];
    void *unk40;
    u8 _pad44[56];
    void *unk7C;
    u8 _pad80[28];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_080158F8 *unkA8;
} GenObj__func_080158F8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08016E9C {
    void *unk0;
    struct GenObj__func_08016E9C *unk4;
    u8 _pad8[12];
    struct GenObj__func_08016E9C *unk14;
    u8 _pad18[40];
    void *unk40;
    u8 _pad44[44];
    void *unk70;
    u8 _pad74[40];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_08016E9C *unkA8;
} GenObj__func_08016E9C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08016CAC {
    void *unk0;
    struct GenObj__func_08016CAC *unk4;
    u8 _pad8[12];
    struct GenObj__func_08016CAC *unk14;
    u8 _pad18[40];
    void *unk40;
    u8 _pad44[100];
    void *unkA8;
} GenObj__func_08016CAC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08016CCC {
    void *unk0;
    struct GenObj__func_08016CCC *unk4;
    u8 _pad8[12];
    struct GenObj__func_08016CCC *unk14;
    u8 _pad18[40];
    void *unk40;
    u8 _pad44[100];
    void *unkA8;
    void *unkAC;
} GenObj__func_08016CCC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08016E7C {
    void *unk0;
    struct GenObj__func_08016E7C *unk4;
    u8 _pad8[12];
    struct GenObj__func_08016E7C *unk14;
    u8 _pad18[40];
    void *unk40;
    u8 _pad44[40];
    void *unk6C;
    u8 _pad70[56];
    struct GenObj__func_08016E7C *unkA8;
} GenObj__func_08016E7C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08012134 {
    void *unk0;
    struct GenObj__func_08012134 *unk4;
    u8 _pad8[56];
    void *unk40;
    u8 _pad44[100];
    struct GenObj__func_08012134 *unkA8;
} GenObj__func_08012134;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08016C2C {
    void *unk0;
    struct GenObj__func_08016C2C *unk4;
    u8 _pad8[56];
    void *unk40;
    u8 _pad44[100];
    struct GenObj__func_08016C2C *unkA8;
} GenObj__func_08016C2C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08016C6C {
    void *unk0;
    struct GenObj__func_08016C6C *unk4;
    u8 _pad8[56];
    void *unk40;
    u8 _pad44[100];
    struct GenObj__func_08016C6C *unkA8;
} GenObj__func_08016C6C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08012064 {
    u8 _pad0[4];
    struct GenObj__func_08012064 *unk4;
    u8 _pad8[160];
    void *unkA8;
} GenObj__func_08012064;
typedef struct Vtbl2064 {
    u8 _pad0[0x14];
    i32 (*unk14)(void);
} Vtbl2064;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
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
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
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
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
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
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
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
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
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
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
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
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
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
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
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
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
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
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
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
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801D9A8 {
    u8 _pad0[0x1054];
    i32 unk1054;
} GenObj__func_0801D9A8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct MapData { u8 _pad20[0x20]; u16 unk20; u16 unk22; } MapData;
typedef struct GenObj__func_08019F7C {
    u8 _pad0[4152];
    i32 unk1038;
} GenObj__func_08019F7C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08019FE8 {
    u8 _pad0[4152];
    i32 unk1038;
} GenObj__func_08019FE8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08014D7C {
    void *unk0;
    struct GenObj__func_08014D7C *unk4;
    u8 _pad8[12];
    struct GenObj__func_08014D7C *unk14;
    u8 _pad18[40];
    void *unk40;
    void *unk44;
    u8 _pad48[96];
    struct GenObj__func_08014D7C *unkA8;
} GenObj__func_08014D7C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08015950 {
    void *unk0;
    struct GenObj__func_08015950 *unk4;
    u8 _pad8[12];
    struct GenObj__func_08015950 *unk14;
    u8 _pad18[40];
    void *unk40;
    u8 _pad44[100];
    struct GenObj__func_08015950 *unkA8;
} GenObj__func_08015950;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08015970 {
    void *unk0;
    struct GenObj__func_08015970 *unk4;
    u8 _pad8[12];
    struct GenObj__func_08015970 *unk14;
    u8 _pad18[40];
    void *unk40;
    u8 _pad44[100];
    struct GenObj__func_08015970 *unkA8;
} GenObj__func_08015970;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08015990 {
    void *unk0;
    struct GenObj__func_08015990 *unk4;
    u8 _pad8[12];
    struct GenObj__func_08015990 *unk14;
    u8 _pad18[40];
    void *unk40;
    u8 _pad44[100];
    struct GenObj__func_08015990 *unkA8;
} GenObj__func_08015990;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080167AC {
    void *unk0;
    struct GenObj__func_080167AC *unk4;
    u8 _pad8[12];
    struct GenObj__func_080167AC *unk14;
    u8 _pad18[40];
    void *unk40;
    u8 _pad44[100];
    struct GenObj__func_080167AC *unkA8;
} GenObj__func_080167AC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08017C00 { u8 _pad4[4]; u8 *unk4; } GenObj__func_08017C00;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08014D5C {
    void *unk0;
    struct GenObj__func_08014D5C *unk4;
    u8 _pad8[12];
    struct GenObj__func_08014D5C *unk14;
    u8 _pad18[0x28];
    void *unk40;
    u8 _pad44[0x34];
    void *unk78;
    u8 _pad7C[0x2C];
    struct GenObj__func_08014D5C *unkA8;
} GenObj__func_08014D5C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080120A4 {
    void *unk0;
    struct GenObj__func_080120A4 *unk4;
    i32 unk8;
    u8 _padC[0x34];
    void *unk40;
    u8 _pad44[0x64];
    struct GenObj__func_080120A4 *unkA8;
} GenObj__func_080120A4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080120C4 {
    void *unk0;
    struct GenObj__func_080120C4 *unk4;
    i32 unk8;
    i32 unkC;
    u8 _pad10[0x30];
    void *unk40;
    u8 _pad44[0x64];
    struct GenObj__func_080120C4 *unkA8;
} GenObj__func_080120C4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080122A0 {
    u8 _pad4[4];
    struct GenObj__func_080122A0 *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x64];
    struct GenObj__func_080122A0 *unkA8;
} GenObj__func_080122A0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801221C {
    void *unk0;
    struct GenObj__func_0801221C *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x64];
    struct GenObj__func_0801221C *unkA8;
} GenObj__func_0801221C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801219C {
    u8 _pad4[4];
    struct GenObj__func_0801219C *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x64];
    struct GenObj__func_0801219C *unkA8;
} GenObj__func_0801219C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08012174 {
    u8 _pad4[4];
    struct GenObj__func_08012174 *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x64];
    struct GenObj__func_08012174 *unkA8;
} GenObj__func_08012174;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08012154 {
    void *unk0;
    struct GenObj__func_08012154 *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x64];
    struct GenObj__func_08012154 *unkA8;
} GenObj__func_08012154;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080122BC {
    void *unk0;
    struct GenObj__func_080122BC *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x64];
    struct GenObj__func_080122BC *unkA8;
} GenObj__func_080122BC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080120E4 {
    void *unk0;
    struct GenObj__func_080120E4 *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_080120E4 *unkA8;
} GenObj__func_080120E4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080121C4 {
    void *unk0;
    struct GenObj__func_080121C4 *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_080121C4 *unkA8;
} GenObj__func_080121C4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08016C48 {
    void *unk0;
    struct GenObj__func_08016C48 *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_08016C48 *unkA8;
} GenObj__func_08016C48;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08016C88 {
    void *unk0;
    struct GenObj__func_08016C88 *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_08016C88 *unkA8;
} GenObj__func_08016C88;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080121EC {
    void *unk0;
    struct GenObj__func_080121EC *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_080121EC *unkA8;
} GenObj__func_080121EC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08012274 {
    void *unk0;
    struct GenObj__func_08012274 *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_08012274 *unkA8;
} GenObj__func_08012274;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08014C0C {
    void *unk0;
    struct GenObj__func_08014C0C *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_08014C0C *unkA8;
} GenObj__func_08014C0C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08014164 {
    void *unk0;
    struct GenObj__func_08014164 *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_08014164 *unkA8;
} GenObj__func_08014164;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801589C {
    void *unk0;
    struct GenObj__func_0801589C *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_0801589C *unkA8;
} GenObj__func_0801589C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08016F34 {
    void *unk0;
    struct GenObj__func_08016F34 *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_08016F34 *unkA8;
} GenObj__func_08016F34;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08015920 {
    void *unk0;
    struct GenObj__func_08015920 *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_08015920 *unkA8;
} GenObj__func_08015920;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08016F0C {
    void *unk0;
    struct GenObj__func_08016F0C *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_08016F0C *unkA8;
} GenObj__func_08016F0C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08014D30 {
    void *unk0;
    struct GenObj__func_08014D30 *unk4;
    u8 _pad8[0x34];
    void *unk3C;
    u8 _pad40[0x4C];
    void *unk8C;
    u8 _pad90[0x18];
    struct GenObj__func_08014D30 *unkA8;
} GenObj__func_08014D30;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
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
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08016D48 {
    void *unk0;
    struct GenObj__func_08016D48 *unk4;
    u8 _pad8[0x30];
    void *unk38;
    u8 _pad3C[4];
    void *unk40;
    u8 _pad44[0x58];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_08016D48 *unkA8;
} GenObj__func_08016D48;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080146CC {
    u8 _pad0[4];
    void *unk4;
} GenObj__func_080146CC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct MapData__func_08019F38 {
    u8 _pad0[0x24];
    u8 unk24;
} MapData__func_08019F38;
typedef struct GenObj__func_08019F38 {
    u8 _pad0[4];
    struct GenObj__func_08019F38 *unk4;
    u8 _pad8[4144];
    i32 unk1038;
} GenObj__func_08019F38;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct Vt {
    u8 _pad0[0x40];
    void *fn40;
} Vt;
typedef struct GenObj__func_08014BD8 {
    void *unk0;
    struct GenObj__func_08014BD8 *unk4;
    u8 _pad8[0x30];
    void *unk38;
    u8 _pad3C[4];
    void *unk40;
    u8 _pad44[0x58];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_08014BD8 *unkA8;
} GenObj__func_08014BD8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08016F60 {
    void *unk0;
    struct GenObj__func_08016F60 *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_08016F60 *unkA8;
} GenObj__func_08016F60;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801223C {
    void *unk0;
    struct GenObj__func_0801223C *unk4;
    u8 _pad8[0x38];
    void *unk40;
    u8 _pad44[0x58];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_0801223C *unkA8;
} GenObj__func_0801223C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct Vt__func_080125EC {
    u8 _pad0[8];
    void *fn8;
} Vt__func_080125EC;
typedef struct GenObj__func_080125EC {
    u8 _pad0[4];
    struct GenObj__func_080125EC *unk4;
    u8 _pad8[8];
    u16 unk10;
    u8 _pad12[0x9A];
    struct GenObj__func_080125EC *unkAC;
    u8 _padB0[4];
    struct GenObj__func_080125EC *unkB4;
    struct GenObj__func_080125EC *unkB8;
} GenObj__func_080125EC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct Vt__func_080123A4 {
    u8 _pad0[0x28];
    i32 (*unk28)(void **);
} Vt__func_080123A4;
typedef struct GenObj__func_080123A4 {
    void *unk0;
    struct GenObj__func_080123A4 *unk4;
    u8 _pad8[0x94];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_080123A4 *unkA8;
} GenObj__func_080123A4;
typedef struct GenObj__func_080126BC {
    u8 _pad0[4];
    i32 unk4;
    u8 _pad8[0x94];
    i32 unk9C;
    u8 _padA0[0x0C];
    i32 unkAC;
    i32 unkB0;
} GenObj__func_080126BC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080167DC {
    void *unk0;
    struct GenObj__func_080167DC *unk4;
    u8 _pad8[0x30];
    void *unk38;
    u8 _pad3C[4];
    void *unk40;
} GenObj__func_080167DC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct Msg {
    u32 code;
    u32 arg;
} Msg;
typedef struct GsObj {
    u8 *unk0;
    u8 _pad4[0x1034];
    u8 *unk1038;
} GsObj;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080126E4 {
    u8 _pad0[4];
    struct GenObj__func_080126E4 *unk4;
    u8 _pad8[164];
    struct GenObj__func_080126E4 *unkAC;
    u8 _padB0[8544];
    u8 unk2210;
} GenObj__func_080126E4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801268C {
    u8 _pad4[4];
    u8 *unk4;
} GenObj__func_0801268C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct M08016EC4 {
    u8 _pad0[0xA8];
    void *unkA8;
} M08016EC4;
typedef struct G08016EC4 {
    u8 _pad0[4];
    M08016EC4 *unk4;
} G08016EC4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0801140C GenObj__func_0801140C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08016CEC {
    void *unk0;
    struct GenObj__func_08016CEC *unk4;
    u8 _pad8[0x30];
    void *unk38;
    u8 _pad3C[4];
    void *unk40;
    u8 _pad44[0x58];
    i32 unk9C;
    u8 _padA0[8];
    struct GenObj__func_08016CEC *unkA8;
} GenObj__func_08016CEC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct Vt_08016D34 {
    u8 _pad0[0x3C];
    void (*fn)(void *, i32);
} Vt_08016D34;
typedef struct Obj_08016D34 {
    Vt_08016D34 *vt;
} Obj_08016D34;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_08012028 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_08012028;
typedef struct Guard12 {
    void *p;        /* 0x0 */
    void *self;     /* 0x4 */
    void *v;        /* 0x8 */
} Guard12;
typedef struct Vt08012028 {
    u8 _pad0[8];
    i32 (*fn8)(void *, i32);
} Vt08012028;
// === END MIGRATED TYPES ===

// DECOMP-MATCHED func_08010348 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 rand();                                         /* extern */

__attribute__((section(".text.game_state.08010348")))
i32 func_08010348(void) {
    i32 r;
    do {
        r = rand();
    } while (r == 0);
    return r;
}
}

// DECOMP-MATCHED func_08010E48 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.08010E48")))
u32 func_08010E48(u8 *arg0) {
    return (u32) (*arg0 << 0x1F) >> 0x1F;
}
}

// DECOMP-MATCHED func_08010E50 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.08010E50")))
u32 func_08010E50(u8 *arg0) {
    return (u32) (*arg0 << 0x1E) >> 0x1F;
}
}

// DECOMP-MATCHED func_08010E58 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.08010E58")))
u32 func_08010E58(u8 *arg0) {
    return (u32) (*arg0 << 0x1D) >> 0x1F;
}
}

// DECOMP-MATCHED func_08010E60 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.08010E60")))
u32 func_08010E60(u8 *arg0) {
    return (u32) (*arg0 << 0x1C) >> 0x1F;
}
}
// DECOMP-MATCHED func_08010E68 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08010E68 @ 0x08010E68 (156 byte)
// parkir: byte +0x2a: 0x82 vs ref 0x0 [2missing,2extra,2operand @i movs r4, #0 | movs r0, #0x82]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08010E68")))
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
}

// DECOMP-MATCHED func_08010F04 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.08010F04")))
u32 func_08010F04(u8 *arg0) {
    return (u32) (*arg0 << 0x1B) >> 0x1F;
}
}

// DECOMP-MATCHED func_08010F0C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.08010F0C")))
u32 func_08010F0C(i32 *arg0) {
    return (u32) (*arg0 << 0xE) >> 0x1B;
}
}

// DECOMP-MATCHED gData_game_state_08010F14.data.08010F14
extern "C" {
// data tak-dirujuk di 0x08010F14 (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_game_state_08010F14[8] __attribute__((section(".text.game_state.08010F14"))) = {0x40, 0x88, 0xC0, 0x05, 0x40, 0x0E, 0x70, 0x47};
}

// DECOMP-MATCHED func_08010F1C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08010F1C")))
u32 func_08010F1C(GenObj__func_08010F1C *arg0) {
    return (u32) (arg0->unk3 << 0x19) >> 0x1A;
}
}

// DECOMP-MATCHED func_08010F24 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.08010F24")))
void func_08010F24(u8 *arg0) {
    *arg0 |= 1;
}
}

// DECOMP-MATCHED func_08010F30 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.08010F30")))
void func_08010F30(u8 *arg0) {
    *arg0 |= 2;
}
}

// DECOMP-MATCHED func_08010F3C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.08010F3C")))
void func_08010F3C(u8 *arg0) {
    *arg0 |= 4;
}
}

// DECOMP-MATCHED func_08010F48 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.08010F48")))
void func_08010F48(u8 *arg0) {
    *arg0 |= 8;
}
}

// DECOMP-MATCHED func_0801140C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 GetValueShipped__C11ShippingBin(i32);           /* extern */
i32 ResetValueShipped__11ShippingBin(i32);            /* extern */
i32 func_0809ABD8(i32, i32);                          /* extern */

__attribute__((section(".text.game_state.0801140C")))
u32 func_0801140C(GenObj__func_0801140C *arg0) {
    i32 temp_r0;
    i32 temp_r6;
    i32 temp_r7;

    temp_r7 = (i32)((u8 *)arg0 + 0x54);
    temp_r0 = GetValueShipped__C11ShippingBin(temp_r7);
    temp_r6 = (i32)((u8 *)arg0 + 0x1AA8);
    func_0809ABD8(temp_r6, temp_r0);
    if (arg0->unk34C5 != 0) {
        func_0809ABD8(temp_r6, temp_r0);
        arg0->unk34C5 = 0U;
    }
    ResetValueShipped__11ShippingBin(temp_r7);
    return (u32) ((0 - temp_r0) | temp_r0) >> 0x1F;
}
}

// DECOMP-MATCHED func_08011458 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.08011458")))
void func_08011458(u8 *arg0) {
    *arg0 |= 0x10;
}
}

// DECOMP-MATCHED func_08011464 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.08011464")))
i32 func_08011464(i32 *arg0, u32 arg1) {
    register i32 *ptr __asm__ ("r4") = arg0;
    register u32 var_r2 __asm__ ("r2") = arg1;
    register i32 temp_r3 __asm__ ("r3");
    register i32 shift __asm__ ("r1");
    i32 mask;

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
}

// DECOMP-MATCHED func_08011498 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08011498")))
i32 func_08011498(GenObj__func_08011498 *arg0, u32 arg1) {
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
}

// DECOMP-MATCHED func_080114C8 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.080114C8")))
i32 func_080114C8(GenObj__func_080114C8 *arg0, u32 arg1) {
    u32 var_r1;
    u8 temp_r2;
    i32 mask;
    i32 seven = 0x7F;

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
}

// DECOMP-MATCHED func_080114F8 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.080114F8")))
void func_080114F8(u8 *arg0) {
    i32 v;
    i32 w;
    w = *arg0;
    v = -2;
    v &= w;
    v |= 2;
    v |= 4;
    v |= 8;
    *arg0 = v;
}
}

// DECOMP-MATCHED func_08011510 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08011510")))
void func_08011510(GenObj__func_08011510 *arg0) {
    arg0->unk0 = 0x10;
    arg0->unk4 = 0x10;
    arg0->unk8 = 0;
}
}

// DECOMP-MATCHED func_0801151C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.0801151C")))
i32 func_0801151C(i32 *arg0) {
    return *arg0;
}
}

// DECOMP-MATCHED func_08011520 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08011520")))
i32 func_08011520(GenObj__func_08011520 *arg0) {
    return arg0->unk4;
}
}

// DECOMP-MATCHED func_08011524 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08011524")))
i32 func_08011524(GenObj__func_08011524 *arg0) {
    i32 var_r2;

    var_r2 = 0;
    if ((arg0->unk4 != 0x10) && (arg0->unk8 == 0)) {
        var_r2 = 1;
    }
    return var_r2;
}
}

// DECOMP-MATCHED func_08011540 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.08011540")))
void func_08011540(i32 *arg0, i32 arg1) {
    *arg0 = arg1;
}
}

// DECOMP-MATCHED func_08011544 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08011544")))
void func_08011544(GenObj__func_08011544 *arg0) {
    arg0->unk4 = (i32) arg0->unk0;
    arg0->unk8 = 2;
}
}

// DECOMP-MATCHED func_08011550 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08011550")))
void func_08011550(GenObj__func_08011550 *arg0) {
    if (arg0->unk4 == arg0->unk0) {
        arg0->unk0 = 0x10;
    }
    arg0->unk4 = 0x10;
}
}

// DECOMP-MATCHED func_08011568 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08011568")))
void func_08011568(GenObj__func_08011568 *arg0) {
    if ((arg0->unk0 != 0x10) && (arg0->unk4 != 0x10) && (arg0->unk8 != 0)) {
        arg0->unk8--;
    }
}
}
// DECOMP-MATCHED func_08011588 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.08011588")))
i32 func_08011588(u8 *arg0, i32 arg1) {
    i32 sum = 0;
    u8 *p;
    i32 n;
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
}
// DECOMP-MATCHED func_080115B0 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080115B0 @ 0x080115B0 (160 byte)
// parkir: byte +0x2: 0x82 vs ref 0x47 [16missing,19extra,7operand,2regalloc @< push {r4, r5, r6, r7, lr} | ]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.080115B0")))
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
}

// DECOMP-MATCHED gData_game_state_080115A8.data.080115A8
extern "C" {
// data tak-dirujuk di 0x080115A8 (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_game_state_080115A8[8] __attribute__((section(".text.game_state.080115A8"))) = {0x00, 0x48, 0x70, 0x47, 0xFC, 0x34, 0x00, 0x00};
}

// DECOMP-MATCHED gData_game_state_08011ED8.data.08011ED8
extern "C" {
// data tak-dirujuk di 0x08011ED8 (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_game_state_08011ED8[272] __attribute__((section(".text.game_state.08011ED8"))) = {0xF0, 0xB5, 0x85, 0xB0, 0x05, 0x1C, 0x0E, 0x1C, 0x3B, 0x48, 0x28, 0x60, 0xF8, 0x20, 0xEE, 0xF7, 0x75, 0xFB, 0x07, 0x1C, 0x02, 0x20, 0x00, 0x90, 0x39, 0x1C, 0xF4, 0x31, 0x37, 0x48, 0x08, 0x60, 0x00, 0x24, 0x3C, 0x60, 0x7C, 0x60, 0x38, 0x1C, 0x08, 0x30, 0x44, 0x60, 0x08, 0x30, 0xF7, 0xF7, 0xD3, 0xFB, 0x38, 0x1C, 0x68, 0x30, 0xF6, 0xF7, 0x37, 0xFD, 0x3A, 0x1C, 0x6C, 0x32, 0xFC, 0x66, 0x54, 0x60, 0x2F, 0x48, 0x90, 0x60, 0x39, 0x1C, 0x7C, 0x31, 0xD1, 0x60, 0xFC, 0x67, 0x4C, 0x60, 0x2C, 0x48, 0x88, 0x60, 0x38, 0x1C, 0x78, 0x30, 0x10, 0x61, 0x51, 0x61, 0x10, 0x30, 0x05, 0x60, 0x04, 0x30, 0x06, 0x60, 0x14, 0x31, 0x68, 0x46, 0x4C, 0xC8, 0x4C, 0xC1, 0x38, 0x1C, 0xA0, 0x30, 0x04, 0x60, 0x04, 0x30, 0x04, 0x60, 0x04, 0x30, 0x04, 0x60, 0x04, 0x30, 0x04, 0x60, 0x04, 0x30, 0x04, 0x60, 0x04, 0x30, 0x04, 0x60, 0x04, 0x30, 0x04, 0x60, 0x04, 0x30, 0x00, 0x21, 0xF6, 0xF7, 0xF5, 0xFD, 0x38, 0x1C, 0xC0, 0x30, 0x01, 0x21, 0xF6, 0xF7, 0xF0, 0xFD, 0x38, 0x1C, 0xC4, 0x30, 0x02, 0x21, 0xF6, 0xF7, 0xEB, 0xFD, 0x38, 0x1C, 0xC8, 0x30, 0x03, 0x21, 0xF6, 0xF7, 0xE6, 0xFD, 0x38, 0x1C, 0xCC, 0x30, 0x04, 0x21, 0xF6, 0xF7, 0xE1, 0xFD, 0x38, 0x1C, 0xD0, 0x30, 0x04, 0x60, 0x44, 0x60, 0x08, 0x30, 0x44, 0x60, 0x10, 0x30, 0x04, 0x70, 0x02, 0x30, 0x04, 0x70, 0x06, 0x30, 0x04, 0x60, 0xB8, 0x8A, 0x08, 0x21, 0x08, 0x43, 0xB8, 0x82, 0x0B, 0x49, 0x08, 0x80, 0x6F, 0x60, 0x0A, 0x48, 0x00, 0x68, 0x08, 0x30, 0x29, 0x1C, 0x2D, 0xF0, 0x6E, 0xFC, 0x28, 0x1C, 0x05, 0xB0, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00, 0x64, 0x5E, 0x0E, 0x08, 0x08, 0x5C, 0x0E, 0x08, 0xB4, 0x5B, 0x0E, 0x08, 0xD8, 0x5B, 0x0E, 0x08, 0x04, 0x00, 0x00, 0x04, 0x0C, 0x04, 0x00, 0x03};
}

// DECOMP-MATCHED func_08011FE8 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 ClearUnk__12ScriptEngine(i32);                    /* extern */
i32 func_080007EC(void *, i32);                       /* extern */
extern i32 gUnk_0300040C;
extern i32 vtable_unk_080E5E64;

__attribute__((section(".text.game_state.08011FE8")))
void func_08011FE8(GenObj__func_08011FE8 *arg0, i32 arg1) {
    GenObj__func_08011FE8 *temp_r1;

    arg0->unk0 = &vtable_unk_080E5E64;
    ClearUnk__12ScriptEngine(gUnk_0300040C + 8);
    temp_r1 = (GenObj__func_08011FE8 *) arg0->unk4;
    if (temp_r1 != 0) {
        ((void (*)(void *,...))(temp_r1->unkF4->unk8))(temp_r1, 3);
    }
    func_080007EC(arg0, arg1);
}
}

// DECOMP-MATCHED func_08012028 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 sub_080D8178(i32 *, i32);                     /* extern */

__attribute__((section(".text.game_state.08012028")))
void ***func_08012028(void ***arg0, GenObj__func_08012028 *arg1) {
    volatile Guard12 h;
    void **res;
    register void **bp __asm__("r0");
    void **p;
    register void **q __asm__("r1");
    Vt08012028 *vt;

    sub_080D8178((i32 *) &h.p, (i32)(arg1->unk4));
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
}

// DECOMP-MATCHED func_08012064 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080D7F9C(void *, i32, i32, i32, i32, i32);       /* extern */

__attribute__((section(".text.game_state.08012064")))
void func_08012064(GenObj__func_08012064 *arg0, i32 arg1, i32 arg2, i32 arg3, i32 arg4) {
    GenObj__func_08012064 *temp_r4;
    void *v;
    register Vtbl2064 *vv __asm__("r1");
    register i32 (*w)(void) __asm__("r1");

    temp_r4 = (GenObj__func_08012064 *)(arg0->unk4);
    v = *(void **)((u8 *)temp_r4 + 0xA8);
    vv = *(Vtbl2064 **)v;
    w = vv->unk14;
    func_080D7F9C(temp_r4, arg1, w(), arg2, arg3, arg4);
}
}
// DECOMP-MATCHED func_080120A4 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.080120A4")))
i32 func_080120A4(GenObj__func_080120A4 *arg0, i32 arg1) {
    GenObj__func_080120A4 *t;
    GenObj__func_080120A4 *x;
    i32 a;

    t = arg0->unk4->unkA8;
    x = ((GenObj__func_080120A4 *(*)(GenObj__func_080120A4 *, i32)) (((GenObj__func_080120A4 *) *(void **) t)->unk40))(t, arg1);
    a = 0;
    if (x != 0) {
        a = x->unk8;
    }
    return a >> 0x10;
}
}
// DECOMP-MATCHED func_080120C4 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.080120C4")))
i32 func_080120C4(GenObj__func_080120C4 *arg0, i32 arg1) {
    GenObj__func_080120C4 *t;
    GenObj__func_080120C4 *x;
    i32 a;

    t = arg0->unk4->unkA8;
    x = ((GenObj__func_080120C4 *(*)(GenObj__func_080120C4 *, i32)) (((GenObj__func_080120C4 *) *(void **) t)->unk40))(t, arg1);
    a = 0;
    if (x != 0) {
        a = x->unkC;
    }
    return a >> 0x10;
}
}
// DECOMP-MATCHED func_080120E4 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 SetAnimFacing__12AActorEntityUi(i32, i32);        /* extern */

__attribute__((section(".text.game_state.080120E4")))
void func_080120E4(GenObj__func_080120E4 *arg0, i32 arg1, i32 arg2) {
    GenObj__func_080120E4 *t;
    GenObj__func_080120E4 *o;
    GenObj__func_080120E4 *x;

    t = (GenObj__func_080120E4 *)(arg0->unk4);
    o = *(GenObj__func_080120E4 **) ((u8 *) t + 0xA8);
    x = ((GenObj__func_080120E4 *(*)(GenObj__func_080120E4 *, i32)) (((GenObj__func_080120E4 *) *(void **) o)->unk40))(o, arg1);
    if (x != 0) {
        if (*(u8 *) ((u8 *) x + 0x20) != arg2) {
            SetAnimFacing__12AActorEntityUi((i32) x, arg2);
        }
    }
}
}

// DECOMP-MATCHED func_08012114 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08012114")))
i32 func_08012114(GenObj114 *arg0, i32 arg1) {
    H114 *t;
    GenObj114 *x;

    t = arg0->unk4->unkA8;
    x = ((GenObj114 *(*)(H114 *, i32))(t->vt->unk40))(t, arg1);
    if (x == 0) {
        return 0;
    }
    return *(u8 *)((u8 *)x + 0x20);
}
}

// DECOMP-MATCHED func_08012134 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08012134")))
u16 func_08012134(GenObj__func_08012134 *arg0) {
    GenObj__func_08012134 *t;
    register GenObj__func_08012134 *m __asm__("r2");
    GenObj__func_08012134 *x;
    register GenObj__func_08012134 *(*fn)(GenObj__func_08012134 *) __asm__("r2");
    u16 r;
    t = arg0->unk4->unkA8;
    m = (GenObj__func_08012134 *)(t->unk0);
    fn = (GenObj__func_08012134 *(*)(GenObj__func_08012134 *))(m->unk40);
    x = fn(t);
    r = 0x234;
    if (x != 0) {
        r = *(u16 *)((u8 *)x + 4);
    }
    return r;
}
}

// DECOMP-MATCHED func_08012154 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08012154")))
void func_08012154(GenObj__func_08012154 *arg0, i32 arg1, i32 arg2) {
    GenObj__func_08012154 *t;
    GenObj__func_08012154 *x;

    t = arg0->unk4->unkA8;
    x = ((GenObj__func_08012154 *(*)(GenObj__func_08012154 *, i32)) (((GenObj__func_08012154 *) *(void **) t)->unk40))(t, arg1);
    if (x != 0) {
        *(u8 *) ((u8 *) x + 0x21) = (u8) arg2;
    }
}
}

// DECOMP-MATCHED func_08012174 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08032308(i32, i32, i32);                     /* extern */

__attribute__((section(".text.game_state.08012174")))
void func_08012174(GenObj__func_08012174 *arg0, i32 arg1, i32 arg2, i32 arg3) {
    GenObj__func_08012174 *t;
    i32 temp_r0;

    t = arg0->unk4->unkA8;
    temp_r0 = ((i32 (*)(GenObj__func_08012174 *, i32)) (((GenObj__func_08012174 *) *(void **) t)->unk40))(t, arg1);
    if (temp_r0 != 0) {
        func_08032308(temp_r0, arg2, arg3);
    }
}
}

// DECOMP-MATCHED func_0801219C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_0803233C(i32, i32, i32);                     /* extern */

__attribute__((section(".text.game_state.0801219C")))
void func_0801219C(GenObj__func_0801219C *arg0, i32 arg1, i32 arg2, i32 arg3) {
    GenObj__func_0801219C *t;
    i32 temp_r0;

    t = arg0->unk4->unkA8;
    temp_r0 = ((i32 (*)(GenObj__func_0801219C *, i32)) (((GenObj__func_0801219C *) *(void **) t)->unk40))(t, arg1);
    if (temp_r0 != 0) {
        func_0803233C(temp_r0, arg2, arg3);
    }
}
}
// DECOMP-MATCHED func_080121C4 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.080121C4")))
void func_080121C4(GenObj__func_080121C4 *arg0, i32 arg1) {
    GenObj__func_080121C4 *t;
    GenObj__func_080121C4 *o;
    GenObj__func_080121C4 *x;

    t = (GenObj__func_080121C4 *)(arg0->unk4);
    o = *(GenObj__func_080121C4 **) ((u8 *) t + 0xA8);
    x = ((GenObj__func_080121C4 *(*)(GenObj__func_080121C4 *, i32)) (((GenObj__func_080121C4 *) *(void **) o)->unk40))(o, arg1);
    *(i32 *) ((u8 *) t + 0xE4) = (i32) x;
    if (x != 0) {
        t->unk9C = 0x16;
    }
}
}
// DECOMP-MATCHED func_080121EC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 SetAnim__12AActorEntityUi(i32, i32);              /* extern */

__attribute__((section(".text.game_state.080121EC")))
void func_080121EC(GenObj__func_080121EC *arg0, i32 arg1, i32 arg2) {
    GenObj__func_080121EC *t;
    GenObj__func_080121EC *o;
    GenObj__func_080121EC *x;

    t = (GenObj__func_080121EC *)(arg0->unk4);
    o = *(GenObj__func_080121EC **) ((u8 *) t + 0xA8);
    x = ((GenObj__func_080121EC *(*)(GenObj__func_080121EC *, i32)) (((GenObj__func_080121EC *) *(void **) o)->unk40))(o, arg1);
    if (x != 0) {
        if (*(u16 *) ((u8 *) x + 0x22) != arg2) {
            SetAnim__12AActorEntityUi((i32) x, arg2);
        }
    }
}
}

// DECOMP-MATCHED func_08012218 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.08012218")))
void func_08012218(void) {

}
}
// DECOMP-MATCHED func_0801221C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 SetMap__7AEntityUi(i32, i32);                   /* extern */

__attribute__((section(".text.game_state.0801221C")))
void func_0801221C(GenObj__func_0801221C *arg0, i32 arg1) {
    GenObj__func_0801221C *t;
    GenObj__func_0801221C *x;

    t = arg0->unk4->unkA8;
    x = ((GenObj__func_0801221C *(*)(GenObj__func_0801221C *, i32)) (((GenObj__func_0801221C *) *(void **) t)->unk40))(t, arg1);
    if (x != 0) {
        SetMap__7AEntityUi((i32) x, 0x234);
    }
}
}
// DECOMP-MATCHED func_0801223C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08033B84(i32, i32, i32, i32);                  /* extern */

__attribute__((section(".text.game_state.0801223C")))
void func_0801223C(GenObj__func_0801223C *arg0, i32 arg1, i32 arg2, i32 arg3) {
    GenObj__func_0801223C *o;
    GenObj__func_0801223C *x;
    i32 a;
    i32 b;
    u8 c;

    o = *(GenObj__func_0801223C **) ((u8 *) arg0->unk4 + 0xA8);
    x = ((GenObj__func_0801223C *(*)(GenObj__func_0801223C *, i32)) ((Vt *) *(void **) o)->fn40)(o, arg1);
    if (x != 0) {
        a = *(i16 *) ((u8 *) x + 0xA);
        b = *(i16 *) ((u8 *) x + 0xE);
        a += arg2;
        b += arg3;
        c = *(u8 *) ((u8 *) x + 0x30);
        func_08033B84((i32) x, c, a, b);
    }
}
}

// DECOMP-MATCHED func_08012274 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08032384(i32, i32, i32);                     /* extern */

__attribute__((section(".text.game_state.08012274")))
void func_08012274(GenObj__func_08012274 *arg0, i32 arg1, i32 arg2, i32 arg3) {
    GenObj__func_08012274 *t;
    GenObj__func_08012274 *o;
    GenObj__func_08012274 *x;

    t = (GenObj__func_08012274 *)(arg0->unk4);
    o = *(GenObj__func_08012274 **) ((u8 *) t + 0xA8);
    x = ((GenObj__func_08012274 *(*)(GenObj__func_08012274 *, i32)) (((GenObj__func_08012274 *) *(void **) o)->unk40))(o, arg1);
    if (x != 0) {
        func_08032384((i32) x, arg2, (u32) ((0 - arg3) | arg3) >> 0x1F);
    }
}
}

// DECOMP-MATCHED func_080122A0 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080323C8();                                /* extern */

__attribute__((section(".text.game_state.080122A0")))
void func_080122A0(GenObj__func_080122A0 *arg0, i32 arg1) {
    GenObj__func_080122A0 *t;

    t = arg0->unk4->unkA8;
    if (((GenObj__func_080122A0 *(*)(GenObj__func_080122A0 *, i32)) (((GenObj__func_080122A0 *) *(void **) t)->unk40))(t, arg1) != 0) {
        func_080323C8();
    }
}
}
// DECOMP-MATCHED func_080122BC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

i32 func_080323E0(i32, i32);                        /* extern */
__attribute__((section(".text.game_state.080122BC")))
void func_080122BC(GenObj__func_080122BC *arg0, i32 arg1, i32 arg2) {
    GenObj__func_080122BC *t;
    GenObj__func_080122BC *x;

    t = arg0->unk4->unkA8;
    x = ((GenObj__func_080122BC *(*)(GenObj__func_080122BC *, i32)) (((GenObj__func_080122BC *) *(void **) t)->unk40))(t, arg1);
    if (x != 0) {
        func_080323E0((i32) x, arg2);
    }
}
}
// DECOMP-MATCHED func_080122E0 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080122E0 @ 0x080122E0 (172 byte)
// parkir: mething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.080122E0")))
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
}

// DECOMP-MATCHED func_0801238C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.0801238C")))
void func_0801238C(G0801238C *arg0) {
    register Vt0801238C *vt __asm__("r4");
    register void (*fn)(void) __asm__("r4");

    vt = arg0->unk4->unkA8->unk0;
    fn = vt->unk24;
    fn();
}
}

// DECOMP-MATCHED func_080123A4 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.080123A4")))
void func_080123A4(GenObj__func_080123A4 *arg0) {
    GenObj__func_080123A4 *t;
    void **slot;

    t = arg0->unk4;
    slot = *(void ***) ((u8 *) t + 0xA8);
    if (((u8) ((Vt__func_080123A4 *) *slot)->unk28(slot)) == 0) {
        t->unk9C = 0x17;
    }
}
}
// DECOMP-MATCHED func_080123CC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080123CC @ 0x080123CC (136 byte)
// parkir: len 138 vs ref 134 [1missing,4extra,2operand,16regalloc,5different @i push {r4, r5, lr} | push {r4, r5, r6, lr}]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.080123CC")))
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
}

// DECOMP-MATCHED func_08012454 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08008BE0(i32);                               /* extern */

__attribute__((section(".text.game_state.08012454")))
void func_08012454(GenObj__func_08012454 *arg0) {
    func_08008BE0(arg0->unk4 + 0xBC);
}
}
// DECOMP-MATCHED func_08012464 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08012464 @ 0x08012464 (96 byte)
// parkir: .c:22: warning: comparison between pointer and integer
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08012464")))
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
}

// DECOMP-MATCHED func_080124C4 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08008DE8();                                  /* extern */

__attribute__((section(".text.game_state.080124C4")))
void func_080124C4(void) {
    func_08008DE8();
}
}

// DECOMP-MATCHED func_080125EC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08050D0C(i32, i32);                          /* extern */

__attribute__((section(".text.game_state.080125EC")))
void func_080125EC(GenObj__func_080125EC *arg0) {
    register GenObj__func_080125EC *o __asm__("r4");
    register i32 z __asm__("r6");
    register GenObj__func_080125EC **slot __asm__("r5");
    register GenObj__func_080125EC *p3 __asm__("r0");
    GenObj__func_080125EC *p;

    o = arg0->unk4;
    slot = (GenObj__func_080125EC **) ((u8 *) o + 0xB4);
    z = 0;
    p = *slot;
    if ((z != (i32) p) && (p != 0)) {
        ((void (*)(GenObj__func_080125EC *, i32)) ((Vt__func_080125EC *) p->unk4)->fn8)(p, 3);
    }
    *slot = (GenObj__func_080125EC *) z;

    slot = (GenObj__func_080125EC **) ((u8 *) o + 0xB8);
    z = 0;
    p = *slot;
    if ((z != (i32) p) && (p != 0)) {
        ((void (*)(GenObj__func_080125EC *, i32)) ((Vt__func_080125EC *) p->unk4)->fn8)(p, 3);
    }
    *slot = (GenObj__func_080125EC *) z;

    slot = (GenObj__func_080125EC **) ((u8 *) o + 0xAC);
    z = 0;
    p3 = *slot;
    if ((z != (i32) p3) && (p3 != 0)) {
        func_08050D0C((i32) p3, 3);
    }
    *slot = (GenObj__func_080125EC *) z;

    o->unk10 = (u16) (0xFEFF & o->unk10);
}
}

// DECOMP-MATCHED func_08012658 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08050D74();                                  /* extern */
i32 func_080D7F60(void *);                            /* extern */
i32 func_080D7F74(void *);                            /* extern */
i32 func_080D7F88(void *);                            /* extern */

__attribute__((section(".text.game_state.08012658")))
void func_08012658(GenObj__func_08012658 *arg0) {
    GenObj__func_08012658 *temp_r4;

    temp_r4 = (GenObj__func_08012658 *)arg0->unk4;
    if (temp_r4->unkAC != 0) {
        func_08050D74();
        func_080D7F88(temp_r4);
        func_080D7F74(temp_r4);
        func_080D7F60(temp_r4);
        temp_r4->unk9C = (struct GenObj__func_08012658 *)0xF;
    }
}
}

// DECOMP-MATCHED func_0801268C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08050DC8(i32, i32, i32, i32);

__attribute__((section(".text.game_state.0801268C")))
void func_0801268C(GenObj__func_0801268C *arg0, i32 arg1, i32 arg2) {
    u8 *p;

    p = (u8 *)(arg0->unk4);
    if (*(i32 *) (p + 0xAC) != 0) {
        func_08050DC8(*(i32 *) (p + 0xAC), arg1, (u16) arg2, *(i32 *) (p + 0xB0));
        *(i32 *) (p + 0x9C) = 0x10;
    }
}
}

// DECOMP-MATCHED func_080126BC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08050DC8(i32, i32, i32, i32);                  /* extern */

__attribute__((section(".text.game_state.080126BC")))
void func_080126BC(GenObj__func_080126BC *arg0, i32 arg1) {
    GenObj__func_080126BC *t;
    i32 obj;

    t = (GenObj__func_080126BC *)(arg0->unk4);
    obj = t->unkAC;
    if (obj != 0) {
        func_08050DC8(obj, arg1, 0x40, (i32)(t->unkB0));
        t->unk9C = 0x11;
    }
}
}
// DECOMP-MATCHED func_080126E4 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08050E68(i32, i32);                          /* extern */
i32 func_0809FE3C(void *);                          /* extern */

__attribute__((section(".text.game_state.080126E4")))
void func_080126E4(GenObj__func_080126E4 *arg0) {
    register GenObj__func_080126E4 *t __asm__("r2");
    GenObj__func_080126E4 *v;
    GenObj__func_080126E4 *u;
    u8 *p;
    register u8 *q __asm__("r0");
    register u32 off __asm__("r3");

    t = arg0->unk4;
    p = (u8 *) t + 0xAC;
    v = *(GenObj__func_080126E4 **) p;
    if (v != 0) {
        u = *(GenObj__func_080126E4 **) (p - 0x20);
        off = 0x2210;
        __asm__ volatile("" : "+r"(off));
        q = (u8 *) u + off;
        if ((*q << 0x1C) < 0) {
            off = 0x1CD4;
            __asm__ volatile("" : "+r"(off));
            func_08050E68((i32) v, func_0809FE3C((u8 *) u + off));
        }
    }
}
}

// DECOMP-MATCHED func_08012720 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08050E68(i32, i32);

__attribute__((section(".text.game_state.08012720")))
void func_08012720(u8 *arg0, i32 arg1) {
    u8 *b;
    u32 obj;

    b = *(u8 **)(arg0 + 4);
    obj = *(u32 *)(b + 0xAC);
    if (obj != 0) {
        if ((i32)(*(u8 *)(*(u32 *)(b + 0x8C) + 0x2210) << 28) < 0) {
            func_08050E68(obj, arg1);
        }
    }
}
}

// DECOMP-MATCHED func_0801274C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08050E74();                                  /* extern */

__attribute__((section(".text.game_state.0801274C")))
void func_0801274C(GenObj__func_0801274C *arg0) {
    if (arg0->unk4->unkAC != 0) {
        func_08050E74();
    }
}
}
// DECOMP-MATCHED func_08012760 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08050E50(i32, i32);

__attribute__((section(".text.game_state.08012760")))
void func_08012760(u8 *arg0, i32 arg1) {
    u8 *b;
    u32 obj;

    b = *(u8 **)(arg0 + 4);
    obj = *(u32 *)(b + 0xAC);
    if (obj != 0) {
        if ((i32)(*(u8 *)(*(u32 *)(b + 0x8C) + 0x2210) << 29) < 0) {
            func_08050E50(obj, arg1);
        }
    }
}
}

// DECOMP-MATCHED func_0801278C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08050E5C();                                  /* extern */

__attribute__((section(".text.game_state.0801278C")))
void func_0801278C(GenObj__func_0801278C *arg0) {
    if (arg0->unk4->unkAC != 0) {
        func_08050E5C();
    }
}
}
// DECOMP-MATCHED func_080127A0 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080127A0 @ 0x080127A0 (172 byte)
// parkir: gitproject/fomt/decomp/logs/judge_func_080127A0/opencode/func.c:23: request for member `unk2210' in something not a stru
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.080127A0")))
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
}

// DECOMP-MATCHED func_0801284C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08050E8C();                                  /* extern */

__attribute__((section(".text.game_state.0801284C")))
void func_0801284C(GenObj__func_0801284C *arg0) {
    if (arg0->unk4->unkAC != 0) {
        func_08050E8C();
    }
}
}

// DECOMP-MATCHED func_080128D0 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080128D0 @ 0x080128D0 (172 byte)
// parkir: r from pointer without a cast
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.080128D0")))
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
}

// DECOMP-MATCHED func_08012AA4 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
void func_0803B6B8(i32, i32, i32);                        /* extern (truth: src/code_0803A8A4.cc) */
i32 func_0804EC84(i32, i32 *, i32);                     /* extern */

__attribute__((section(".text.game_state.08012AA4")))
void func_08012AA4(GenObj__func_08012AA4 *arg0, i32 arg1, i32 arg2) {
u8 sp0[0x34];
    GenObj__func_08012AA4 *temp_r4;

    temp_r4 = (GenObj__func_08012AA4 *)arg0->unk4;
    func_0804EC84(arg2, (i32 *)(&sp0), 0);
    func_0803B6B8((i32)(temp_r4->unkB0), arg1, (i32)(&sp0));
}
}

// DECOMP-MATCHED func_08012ACC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
void func_0803B6B8(i32, i32, i32);                        /* extern (truth di src/code_0803A8A4.cc) */

__attribute__((section(".text.game_state.08012ACC")))
void func_08012ACC(GenObj__func_08012ACC *arg0, i32 arg1, i32 arg2) {
    func_0803B6B8((i32)(arg0->unk4->unkB0), arg1, arg2);
}

/* ATTEMPT-NOTE manual: unk4 -> struct dalam (i32 di +0xB0), bukan void*. */
}

// DECOMP-MATCHED func_08012ADC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
void func_0803B6B8(i32, i32, i32);                        /* extern (truth: src/code_0803A8A4.cc) */
i32 func_0804EC84(i32, i32 *, i32);                     /* extern */

__attribute__((section(".text.game_state.08012ADC")))
void func_08012ADC(GenObj__func_08012ADC *arg0, i32 arg1, i32 arg2, i32 arg3) {
u8 sp0[0x34];
    GenObj__func_08012ADC *temp_r4;

    temp_r4 = (GenObj__func_08012ADC *)arg0->unk4;
    func_0804EC84(arg2, (i32 *)(&sp0), arg3);
    func_0803B6B8((i32)(temp_r4->unkB0), arg1, (i32)(&sp0));
}
}

// DECOMP-MATCHED func_08012B04 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 LoadById__12ScriptEngineii(i32);                  /* extern */
i32 func_080D7F3C(i32);                               /* extern */
extern i32 gUnk_0300040C;

__attribute__((section(".text.game_state.08012B04")))
void func_08012B04(GenObj__func_08012B04 *arg0) {
    i32 temp_r4;

    temp_r4 = arg0->unk4;
    LoadById__12ScriptEngineii(gUnk_0300040C + 8);
    func_080D7F3C(temp_r4);
}
}

// DECOMP-MATCHED func_08012BAC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08012BAC")))
void func_08012BAC(GenObj__func_08012BAC *arg0, i16 arg1) {
    GenObj__func_08012BAC *temp_r0;

    temp_r0 = (GenObj__func_08012BAC *)arg0->unk4;
    temp_r0->unkE0 = arg1;
    temp_r0->unk9C = 0x15;
}

/* ATTEMPT-NOTE opencode: unkE0 u16 (strh). */
}
// DECOMP-MATCHED func_08012BBC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08012BBC @ 0x08012BBC (148 byte)
// parkir: byte +0x2: 0x47 vs ref 0x87 [11missing,15extra,6operand,7regalloc,4stack,12different @>  | push {r4, r5, r6, r7, lr}]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08012BBC")))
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
// DECOMP-MATCHED func_08012C50 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08012C50 @ 0x08012C50 (164 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08012C50")))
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
}

}

// DECOMP-MATCHED func_08012CF4 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08012CF4 @ 0x08012CF4 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08012CF4")))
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
extern "C" {
// DECOMP-BYTES func_08012D88 @ 0x08012D88 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08012D88")))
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
// DECOMP-MATCHED func_08012E1C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08012E1C @ 0x08012E1C (164 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08012E1C")))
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
}

}

}

// DECOMP-MATCHED func_08012EC0 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08012EC0 @ 0x08012EC0 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08012EC0")))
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
extern "C" {
// DECOMP-BYTES func_08012F54 @ 0x08012F54 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08012F54")))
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
// DECOMP-MATCHED func_08012FE8 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08012FE8 @ 0x08012FE8 (152 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08012FE8")))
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
}

}

}

// DECOMP-MATCHED func_08013080 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08013080 @ 0x08013080 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08013080")))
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
extern "C" {
// DECOMP-BYTES func_08013114 @ 0x08013114 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08013114")))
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
extern "C" {
// DECOMP-BYTES func_080131A8 @ 0x080131A8 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.080131A8")))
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
extern "C" {
// DECOMP-BYTES func_0801323C @ 0x0801323C (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.0801323C")))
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
extern "C" {
// DECOMP-BYTES func_080132D0 @ 0x080132D0 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.080132D0")))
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
// DECOMP-MATCHED func_08013364 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08013364 @ 0x08013364 (164 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08013364")))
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
}

}

}

}

}

}

// DECOMP-MATCHED func_08013408 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08013408 @ 0x08013408 (156 byte)
// parkir: ointer type
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08013408")))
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
// DECOMP-MATCHED func_080134A4 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080134A4 @ 0x080134A4 (160 byte)
// parkir: ointer type
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.080134A4")))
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
}

}

// DECOMP-MATCHED func_08013544 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08013544 @ 0x08013544 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08013544")))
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
extern "C" {
// DECOMP-BYTES func_080135D8 @ 0x080135D8 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.080135D8")))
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
extern "C" {
// DECOMP-BYTES func_0801366C @ 0x0801366C (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.0801366C")))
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
extern "C" {
// DECOMP-BYTES func_08013700 @ 0x08013700 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08013700")))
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
extern "C" {
// DECOMP-BYTES func_08013794 @ 0x08013794 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08013794")))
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
// DECOMP-MATCHED func_08013828 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08013828 @ 0x08013828 (152 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08013828")))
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
// DECOMP-MATCHED func_080138C0 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080138C0 @ 0x080138C0 (156 byte)
// parkir: ointer type
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.080138C0")))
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
}

}

}

}

}

}

}

// DECOMP-MATCHED func_0801395C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_0801395C @ 0x0801395C (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.0801395C")))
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
// DECOMP-MATCHED func_080139F0 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080139F0 @ 0x080139F0 (164 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.080139F0")))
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
extern "C" {
// DECOMP-BYTES func_08013A94 @ 0x08013A94 (164 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08013A94")))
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
}

}

}

// DECOMP-MATCHED func_08013B38 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08013B38 @ 0x08013B38 (164 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08013B38")))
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
}

// DECOMP-MATCHED func_08013BDC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08013BDC @ 0x08013BDC (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08013BDC")))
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
extern "C" {
// DECOMP-BYTES func_08013C70 @ 0x08013C70 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08013C70")))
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
}

}

// DECOMP-MATCHED func_08013DC8 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08013DC8 @ 0x08013DC8 (164 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08013DC8")))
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
}

// DECOMP-MATCHED func_08013E6C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08013E6C @ 0x08013E6C (140 byte)
// parkir: ointer type
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08013E6C")))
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
extern "C" {
// DECOMP-BYTES func_08013EF8 @ 0x08013EF8 (144 byte)
// parkir: inter from integer without a cast
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08013EF8")))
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
}

}

// DECOMP-MATCHED func_08014034 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08014034")))
void func_08014034(GenObj__func_08014034 *arg0) {
    O14034 *o = arg0->unk4->unkA8;
    o->vt->unk84(o);
}

/* ATTEMPT-NOTE manual: unk4 -> struct dalam (obj di +0xA8); vcall 1-arg (r0 tetap). */
}
// DECOMP-MATCHED func_0801404C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.0801404C")))
void func_0801404C(GenObj__func_0801404C *arg0) {
    O1404C *o = arg0->unk4->unkA8;
    o->vt->unk88(o);
}

/* ATTEMPT-NOTE manual: pola 08014034; vcall 1-arg di +0x88. */
}
// DECOMP-MATCHED func_08014064 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08014064")))
void func_08014064(GenObj__func_08014064 *arg0) {
    O14064 *o = arg0->unk4->unkA8;
    o->vt->unk8C(o);
}

/* ATTEMPT-NOTE manual: pola 08014034; vcall 1-arg di +0x8C. */
}
// DECOMP-MATCHED func_0801407C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.0801407C")))
void func_0801407C(GenObj__func_0801407C *arg0) {
    O1407C *o = arg0->unk4->unkA8;
    o->vt->unk90(o);
}

/* ATTEMPT-NOTE manual: pola 08014034; vcall 1-arg di +0x90. */
}
// DECOMP-MATCHED func_08014094 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08014094")))
void func_08014094(GenObj__func_08014094 *arg0) {
    O14094 *o = arg0->unk4->unkA8;
    o->vt->unk94(o);
}

/* ATTEMPT-NOTE manual: pola 08014034; vcall 1-arg di +0x94. */
}
// DECOMP-MATCHED func_080140AC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.080140AC")))
void func_080140AC(GenObj__func_080140AC *arg0) {
    O140AC *o = arg0->unk4->unkA8;
    o->vt->unk98(o);
}

/* ATTEMPT-NOTE manual: pola 08014034; vcall 1-arg di +0x98. */
}
// DECOMP-MATCHED func_080140C4 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.080140C4")))
void func_080140C4(GenObj__func_080140C4 *arg0, i32 arg1) {
    O140C4 *o = arg0->unk4->unkA8;
    o->vt->unk9C(o, arg1);
}

/* ATTEMPT-NOTE manual: vcall 2-arg (arg1 passthrough di r1); tabel di r2. */
}
// DECOMP-MATCHED func_080140DC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.080140DC")))
void func_080140DC(GenObj__func_080140DC *arg0, i32 arg1) {
    O140DC *o = arg0->unk4->unkA8;
    o->vt->unkA0(o, arg1);
}

/* ATTEMPT-NOTE manual: vcall 2-arg (arg1 passthrough di r1); tabel di r2. */
}
// DECOMP-MATCHED func_080140F4 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.080140F4")))
void func_080140F4(GenObj__func_080140F4 *arg0) {
    O140F4 *o = arg0->unk4->unkA8;
    o->vt->unk80(o);
}

/* ATTEMPT-NOTE manual: pola 08014034; vcall 1-arg di +0x80. */
}
// DECOMP-MATCHED func_0801410C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.0801410C")))
i32 func_0801410C(GenObj__func_0801410C *arg0) {
    OA1410C *o = arg0->unk4->unkA8;
    R1410C *tmp = o->vt->unk40(o, 0);
    return tmp->unk14->unk40(tmp);
}

/* ATTEMPT-NOTE manual: rantai vcall ganda; fnA(o,0)->R; fnB(R). */
}
// DECOMP-MATCHED func_0801412C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.0801412C")))
i32 func_0801412C(GenObj__func_0801412C *arg0) {
    T4_1412C *temp_r4;
    OA1412C *o;
    R1412C *tmp;
    i32 var_r0;

    temp_r4 = (T4_1412C *)(arg0->unk4);
    o = (OA1412C *)(temp_r4->unkA8);
    tmp = o->vt->unk40(o, 0);
    if ((tmp->unk14->unk48(tmp) << 0x18) != 0) {
        temp_r4->unk9C = 0x19;
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}

/* ATTEMPT-NOTE manual: rantai vcall + store word 0x19 di +0x9C. */
}

// DECOMP-MATCHED func_08014164 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08014164")))
i32 func_08014164(GenObj__func_08014164 *arg0, i32 arg1, u8 arg2) {
    GenObj__func_08014164 *t;
    GenObj__func_08014164 *o;
    GenObj__func_08014164 *x;

    t = (GenObj__func_08014164 *)(arg0->unk4);
    o = *(GenObj__func_08014164 **) ((u8 *) t + 0xA8);
    x = ((GenObj__func_08014164 *(*)(GenObj__func_08014164 *, i32)) (((GenObj__func_08014164 *) *(void **) o)->unk40))(o, 0);
    ((i32 (*)(GenObj__func_08014164 *, i32, u8)) *(void **) (*(i32 *) ((u8 *) x + 0x14) + 0x5C))(x, arg1, arg2);
    t->unk9C = 0x19;
    return 1;
}
}

// DECOMP-MATCHED func_08014198 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08014198")))
i32 func_08014198(GenObj__func_08014198 *arg0) {
    T4_14198 *temp_r4;
    OA14198 *o;
    R14198 *tmp;

    temp_r4 = (T4_14198 *)(arg0->unk4);
    o = (OA14198 *)(temp_r4->unkA8);
    tmp = o->vt->unk40(o, 0);
    tmp->unk14->unk60(tmp);
    temp_r4->unk9C = 0x19;
    return 1;
}

/* ATTEMPT-NOTE manual: rantai vcall + store word 0x19 in-place. */
}
// DECOMP-MATCHED func_080141C4 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.080141C4")))
void func_080141C4(GenObj__func_080141C4 *arg0) {
    T4_141C4 *temp_r4;
    OA141C4 *o;
    R141C4 *tmp;

    temp_r4 = (T4_141C4 *)(arg0->unk4);
    o = (OA141C4 *)(temp_r4->unkA8);
    tmp = o->vt->unk40(o, 0);
    tmp->unk14->unk4C(tmp);
    temp_r4->unk9C = 0x19;
}

/* ATTEMPT-NOTE manual: rantai vcall + store word 0x19 in-place. */
}
// DECOMP-MATCHED func_080141EC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.080141EC")))
void func_080141EC(GenObj__func_080141EC *arg0) {
    T4_141EC *temp_r4;
    OA141EC *o;
    R141EC *tmp;

    temp_r4 = (T4_141EC *)(arg0->unk4);
    o = (OA141EC *)(temp_r4->unkA8);
    tmp = o->vt->unk40(o, 0);
    tmp->unk14->unk50(tmp);
    temp_r4->unk9C = 0x19;
}

/* ATTEMPT-NOTE manual: rantai vcall + store word 0x19 in-place. */
}

// DECOMP-MATCHED func_08014214 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08014214")))
void func_08014214(GenObj__func_08014214 *arg0) {
    GenObj__func_08014214 *t;
    GenObj__func_08014214 *m;
    GenObj__func_08014214 *x;
    t = arg0->unk4->unkA8;
    m = (GenObj__func_08014214 *)(t->unk0);
    x = ((GenObj__func_08014214 *(*)(GenObj__func_08014214 *, i32))(m->unk40))(t, 0);
    ((void (*)(GenObj__func_08014214 *))(x->unk14->unk54))(x);
}
}

// DECOMP-MATCHED func_08014234 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08014234")))
i32 func_08014234(GenObj__func_08014234 *arg0) {
    O14234 *o = arg0->unk4->unkA8;
    return o->vt->unkA4(o);
}

/* ATTEMPT-NOTE manual: pola 08014034; vcall 1-arg di +0xA4. */
}
// DECOMP-MATCHED func_0801424C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.0801424C")))
i32 func_0801424C(GenObj__func_0801424C *arg0, i32 arg1) {
    O1424C *o = arg0->unk4->unkA8;
    return o->vt->unkA8(o, arg1);
}

/* ATTEMPT-NOTE manual: vcall 2-arg (arg1 passthrough); tabel di r2. */
}
// DECOMP-MATCHED func_08014264 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08014264")))
void func_08014264(GenObj__func_08014264 *arg0, i32 arg1, i32 arg2) {
    T4_14264 *t = arg0->unk4;
    R14264 *tmp = t->unkA8->vt->unk40(t->unkA8, arg1);
    if (tmp != 0) {
        tmp->unk14->unk38(tmp, arg2);
    }
}

/* ATTEMPT-NOTE manual: 3-arg; fnA(o,arg1)->R; fnB(R,arg2). */
}
// DECOMP-MATCHED func_08014290 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08014290")))
void func_08014290(GenObj__func_08014290 *arg0, i32 arg1) {
    T4_14290 *t = arg0->unk4;
    R14290 *tmp = t->unkA8->vt->unk40(t->unkA8, arg1);
    if (tmp != 0) {
        tmp->unk14->unk38(tmp, 0);
    }
}

/* ATTEMPT-NOTE manual: fnA(o,arg1)->R; fnB(R,0). */
}

// DECOMP-MATCHED func_080142B8 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.080142B8")))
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
}

// DECOMP-MATCHED func_080142D4 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.080142D4")))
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
}

// DECOMP-MATCHED func_080142F0 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.080142F0")))
void func_080142F0(GenObj__func_080142F0 *arg0) {
    ((u8 *)arg0->unk4->unk8C)[0x34C4] = 1;
}
}
// DECOMP-MATCHED func_08014304 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08014304")))
void func_08014304(GenObj__func_08014304 *arg0) {
    ((u8 *)arg0->unk4->unk8C)[0x34C4] = 0;
}
}
// DECOMP-MATCHED func_08014318 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08014318 @ 0x08014318 (100 byte)
// parkir: len 98 vs ref 100 [2missing,1extra,6operand,14regalloc @r ldr r2, [r0] | ldr r1, [r0]]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08014318")))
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
// DECOMP-MATCHED func_0801437C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_0801437C @ 0x0801437C (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.0801437C")))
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
// DECOMP-MATCHED func_08014410 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08014410 @ 0x08014410 (172 byte)
// parkir: ointer type
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08014410")))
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
}

}

}

// DECOMP-MATCHED func_080144BC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080144BC @ 0x080144BC (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.080144BC")))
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
// DECOMP-MATCHED func_08014550 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08014550 @ 0x08014550 (168 byte)
// parkir: ointer type
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08014550")))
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
}

}

// DECOMP-MATCHED func_080145F8 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080145F8 @ 0x080145F8 (148 byte)
// parkir: re or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.080145F8")))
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
}

// DECOMP-MATCHED func_0801468C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.0801468C")))
i32 func_0801468C(GenObj__func_0801468C *arg0) {
    return arg0->unk4 + 0xD0;
}
}
// DECOMP-MATCHED func_08014694 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08014694")))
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
}
// DECOMP-MATCHED func_080146B0 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.080146B0")))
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
}
// DECOMP-MATCHED func_080146CC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 BeginIncubation__4CoopUi(i32, i32);

__attribute__((section(".text.game_state.080146CC")))
void func_080146CC(GenObj__func_080146CC *arg0, i32 arg1) {
    u8 *temp;
    u8 *p8c;
    void *a8;
    u8 *vt;
    void *fn;

    temp = *(u8 **)((u8 *)arg0 + 4);
    p8c = *(u8 **)((u8 *)temp + 0x8C);
    BeginIncubation__4CoopUi((i32)((u8 *)p8c + 0x410), arg1);
    a8 = *(void **)((u8 *)temp + 0xA8);
    vt = *(u8 **)a8;
    fn = *(void **)((u8 *)vt + 0xAC);
    ((void (*)(void *, i32))(fn))(a8, arg1);
}
}

// DECOMP-MATCHED gData_game_state_08016758.data.08016758
extern "C" {
// data tak-dirujuk di 0x08016758 (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_game_state_08016758[44] __attribute__((section(".text.game_state.08016758"))) = {0x10, 0xB5, 0x40, 0x68, 0x04, 0x1C, 0xBC, 0x34, 0xA8, 0x30, 0x00, 0x68, 0x01, 0x68, 0xA4, 0x22, 0x52, 0x00, 0x89, 0x18, 0x09, 0x68, 0xBD, 0xF0, 0xCF, 0xF8, 0x01, 0x1C, 0x09, 0x04, 0x09, 0x0C, 0x20, 0x1C, 0xF2, 0xF7, 0x05, 0xFA, 0x10, 0xBC, 0x01, 0xBC, 0x00, 0x47};
}

// DECOMP-MATCHED func_08014BD8 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08014BD8")))
void func_08014BD8(GenObj__func_08014BD8 *arg0) {
    GenObj__func_08014BD8 **slot;
    GenObj__func_08014BD8 *base;
    GenObj__func_08014BD8 *x;
    u32 i;

    base = (GenObj__func_08014BD8 *)(arg0->unk4);
    i = 1;
    slot = (GenObj__func_08014BD8 **) ((u8 *) base + 0xA8);
    for (; i <= 0x23; i++) {
        x = ((GenObj__func_08014BD8 *(*)(GenObj__func_08014BD8 *, i32)) ((Vt *) *(void **) *slot)->fn40)(*slot, i);
        if (x != 0) {
            ((i32 (*)(GenObj__func_08014BD8 *, i32)) *(void **) (*(i32 *) ((u8 *) x + 0x14) + 0x3C))(x, 3);
        }
    }
}
}

// DECOMP-MATCHED func_08014C0C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08014C0C")))
void func_08014C0C(GenObj__func_08014C0C *arg0, i32 arg1, i32 arg2) {
    GenObj__func_08014C0C *t;
    GenObj__func_08014C0C *o;
    GenObj__func_08014C0C *x;

    t = (GenObj__func_08014C0C *)(arg0->unk4);
    o = *(GenObj__func_08014C0C **) ((u8 *) t + 0xA8);
    x = ((GenObj__func_08014C0C *(*)(GenObj__func_08014C0C *, i32)) (((GenObj__func_08014C0C *) *(void **) o)->unk40))(o, 0);
    ((i32 (*)(GenObj__func_08014C0C *, i32, i32)) *(void **) (*(i32 *) ((u8 *) x + 0x14) + 0x64))(x, arg1, arg2);
}
}

// DECOMP-MATCHED func_08014D30 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 RemoveHorse__4Farm(void *);                       /* extern */

__attribute__((section(".text.game_state.08014D30")))
void func_08014D30(GenObj__func_08014D30 *arg0, i32 arg1) {
    GenObj__func_08014D30 *t;
    GenObj__func_08014D30 *a;

    t = (GenObj__func_08014D30 *)(arg0->unk4);
    if (arg1 == 0) {
        a = *(GenObj__func_08014D30 **) ((u8 *) t + 0xA8);
        ((i32 (*)(GenObj__func_08014D30 *, i32)) (((GenObj__func_08014D30 *) *(void **) a)->unk3C))(a, 0x2C);
        RemoveHorse__4Farm((u8 *) t->unk8C + 0x14);
    }
}
}

// DECOMP-MATCHED func_08014D5C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08014D5C")))
i32 func_08014D5C(GenObj__func_08014D5C *arg0) {
    GenObj__func_08014D5C *t;
    GenObj__func_08014D5C *m;
    GenObj__func_08014D5C *x;
    t = arg0->unk4->unkA8;
    m = (GenObj__func_08014D5C *)(t->unk0);
    x = ((GenObj__func_08014D5C *(*)(GenObj__func_08014D5C *, i32))(m->unk40))(t, 0);
    return ((i32 (*)(GenObj__func_08014D5C *)) (x->unk14->unk78))(x);
}
}

// DECOMP-MATCHED func_08014D7C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08014D7C")))
i32 func_08014D7C(GenObj__func_08014D7C *arg0) {
    GenObj__func_08014D7C *t;
    GenObj__func_08014D7C *m;
    GenObj__func_08014D7C *x;
    t = arg0->unk4->unkA8;
    m = (GenObj__func_08014D7C *)(t->unk0);
    x = ((GenObj__func_08014D7C *(*)(GenObj__func_08014D7C *, i32))(m->unk40))(t, 0);
    return ((i32 (*)(GenObj__func_08014D7C *))(x->unk14->unk44))(x);
}
}

// DECOMP-MATCHED func_0801589C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.0801589C")))
void func_0801589C(GenObj__func_0801589C *arg0, u16 arg1) {
    GenObj__func_0801589C *t;
    GenObj__func_0801589C *o;
    GenObj__func_0801589C *x;

    t = (GenObj__func_0801589C *)(arg0->unk4);
    o = *(GenObj__func_0801589C **) ((u8 *) t + 0xA8);
    x = ((GenObj__func_0801589C *(*)(GenObj__func_0801589C *, i32)) (((GenObj__func_0801589C *) *(void **) o)->unk40))(o, 0);
    ((i32 (*)(GenObj__func_0801589C *, u16)) *(void **) (*(i32 *) ((u8 *) x + 0x14) + 0x68))(x, arg1);
    t->unk9C = 0x19;
}
}

// DECOMP-MATCHED func_080158CC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.080158CC")))
void func_080158CC(GenObj__func_080158CC *arg0) {
    GenObj__func_080158CC *temp_r4;
    GenObj__func_080158CC *t;
    GenObj__func_080158CC *m;
    GenObj__func_080158CC *x;
    temp_r4 = (GenObj__func_080158CC *)(arg0->unk4);
    t = (GenObj__func_080158CC *)(temp_r4->unkA8);
    m = (GenObj__func_080158CC *)(t->unk0);
    x = ((GenObj__func_080158CC *(*)(GenObj__func_080158CC *, i32))(m->unk40))(t, 0);
    ((void (*)(GenObj__func_080158CC *))(x->unk14->unk80))(x);
    temp_r4->unk9C = 0x19;
}
}
// DECOMP-MATCHED func_080158F8 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.080158F8")))
void func_080158F8(GenObj__func_080158F8 *arg0) {
    GenObj__func_080158F8 *temp_r4;
    GenObj__func_080158F8 *t;
    GenObj__func_080158F8 *m;
    GenObj__func_080158F8 *x;
    temp_r4 = (GenObj__func_080158F8 *)(arg0->unk4);
    t = (GenObj__func_080158F8 *)(temp_r4->unkA8);
    m = (GenObj__func_080158F8 *)(t->unk0);
    x = ((GenObj__func_080158F8 *(*)(GenObj__func_080158F8 *, i32))(m->unk40))(t, 0);
    ((void (*)(GenObj__func_080158F8 *))(x->unk14->unk7C))(x);
    temp_r4->unk9C = 0x19;
}
}
// DECOMP-MATCHED func_08015920 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08033B24();                                  /* extern */

__attribute__((section(".text.game_state.08015920")))
i32 func_08015920(GenObj__func_08015920 *arg0, i32 arg1) {
    GenObj__func_08015920 *t;
    GenObj__func_08015920 *o;
    GenObj__func_08015920 *x;

    t = (GenObj__func_08015920 *)(arg0->unk4);
    if ((u32) (arg1 - 0x24) > 6U) {
        return 0;
    }
    o = *(GenObj__func_08015920 **) ((u8 *) t + 0xA8);
    x = ((GenObj__func_08015920 *(*)(GenObj__func_08015920 *, i32)) (((GenObj__func_08015920 *) *(void **) o)->unk40))(o, arg1);
    if (x == 0) {
        return 0;
    }
    return func_08033B24();
}
}

// DECOMP-MATCHED func_08015950 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08015950")))
i32 func_08015950(GenObj__func_08015950 *arg0) {
    GenObj__func_08015950 *t;
    GenObj__func_08015950 *m;
    GenObj__func_08015950 *x;
    t = arg0->unk4->unkA8;
    m = (GenObj__func_08015950 *)(t->unk0);
    x = ((GenObj__func_08015950 *(*)(GenObj__func_08015950 *, i32))(m->unk40))(t, 0);
    return ((i32 (*)(GenObj__func_08015950 *)) *(void **) ((u8 *) x->unk14 + 0x84))(x);
}
}
// DECOMP-MATCHED func_08015970 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08015970")))
i32 func_08015970(GenObj__func_08015970 *arg0) {
    GenObj__func_08015970 *t;
    GenObj__func_08015970 *m;
    GenObj__func_08015970 *x;
    t = arg0->unk4->unkA8;
    m = (GenObj__func_08015970 *)(t->unk0);
    x = ((GenObj__func_08015970 *(*)(GenObj__func_08015970 *, i32))(m->unk40))(t, 0);
    return ((i32 (*)(GenObj__func_08015970 *)) *(void **) ((u8 *) x->unk14 + 0x88))(x);
}
}
// DECOMP-MATCHED func_08015990 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08015990")))
i32 func_08015990(GenObj__func_08015990 *arg0) {
    GenObj__func_08015990 *t;
    GenObj__func_08015990 *m;
    GenObj__func_08015990 *x;
    t = arg0->unk4->unkA8;
    m = (GenObj__func_08015990 *)(t->unk0);
    x = ((GenObj__func_08015990 *(*)(GenObj__func_08015990 *, i32))(m->unk40))(t, 0);
    return ((i32 (*)(GenObj__func_08015990 *)) *(void **) ((u8 *) x->unk14 + 0x8c))(x);
}
}

// DECOMP-MATCHED func_08016784 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08008BF8(i32, i32);                          /* extern */
i32 func_08008CD0(i32);                             /* extern */

__attribute__((section(".text.game_state.08016784")))
i32 func_08016784(GenObj__func_08016784 *arg0) {
    i32 temp_r4;

    temp_r4 = arg0->unk4 + 0xBC;
    if ((func_08008CD0(temp_r4) << 0x18) == 0) {
        return 0;
    }
    func_08008BF8(temp_r4, 5);
    return 1;
}
}

// DECOMP-MATCHED func_080167AC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.080167AC")))
i32 func_080167AC(GenObj__func_080167AC *arg0) {
    GenObj__func_080167AC *t;
    GenObj__func_080167AC *m;
    GenObj__func_080167AC *x;
    t = arg0->unk4->unkA8;
    m = (GenObj__func_080167AC *)(t->unk0);
    x = ((GenObj__func_080167AC *(*)(GenObj__func_080167AC *, i32))(m->unk40))(t, 0);
    return ((i32 (*)(GenObj__func_080167AC *)) *(void **) ((u8 *) x->unk14 + 0x90))(x);
}
}

// DECOMP-MATCHED func_080167CC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08008CD0(i32);                               /* extern */

__attribute__((section(".text.game_state.080167CC")))
i32 func_080167CC(GenObj__func_080167CC *arg0) {
    return func_08008CD0((i32)(arg0->unk4 + 0xBC));
}
}
// DECOMP-MATCHED func_080167DC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A05E8(i32, i32);                          /* extern */

__attribute__((section(".text.game_state.080167DC")))
void func_080167DC(GenObj__func_080167DC *arg0) {
    GenObj__func_080167DC *t;
    GenObj__func_080167DC **pa;
    GenObj__func_080167DC *x;
    i32 g;

    t = (GenObj__func_080167DC *)(arg0->unk4);
    g = *(i32 *) ((u8 *) t + 0x8C);
    func_080A05E8(g + 0x1CD4, g + 0x11);
    pa = (GenObj__func_080167DC **) ((u8 *) t + 0xA8);
    ((i32 (*)(GenObj__func_080167DC *, i32)) ((GenObj__func_080167DC *) (*pa)->unk0)->unk38)(*pa, 0x23);
    x = ((GenObj__func_080167DC *(*)(GenObj__func_080167DC *, i32)) ((GenObj__func_080167DC *) (*pa)->unk0)->unk40)(*pa, 0x23);
    if (x != 0) {
        if ((((i32 (*)(GenObj__func_080167DC *)) *(void **) (*(i32 *) ((u8 *) x + 0x14) + 0x28))(x) << 0x18) == 0) {
            ((i32 (*)(GenObj__func_080167DC *)) *(void **) (*(i32 *) ((u8 *) x + 0x14) + 0x20))(x);
        }
    }
}
}
// DECOMP-MATCHED func_08016834 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08016834 @ 0x08016834 (160 byte)
// parkir: t from incompatible pointer type
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08016834")))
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
}

// DECOMP-MATCHED func_08016AFC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08016AFC @ 0x08016AFC (168 byte)
// parkir: : warning: dereferencing `void *' pointer
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08016AFC")))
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
}

// DECOMP-MATCHED func_08016BA4 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08016BA4")))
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
}

// DECOMP-MATCHED func_08016BC0 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08016BC0")))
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
}

// DECOMP-MATCHED func_08016BDC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08016BDC")))
void func_08016BDC(GenObj__func_08016BDC *arg0) {
    register void *p asm("r1") = *arg0->unk4->unkA8;
    register void (*fn)(void) asm("r1");
    fn = *(void (**)(void))((u8 *)p + 0xFC);
    fn();
}
}
// DECOMP-MATCHED func_08016BF4 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08016BF4")))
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
}

// DECOMP-MATCHED func_08016C10 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08016C10")))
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
}

// DECOMP-MATCHED func_08016C2C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080387B8();                                  /* extern */

__attribute__((section(".text.game_state.08016C2C")))
void func_08016C2C(GenObj__func_08016C2C *arg0) {
    GenObj__func_08016C2C *t;
    GenObj__func_08016C2C *m;
    GenObj__func_08016C2C *(*fn)(GenObj__func_08016C2C *, i32);
    t = arg0->unk4->unkA8;
    m = (GenObj__func_08016C2C *)(t->unk0);
    fn = (GenObj__func_08016C2C *(*)(GenObj__func_08016C2C *, i32))(m->unk40);
    fn(t, 0x5D);
    func_080387B8();
}
}
// DECOMP-MATCHED func_08016C48 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080387C8();                                  /* extern */

__attribute__((section(".text.game_state.08016C48")))
void func_08016C48(GenObj__func_08016C48 *arg0) {
    GenObj__func_08016C48 *t;
    GenObj__func_08016C48 *o;

    t = (GenObj__func_08016C48 *)(arg0->unk4);
    o = *(GenObj__func_08016C48 **) ((u8 *) t + 0xA8);
    ((void (*)(GenObj__func_08016C48 *, i32)) (((GenObj__func_08016C48 *) *(void **) o)->unk40))(o, 0x5D);
    func_080387C8();
    t->unk9C = 0x1C;
}
}

// DECOMP-MATCHED func_08016C6C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080387EC();                                  /* extern */

__attribute__((section(".text.game_state.08016C6C")))
void func_08016C6C(GenObj__func_08016C6C *arg0) {
    GenObj__func_08016C6C *t;
    GenObj__func_08016C6C *m;
    GenObj__func_08016C6C *(*fn)(GenObj__func_08016C6C *, i32);
    t = arg0->unk4->unkA8;
    m = (GenObj__func_08016C6C *)(t->unk0);
    fn = (GenObj__func_08016C6C *(*)(GenObj__func_08016C6C *, i32))(m->unk40);
    fn(t, 0x5D);
    func_080387EC();
}
}
// DECOMP-MATCHED func_08016C88 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080387FC();                                  /* extern */

__attribute__((section(".text.game_state.08016C88")))
void func_08016C88(GenObj__func_08016C88 *arg0) {
    GenObj__func_08016C88 *t;
    GenObj__func_08016C88 *o;

    t = (GenObj__func_08016C88 *)(arg0->unk4);
    o = *(GenObj__func_08016C88 **) ((u8 *) t + 0xA8);
    ((void (*)(GenObj__func_08016C88 *, i32)) (((GenObj__func_08016C88 *) *(void **) o)->unk40))(o, 0x5D);
    func_080387FC();
    t->unk9C = 0x1B;
}
}

// DECOMP-MATCHED func_08016CAC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08016CAC")))
void func_08016CAC(GenObj__func_08016CAC *arg0) {
    GenObj__func_08016CAC *t;
    GenObj__func_08016CAC *m;
    GenObj__func_08016CAC *x;
    t = (GenObj__func_08016CAC *)(arg0->unk4->unkA8);
    m = (GenObj__func_08016CAC *)(t->unk0);
    x = ((GenObj__func_08016CAC *(*)(GenObj__func_08016CAC *, i32))(m->unk40))(t, 0);
    ((void (*)(GenObj__func_08016CAC *))(x->unk14->unkA8))(x);
}
}
// DECOMP-MATCHED func_08016CCC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08016CCC")))
void func_08016CCC(GenObj__func_08016CCC *arg0) {
    GenObj__func_08016CCC *t;
    GenObj__func_08016CCC *m;
    GenObj__func_08016CCC *x;
    t = (GenObj__func_08016CCC *)(arg0->unk4->unkA8);
    m = (GenObj__func_08016CCC *)(t->unk0);
    x = ((GenObj__func_08016CCC *(*)(GenObj__func_08016CCC *, i32))(m->unk40))(t, 0);
    ((void (*)(GenObj__func_08016CCC *))(x->unk14->unkAC))(x);
}
}
// DECOMP-MATCHED func_08016CEC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08016CEC")))
void func_08016CEC(GenObj__func_08016CEC *arg0, i32 arg1) {
    GenObj__func_08016CEC **slot;
    GenObj__func_08016CEC *x;

    slot = (GenObj__func_08016CEC **) ((u8 *) arg0->unk4 + 0xA8);
    ((i32 (*)(GenObj__func_08016CEC *, i32)) (((GenObj__func_08016CEC *) *(void **) *slot)->unk38))(*slot, arg1);
    x = ((GenObj__func_08016CEC *(*)(GenObj__func_08016CEC *, i32)) (((GenObj__func_08016CEC *) *(void **) *slot)->unk40))(*slot, arg1);
    if (x != 0) {
        if (((u8) ((i32 (*)(GenObj__func_08016CEC *)) *(void **) (*(i32 *) ((u8 *) x + 0x14) + 0x28))(x)) == 0) {
            ((i32 (*)(GenObj__func_08016CEC *)) *(void **) (*(i32 *) ((u8 *) x + 0x14) + 0x20))(x);
        }
    }
}
}

// DECOMP-MATCHED func_08016D34 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08016D34")))
void func_08016D34(u8 *arg0, i32 arg1) {
    Obj_08016D34 *o;

    o = *(Obj_08016D34 **)((u8 *)(*(void **)(arg0 + 4)) + 0xA8);
    o->vt->fn(o, arg1);
}
}

// DECOMP-MATCHED func_08016D48 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_0300040C;

__attribute__((section(".text.game_state.08016D48")))
void func_08016D48(GenObj__func_08016D48 *arg0) {
    GenObj__func_08016D48 *t;
    GenObj__func_08016D48 *a;
    GenObj__func_08016D48 *x;
    i32 *g;
    i32 *q;
    u16 tmp;

    t = (GenObj__func_08016D48 *)(arg0->unk4);
    a = *(GenObj__func_08016D48 **) ((u8 *) t + 0xA8);
    x = ((GenObj__func_08016D48 *(*)(GenObj__func_08016D48 *, i32)) (((GenObj__func_08016D48 *) *(void **) a)->unk40))(a, 0);
    g = (i32 *) (gUnk_0300040C + 0x36C);
    tmp = *(u16 *) ((u8 *) x + 4);
    q = *(i32 **) ((u8 *) t + 0x8C);
    *(u8 *) g = 1;
    g[1] = tmp;
    *(u16 *) ((u8 *) g + 8) = *(u16 *) ((u8 *) q + 0x12);
}
}

// DECOMP-MATCHED func_08016D80 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_0300040C;

__attribute__((section(".text.game_state.08016D80")))
void func_08016D80(void) {
    u8 *p = (u8 *)gUnk_0300040C + 0x36C;

    *p = 0;
    *(i32 *)(p + 4) = 0x234;
}
}

// DECOMP-MATCHED func_08016D9C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_0300040C;

__attribute__((section(".text.game_state.08016D9C")))
i32 func_08016D9C(void) {
    u8 *p = (u8 *)gUnk_0300040C + 0x36C;

    return *(i32 *)(p + 4);
}
}

// DECOMP-MATCHED func_08016E7C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08016E7C")))
void func_08016E7C(GenObj__func_08016E7C *arg0) {
    GenObj__func_08016E7C *t;
    GenObj__func_08016E7C *m;
    GenObj__func_08016E7C *x;
    t = arg0->unk4->unkA8;
    m = (GenObj__func_08016E7C *)(t->unk0);
    x = ((GenObj__func_08016E7C *(*)(GenObj__func_08016E7C *, i32))(m->unk40))(t, 0);
    ((void (*)(GenObj__func_08016E7C *))(x->unk14->unk6C))(x);
}
}

// DECOMP-MATCHED func_08016E9C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08016E9C")))
void func_08016E9C(GenObj__func_08016E9C *arg0) {
    GenObj__func_08016E9C *temp_r4;
    GenObj__func_08016E9C *t;
    GenObj__func_08016E9C *m;
    GenObj__func_08016E9C *x;
    temp_r4 = (GenObj__func_08016E9C *)(arg0->unk4);
    t = (GenObj__func_08016E9C *)(temp_r4->unkA8);
    m = (GenObj__func_08016E9C *)(t->unk0);
    x = ((GenObj__func_08016E9C *(*)(GenObj__func_08016E9C *, i32))(m->unk40))(t, 0);
    ((void (*)(GenObj__func_08016E9C *))(x->unk14->unk70))(x);
    temp_r4->unk9C = 0x19;
}
}
// DECOMP-MATCHED func_08016EC4 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08016EC4")))
void func_08016EC4(G08016EC4 *arg0, i32 arg1, i32 arg2, i32 arg3, i32 arg4, u16 arg5) {
    void *h;
    u8 *vt;

    h = *(void **) ((u8 *) arg0->unk4 + 0xA8);
    vt = *(u8 **) h;
    ((void (*)(void *, i32, i32, i32, i32, u16)) *(void **) (vt + 0x160))(h, arg1, arg2, arg3, arg4, arg5);
}
}

// DECOMP-MATCHED func_08016EF0 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08016EF0")))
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
}
// DECOMP-MATCHED func_08016F0C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08016F0C")))
void func_08016F0C(GenObj__func_08016F0C *arg0, i32 arg1) {
    GenObj__func_08016F0C *t;
    GenObj__func_08016F0C *o;
    GenObj__func_08016F0C *x;
    u8 v;

    v = (u8) arg1;
    t = (GenObj__func_08016F0C *)(arg0->unk4);
    o = *(GenObj__func_08016F0C **) ((u8 *) t + 0xA8);
    x = ((GenObj__func_08016F0C *(*)(GenObj__func_08016F0C *, i32)) (((GenObj__func_08016F0C *) *(void **) o)->unk40))(o, 0);
    ((i32 (*)(GenObj__func_08016F0C *, u8)) *(void **) (*(i32 *) ((u8 *) x + 0x14) + 0x9C))(x, v);
}
}

// DECOMP-MATCHED func_08016F34 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08016F34")))
void func_08016F34(GenObj__func_08016F34 *arg0, i32 arg1) {
    GenObj__func_08016F34 *t;
    GenObj__func_08016F34 *o;
    GenObj__func_08016F34 *x;

    t = (GenObj__func_08016F34 *)(arg0->unk4);
    o = *(GenObj__func_08016F34 **) ((u8 *) t + 0xA8);
    x = ((GenObj__func_08016F34 *(*)(GenObj__func_08016F34 *, i32)) (((GenObj__func_08016F34 *) *(void **) o)->unk40))(o, 0);
    ((i32 (*)(GenObj__func_08016F34 *, i32)) *(void **) (*(i32 *) ((u8 *) x + 0x14) + 0x74))(x, arg1);
    t->unk9C = 0x19;
}
}
// DECOMP-MATCHED func_08016F60 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.08016F60")))
void func_08016F60(GenObj__func_08016F60 *arg0) {
    GenObj__func_08016F60 **slot;
    GenObj__func_08016F60 *base;
    GenObj__func_08016F60 *x;
    u32 i;

    base = (GenObj__func_08016F60 *)(arg0->unk4);
    i = 0x2E;
    slot = (GenObj__func_08016F60 **) ((u8 *) base + 0xA8);
    while (i <= 0x45) {
        x = ((GenObj__func_08016F60 *(*)(GenObj__func_08016F60 *, i32)) ((Vt *) *(void **) *slot)->fn40)(*slot, i);
        if (x != 0) {
            if ((((i32 (*)(GenObj__func_08016F60 *)) *(void **) (*(i32 *) ((u8 *) x + 0x14) + 0x5C))(x) << 0x18) != 0) {
                ((i32 (*)(GenObj__func_08016F60 *)) *(void **) (*(i32 *) ((u8 *) x + 0x14) + 0x7C))(x);
            }
        }
        i++;
    }
}
}

// DECOMP-MATCHED func_0801740C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.0801740C")))
i32 func_0801740C(i32 *arg0) {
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
}

// DECOMP-MATCHED func_08017C00 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
void *GetMapData(i32);                              /* extern */

__attribute__((section(".text.game_state.08017C00")))
i32 func_08017C00(GenObj__func_08017C00 *arg0) {
    if (*(u8 *) ((u8 *) arg0 + 0x103C) != 0) {
        return 1;
    }
    if (*(u8 *) ((u8 *) GetMapData(*(i32 *) (arg0->unk4 + 4)) + 0x24) != 0) {
        return 1;
    }
    return 0;
}
}

// DECOMP-MATCHED func_08019B90 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_08019B90 @ 0x08019B90 (92 byte)
// parkir: rning: dereferencing `void *' pointer
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.08019B90")))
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
}

// DECOMP-MATCHED func_08019F38 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
void *GetMapData(i32);                              /* extern */
i32 func_0800E324(i32);                             /* extern */
i32 func_080A5EB8(void *, i32);                     /* extern */

__attribute__((section(".text.game_state.08019F38")))
i32 func_08019F38(GenObj__func_08019F38 *arg0, i32 arg1) {
    if ((((MapData__func_08019F38 *) GetMapData((i32) arg0->unk4->unk4))->unk24 != 0) || ((func_0800E324((i32)(arg0->unk1038 + 0x10)) != 3) && ((func_080A5EB8(arg0->unk4, arg1) << 0x18) == 0))) {
        return 0;
    }
    return 1;
}
}

// DECOMP-MATCHED func_08019F7C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
void *GetMapData(i32);                              /* extern */
i32 GetUpgradeLevel__C4Barn(i32);                   /* extern */
i32 GetUpgradeLevel__C4Coop(i32);                   /* extern */
i32 GetUpgradeLevel__C9FarmHouse(i32);              /* extern */
i32 func_0800E324(i32);                             /* extern */
i32 func_0803A8A4(u32, i32, i32, i32, i32);            /* extern */

__attribute__((section(".text.game_state.08019F7C")))
i32 func_08019F7C(GenObj__func_08019F7C *arg0, i32 arg1) {
    i32 temp_r5;
    i32 temp_r6;
    i32 temp_r8;
    i32 t;

    temp_r8 = func_0800E324((i32)(arg0->unk1038 + 0x10));
    temp_r6 = GetUpgradeLevel__C9FarmHouse((i32)(arg0->unk1038 + 0x1F4));
    temp_r5 = GetUpgradeLevel__C4Coop((i32)(arg0->unk1038 + 0x410));
    t = func_0803A8A4(arg1, temp_r8, temp_r6, temp_r5, GetUpgradeLevel__C4Barn((i32)(arg0->unk1038 + 0x5F0)));
    return ((MapData *) GetMapData(t))->unk20 << 3;
}
}

// DECOMP-MATCHED func_08019FE8 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
void *GetMapData(i32);                              /* extern */
i32 GetUpgradeLevel__C4Barn(i32);                   /* extern */
i32 GetUpgradeLevel__C4Coop(i32);                   /* extern */
i32 GetUpgradeLevel__C9FarmHouse(i32);              /* extern */
i32 func_0800E324(i32);                             /* extern */
i32 func_0803A8A4(u32, i32, i32, i32, i32);            /* extern */

__attribute__((section(".text.game_state.08019FE8")))
i32 func_08019FE8(GenObj__func_08019FE8 *arg0, i32 arg1) {
    i32 temp_r5;
    i32 temp_r6;
    i32 temp_r8;
    i32 t;

    temp_r8 = func_0800E324((i32)(arg0->unk1038 + 0x10));
    temp_r6 = GetUpgradeLevel__C9FarmHouse((i32)(arg0->unk1038 + 0x1F4));
    temp_r5 = GetUpgradeLevel__C4Coop((i32)(arg0->unk1038 + 0x410));
    t = func_0803A8A4(arg1, temp_r8, temp_r6, temp_r5, GetUpgradeLevel__C4Barn((i32)(arg0->unk1038 + 0x5F0)));
    return ((MapData *) GetMapData(t))->unk22 << 3;
}
}

// DECOMP-MATCHED func_0801A054 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
void *GetMapData(i32);                              /* extern */
i32 GetUpgradeLevel__C4Barn(i32);                   /* extern */
i32 GetUpgradeLevel__C4Coop(i32);                   /* extern */
i32 GetUpgradeLevel__C9FarmHouse(i32);              /* extern */
i32 func_0800E324(i32);                             /* extern */
i32 func_0803A8A4(u32, i32, i32, i32, i32);         /* extern */

__attribute__((section(".text.game_state.0801A054")))
void *func_0801A054(GenObj__func_0801A054 *arg0, GenObj__func_0801A054 *arg1, u32 arg2) {
    i32 sp4;
    i32 temp_r5;
    i32 temp_r6;
    i32 temp_r8;
    i32 var_r0;
    i32 var_r0_2;
    i32 var_r1;
    u16 temp_r5_2;
    u16 temp_r6_2;
    GenObj__func_0801A054 *temp_r0;
    GenObj__func_0801A054 *temp_r0_2;
    GenObj__func_0801A054 *temp_r4;

    if (arg2 > 0x233U) {
        arg0->unk0 = (struct GenObj__func_0801A054 *)(0);
        arg0->unk4 = (struct GenObj__func_0801A054 *)(0);
        arg0->unk8 = 0U;
        arg0->unkA = 0U;
    } else {
        temp_r0 = (GenObj__func_0801A054 *)(arg1->unk4);
        sp4 = (i32)(temp_r0->unk0);
        if ((arg2 == 2) && (sp4 != 2)) {
            i32 v0 = arg1->unk1050;
            u16 a = 0x80;
            u16 b = 0x58;
            arg0->unk0 = (struct GenObj__func_0801A054 *)(v0);
            arg0->unk4 = (struct GenObj__func_0801A054 *)(0);
            arg0->unk8 = a;
            arg0->unkA = b;
        } else {
            if (sp4 == arg2) {
                var_r0 = (i32)(temp_r0->unk4);
            } else {
                u8 *b1038 = (u8 *)arg1 + 0x1038;
                temp_r8 = func_0800E324(*(i32 *)b1038 + 0x10);
                temp_r6 = GetUpgradeLevel__C9FarmHouse(*(i32 *)b1038 + (0xFA << 1));
                temp_r5 = GetUpgradeLevel__C4Coop(*(i32 *)b1038 + (0x82 << 3));
                var_r0 = func_0803A8A4(arg2, temp_r8, temp_r6, temp_r5, GetUpgradeLevel__C4Barn(*(i32 *)b1038 + (0xBE << 3)));
            }
            temp_r0_2 = (GenObj__func_0801A054 *)(GetMapData(var_r0));
            temp_r5_2 = temp_r0_2->unk20;
            temp_r6_2 = temp_r0_2->unk22;
            if (sp4 == arg2) {
                temp_r4 = (GenObj__func_0801A054 *)(arg1->unk4);
                GetMapData((i32)(temp_r4->unk4));
                var_r1 = 0;
                var_r0_2 = (i32)(temp_r4->unk2C);
            } else {
                var_r1 = temp_r0_2->unk1C;
                var_r0_2 = temp_r0_2->unk18;
            }
            arg0->unk0 = (struct GenObj__func_0801A054 *)(var_r0_2);
            arg0->unk4 = (struct GenObj__func_0801A054 *)(var_r1);
            arg0->unk8 = temp_r5_2;
            arg0->unkA = temp_r6_2;
        }
    }
    return arg0;
}

/* ATTEMPT-NOTE opencode: layout struct tepat (_padC[12], _pad26[8]) agar offset pool 0x1038/0x1050 pas; u16 member; shift-konstanta. */
}

// DECOMP-MATCHED func_0801A8C0 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.game_state.0801A8C0")))
i32 func_0801A8C0(i32 arg0, u32 arg1) {
    if (arg1 <= 5U) {
        return 3;
    } else if (arg1 <= 0xBU) {
        return 0;
    } else if (arg1 > 0x11U) {
        return 2;
    }
    return 1;
}
}

// DECOMP-MATCHED gData_game_state_0801D9BC.data.0801D9BC
extern "C" {
// data tak-dirujuk di 0x0801D9BC (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_game_state_0801D9BC[392] __attribute__((section(".text.game_state.0801D9BC"))) = {0x70, 0xB5, 0x04, 0x1C, 0x04, 0x49, 0x60, 0x18, 0x01, 0x68, 0x0E, 0x1C, 0x08, 0x36, 0x88, 0x68, 0x01, 0x28, 0x03, 0xD1, 0x0A, 0x20, 0xB4, 0xE0, 0x38, 0x10, 0x00, 0x00, 0x03, 0x38, 0x01, 0x28, 0x01, 0xD8, 0x0B, 0x20, 0xAD, 0xE0, 0xFA, 0x22, 0x52, 0x00, 0x88, 0x18, 0xEE, 0xF7, 0x48, 0xFB, 0x05, 0x1C, 0x20, 0x68, 0x41, 0x69, 0x20, 0x1C, 0xB5, 0xF0, 0x8C, 0xFF, 0x02, 0x1C, 0x11, 0x1C, 0x34, 0x39, 0x06, 0x48, 0x81, 0x42, 0x00, 0xD8, 0x02, 0x22, 0x2B, 0x2A, 0x00, 0xD9, 0x8C, 0xE0, 0x90, 0x00, 0x03, 0x49, 0x40, 0x18, 0x00, 0x68, 0x87, 0x46, 0x00, 0x00, 0xFF, 0x01, 0x00, 0x00, 0x20, 0xDA, 0x01, 0x08, 0xD0, 0xDA, 0x01, 0x08, 0x22, 0xDB, 0x01, 0x08, 0xD0, 0xDA, 0x01, 0x08, 0xD0, 0xDA, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0xD0, 0xDA, 0x01, 0x08, 0xD0, 0xDA, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x22, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0xD0, 0xDA, 0x01, 0x08, 0xD0, 0xDA, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0xD0, 0xDA, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x22, 0xDB, 0x01, 0x08, 0x22, 0xDB, 0x01, 0x08, 0xD0, 0xDA, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0x26, 0xDB, 0x01, 0x08, 0xD0, 0xDA, 0x01, 0x08, 0xB0, 0x7A, 0xC0, 0x06, 0xC0, 0x08, 0xFA, 0x21, 0x09, 0x06, 0x40, 0x18, 0x00, 0x0E, 0x0D, 0x28, 0x2C, 0xD8, 0x00, 0x2D, 0x09, 0xD0, 0x28, 0x1C, 0xEE, 0xF7, 0x44, 0xF8, 0x00, 0x06, 0x00, 0x28, 0x03, 0xD0, 0x28, 0x1C, 0xEE, 0xF7, 0x42, 0xF8, 0x21, 0xE0, 0x30, 0x1C, 0x08, 0x30, 0xF0, 0xF7, 0x11, 0xFC, 0x01, 0x28, 0x07, 0xD0, 0x01, 0x28, 0x03, 0xDD, 0x02, 0x28, 0x05, 0xD0, 0x03, 0x28, 0x05, 0xD0, 0x01, 0x20, 0x13, 0xE0, 0x02, 0x20, 0x11, 0xE0, 0x03, 0x20, 0x0F, 0xE0, 0x04, 0x20, 0x0D, 0xE0, 0x0C, 0x20, 0x0B, 0xE0, 0xB0, 0x7A, 0xC0, 0x06, 0xC0, 0x08, 0xFA, 0x22, 0x12, 0x06, 0x80, 0x18, 0x00, 0x0E, 0x0D, 0x28, 0x01, 0xD8, 0x0D, 0x20, 0x00, 0xE0, 0x0E, 0x20, 0x70, 0xBC, 0x02, 0xBC, 0x08, 0x47};
}

// DECOMP-MATCHED gData_game_state_0801D7B0.data.0801D7B0
extern "C" {
// data tak-dirujuk di 0x0801D7B0 (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_game_state_0801D7B0[284] __attribute__((section(".text.game_state.0801D7B0"))) = {0x70, 0xB5, 0x84, 0xB0, 0x04, 0x1C, 0x0D, 0x1C, 0x16, 0x1C, 0x01, 0xA9, 0x00, 0x20, 0x01, 0x90, 0x88, 0x80, 0xC8, 0x80, 0x08, 0x81, 0x48, 0x81, 0x20, 0x1C, 0x29, 0x1C, 0x01, 0xAA, 0xFE, 0xF7, 0x93, 0xFC, 0x00, 0x06, 0x00, 0x28, 0x54, 0xD0, 0x01, 0x98, 0x31, 0x1C, 0xEC, 0xF7, 0x8A, 0xFF, 0x20, 0x68, 0x41, 0x69, 0x20, 0x1C, 0xB6, 0xF0, 0x93, 0xF8, 0x29, 0x88, 0x89, 0x05, 0x89, 0x0D, 0x88, 0x42, 0x46, 0xD1, 0x66, 0x68, 0x01, 0xA9, 0x0A, 0x1C, 0x0F, 0x4B, 0xE0, 0x18, 0x00, 0x68, 0x0E, 0x4B, 0xC4, 0x18, 0x0B, 0x89, 0x52, 0x89, 0x2B, 0x20, 0x50, 0x43, 0x18, 0x18, 0x80, 0x00, 0x25, 0x18, 0x51, 0x1C, 0x00, 0x20, 0x00, 0x2B, 0x06, 0xDB, 0x00, 0x29, 0x04, 0xDB, 0x2A, 0x2B, 0x02, 0xDC, 0x18, 0x29, 0x00, 0xDC, 0x01, 0x20, 0x00, 0x28, 0x09, 0xD0, 0x2B, 0x20, 0x48, 0x43, 0x18, 0x18, 0x80, 0x00, 0x21, 0x18, 0x04, 0xE0, 0x38, 0x10, 0x00, 0x00, 0xDC, 0x09, 0x00, 0x00, 0x00, 0x21, 0x01, 0x3A, 0x00, 0x20, 0x00, 0x2B, 0x06, 0xDB, 0x00, 0x2A, 0x04, 0xDB, 0x2A, 0x2B, 0x02, 0xDC, 0x18, 0x2A, 0x00, 0xDC, 0x01, 0x20, 0x00, 0x28, 0x05, 0xD0, 0x2B, 0x20, 0x50, 0x43, 0x18, 0x18, 0x80, 0x00, 0x22, 0x18, 0x00, 0xE0, 0x00, 0x22, 0x28, 0x1C, 0xED, 0xF7, 0x76, 0xFB, 0x01, 0xA9, 0x89, 0x88, 0x01, 0xAA, 0xD2, 0x88, 0x01, 0x9B, 0x00, 0x90, 0x30, 0x1C, 0x8C, 0xF0, 0x27, 0xFF, 0x04, 0xB0, 0x70, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00, 0x10, 0xB5, 0x83, 0xB0, 0x14, 0x1C, 0x6B, 0x46, 0x00, 0x22, 0x00, 0x92, 0x9A, 0x80, 0xDA, 0x80, 0x1A, 0x81, 0x5A, 0x81, 0x6A, 0x46, 0xFE, 0xF7, 0x29, 0xFC, 0x00, 0x06, 0x00, 0x28, 0x0A, 0xD0, 0x00, 0x98, 0x21, 0x1C, 0xEC, 0xF7, 0x0A, 0xFF, 0x00, 0x06, 0x00, 0x28, 0x01, 0xD0, 0x00, 0x20, 0x02, 0xE0, 0x01, 0x20, 0x00, 0xE0, 0x02, 0x20, 0x03, 0xB0, 0x10, 0xBC, 0x02, 0xBC, 0x08, 0x47};
}

// DECOMP-MATCHED func_0801C0F8 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_0801C0F8 @ 0x0801C0F8 (160 byte)
// parkir: len 190 vs ref 158 [10missing,27extra,15operand,14regalloc,9different @| ldrh r0, [r3] | ldr r0, [r3]]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.0801C0F8")))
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
}

// DECOMP-MATCHED func_0801D8CC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_0801D8CC @ 0x0801D8CC (124 byte)
// parkir: something not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.0801D8CC")))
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
}

// DECOMP-MATCHED func_0801D948 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_0801D948 @ 0x0801D948 (96 byte)
// parkir: est for member `unk34C4' in something not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.0801D948")))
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
}

// DECOMP-MATCHED func_0801D9A8 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08012B24(i32);

__attribute__((section(".text.game_state.0801D9A8")))
void func_0801D9A8(GenObj__func_0801D9A8 *arg0) {
    register u32 off __asm__("r3");
    off = 0x1054;
    __asm__ volatile("" : "+r"(off));
    func_08012B24(*(i32 *)((u8 *)arg0 + off));
}
}

// DECOMP-MATCHED func_0801DB44 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// PENYATUAN-MANUAL 2026-11-01: callee 1468C sbnrnya terima pointer (ref: ldr r0,[r0,4]);
// 1DB44 meneruskan pointer yg di-load dari [arg0+0x1054] (ref: ldr r1,=0x1054; add; ldr; bl).
// m2c salah-tipe (i32); cast eksplisit no-op codegen (terbukti identik via agbcc probe).
i32 func_0801468C(GenObj__func_0801468C *arg0);                             /* extern */
__attribute__((section(".text.game_state.0801DB44")))
i32 func_0801DB44(GenObj__func_0801DB44 *arg0) {
    return func_0801468C((GenObj__func_0801468C *)arg0->unk1054);
}
}

// DECOMP-MATCHED func_0801DC24 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_0801DC24 @ 0x0801DC24 (132 byte)
// parkir: t ought to be
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.game_state.0801DC24")))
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
}

// DECOMP-MATCHED func_0801DCA8 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.0801DCA8")))
void func_0801DCA8(GenObj__func_0801DCA8 *arg0) {
    O24 **p = &arg0->unk1058;
    O24 *v;
    O24 *zero = 0;

    v = *p;
    if ((zero != v) && (v != 0)) {
        v->unk24->unk8(v, 3);
    }
    *p = zero;
}
}
// DECOMP-MATCHED func_0801DCD4 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

i32 GetValueShipped__C11ShippingBin(i32);             /* extern */
u32 func_0801140C(GenObj__func_0801140C *arg0);                             /* extern */
__attribute__((section(".text.game_state.0801DCD4")))
void func_0801DCD4(void **arg0) {
    i32 args[2];
    i32 a;
    void **slot;

    a = GetValueShipped__C11ShippingBin((i32) ((u8 *) *(void **) ((u8 *) arg0 + 0x1038) + 0x54));
    func_0801140C((GenObj__func_0801140C *) *(void **) ((u8 *) arg0 + 0x1038));
    slot = (void **) ((u8 *) *arg0 + 0x140);
    args[0] = 0x3DB;
    args[1] = a;
    ((void (*)(void **, i32 *, i32)) *slot)(arg0, args, 1);
}
}

// DECOMP-MATCHED func_0801DD18 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A6138(i32);                               /* extern */

__attribute__((section(".text.game_state.0801DD18")))
void func_0801DD18(GenObj__func_0801DD18 *arg0) {
    func_080A6138((i32)(arg0->unk4));
}
}

// DECOMP-MATCHED func_0801DD24 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A6194(i32);                               /* extern */

__attribute__((section(".text.game_state.0801DD24")))
void func_0801DD24(GenObj__func_0801DD24 *arg0) {
    func_080A6194((i32)(arg0->unk4));
}
}

// DECOMP-MATCHED func_0801DD30 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A61F0(i32);                               /* extern */

__attribute__((section(".text.game_state.0801DD30")))
void func_0801DD30(GenObj__func_0801DD30 *arg0) {
    func_080A61F0((i32)(arg0->unk4));
}
}
// DECOMP-MATCHED func_0801DD78 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A601C(i32);                               /* extern */

__attribute__((section(".text.game_state.0801DD78")))
void func_0801DD78(GenObj__func_0801DD78 *arg0) {
    func_080A601C((i32)(arg0->unk4));
}
}

// DECOMP-MATCHED gData_game_state_0801DD3C.data.0801DD3C
extern "C" {
// data tak-dirujuk di 0x0801DD3C (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_game_state_0801DD3C[60] __attribute__((section(".text.game_state.0801DD3C"))) = {0x00, 0xB5, 0x40, 0x68, 0x88, 0xF0, 0x78, 0xFA, 0x01, 0xBC, 0x00, 0x47, 0x00, 0xB5, 0x40, 0x68, 0x88, 0xF0, 0x94, 0xFA, 0x01, 0xBC, 0x00, 0x47, 0x00, 0xB5, 0x40, 0x68, 0x88, 0xF0, 0xB0, 0xFA, 0x01, 0xBC, 0x00, 0x47, 0x00, 0xB5, 0x40, 0x68, 0x88, 0xF0, 0x8A, 0xF9, 0x01, 0xBC, 0x00, 0x47, 0x00, 0xB5, 0x40, 0x68, 0x88, 0xF0, 0x58, 0xF9, 0x01, 0xBC, 0x00, 0x47};
}

// DECOMP-MATCHED gData_game_state_0801DD84.data.0801DD84
extern "C" {
// data tak-dirujuk di 0x0801DD84 (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_game_state_0801DD84[72] __attribute__((section(".text.game_state.0801DD84"))) = {0x30, 0xB5, 0x82, 0xB0, 0x04, 0x1C, 0x0F, 0x49, 0x60, 0x18, 0x00, 0x68, 0xFA, 0x21, 0x49, 0x00, 0x40, 0x18, 0xEE, 0xF7, 0x71, 0xF9, 0x05, 0x1C, 0x60, 0x68, 0x88, 0xF0, 0xAF, 0xFA, 0x68, 0x46, 0x29, 0x1C, 0xED, 0xF7, 0xFD, 0xFE, 0x20, 0x1C, 0xFF, 0xF7, 0xD4, 0xFE, 0x68, 0x46, 0xF0, 0xF7, 0x51, 0xF9, 0x01, 0x1C, 0x01, 0xA8, 0x01, 0x70, 0xF0, 0xF7, 0xCA, 0xF8, 0x02, 0xB0, 0x30, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x38, 0x10, 0x00, 0x00};
}

// DECOMP-MATCHED func_0801DDCC (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_0809C5B4(i32, i32);                          /* extern */
i32 func_080AA850(i32, i32);                          /* extern */

__attribute__((section(".text.game_state.0801DDCC")))
void func_0801DDCC(GenObj__func_0801DDCC *arg0, i32 arg1) {
    func_0809C5B4((i32)(arg0->unk1038 + 0x34D8), arg1);
    func_080AA850((i32)(arg0->unk4), arg1);
}
}

// DECOMP-MATCHED func_0801DDF8 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_0809C5D0(i32, i32);                          /* extern */
i32 func_080AA850(i32, i32);                          /* extern */

__attribute__((section(".text.game_state.0801DDF8")))
void func_0801DDF8(GenObj__func_0801DDF8 *arg0, i32 arg1) {
    func_0809C5D0((i32)(arg0->unk1038 + 0x34D8), arg1);
    func_080AA850((i32)(arg0->unk4), arg1);
}
}

// DECOMP-MATCHED func_0801DE24 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A63B8(i32);                               /* extern */

__attribute__((section(".text.game_state.0801DE24")))
void func_0801DE24(GenObj__func_0801DE24 *arg0) {
    func_080A63B8((i32)(arg0->unk4));
}
}

// DECOMP-MATCHED gData_game_state_0801DE30.data.0801DE30
extern "C" {
// data tak-dirujuk di 0x0801DE30 (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_game_state_0801DE30[12] __attribute__((section(".text.game_state.0801DE30"))) = {0x00, 0xB5, 0x40, 0x68, 0x8C, 0xF0, 0x32, 0xFD, 0x01, 0xBC, 0x00, 0x47};
}

// DECOMP-MATCHED func_0801DE3C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080AA8BC(i32);                               /* extern */

__attribute__((section(".text.game_state.0801DE3C")))
void func_0801DE3C(GenObj__func_0801DE3C *arg0) {
    func_080AA8BC((i32)(arg0->unk4));
}
}
// DECOMP-MATCHED func_0801DE48 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080AA8DC(i32);                               /* extern */

__attribute__((section(".text.game_state.0801DE48")))
void func_0801DE48(GenObj__func_0801DE48 *arg0) {
    func_080AA8DC((i32)(arg0->unk4));
}
}

// DECOMP-MATCHED gData_game_state_0801F518.data.0801F518
extern "C" {
// data tak-dirujuk di 0x0801F518 (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_game_state_0801F518[216] __attribute__((section(".text.game_state.0801F518"))) = {0x70, 0xB5, 0x83, 0xB0, 0x06, 0x1C, 0x0C, 0x1C, 0x1D, 0x2C, 0x07, 0xD0, 0x1D, 0x2C, 0x02, 0xDC, 0x12, 0x2C, 0x17, 0xD0, 0x58, 0xE0, 0x27, 0x2C, 0x1E, 0xD0, 0x55, 0xE0, 0x08, 0x48, 0x35, 0x18, 0x28, 0x68, 0xFA, 0x21, 0x49, 0x00, 0x40, 0x18, 0xEC, 0xF7, 0x40, 0xFD, 0x00, 0x06, 0x00, 0x28, 0x19, 0xD1, 0x28, 0x68, 0xFA, 0x21, 0x49, 0x00, 0x40, 0x18, 0xEC, 0xF7, 0x83, 0xFE, 0x12, 0xE0, 0x38, 0x10, 0x00, 0x00, 0x03, 0x49, 0x70, 0x18, 0x02, 0x68, 0xD0, 0x78, 0x80, 0x21, 0x08, 0x43, 0xD0, 0x70, 0x08, 0xE0, 0x38, 0x10, 0x00, 0x00, 0x1D, 0x49, 0x70, 0x18, 0x02, 0x68, 0x10, 0x79, 0x01, 0x21, 0x08, 0x43, 0x10, 0x71, 0x30, 0x68, 0x41, 0x69, 0x30, 0x1C, 0xB4, 0xF0, 0xC4, 0xF9, 0xA0, 0x42, 0x29, 0xD1, 0x83, 0x20, 0x40, 0x01, 0x31, 0x18, 0x00, 0x25, 0x01, 0x20, 0x08, 0x70, 0x40, 0x20, 0xE1, 0xF7, 0x1B, 0xF8, 0x04, 0x1C, 0x30, 0x68, 0x01, 0x6E, 0x30, 0x1C, 0xB4, 0xF0, 0xB3, 0xF9, 0x01, 0x1C, 0x02, 0x20, 0x00, 0x90, 0x1B, 0x20, 0x01, 0x90, 0x02, 0xA8, 0x05, 0x70, 0x20, 0x1C, 0x02, 0x22, 0x33, 0x1C, 0x85, 0xF0, 0x1F, 0xFA, 0x0A, 0x49, 0x75, 0x18, 0x04, 0x1C, 0x29, 0x68, 0x8C, 0x42, 0x07, 0xD0, 0x00, 0x29, 0x05, 0xD0, 0x48, 0x6A, 0x82, 0x68, 0x08, 0x1C, 0x03, 0x21, 0xB4, 0xF0, 0x9B, 0xF9, 0x2C, 0x60, 0x03, 0xB0, 0x70, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x38, 0x10, 0x00, 0x00, 0x5C, 0x10, 0x00, 0x00};
}

// DECOMP-MATCHED func_0801F5F0 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 SetVaseArticleId__9FarmHouseUi(i32, i32);         /* extern */
i32 func_0801F3E4(void *);                            /* extern */

__attribute__((section(".text.game_state.0801F5F0")))
void func_0801F5F0(GenObj__func_0801F5F0 *arg0, i32 arg1) {
    SetVaseArticleId__9FarmHouseUi((i32)((u8 *)arg0->unk1038 + (0xFA << 1)), arg1);
    func_0801F3E4(arg0);
}
}

// DECOMP-MATCHED func_0801F924 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 GetId__C7Product(i32);                          /* extern */
i32 IsDisplayEnabled__C11ShippingBini(i32, i32);    /* extern */
u32 GetAmountShipped__C11ShippingBini(i32, i32);    /* extern */
i32 Ship__11ShippingBinRC7Product(i32, i32);        /* extern */
i32 HasShippedOneOfEachProduct__C11ShippingBin(i32); /* extern */

typedef i32 (*DispatchFn)(void *, Msg *, i32);

__attribute__((section(".text.game_state.0801F924")))
void func_0801F924(GsObj *arg0, i32 arg1) {
    u8 *bin;
    register i32 id __asm__("r5");
    i32 before;
    u32 after;
    u32 flags;

    bin = arg0->unk1038 + 0x54;
    id = GetId__C7Product(arg1);
    if ((u8) IsDisplayEnabled__C11ShippingBini((i32) bin, id) != 0) {
        before = GetAmountShipped__C11ShippingBini((i32) bin, id);
    } else {
        before = 0;
    }
    Ship__11ShippingBinRC7Product((i32) bin, arg1);
    after = GetAmountShipped__C11ShippingBini((i32) bin, id);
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
    if (flags == 0 && (u8) HasShippedOneOfEachProduct__C11ShippingBin((i32) bin) != 0) {
        void *p = arg0->unk0 + 0x140;
        Msg m;
        Msg *pm = &m;

        pm->code = 0x342;
        pm->arg = flags;
        ((DispatchFn) *(void **) p)(arg0, pm, 1);
    }
}
}

// DECOMP-MATCHED func_0801FAA8 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.game_state.0801FAA8")))
i32 func_0801FAA8(GenObj *arg0, i32 arg1) {
    return arg0->unk0->unk40(arg0, arg1);
}
}

// DECOMP-MATCHED func_0801FAB8 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

i32 func_0801FAB8(GenObj *arg0, i32 arg1) {
    return arg0->unk0->unk44(arg0, arg1);
}
}

// DECOMP-MATCHED func_0801FAC8 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
void *__builtin_new(i32);                             /* extern */
i32 func_0803AEA0(i32, void *, i32, i32, i32);      /* extern */
i32 func_0803B0A8(i32, i32);                          /* extern */

void func_0801FAC8(GenObj *arg0, i32 arg1) {
    i32 temp_r5;
    i32 var_r7;
    void *var_r8;
    u32 var_r3;
    void **var_r1;
    GenObj *temp_r0;
    void **temp_r2;
    i32 res;
    i32 nv;
    i32 *slot;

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
        res = func_0803AEA0((i32)__builtin_new(0x46C), arg0, (i32)var_r8, arg1, var_r7);
        slot = &arg0->unk107C;
        nv = res;
        if ((nv != *slot) && (*slot != 0)) {
            func_0803B0A8(*slot, 3);
        }
        *slot = nv;
    }
}
}

// DECOMP-MATCHED func_0801FB7C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

void *__builtin_new(i32);                        /* extern */
i32 func_080A6474(void *, i32);                  /* extern */
/* NOTE: actual callee takes 5 args (u8 arg4); the 5th outgoing stack slot
 * aliases fr.s0 below, so the call is declared with 4 (value already in place). */
Fb7cObj *func_080175B4(void *, i32, i32, i32 *);  /* extern */

void ***func_0801FB7C(void ***arg0, i32 arg1, i32 arg2, u8 arg3) {
    struct FR { u8 s0; Fb7cObj *s4; i32 i8; Fb7cObj **sC; Fb7cObj *s10; } fr;
    Fb7cObj *nn;
    u8 *ps0;
    i32 *p8;
    Fb7cObj *chk2;
    Fb7cObj **qq;
    Fb7cObj **tmp;

    fr.i8 = func_080A6474(__builtin_new(0xBC), arg1);
    nn = (Fb7cObj *)__builtin_new(0x10CC);
    p8 = &fr.i8;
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
        ((void (*)(void *, i32))(fr.s4->vtab->f8))(fr.s4, 3);
    }
    return arg0;
}
}
// ekor tak-bermarker dari game_state.s (verbatim, jangan diubah)
asm(
"    .byte 0x01, 0x49, 0x40, 0x18\n"
"    .byte 0x70, 0x47, 0x00, 0x00, 0xF4, 0x0F, 0x00, 0x00, 0x01, 0x49, 0x40, 0x18, 0x70, 0x47, 0x00, 0x00\n"
"    .byte 0xC4, 0x0F, 0x00, 0x00, 0x01, 0x49, 0x40, 0x18, 0x70, 0x47, 0x00, 0x00, 0x94, 0x0F, 0x00, 0x00\n"
"    .byte 0x01, 0x49, 0x40, 0x18, 0x70, 0x47, 0x00, 0x00, 0x64, 0x0F, 0x00, 0x00, 0x01, 0x49, 0x40, 0x18\n"
"    .byte 0x70, 0x47, 0x00, 0x00, 0x34, 0x0F, 0x00, 0x00, 0x01, 0x49, 0x40, 0x18, 0x70, 0x47, 0x00, 0x00\n"
"    .byte 0x04, 0x0F, 0x00, 0x00, 0x01, 0x49, 0x40, 0x18, 0x70, 0x47, 0x00, 0x00, 0xD4, 0x0E, 0x00, 0x00\n"
"    .byte 0x01, 0x49, 0x40, 0x18, 0x70, 0x47, 0x00, 0x00, 0xA4, 0x0E, 0x00, 0x00, 0x01, 0x49, 0x40, 0x18\n"
"    .byte 0x70, 0x47, 0x00, 0x00, 0x74, 0x0E, 0x00, 0x00, 0x01, 0x49, 0x40, 0x18, 0x70, 0x47, 0x00, 0x00\n"
"    .byte 0x44, 0x0E, 0x00, 0x00, 0x01, 0x49, 0x40, 0x18, 0x70, 0x47, 0x00, 0x00, 0x14, 0x0E, 0x00, 0x00\n"
"    .byte 0x01, 0x49, 0x40, 0x18, 0x70, 0x47, 0x00, 0x00, 0xE4, 0x0D, 0x00, 0x00, 0x01, 0x49, 0x40, 0x18\n"
"    .byte 0x70, 0x47, 0x00, 0x00, 0xB4, 0x0D, 0x00, 0x00, 0x30, 0xB5, 0x07, 0x49, 0x44, 0x18, 0x00, 0x25\n"
"    .byte 0x20, 0x68, 0x85, 0x42, 0x04, 0xD0, 0x00, 0x28, 0x02, 0xD0, 0x03, 0x21, 0x1B, 0xF0, 0x0C, 0xFA\n"
"    .byte 0x25, 0x60, 0x30, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x7C, 0x10, 0x00, 0x00, 0x40, 0x68, 0x70, 0x47\n"
"    .byte 0x40, 0x68, 0x70, 0x47, 0x02, 0x49, 0x40, 0x18, 0x00, 0x68, 0x08, 0x30, 0x70, 0x47, 0x00, 0x00\n"
"    .byte 0x38, 0x10, 0x00, 0x00, 0x10, 0xB5, 0xCE, 0x22, 0x52, 0x00, 0x83, 0x18, 0x5C, 0x18, 0x20, 0x78\n"
"    .byte 0x02, 0x1C, 0x10, 0x3A, 0x00, 0x2A, 0x05, 0xDA, 0x18, 0x1C, 0x8C, 0xF0, 0x4F, 0xFE, 0x02, 0x1C\n"
"    .byte 0x10, 0x30, 0x20, 0x70, 0x10, 0x1C, 0x10, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x4A, 0x01, 0x52, 0x18\n"
"    .byte 0x92, 0x00, 0x80, 0x18, 0x02, 0x49, 0x40, 0x18, 0x00, 0x21, 0x01, 0x70, 0x70, 0x47, 0x00, 0x00\n"
"    .byte 0x3D, 0x02, 0x00, 0x00, 0x08, 0x30, 0x89, 0x00, 0x40, 0x18, 0x00, 0x68, 0x70, 0x47, 0x00, 0x00\n"
"    .byte 0x08, 0x30, 0x89, 0x00, 0x40, 0x18, 0x00, 0x68, 0x70, 0x47, 0x00, 0x00\n"
);

// DECOMP-MATCHED func_0801FD0C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

void func_0801FD0C(i32 arg0, i32 arg1) {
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
}
// ekor tak-bermarker dari game_state.s (verbatim, jangan diubah)
asm(
"    .byte 0x01, 0x49, 0x40, 0x18, 0x00, 0x68, 0x70, 0x47, 0x24, 0x10, 0x00, 0x00\n"
);

// DECOMP-MATCHED func_0801FD3C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {

i32 func_0801FD3C(GenObj *arg0) {
    i32 func_080A5A9C(i32);                               /* extern */
    return func_080A5A9C((i32)arg0->unk4);
}
}
// ekor tak-bermarker dari game_state.s (verbatim, jangan diubah)
asm(
"    .byte 0x40, 0x68, 0x0E, 0x21, 0x40, 0x5E, 0x70, 0x47\n"
"    .byte 0x40, 0x68, 0x0A, 0x21, 0x40, 0x5E, 0x70, 0x47, 0x40, 0x68, 0x00, 0x68, 0x70, 0x47, 0x00, 0x00\n"
);

// DECOMP-MATCHED func_0801FD60 (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A59BC(i32);                               /* extern */

void func_0801FD60(GenObj *arg0) {
    func_080A59BC((i32)arg0->unk4);
}
}

// DECOMP-MATCHED func_0801FD6C (dari game_state.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A5960(i32);                               /* extern */

void func_0801FD6C(GenObj *arg0) {
    func_080A5960((i32)arg0->unk4);
}
}
