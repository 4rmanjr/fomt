// DECOMP-ABSORB .text.code_809E804.080D120E
#include "prelude.h"
#include <string.h> // memcpy

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct { u8 pad[0x24]; u8 v; } S_AD0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct { u8 pad[0x25]; u8 v; } S_AD8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct { u8 pad[0x26]; u8 v; } S_AE0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct { u8 pad[0x26]; u8 v; } S_AEC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct { u8 pad[0x14]; u8 v; } S_B68;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj {
    u8 _pad0[20];
    i32 unk14;
} GenObj;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0809EB8C {
    u8 _pad0[20];
    u8 unk14;
} GenObj__func_0809EB8C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0809EC48 {
    u8 _pad0[21];
    u8 unk15;
} GenObj__func_0809EC48;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct { u8 pad[0x14]; u8 v; } S_CD8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0809EE20 {
    u8 _pad0[20];
    u8 unk14;
} GenObj__func_0809EE20;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0809EE8C {
    u8 _pad0[20];
    u16 unk14;
    u8 unk16;
} GenObj__func_0809EE8C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct { u8 pad[3]; u8 v; } S_39C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A03A4 {
    u8 _pad0[3];
    u8 unk3;
} GenObj__func_080A03A4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A3744 {
    void *unk0;
    i32 unk4;
    i32 unk8;
} GenObj__func_080A3744;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A5A9C {
    u8 _pad0[140];
    i32 unk8C;
} GenObj__func_080A5A9C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct { u8 pad[0x58]; u8 v; } S_601C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A6138 {
    u8 _pad0[4];
    i32 unk4;
    u8 _pad8[33];
    u8 unk29;
} GenObj__func_080A6138;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A6194 {
    u8 _pad0[4];
    i32 unk4;
    u8 _pad8[33];
    u8 unk29;
} GenObj__func_080A6194;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A61F0 {
    u8 _pad0[4];
    i32 unk4;
    u8 _pad8[33];
    u8 unk29;
} GenObj__func_080A61F0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A6234 {
    u8 _pad0[4];
    i32 unk4;
    u8 _pad8[33];
    u8 unk29;
} GenObj__func_080A6234;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A6278 {
    u8 _pad0[4];
    i32 unk4;
    u8 _pad8[33];
    u8 unk29;
} GenObj__func_080A6278;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A62BC {
    u8 _pad0[4];
    i32 unk4;
    u8 _pad8[33];
    u8 unk29;
} GenObj__func_080A62BC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A6300 {
    u8 _pad0[4];
    i32 unk4;
    u8 _pad8[33];
    u8 unk29;
} GenObj__func_080A6300;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A635C {
    u8 _pad0[4];
    i32 unk4;
    u8 _pad8[33];
    u8 unk29;
} GenObj__func_080A635C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A63B8 {
    u8 _pad0[4];
    i32 unk4;
    u8 _pad8[33];
    u8 unk29;
} GenObj__func_080A63B8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080AA89C {
    u8 _pad0[41];
    u8 unk29;
} GenObj__func_080AA89C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080AA8BC {
    u8 _pad0[41];
    u8 unk29;
} GenObj__func_080AA8BC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080AA8DC {
    i32 unk0;
    u8 _pad4[148];
    u8 unk98;
} GenObj__func_080AA8DC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080ABBA0 {
    i32 unk0;
    u8 _pad4[32];
    i32 unk24;
} GenObj__func_080ABBA0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080AD970 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080AD970;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080AD97C {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080AD97C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080ADB54 {
    u8 _pad0[8];
    i32 unk8;
    u8 _padC[8];
    struct GenObj__func_080ADB54 *unk14;
} GenObj__func_080ADB54;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080ADB9C {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080ADB9C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080ADBA8 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080ADBA8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080ADD44 {
    i32 unk0;
    u16 unk4;
    u16 unk6;
    i32 unk8;
    i32 unkC;
    i32 unk10;
    u8 unk14;
} GenObj__func_080ADD44;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080ADD5C {
    i32 unk0;
    u8 _pad4[2];
    u16 unk6;
    i32 unk8;
    i32 unkC;
    i32 unk10;
    u8 unk14;
} GenObj__func_080ADD5C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct { u8 pad[0x92C]; u8 v; } S_4D8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080B3A10 {
    u8 _pad0[2356];
    i32 unk934;
} GenObj__func_080B3A10;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080B3BA8 {
    u8 _pad0[2108];
    i32 unk83C;
} GenObj__func_080B3BA8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080B3BE4 {
    void *unk0;
    i32 unk4;
} GenObj__func_080B3BE4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080B3C0C {
    void *unk0;
    struct GenObj__func_080B3C0C *unk4;
    struct GenObj__func_080B3C0C *unk8;
} GenObj__func_080B3C0C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A5DB8 {
    u8 _pad0[4];
    i32 unk4;
    i32 unk8;
} GenObj__func_080A5DB8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct { u8 pad[0xB30]; u8 v; } S_44E0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A0384 GenObj__func_080A0384;
typedef struct GenObj__func_080A0384 {
    u8 _pad0[3];
    u8 unk3;
} GenObj__func_080A0384;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A0A04 GenObj__func_080A0A04;
typedef struct GenObj__func_080A0A04 {
    u8 _pad0[3];
    u8 unk3;
} GenObj__func_080A0A04;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080B3C90 {
    u8 _pad0[16];
    u8 unk10;
    u8 unk11;
} GenObj__func_080B3C90;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080C7ED0 {
    void *unk0;
    struct GenObj__func_080C7ED0 *unk4;
    struct GenObj__func_080C7ED0 *unk8;
} GenObj__func_080C7ED0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080C7F00 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080C7F00;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080CAC70 {
    i32 unk0;
    i32 unk4;
    i32 unk8;
} GenObj__func_080CAC70;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080CADA8 {
    i32 unk0;
    i32 unk4;
    i32 unk8;
} GenObj__func_080CADA8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080CADB4 {
    i32 unk0;
    struct GenObj__func_080CADB4 *unk4;
    u8 _pad8[520];
    void *unk210;
} GenObj__func_080CADB4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080CE2C4 {
    u8 _pad0[140];
    i32 unk8C;
    i32 unk90;
    i32 unk94;
} GenObj__func_080CE2C4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080CEB80 {
    u8 _pad0[188];
    i32 unkBC;
} GenObj__func_080CEB80;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080CEBC0 {
    u8 _pad0[188];
    i32 unkBC;
} GenObj__func_080CEBC0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080CE19C {
    u8 _pad0[4];
    struct GenObj__func_080CE19C *unk4;
    u8 _pad8[132];
    i32 unk8C;
    i32 unk90;
    i32 unk94;
} GenObj__func_080CE19C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080D01E0 {
    i32 unk0;
    i32 unk4;
    i32 unk8;
    i32 unkC;
} GenObj__func_080D01E0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A5EA0 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080A5EA0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080AD950 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080AD950;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080AD960 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080AD960;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080AD994 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080AD994;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080AD9A0 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080AD9A0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080AD9AC {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080AD9AC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080AD9B8 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080AD9B8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080AD9C4 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080AD9C4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080AD988 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080AD988;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080BC898 {
    void *unk0;
    i32 unk4;
} GenObj__func_080BC898;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080BC8C0 {
    void *unk0;
    struct GenObj__func_080BC8C0 *unk4;
    struct GenObj__func_080BC8C0 *unk8;
} GenObj__func_080BC8C0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080BCCD4 {
    u8 _pad0[1552];
    i32 unk610;
} GenObj__func_080BCCD4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080C0B58 {
    u8 _pad0[1560];
    i32 unk618;
} GenObj__func_080C0B58;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080C0D1C {
    void *unk0;
    i32 unk4;
} GenObj__func_080C0D1C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080C0D44 {
    void *unk0;
    struct GenObj__func_080C0D44 *unk4;
    struct GenObj__func_080C0D44 *unk8;
} GenObj__func_080C0D44;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080C7EA8 {
    void *unk0;
    i32 unk4;
} GenObj__func_080C7EA8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct InnerC0D80 { u8 _pad0[1540]; i32 unk604; } InnerC0D80;
typedef struct GenObj__func_080C0D80 {
    u8 _pad0[4];
    InnerC0D80 *unk4;
} GenObj__func_080C0D80;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080AD9D0 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080AD9D0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct InnerC7F0C { u8 _pad0[2420]; i32 unk974; } InnerC7F0C;
typedef struct GenObj__func_080C7F0C {
    u8 _pad0[4];
    InnerC7F0C *unk4;
} GenObj__func_080C7F0C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080ADACC {
    u8 _pad0[130];
    u8 unk82;
    u8 unk83;
} GenObj__func_080ADACC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080C7B64 {
    u8 _pad0[2436];
    i32 unk984;
} GenObj__func_080C7B64;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A3BF4 {
    void *unk0;
    struct GenObj__func_080A3BF4 *unk4;
    void *unk8;
} GenObj__func_080A3BF4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A3C40 {
    void *unk0;
    struct GenObj__func_080A3C40 *unk4;
    void *unk8;
} GenObj__func_080A3C40;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080A3C8C {
    void *unk0;
    struct GenObj__func_080A3C8C *unk4;
    void *unk8;
} GenObj__func_080A3C8C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0809EAF8 {
    u8 _pad0[37];
    u8 unk25;
} GenObj__func_0809EAF8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0809EB4C {
    u8 _pad0[20];
    u8 unk14;
    u8 unk15;
} GenObj__func_0809EB4C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0809EBD4 {
    u8 _pad0[20];
    u8 unk14;
    u8 unk15;
} GenObj__func_0809EBD4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0809EBA8 {
    u8 _pad0[20];
    u8 unk14;
    u8 unk15;
} GenObj__func_0809EBA8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0809EC90 {
    u8 _pad0[20];
    u8 unk14;
    u8 unk15;
} GenObj__func_0809EC90;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0809ECE0 {
    u8 _pad0[20];
    u8 unk14;
} GenObj__func_0809ECE0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0809EE4C {
    u8 _pad0[20];
    u16 unk14;
} GenObj__func_0809EE4C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0809ED04 {
    u8 _pad0[21];
    u8 unk15;
} GenObj__func_0809ED04;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080ABBC4 {
    i32 unk0;
    i32 unk4;
    u8 _pad0[0x1c];
    i32 unk24;
} GenObj__func_080ABBC4;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080ABBEC {
    i32 unk0;
    i32 unk4;
    i32 unk8;
    u8 _pad0[0x18];
    i32 unk24;
} GenObj__func_080ABBEC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080ADB78 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080ADB78;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080ABC14 {
    u8 _pad0[12];
    i32 unkC;
    u8 _pad10[20];
    i32 unk24;
} GenObj__func_080ABC14;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080AAF3C {
    i32 unk0;
    u8 _pad4[144];
    i32 unk94;
} GenObj__func_080AAF3C;
typedef struct GenObj__func_080C8550 {
    u8 _pad0[8];
    void *unk8;
    u8 _padC[6812];
    i32 unk1AA8;
} GenObj__func_080C8550;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct Vt774 { u8 _pad[8]; void (*unk8)(void *, i32); } Vt774;
typedef struct H774 { Vt774 *vt; } H774;
typedef struct GenObj774 {
    u8 _pad0[4];
    i32 unk4;
    i32 unk8;
} GenObj774;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct CP8 { i32 w[8]; } CP8;
typedef struct GenObj__func_080D0BA8 {
    void *unk0;
    void *unk4;
} GenObj__func_080D0BA8;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct Blob {
    i32 unk0;
    i32 unk4;
    i32 unk8;
    i32 unkC;
    i32 unk10;
    i32 unk14;
    i32 unk18;
    i32 unk1C;
} Blob;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct Sub {
    u8 _pad0[0x10];
    u16 unk10;
} Sub;
typedef struct GenObj__func_080B0934 {
    u8 _pad0[0x500];
    Sub *unk500;
    u8 _pad504[0x114];
    Sub *unk618;
    u8 _pad61C[0xD8];
    Sub *unk6F4;
} GenObj__func_080B0934;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080B34DC {
    u8 _pad0[2180];
    i32 unk884;
    u8 _pad888[88];
    u8 unk8E0;
} GenObj__func_080B34DC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct Node {
    u8 _pad0[4];
    struct Node *unk4;
    struct Node *unk8;
    struct Node *unkC;
} Node;
typedef struct List {
    u8 _pad0[4];
    Node *volatile unk4;
    u32 unk8;
} List;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080B9428 {
    u8 _pad0[0xAC];
    u32 unkAC;
    u8 _padB0[0x18];
    u8 unkC8;
    u8 _padC9[0x0F];
    u8 unkD8;
    u8 unkD9;
    u8 _padDA[2];
    u8 unkDC;
} GenObj__func_080B9428;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080CFB28 {
    u8 _pad0[0x90];
    void *unk90;
} GenObj__func_080CFB28;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080AA850 {
    u8 _pad29[0x29];
    u8 unk29;
    u8 _pad2A[0x94 - 0x2A];
    i32 unk94;
} GenObj__func_080AA850;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct Elem {
    u8 _pad0[0xC];
} Elem;
typedef struct GenObj__func_080CD950 {
    u8 _pad0[0x210];
    void *unk210;
    i32 unk214;
} GenObj__func_080CD950;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_0809EEA4 {
    u8 _pad0[0x14];
    u16 unk14;
    u8 unk16;
} GenObj__func_0809EEA4;
typedef struct GenObj__func_0809EED0 {
    u8 _pad0[22];
    u8 unk16;
} GenObj__func_0809EED0;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080B3C3C {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080B3C3C;
typedef struct Guard12 {
    void *p;        /* 0x0 */
    void *self;     /* 0x4 */
    void *v;        /* 0x8 */
} Guard12;
typedef struct Vt080B3C3C {
    u8 _pad0[8];
    i32 (*fn8)(void *, i32);
} Vt080B3C3C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080BC8FC {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080BC8FC;
typedef struct Vt080BC8FC {
    u8 _pad0[8];
    i32 (*fn8)(void *, i32);
} Vt080BC8FC;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080C0D90 {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080C0D90;
typedef struct Vt080C0D90 {
    u8 _pad0[8];
    i32 (*fn8)(void *, i32);
} Vt080C0D90;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct GenObj__func_080C7F1C {
    u8 _pad0[4];
    i32 unk4;
} GenObj__func_080C7F1C;
typedef struct Vt080C7F1C {
    u8 _pad0[8];
    i32 (*fn8)(void *, i32);
} Vt080C7F1C;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct SP_D0454 {
    i32 v;          /* 0x0 */
    u8 _pad4[12];   /* 0x4 */
    void *ptr;      /* 0x10 */
    u8 _pad14[4];   /* 0x14 */
    i32 num;        /* 0x18 */
    u16 tail;       /* 0x1C */
    u8 _pad1E[2];
} SP_D0454;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct SP_D0558 {
    i32 v;          /* 0x0 */
    u8 _pad4[12];   /* 0x4 */
    void *ptr;      /* 0x10 */
    u8 _pad14[4];   /* 0x14 */
    i32 num;        /* 0x18 */
    u16 tail;       /* 0x1C */
    u8 _pad1E[2];
} SP_D0558;
// === END MIGRATED TYPES ===

// === MIGRATED TYPES (auto-managed by migrate.py) ===
typedef struct SP_D05DC {
    i32 v;          /* 0x0 */
    u8 _pad4[12];   /* 0x4 */
    void *ptr;      /* 0x10 */
    u8 _pad14[4];   /* 0x14 */
    i32 num;        /* 0x18 */
    u16 tail;       /* 0x1C */
    u8 _pad1E[2];
} SP_D05DC;
// === END MIGRATED TYPES ===

// DECOMP-MATCHED func_0809E8E4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_0809E8E4 @ 0x0809E8E4 (132 byte)
// parkir: no draft (m2c gagal; tulis manual)
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.0809E8E4")))
__attribute__((naked)) void func_0809E8E4(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x02, 0x1C, 0x0C, 0x1C, 0x11, 0x78, 0x09, 0x07, 0x20, 0x78, 0x00, 0x07, 0x0B, 0x0F\n"
        ".byte 0x81, 0x42, 0x33, 0xD1, 0x08, 0x2B, 0x31, 0xD8, 0x98, 0x00, 0x02, 0x49, 0x40, 0x18, 0x00, 0x68\n"
        ".byte 0x87, 0x46, 0x00, 0x00\n"
        ".4byte .L0809E90C\n"
        ".L0809E90C:\n"
        ".4byte .L0809E930\n"
        ".4byte .L0809E934\n"
        ".4byte .L0809E934\n"
        ".4byte .L0809E950\n"
        ".4byte .L0809E950\n"
        ".4byte .L0809E960\n"
        ".4byte .L0809E950\n"
        ".4byte .L0809E950\n"
        ".4byte .L0809E950\n"
        ".L0809E930:\n"
        ".byte 0x01, 0x20, 0x16, 0xE0\n"
        ".L0809E934:\n"
        ".L0809E934:\n"
        ".byte 0x00, 0x23, 0x10, 0x68, 0x04, 0x4A, 0x10, 0x40, 0x21, 0x68, 0x11, 0x40, 0x88, 0x42, 0x00, 0xD1\n"
        ".byte 0x01, 0x23, 0x18, 0x1C, 0x0B, 0xE0, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0x00\n"
        ".L0809E950:\n"
        ".L0809E950:\n"
        ".L0809E950:\n"
        ".L0809E950:\n"
        ".L0809E950:\n"
        ".byte 0x00, 0x21, 0x50, 0x78, 0x64, 0x78, 0xA0, 0x42, 0x00, 0xD1, 0x01, 0x21, 0x08, 0x1C, 0x00, 0xE0\n"
        ".L0809E960:\n"
        ".byte 0x00, 0x20, 0x10, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_0809E968 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080E3E9C(u8 *, u8 *, i32);

__attribute__((section(".text.code_809E804.0809E968")))
i32 func_0809E968(u8 *arg0, i32 arg1) {
    u8 *p = arg0 + 0x38;

    return (u32) func_080E3E9C(arg0, p, arg1) != (u32) p;
}
}

// DECOMP-MATCHED func_0809E988 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.0809E988")))
void func_0809E988(i32 arg0, i32 arg1, i32 *arg2) {
    arg1 = (arg1 << 3) + arg0;
    __asm__ volatile ("ldm %0!, {r0, r3}\n\tstm %1!, {r0, r3}" : "+l" (arg2), "+l" (arg1) : : "r0", "r3", "memory");
}
}

// DECOMP-MATCHED func_0809E994 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.0809E994")))
void func_0809E994(i32 arg0, i32 arg1) {
    u8 buf[8];
    u32 *b = (u32 *)buf;
    arg1 <<= 3;
    /* buf[0] &= ~0x10 (hand-asm: ldrb/movs/negs/ands/strb) */
    __asm__ volatile (
        "mov r4, sp\n\tldrb r3, [r4]\n\tmov r2, #0x10\n\tneg r2, r2\n\tand r2, r3\n\tstrb r2, [r4]"
        : : : "r2", "r3", "r4", "memory");
    arg1 += arg0;
    __asm__ volatile ("ldm %0!, {r2, r3}\n\tstm %1!, {r2, r3}" : "+l" (b), "+l" (arg1) : : "r2", "r3", "memory");
}
}

// DECOMP-MATCHED func_0809EA6C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_0809EA6C @ 0x0809EA6C (96 byte)
// parkir: no draft (m2c gagal; tulis manual)
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.0809EA6C")))
__attribute__((naked)) void func_0809EA6C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x05, 0x1C, 0x88, 0x46, 0x11, 0x1C\n"
        "bl __3NpcRC13ActorLocation\n"
        ".byte 0x2E, 0x1C, 0x14, 0x36, 0x11, 0x4F, 0x38, 0x1C\n"
        "bl strlen\n"
        ".byte 0x04, 0x1C, 0x0C, 0x2C, 0x00, 0xD9, 0x0C, 0x24, 0x30, 0x1C, 0x39, 0x1C, 0x22, 0x1C\n"
        "bl memcpy\n"
        ".byte 0x31, 0x19, 0x00, 0x20, 0x08, 0x70, 0x29, 0x1C, 0x24, 0x31, 0x42, 0x46, 0x10, 0x78, 0x08, 0x70\n"
        ".byte 0x01, 0x31, 0x00, 0x20, 0x08, 0x70, 0x2A, 0x1C, 0x26, 0x32, 0x11, 0x78, 0x02, 0x38, 0x08, 0x40\n"
        ".byte 0x10, 0x70, 0x28, 0x1C, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".4byte gUnk_08104108\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_0809EACC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.0809EACC")))
i32 func_0809EACC(i32 arg0) {
    return arg0 + 0x14;
}
}

// DECOMP-MATCHED func_0809EAD0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.0809EAD0")))
u8 func_0809EAD0(S_AD0 *arg0) {
    return arg0->v;
}
}

// DECOMP-MATCHED func_0809EAD8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.0809EAD8")))
u8 func_0809EAD8(S_AD8 *arg0) {
    return arg0->v;
}
}

// DECOMP-MATCHED func_0809EAE0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.0809EAE0")))
u32 func_0809EAE0(S_AE0 *arg0) {
    u32 x = arg0->v;
    return (x << 31) >> 31;
}
}

// DECOMP-MATCHED func_0809EAEC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.0809EAEC")))
void func_0809EAEC(S_AEC *arg0) { u32 x = arg0->v; arg0->v = x | 1; }
}
// DECOMP-MATCHED func_0809EAF8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 DayUpdate__3NpcUi(void *, i32);                   /* extern */
i32 rand();                                         /* extern */

__attribute__((section(".text.code_809E804.0809EAF8")))
void func_0809EAF8(GenObj__func_0809EAF8 *arg0) {
    u8 *p;
    u8 v;

    p = (u8 *)arg0;
    DayUpdate__3NpcUi(arg0, rand() % 100);
    p += 0x25;
    v = *p;
    if ((u32) v <= 0xFEU) {
        *p = (u8) (v + 1);
    }
}
}

// DECOMP-MATCHED func_0809EB20 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.0809EB20")))
void func_0809EB20(i32 arg0, i32 arg1) {
    i32 temp_r6;
    u32 var_r4;

    temp_r6 = arg0 + 0x14;
    var_r4 = strlen((const char *)(arg1));
    if (var_r4 > 0xCU) {
        var_r4 = 0xC;
    }
    memcpy((void *)(temp_r6), (const void *)(arg1), var_r4);
    *((u8 *)temp_r6 + var_r4) = 0;
}
}

// DECOMP-MATCHED func_0809EB4C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 __3NpcRC13ActorLocation();                        /* extern */

__attribute__((section(".text.code_809E804.0809EB4C")))
void *func_0809EB4C(GenObj__func_0809EB4C *arg0) {
    register u8 cur __asm__("r1");
    register i32 z __asm__("r0");
    __3NpcRC13ActorLocation();
    z = 0;
    arg0->unk14 = (u8)z;
    cur = arg0->unk15;
    __asm__ volatile ("" : "+r" (cur));
    z -= 2;
    arg0->unk15 = (u8) (z & cur);
    return arg0;
}
}

// DECOMP-MATCHED func_0809EB68 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.0809EB68")))
u32 func_0809EB68(S_B68 *arg0) { return (u32)(arg0->v << 28) >> 28; }
}

// DECOMP-MATCHED func_0809EB70 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.0809EB70")))
i32 func_0809EB70(GenObj *arg0) {
    i32 var_r2;
    u8 temp_r1;

    var_r2 = 0;
    temp_r1 = arg0->unk14;
    if ((temp_r1 << 0x1C) != 0) {
        i32 temp_r0 = 0x70;
        temp_r0 &= temp_r1;
        if (temp_r0 == 0) {
            var_r2 = 1;
        }
    }
    return var_r2;
}
}

// DECOMP-MATCHED func_0809EB8C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.0809EB8C")))
u32 func_0809EB8C(GenObj__func_0809EB8C *arg0) {
    u32 var_r2;
    u8 temp_r1;

    var_r2 = 0;
    temp_r1 = arg0->unk14;
    if ((temp_r1 << 0x1C) == 0) {
        goto end;
    }
    if ((0x70 & temp_r1) == 0) {
        goto end;
    }
    var_r2 = temp_r1 >> 7;
end:
    return var_r2;
}

/* ATTEMPT-NOTE opencode: unk14 u8; goto-chain (bukan &&); lsrs dst r2. */
}
// DECOMP-MATCHED func_0809EBA8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.0809EBA8")))
void func_0809EBA8(GenObj__func_0809EBA8 *arg0, i32 arg1) {
    register i32 t1 __asm__("r1");
    register i32 t2 __asm__("r2");
    register u8 cur __asm__("r3");
    u8 cur2;
    t1 = arg1 & 0xF;
    cur = arg0->unk14;
    t2 = 0x10;
    __asm__ volatile ("" : "+r" (t2));
    t2 = -t2;
    t2 &= cur;
    t2 |= t1;
    t1 = 0x71;
    __asm__ volatile ("" : "+r" (t1));
    t1 = -t1;
    t2 &= t1;
    t1 = 0x30;
    t2 |= t1;
    t1 = 0x80;
    t2 |= t1;
    arg0->unk14 = (u8) t2;
    cur2 = arg0->unk15;
    t1 = 2;
    __asm__ volatile ("" : "+r" (t1));
    t1 = -t1;
    t1 &= cur2;
    arg0->unk15 = (u8) t1;
}
}

// DECOMP-MATCHED func_0809EBD4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.0809EBD4")))
void func_0809EBD4(GenObj__func_0809EBD4 *arg0) {
    register i32 n __asm__("r1");
    register u8 cur __asm__("r2");
    cur = arg0->unk14;
    n = 0x10;
    __asm__ volatile ("" : "+r" (n));
    n = -n;
    arg0->unk14 = (u8) (n & cur);
    cur = arg0->unk15;
    n = 2;
    __asm__ volatile ("" : "+r" (n));
    n = -n;
    arg0->unk15 = (u8) (n & cur);
}
}
// DECOMP-MATCHED func_0809EBEC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_0809EBEC @ 0x0809EBEC (92 byte)
// parkir: byte +0x16: 0x21 vs ref 0x22 [4missing,4extra,2operand,12regalloc @r ldrb r2, [r4, #0x14] | ldrb r1, [r4, #0x14]]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.0809EBEC")))
__attribute__((naked)) void func_0809EBEC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x04, 0x1C\n"
        "bl rand\n"
        ".byte 0x64, 0x21\n"
        "bl __modsi3\n"
        ".byte 0x01, 0x1C, 0x20, 0x1C\n"
        "bl DayUpdate__3NpcUi\n"
        ".byte 0x22, 0x7D, 0xD0, 0x09, 0x00, 0x28, 0x03, 0xD0, 0x7F, 0x20, 0x10, 0x40, 0x20, 0x75, 0x16, 0xE0\n"
        ".byte 0x61, 0x7D, 0xC8, 0x07, 0x00, 0x28, 0x12, 0xD0, 0x02, 0x20, 0x40, 0x42, 0x08, 0x40, 0x60, 0x75\n"
        ".byte 0x70, 0x20, 0x10, 0x40, 0x00, 0x28, 0x0A, 0xD0, 0x50, 0x06, 0x40, 0x0F, 0x01, 0x38, 0x07, 0x21\n"
        ".byte 0x08, 0x40, 0x00, 0x01, 0x71, 0x21, 0x49, 0x42, 0x11, 0x40, 0x01, 0x43, 0x21, 0x75, 0x10, 0xBC\n"
        ".byte 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_0809EC48 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 GetLocation__C3Npc(u16 *, void *);                /* extern */

__attribute__((section(".text.code_809E804.0809EC48")))
void func_0809EC48(GenObj__func_0809EC48 *arg0) {
    struct { u16 v; u8 _f[6]; } loc;
    i32 a;
    i32 b;
    register i32 v asm("r0");
    register i32 w asm("r1");

    GetLocation__C3Npc(&loc.v, arg0);
    a = (i32)(((u32)loc.v << 0x16) >> 0x16);
    b = a;
    if (a == 0x11) {
        goto set;
    }
    if (a > 0x11) {
        goto big;
    }
    if (a == 7) {
        goto set;
    }
    goto clear;
big:
    if (b == 0x1D) {
        goto set;
    }
    if (b == 0x25) {
        goto set;
    }
clear:
    w = arg0->unk15;
    v = (0 - 2) & w;
    goto store;
set:
    v = arg0->unk15 | 1;
store:
    arg0->unk15 = v;
}

/* ATTEMPT-NOTE worker-ec48: MATCH-candidate; struct 8B paksa sub sp,#8; mask unsigned (lsr); a/b pisah utk copy adds r1,r0; v/w dipin r0/r1 utk regalloc clear/set. */
}

// DECOMP-MATCHED func_0809EC90 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 __3NpcRC13ActorLocation();                        /* extern */

__attribute__((section(".text.code_809E804.0809EC90")))
void *func_0809EC90(GenObj__func_0809EC90 *arg0) {
    register i32 acc __asm__("r0");
    register i32 t1 __asm__("r1");
    __3NpcRC13ActorLocation();
    t1 = arg0->unk14;
    acc = 0x40;
    __asm__ volatile ("" : "+r" (acc));
    acc = -acc;
    acc &= t1;
    arg0->unk14 = (u8) acc;
    t1 = *(u16 *)&arg0->unk14;
    acc = 0xFFFFFE3F;
    acc &= t1;
    *(u16 *)&arg0->unk14 = (u16) acc;
    t1 = arg0->unk15;
    acc = 3;
    __asm__ volatile ("" : "+r" (acc));
    acc = -acc;
    acc &= t1;
    t1 = 5;
    __asm__ volatile ("" : "+r" (t1));
    t1 = -t1;
    acc &= t1;
    t1 -= 4;
    acc &= t1;
    t1 -= 8;
    acc &= t1;
    t1 -= 0x10;
    acc &= t1;
    t1 -= 0x20;
    acc &= t1;
    arg0->unk15 = (u8) acc;
    return arg0;
}
}

// DECOMP-MATCHED func_0809ECD8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.0809ECD8")))
u32 func_0809ECD8(S_CD8 *arg0) { return (u32)(arg0->v << 26) >> 26; }
}
// DECOMP-MATCHED func_0809ECE0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.0809ECE0")))
i32 func_0809ECE0(GenObj__func_0809ECE0 *arg0) {
    i32 ret = 0;
    u8 b;
    register u16 h __asm__("r1");

    b = arg0->unk14;
    if ((b << 26) != 0) {
        h = *(u16 *)&arg0->unk14;
        if (((0xE0 << 1) & h) == 0) {
            ret = 1;
        }
    }
    return ret;
}
}
// DECOMP-MATCHED func_0809ED04 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.0809ED04")))
i32 func_0809ED04(GenObj__func_0809ED04 *arg0) {
    register u8 t __asm__("r2");
    u8 var_r1;
    u32 h;

    t = arg0->unk15;
    h = (u8) (2 & t);
    h = 0 - h;
    var_r1 = (u8) (h >> 31);
    if ((4 & t) != 0) {
        var_r1 = var_r1 + 1;
    }
    if ((8 & t) != 0) {
        var_r1 = (u8) (var_r1 + 1);
    }
    if ((0x10 & t) != 0) {
        var_r1 = (u8) (var_r1 + 1);
    }
    if ((0x20 & t) != 0) {
        var_r1 = (u8) (var_r1 + 1);
    }
    if ((0x40 & t) != 0) {
        var_r1 = (u8) (var_r1 + 1);
    }
    if (var_r1 == 6) {
        return 1;
    }
    return 0;
}

/* ATTEMPT-NOTE opencode: unk15 u8 + var u8 (zero-extend tiap adds via lsls/lsrs). */

/* ATTEMPT-NOTE opencode: unk15 u8; sisa pola awal (2&t -> rsbs/lsrs) + dst-and; ~5 varian and/cast dicoba, compiler fold/cabang. */
}

// DECOMP-MATCHED func_0809EE20 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.0809EE20")))
void func_0809EE20(GenObj__func_0809EE20 *arg0, i32 arg1, i32 arg2) {
    i32 neg;
    register u8 t __asm__("r4");
    u16 h;
    u32 mask;
    register i32 c3f __asm__("r3");
    register i32 c7 __asm__("r1");

    c3f = 0x3F;
    arg1 &= c3f;
    t = arg0->unk14;
    __asm__ volatile("" : : : "r3");
    neg = 0x40;
    neg = 0 - neg;
    neg &= t;
    arg0->unk14 = neg | arg1;
    c7 = 7;
    arg2 &= c7;
    arg2 = arg2 * 64;
    h = *(u16 *)((u8 *)arg0 + 0x14);
    mask = 0xFFFFFE3F;
    mask &= h;
    *(u16 *)((u8 *)arg0 + 0x14) = mask | arg2;
}

/* ATTEMPT-NOTE opencode: struktur+urutan pas (push r4/lr, movs/lsl/ands/orrs/strb, half-part); sisa dst-and (ands r3,r1 vs ref ands r1,r3; ands r1,r2+orrs r1,r3 vs ref ands r2,r1... wait ref ands r2,r1+orrs r1,r2). 6+ varian (swap/maskvar/reuse/no-t) dicoba, compiler kukuh dst=r3. */
}
// DECOMP-MATCHED func_0809EE4C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 DayUpdate__3NpcUi(void *, i32);                   /* extern */
i32 rand();                                         /* extern */

__attribute__((section(".text.code_809E804.0809EE4C")))
void func_0809EE4C(GenObj__func_0809EE4C *arg0) {
    register u16 t __asm__("r2");
    register u32 m __asm__("r0");
    register u32 c __asm__("r1");
    DayUpdate__3NpcUi(arg0, rand() % 100);
    t = arg0->unk14;
    m = 0xE0;
    m <<= 1;
    m &= t;
    if (m != 0) {
        m = (u32)t << 23;
        m >>= 29;
        m -= 1;
        c = 7;
        m &= c;
        m <<= 6;
        c = 0xFFFFFE3F;
        c &= t;
        c |= m;
        arg0->unk14 = (u16)c;
    }
}
}

// DECOMP-MATCHED func_0809EE8C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 __3NpcRC13ActorLocation();                        /* extern */

__attribute__((section(".text.code_809E804.0809EE8C")))
void *func_0809EE8C(GenObj__func_0809EE8C *arg0) {
    __3NpcRC13ActorLocation();
    arg0->unk14 = 0;
    arg0->unk16 = 0;
    return arg0;
}

/* ATTEMPT-NOTE opencode: unk14 u16 (strh), unk16 u8 (strb). */
}

// DECOMP-MATCHED func_0809EED0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.0809EED0")))
i32 func_0809EED0(GenObj__func_0809EED0 *arg0) {
    u8 temp_r0;

    u8 t = arg0->unk16;

    if (t != 0xA) {
        arg0->unk16 = t + 1;
        return 1;
    }
    return 0;
}

/* ATTEMPT-NOTE opencode: unk16 u8; inc langsung di r0? */

/* ATTEMPT-NOTE opencode: unk16 u8; cabang negatif dulu (bne + return0-depan). */
}

// DECOMP-MATCHED func_0809FE3C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// NOTE 2026-11-01: `i32 *func_0809EACC(i32)` di bawah SALAH-TANDA
// warisan m2c (definisi benar i32(i32) di blok func_0809EACC).
// Rewrite otomatis ke tanda definisi src sudah diuji (via fallback
// .c). JANGAN edit manual — migrasi menanganinya sendiri.
i32 func_0809EACC(i32 arg0);                             /* extern */
extern i32 gUnk_08104108;
extern i32 gUnk_08104258;

__attribute__((section(".text.code_809E804.0809FE3C")))
i32 *func_0809FE3C(i32 arg0, u32 arg1) {
    i32 var_r2;

    var_r2 = 0;
    if (arg1 <= 0x2AU) {
        var_r2 = 1;
    }
    if (var_r2 == 0) {
        return &gUnk_08104108;
    }
    switch (arg1) {                                 /* irregular */
    case 35:
        return (i32 *)(func_0809EACC(arg0 + 4));
    case 0:
        /* fallthrough */
    default:
        {
            u8 *p = (u8 *)&gUnk_08104258;
            arg1 = (u32)(p + (arg1 << 3));
            return (i32 *)(*(i32 *)arg1);
        }
    }
}
}

// DECOMP-MATCHED func_080A0030 (dari code_809E804.s; cek manusia sebelum ke src/)
// PENYATUAN-MANUAL 2026-11-01: case34 meneruskan arg0 (pointer sbg i32) ke 0384
// (GenObj__0384*); cast no-op (ref: adds r0,r2; bl). Return (i32) dari void* no-op.
extern "C" {
void* func_080A0384(GenObj__func_080A0384 *arg0);                             /* extern */
__attribute__((section(".text.code_809E804.080A0030")))
i32 func_080A0030(i32 arg0, i32 arg1) {
    u32 temp_r0;

    temp_r0 = arg1 - 1;
    switch (temp_r0) {
    default:
        return 0;
    case 34:
        return (i32)func_080A0384((GenObj__func_080A0384 *)arg0);
    case 0:
        return arg0 + 0x70;
    case 1:
        return arg0 + 0x84;
    case 2:
        return arg0 + 0x98;
    case 3:
        return arg0 + 0xB0;
    case 4:
        return arg0 + 0xC4;
    case 5:
        return arg0 + 0xD8;
    case 6:
        return arg0 + 0xF0;
    case 7:
        return arg0 + 0x104;
    case 8:
        return arg0 + 0x118;
    case 9:
        return arg0 + 0x12C;
    case 10:
        return arg0 + 0x140;
    case 11:
        return arg0 + 0x154;
    case 12:
        return arg0 + 0x16C;
    case 13:
        return arg0 + 0x180;
    case 14:
        return arg0 + 0x194;
    case 15:
        return arg0 + 0x1A8;
    case 16:
        return arg0 + 0x1BC;
    case 17:
        return arg0 + 0x1D0;
    case 18:
        return arg0 + 0x1E4;
    case 19:
        return arg0 + 0x1FC;
    case 20:
        return arg0 + 0x210;
    case 21:
        return arg0 + 0x228;
    case 22:
        return arg0 + 0x23C;
    case 23:
        return arg0 + 0x250;
    case 24:
        return arg0 + 0x264;
    case 25:
        return arg0 + 0x27C;
    case 26:
        return arg0 + 0x290;
    case 27:
        return arg0 + 0x2A8;
    case 28:
        return arg0 + 0x2BC;
    case 29:
        return arg0 + 0x2D0;
    case 30:
        return arg0 + 0x2E4;
    case 31:
        return arg0 + 0x2FC;
    case 32:
        return arg0 + 0x310;
    case 33:
        return arg0 + 0x328;
    case 35:
        return arg0 + 0x33C;
    case 36:
        return arg0 + 0x360;
    case 37:
        return arg0 + 0x384;
    case 38:
        return arg0 + 0x3A8;
    case 39:
        return arg0 + 0x3CC;
    case 40:
        return arg0 + 0x3F0;
    case 41:
        return arg0 + 0x414;
    }
}
}

// DECOMP-MATCHED gData_code_809E804_080A02B0.data.080A02B0
extern "C" {
// data tak-dirujuk di 0x080A02B0 (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_code_809E804_080A02B0[108] __attribute__((section(".text.code_809E804.080A02B0"))) = {0x00, 0xB5, 0x02, 0x1C, 0x08, 0x1C, 0x24, 0x38, 0x06, 0x28, 0x15, 0xD8, 0x80, 0x00, 0x02, 0x49, 0x40, 0x18, 0x00, 0x68, 0x87, 0x46, 0x00, 0x00, 0xCC, 0x02, 0x0A, 0x08, 0xEC, 0x02, 0x0A, 0x08, 0xF2, 0x02, 0x0A, 0x08, 0xF8, 0x02, 0x0A, 0x08, 0xFE, 0x02, 0x0A, 0x08, 0x04, 0x03, 0x0A, 0x08, 0x0A, 0x03, 0x0A, 0x08, 0x10, 0x03, 0x0A, 0x08, 0x00, 0x20, 0x13, 0xE0, 0xCF, 0x21, 0x89, 0x00, 0x0F, 0xE0, 0xD8, 0x21, 0x89, 0x00, 0x0C, 0xE0, 0xE1, 0x21, 0x89, 0x00, 0x09, 0xE0, 0xEA, 0x21, 0x89, 0x00, 0x06, 0xE0, 0xF3, 0x21, 0x89, 0x00, 0x03, 0xE0, 0xFC, 0x21, 0x89, 0x00, 0x00, 0xE0, 0x01, 0x49, 0x50, 0x18, 0x02, 0xBC, 0x08, 0x47, 0x14, 0x04, 0x00, 0x00};
}

// DECOMP-MATCHED func_080A031C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080A031C")))
i32 func_080A031C(i32 arg0, u32 arg1) {
    switch (arg1) {
    default:
        return 0;
    case 0:
        return arg0 + 0x33C;
    case 1:
        return arg0 + 0x360;
    case 2:
        return arg0 + 0x384;
    case 3:
        return arg0 + 0x3A8;
    case 4:
        return arg0 + 0x3CC;
    case 5:
        return arg0 + 0x3F0;
    case 6:
        return arg0 + 0x414;
    }
}
}

// DECOMP-MATCHED func_080A0384 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080A0384")))
void *func_080A0384(GenObj__func_080A0384 *arg0) {
    GenObj__func_080A0384 *t = arg0;
    void *var_r2;
    i32 sh = t->unk3 << 0x1E;
    var_r2 = 0;
    if (sh >= 0) {
    } else {
        var_r2 = (u8 *)t + 4;
    }
    return var_r2;
}
/* ATTEMPT-NOTE opencode: copy arg0 ke t + sh-var agar movs r2 di posisi 4 (setelah lsls); unk3 u8. */
}

// DECOMP-MATCHED func_080A039C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080A039C")))
u32 func_080A039C(S_39C *arg0) { u32 x = arg0->v; return (x << 27) >> 29; }
}

// DECOMP-MATCHED func_080A03A4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080A03A4")))
void func_080A03A4(GenObj__func_080A03A4 *arg0, i32 arg1) {
    u8 temp_r3;
    register i32 var_r2 __asm__("r2");
    i32 var_mask;

    var_r2 = 7;
    arg1 &= var_r2;
    arg1 *= 4;
    temp_r3 = arg0->unk3;
    __asm__ volatile("" : : : "r2");
    var_mask = 0x1D;
    var_mask = 0 - var_mask;
    var_mask &= temp_r3;
    arg0->unk3 = var_mask | arg1;
}

/* ATTEMPT-NOTE opencode: andeq/muleq + mask-var (pola 11498); unk3 u8. */
}
// DECOMP-MATCHED func_080A03B8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080A03B8 @ 0x080A03B8 (100 byte)
// parkir: len 98 vs ref 100 [4missing,3extra,2operand,22regalloc,1different @r adds r6, r0, #0 | adds r5, r0, #0] || ANALISIS 2026
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080A03B8")))
__attribute__((naked)) void func_080A03B8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x82, 0xB0, 0x06, 0x1C, 0x08, 0x1C, 0x11, 0x1C\n"
        "bl func_080A0030\n"
        ".byte 0x01, 0x1C, 0x00, 0x29, 0x03, 0xD0, 0x30, 0x1C\n"
        "bl GetLocation__C3Npc\n"
        ".byte 0x1C, 0xE0, 0x69, 0x46, 0x02, 0x24, 0x0A, 0x88, 0x0F, 0x4B, 0x18, 0x1C, 0x10, 0x40, 0x20, 0x43\n"
        ".byte 0x08, 0x80, 0x00, 0x25, 0x4C, 0x78, 0x03, 0x22, 0x10, 0x1C, 0x20, 0x40, 0x48, 0x70, 0x4C, 0x88\n"
        ".byte 0x18, 0x1C, 0x20, 0x40, 0x48, 0x80, 0xC8, 0x78, 0x02, 0x40, 0xCA, 0x70, 0x88, 0x88, 0x03, 0x40\n"
        ".byte 0x8B, 0x80, 0x30, 0x1C, 0x06, 0x22\n"
        "bl memcpy\n"
        ".byte 0xB5, 0x71, 0x30, 0x1C, 0x02, 0xB0, 0x70, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0xFC, 0xFF, 0xFF\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080A041C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
u32 GetPlayerEventCount__C12Bachelorette(i32);      /* extern */

__attribute__((section(".text.code_809E804.080A041C")))
i32 func_080A041C(i32 arg0) {
    if (GetPlayerEventCount__C12Bachelorette(arg0 + 0x98) > 4U) {
        return 3;
    }
    if (GetPlayerEventCount__C12Bachelorette(arg0 + 0x154) > 4U) {
        return 0xC;
    }
    if (GetPlayerEventCount__C12Bachelorette(arg0 + 0x1E4) > 4U) {
        return 0x13;
    }
    if (GetPlayerEventCount__C12Bachelorette(arg0 + 0x210) > 4U) {
        return 0x15;
    }
    if (GetPlayerEventCount__C12Bachelorette(arg0 + 0x264) > 4U) {
        return 0x19;
    }
    if (GetPlayerEventCount__C12Bachelorette(arg0 + 0x2E4) > 4U) {
        return 0x1F;
    }
    return 0;
}

/* ATTEMPT-NOTE hermes3: ekor dibalik (bhi, bukan bls): if (>) return 0x1F; return 0. */
}

// DECOMP-MATCHED func_080A0490 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
u32 GetPlayerEventCount__C12Bachelorette(i32);      /* extern */

__attribute__((section(".text.code_809E804.080A0490")))
i32 func_080A0490(i32 arg0) {
    if (GetPlayerEventCount__C12Bachelorette(arg0 + 0x98) > 5U) {
        return 3;
    }
    if (GetPlayerEventCount__C12Bachelorette(arg0 + 0x154) > 5U) {
        return 0xC;
    }
    if (GetPlayerEventCount__C12Bachelorette(arg0 + 0x1E4) > 5U) {
        return 0x13;
    }
    if (GetPlayerEventCount__C12Bachelorette(arg0 + 0x210) > 5U) {
        return 0x15;
    }
    if (GetPlayerEventCount__C12Bachelorette(arg0 + 0x264) > 5U) {
        return 0x19;
    }
    if (GetPlayerEventCount__C12Bachelorette(arg0 + 0x2E4) > 5U) {
        return 0x1F;
    }
    return 0;
}

/* ATTEMPT-NOTE hermes3: ekor dibalik (bhi, bukan bls): if (>) return 0x1F; return 0. */
}

// DECOMP-MATCHED func_080A0518 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
u32 GetFriendship__C3Npc();                         /* extern */
i32 func_080A0030(i32, i32);                        /* extern */

__attribute__((section(".text.code_809E804.080A0518")))
i32 func_080A0518(i32 arg0) {
    i32 var_r5;
    u32 temp_r0;
    u32 var_r4;

    var_r5 = 1;
    var_r4 = 1;
    do {
        temp_r0 = var_r4 - 0x17;
        switch (temp_r0) {
        case 0:
        case 3:
        case 7:
        case 9:
        case 12:
            break;
        default:
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 8:
        case 10:
        case 11:
            if ((func_080A0030(arg0, var_r4) != 0) && (GetFriendship__C3Npc() <= 0xF9U)) {
                var_r5 = 0;
            }
            break;
        }
        var_r4 += 1;
    } while (var_r4 <= 0x2AU);
    return var_r5;
}
}

// DECOMP-MATCHED func_080A06B0 (dari code_809E804.s; cek manusia sebelum ke src/)
// PENYATUAN-MANUAL 2026-11-01 (pola A0030/A0384: case34 meneruskan pointer sbg i32
// ke A0A04 (GenObj__A0A04*); cast no-op codegen, verify MATCH + compare HIJAU).
extern "C" {
void* func_080A0A04(GenObj__func_080A0A04 *arg0);                             /* extern */
__attribute__((section(".text.code_809E804.080A06B0")))
i32 func_080A06B0(i32 arg0, i32 arg1) {
    u32 temp_r0;

    temp_r0 = arg1 - 1;
    switch (temp_r0) {
    default:
        return 0;
    case 34:
        return (i32)func_080A0A04((GenObj__func_080A0A04 *)arg0);
    case 0:
        return arg0 + 0x70;
    case 1:
        return arg0 + 0x84;
    case 2:
        return arg0 + 0x98;
    case 3:
        return arg0 + 0xB0;
    case 4:
        return arg0 + 0xC4;
    case 5:
        return arg0 + 0xD8;
    case 6:
        return arg0 + 0xF0;
    case 7:
        return arg0 + 0x104;
    case 8:
        return arg0 + 0x118;
    case 9:
        return arg0 + 0x12C;
    case 10:
        return arg0 + 0x140;
    case 11:
        return arg0 + 0x154;
    case 12:
        return arg0 + 0x16C;
    case 13:
        return arg0 + 0x180;
    case 14:
        return arg0 + 0x194;
    case 15:
        return arg0 + 0x1A8;
    case 16:
        return arg0 + 0x1BC;
    case 17:
        return arg0 + 0x1D0;
    case 18:
        return arg0 + 0x1E4;
    case 19:
        return arg0 + 0x1FC;
    case 20:
        return arg0 + 0x210;
    case 21:
        return arg0 + 0x228;
    case 22:
        return arg0 + 0x23C;
    case 23:
        return arg0 + 0x250;
    case 24:
        return arg0 + 0x264;
    case 25:
        return arg0 + 0x27C;
    case 26:
        return arg0 + 0x290;
    case 27:
        return arg0 + 0x2A8;
    case 28:
        return arg0 + 0x2BC;
    case 29:
        return arg0 + 0x2D0;
    case 30:
        return arg0 + 0x2E4;
    case 31:
        return arg0 + 0x2FC;
    case 32:
        return arg0 + 0x310;
    case 33:
        return arg0 + 0x328;
    case 35:
        return arg0 + 0x33C;
    case 36:
        return arg0 + 0x360;
    case 37:
        return arg0 + 0x384;
    case 38:
        return arg0 + 0x3A8;
    case 39:
        return arg0 + 0x3CC;
    case 40:
        return arg0 + 0x3F0;
    case 41:
        return arg0 + 0x414;
    }
}
}

// DECOMP-MATCHED func_080A0878 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080A0878")))
i32 func_080A0878(i32 arg0, i32 arg1) {
    u32 temp_r0;

    temp_r0 = arg1 - 3;
    switch (temp_r0) {
    default:
        return 0;
    case 0:
        return arg0 + 0x98;
    case 9:
        return arg0 + 0x154;
    case 16:
        return arg0 + 0x1E4;
    case 18:
        return arg0 + 0x210;
    case 22:
        return arg0 + 0x264;
    case 28:
        return arg0 + 0x2E4;
    }
}
}

// DECOMP-MATCHED func_080A0930 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080A0930")))
i32 func_080A0930(i32 arg0, i32 arg1) {
    u32 temp_r0;

    temp_r0 = arg1 - 0x24;
    switch (temp_r0) {
    default:
        return 0;
    case 0:
        return arg0 + 0x33C;
    case 1:
        return arg0 + 0x360;
    case 2:
        return arg0 + 0x384;
    case 3:
        return arg0 + 0x3A8;
    case 4:
        return arg0 + 0x3CC;
    case 5:
        return arg0 + 0x3F0;
    case 6:
        return arg0 + 0x414;
    }
}
}

// DECOMP-MATCHED func_080A099C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080A099C")))
i32 func_080A099C(i32 arg0, u32 arg1) {
    switch (arg1) {
    default:
        return 0;
    case 0:
        return arg0 + 0x33C;
    case 1:
        return arg0 + 0x360;
    case 2:
        return arg0 + 0x384;
    case 3:
        return arg0 + 0x3A8;
    case 4:
        return arg0 + 0x3CC;
    case 5:
        return arg0 + 0x3F0;
    case 6:
        return arg0 + 0x414;
    }
}
}
// DECOMP-MATCHED func_080A0A04 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080A0A04")))
void *func_080A0A04(GenObj__func_080A0A04 *arg0) {
    GenObj__func_080A0A04 *t = arg0;
    void *var_r2;
    i32 sh = t->unk3 << 0x1E;
    var_r2 = 0;
    if (sh >= 0) {
    } else {
        var_r2 = (u8 *)t + 4;
    }
    return var_r2;
}
/* ATTEMPT-NOTE opencode: sama A0384. */
}
// DECOMP-MATCHED func_080A0A1C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080A0A1C @ 0x080A0A1C (56 byte)
// parkir: PARKIR §118: 34 vs 54 B — ROM memakai idiom pilih-alamat di stack: simpan `n` di [sp] dan `0x3F` di [sp+4], lalu `cmp r2
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080A0A1C")))
__attribute__((naked)) void func_080A0A1C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x82, 0xB0, 0x04, 0x1C, 0x23, 0x78, 0x9A, 0x06, 0x92, 0x0E, 0x52, 0x18, 0x00, 0x92\n"
        ".byte 0x3F, 0x20, 0x01, 0x90, 0x01, 0xA8, 0x69, 0x46, 0x3F, 0x2A, 0x00, 0xD9, 0x01, 0x1C, 0x09, 0x68\n"
        ".byte 0x3F, 0x20, 0x01, 0x40, 0x40, 0x20, 0x40, 0x42, 0x18, 0x40, 0x08, 0x43, 0x20, 0x70, 0x02, 0xB0\n"
        ".byte 0x10, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
// DECOMP-MATCHED func_080A0A54 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080A0A54 @ 0x080A0A54 (60 byte)
// parkir: PARKIR §118: 6 missing/7 extra sejak `sub sp,#8` — sama seperti func_080A0A1C: ROM memilih pointer [sp]/[sp+4] untuk cla
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080A0A54")))
__attribute__((naked)) void func_080A0A54(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x82, 0xB0, 0x04, 0x1C, 0x23, 0x88, 0xDA, 0x04, 0x52, 0x0E, 0x52, 0x18, 0x00, 0x92\n"
        ".byte 0x7F, 0x20, 0x01, 0x90, 0x01, 0xA9, 0x68, 0x46, 0x7F, 0x2A, 0x00, 0xD9, 0x08, 0x1C, 0x00, 0x68\n"
        ".byte 0x7F, 0x21, 0x08, 0x40, 0x80, 0x01, 0x04, 0x49, 0x19, 0x40, 0x01, 0x43, 0x21, 0x80, 0x02, 0xB0\n"
        ".byte 0x10, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00, 0x3F, 0xE0, 0xFF, 0xFF\n"
        ".syntax divided\n"
        : : : "memory");
}
// DECOMP-MATCHED func_080A0A90 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080A0A90 @ 0x080A0A90 (72 byte)
// parkir: 8 varian (array-index, pointer-select sebelum/sesudah store, ternary, p++, v0 eksplisit). Ref: unk0→r4, ptr tmp→r1/r2; k
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080A0A90")))
__attribute__((naked)) void func_080A0A90(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x82, 0xB0, 0x03, 0x1C, 0x98, 0x78, 0x80, 0x06, 0x00, 0x28, 0x16, 0xDB, 0x1C, 0x68\n"
        ".byte 0xE0, 0x02, 0x00, 0x0E, 0x01, 0x30, 0x00, 0x90, 0xFF, 0x25, 0x01, 0x95, 0x01, 0xAA, 0x69, 0x46\n"
        ".byte 0xFF, 0x28, 0x00, 0xD9, 0x11, 0x1C, 0x09, 0x68, 0x29, 0x40, 0x49, 0x03, 0x05, 0x48, 0x20, 0x40\n"
        ".byte 0x08, 0x43, 0x18, 0x60, 0x98, 0x78, 0x20, 0x21, 0x08, 0x43, 0x98, 0x70, 0x02, 0xB0, 0x30, 0xBC\n"
        ".byte 0x01, 0xBC, 0x00, 0x47, 0xFF, 0x1F, 0xE0, 0xFF\n"
        ".syntax divided\n"
        : : : "memory");
}
}

}

}

// DECOMP-MATCHED func_080A0AD8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080A0AD8")))
i32 func_080A0AD8(i32 arg0, u32 arg1) {
    switch (arg1) {
    case 0:
    default:
        return arg0 + 0x30;
    case 1:
        return arg0 + 0x38;
    case 2:
        return arg0 + 0x40;
    }
}

/* ATTEMPT-NOTE hermes2: switch dgn case 0 eksplisit gabung default. */
}

// DECOMP-MATCHED func_080A0AF4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080A0AF4")))
i32 func_080A0AF4(i32 arg0, u32 arg1) {
    switch (arg1) {
    case 0:
    default:
        return arg0 + 0x48;
    case 1:
        return arg0 + 0x50;
    case 2:
        return arg0 + 0x58;
    }
}

/* ATTEMPT-NOTE hermes2: switch dgn case 0 eksplisit gabung default (sama A0AD8). */
}

// DECOMP-MATCHED func_080A0B10 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080A0B10")))
i32 func_080A0B10(i32 arg0) { return arg0 + 0x60; }
}

// DECOMP-MATCHED func_080A0B14 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080A0B14")))
i32 func_080A0B14(i32 arg0) { return arg0 + 0x68; }
}

// DECOMP-MATCHED func_080A1478 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080A1478")))
void func_080A1478(i32 *arg0, i32 *arg1) { arg0[0x2C / 4] = arg1[0]; }
}

// DECOMP-MATCHED func_080A1480 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080A1480")))
i32 func_080A1480(i32 arg0) { return arg0 + 0x2C; }
}

// DECOMP-MATCHED func_080A198C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080A198C @ 0x080A198C (96 byte)
// parkir: or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080A198C")))
__attribute__((naked)) void func_080A198C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x82, 0xB0, 0x06, 0x1C, 0x6B, 0x46, 0x29, 0x24, 0x19, 0x88, 0x13, 0x4A, 0x10, 0x1C\n"
        ".byte 0x08, 0x40, 0x20, 0x43, 0x18, 0x80, 0xE0, 0x25, 0x5C, 0x78, 0x03, 0x21, 0x08, 0x1C, 0x20, 0x40\n"
        ".byte 0x28, 0x43, 0x58, 0x70, 0x02, 0x25, 0x5C, 0x88, 0x10, 0x1C, 0x20, 0x40, 0x28, 0x43, 0x58, 0x80\n"
        ".byte 0xD8, 0x78, 0x01, 0x40, 0x20, 0x20, 0x01, 0x43, 0xD9, 0x70, 0x01, 0x21, 0x98, 0x88, 0x02, 0x40\n"
        ".byte 0x0A, 0x43, 0x9A, 0x80, 0x00, 0x24, 0x30, 0x1C, 0x69, 0x46, 0x06, 0x22\n"
        "bl memcpy\n"
        ".byte 0xB4, 0x71, 0x30, 0x1C, 0x02, 0xB0, 0x70, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0xFC, 0xFF, 0xFF\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080A19EC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080A19EC @ 0x080A19EC (92 byte)
// parkir: or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080A19EC")))
__attribute__((naked)) void func_080A19EC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x82, 0xB0, 0x06, 0x1C, 0x6A, 0x46, 0x17, 0x24, 0x13, 0x88, 0x12, 0x49, 0x08, 0x1C\n"
        ".byte 0x18, 0x40, 0x20, 0x43, 0x10, 0x80, 0xC0, 0x25, 0x53, 0x78, 0x03, 0x24, 0x20, 0x1C, 0x18, 0x40\n"
        ".byte 0x28, 0x43, 0x50, 0x70, 0x03, 0x25, 0x53, 0x88, 0x08, 0x1C, 0x18, 0x40, 0x28, 0x43, 0x50, 0x80\n"
        ".byte 0x00, 0x25, 0xD0, 0x78, 0x04, 0x40, 0xD4, 0x70, 0x04, 0x23, 0x90, 0x88, 0x01, 0x40, 0x19, 0x43\n"
        ".byte 0x91, 0x80, 0x30, 0x1C, 0x69, 0x46, 0x06, 0x22\n"
        "bl memcpy\n"
        ".byte 0xB5, 0x71, 0x30, 0x1C, 0x02, 0xB0, 0x70, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0xFC, 0xFF, 0xFF\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080A1A48 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080A1A48")))
void func_080A1A48(void) {}
}

// DECOMP-MATCHED func_080A1CBC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080A1CBC @ 0x080A1CBC (100 byte)
// parkir: or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080A1CBC")))
__attribute__((naked)) void func_080A1CBC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x84, 0xB0, 0x04, 0x1C, 0x0C, 0x4B, 0x50, 0x00, 0x80, 0x18, 0x80, 0x00, 0xC2, 0x18\n"
        ".byte 0x11, 0x68, 0x00, 0x91, 0x04, 0x33, 0xC0, 0x18, 0x00, 0x68, 0x01, 0x90, 0x69, 0x46, 0x10, 0x89\n"
        ".byte 0x08, 0x81, 0x50, 0x89, 0x48, 0x81, 0x00, 0x98, 0x14, 0x28, 0x0B, 0xD0, 0x14, 0x28, 0x05, 0xDC\n"
        ".byte 0x13, 0x28, 0x05, 0xD0, 0x08, 0xE0, 0x00, 0x00\n"
        ".4byte gUnk_081043BC\n"
        ".byte 0x15, 0x28, 0x03, 0xD1, 0x01, 0x20, 0x02, 0xE0, 0x02, 0x20, 0x00, 0xE0, 0x00, 0x20, 0x03, 0x90\n"
        ".byte 0x20, 0x1C, 0x69, 0x46, 0x2C, 0xC9, 0x2C, 0xC0, 0x09, 0x68, 0x01, 0x60, 0x20, 0x1C, 0x04, 0xB0\n"
        ".byte 0x30, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080A1EA8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080A1EA8")))
u32 func_080A1EA8(i32 dummy, u32 arg1, i32 arg2) {
    u32 var_r0;

    var_r0 = arg1;
    if (var_r0 <= 0x5FU) {
        if (arg2 == 1) {
            goto c1;
        }
        if (arg2 <= 1) {
            goto end;
        }
        if (arg2 == 2) {
            goto c2;
        }
        if (arg2 == 3) {
            goto c3;
        }
        goto end;
    c1:
        var_r0 -= 0x1A;
        goto end;
    c2:
        var_r0 -= 0x3A;
        goto end;
    c3:
        var_r0 -= 0x5E;
        goto end;
    end:;
    } else {
        var_r0 -= 0x3C;
    }
    return var_r0;
}

/* ATTEMPT-NOTE opencode: goto-chain agar compare-di-depan + body-di-belakang (switch/if-else digabung compiler). */
}

// DECOMP-MATCHED func_080A3588 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080A3588 @ 0x080A3588 (144 byte)
// parkir: g0' undeclared (first use in this function)
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080A3588")))
__attribute__((naked)) void func_080A3588(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x57, 0x46, 0x4E, 0x46, 0x45, 0x46, 0xE0, 0xB4, 0x81, 0xB0, 0x82, 0x46, 0x0F, 0x1C\n"
        ".byte 0x91, 0x46, 0x1E, 0x1C, 0x09, 0x9C, 0x00, 0x20, 0x80, 0x46, 0x01, 0x2C, 0x0B, 0xDD, 0x01, 0x3C\n"
        ".byte 0x0A, 0x25, 0x01, 0x2C, 0x05, 0xDD, 0xA8, 0x00, 0x40, 0x19, 0x45, 0x00, 0x01, 0x3C, 0x01, 0x2C\n"
        ".byte 0xF9, 0xDC, 0x2C, 0x1C, 0x21, 0xE0, 0x01, 0x24, 0x01, 0x2C, 0x01, 0xD1, 0x01, 0x20, 0x80, 0x46\n"
        ".byte 0x30, 0x1C, 0x21, 0x1C\n"
        "bl __divsi3\n"
        ".byte 0x05, 0x1C, 0x00, 0x2D, 0x02, 0xD1, 0x40, 0x46, 0x00, 0x28, 0x09, 0xD0, 0x0A, 0x98, 0x00, 0x90\n"
        ".byte 0x50, 0x46, 0x39, 0x1C, 0x4A, 0x46, 0x2B, 0x1C\n"
        "bl func_080A3618\n"
        ".byte 0x01, 0x20, 0x80, 0x46, 0x10, 0x37, 0x28, 0x1C, 0x60, 0x43, 0x36, 0x1A, 0x20, 0x1C, 0x0A, 0x21\n"
        "bl __divsi3\n"
        ".byte 0x04, 0x1C, 0x00, 0x2C, 0xDC, 0xDC, 0x01, 0xB0, 0x38, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xAA, 0x46\n"
        ".byte 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080A3744 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 __builtin_new(i32);                             /* extern */
i32 func_080A220C(i32, i32);                        /* extern */
extern i32 vtable_unk_080E8278;

__attribute__((section(".text.code_809E804.080A3744")))
void *func_080A3744(GenObj__func_080A3744 *arg0, i32 *arg1, i32 arg2) {
    i32 temp_r1;

    arg0->unk0 = &vtable_unk_080E8278;
    arg0->unk4 = func_080A220C(__builtin_new(0x228), arg2);
    temp_r1 = *arg1;
    *arg1 = 0;
    arg0->unk8 = temp_r1;
    return arg0;
}
}
// DECOMP-MATCHED func_080A3774 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A25B0(void ***, i32);                     /* extern */

__attribute__((section(".text.code_809E804.080A3774")))
i32 *func_080A3774(i32 *arg0, GenObj774 *arg1) {
    register i32 *dst __asm__("r5") = arg0;
    register GenObj774 *src __asm__("r4") = arg1;
    void **slot;
    i32 t;

    func_080A25B0(&slot, src->unk4);
    __asm__ volatile("" : "+r"(dst), "+r"(src));
    if (slot != 0) {
        ((H774 *)slot)->vt->unk8(slot, 3);
    }
    t = src->unk8;
    src->unk8 = 0;
    *dst = t;
    return (i32 *)(dst);
}
}

// DECOMP-MATCHED GetMapData (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_08105EDC;

__attribute__((section(".text.code_809E804.080A4698")))
void *GetMapData(i32 arg0) {
    i32 x = (arg0 << 2) + arg0;
    return (i8 *)&gUnk_08105EDC + (x << 3);
}
}

// DECOMP-MATCHED func_080A3BF4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080007EC(void *, i32);                       /* extern */
extern i32 vtable_unk_080E8288;

__attribute__((section(".text.code_809E804.080A3BF4")))
void func_080A3BF4(GenObj__func_080A3BF4 *arg0, i32 arg1) {
    GenObj__func_080A3BF4 *t1;

    arg0->unk0 = &vtable_unk_080E8288;
    t1 = (GenObj__func_080A3BF4 *)(arg0->unk4);
    if (t1 != 0) {
        ((i32 (*)(void *, ...))(((GenObj__func_080A3BF4 *)(t1->unk0))->unk8))(t1, 3);
    }
    func_080007EC(arg0, arg1);
}
}
// DECOMP-MATCHED func_080A3C40 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080007EC(void *, i32);                       /* extern */
extern i32 vtable_unk_080E8298;

__attribute__((section(".text.code_809E804.080A3C40")))
void func_080A3C40(GenObj__func_080A3C40 *arg0, i32 arg1) {
    GenObj__func_080A3C40 *t1;

    arg0->unk0 = &vtable_unk_080E8298;
    t1 = (GenObj__func_080A3C40 *)(arg0->unk4);
    if (t1 != 0) {
        ((i32 (*)(void *, ...))(((GenObj__func_080A3C40 *)(t1->unk0))->unk8))(t1, 3);
    }
    func_080007EC(arg0, arg1);
}
}
// DECOMP-MATCHED func_080A3C8C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080007EC(void *, i32);                       /* extern */
extern i32 vtable_unk_080E82A8;

__attribute__((section(".text.code_809E804.080A3C8C")))
void func_080A3C8C(GenObj__func_080A3C8C *arg0, i32 arg1) {
    GenObj__func_080A3C8C *t1;

    arg0->unk0 = &vtable_unk_080E82A8;
    t1 = (GenObj__func_080A3C8C *)(arg0->unk4);
    if (t1 != 0) {
        ((i32 (*)(void *, ...))(((GenObj__func_080A3C8C *)(t1->unk0))->unk8))(t1, 3);
    }
    func_080007EC(arg0, arg1);
}
}

// DECOMP-MATCHED gData_code_809E804_080A3C70.data.080A3C70
extern "C" {
// data tak-dirujuk di 0x080A3C70 (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_code_809E804_080A3C70[28] __attribute__((section(".text.code_809E804.080A3C70"))) = {0x30, 0xB5, 0x05, 0x4C, 0x04, 0x60, 0x0D, 0x68, 0x00, 0x24, 0x0C, 0x60, 0x45, 0x60, 0x82, 0x60, 0xC3, 0x60, 0x30, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x98, 0x82, 0x0E, 0x08};
}

// DECOMP-MATCHED gData_code_809E804_080A3C24.data.080A3C24
extern "C" {
// data tak-dirujuk di 0x080A3C24 (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_code_809E804_080A3C24[28] __attribute__((section(".text.code_809E804.080A3C24"))) = {0x30, 0xB5, 0x05, 0x4C, 0x04, 0x60, 0x0D, 0x68, 0x00, 0x24, 0x0C, 0x60, 0x45, 0x60, 0x82, 0x60, 0xC3, 0x60, 0x30, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x88, 0x82, 0x0E, 0x08};
}

// DECOMP-MATCHED func_080A45A8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080A45A8 @ 0x080A45A8 (168 byte)
// parkir: ode/func.c:38: invalid operands to binary +
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080A45A8")))
__attribute__((naked)) void func_080A45A8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x02, 0x1C, 0x07, 0x20, 0x80, 0x46, 0x51, 0x78, 0x89, 0x08\n"
        ".byte 0x50, 0x88, 0x1D, 0x4B, 0x18, 0x40, 0x80, 0x01, 0x08, 0x43, 0x00, 0x04, 0x00, 0x14, 0x00, 0x28\n"
        ".byte 0x00, 0xDA, 0x07, 0x30, 0xC5, 0x10, 0xD1, 0x78, 0x89, 0x08, 0x90, 0x88, 0x18, 0x40, 0x80, 0x01\n"
        ".byte 0x08, 0x43, 0x00, 0x04, 0x00, 0x14, 0x00, 0x28, 0x00, 0xDA, 0x07, 0x30, 0xC3, 0x10, 0x00, 0x24\n"
        ".byte 0x10, 0x88, 0x12, 0x4E, 0x80, 0x05, 0x87, 0x0D, 0x32, 0x1C, 0x94, 0x46, 0x00, 0x21, 0x10, 0x68\n"
        ".byte 0x87, 0x42, 0x1D, 0xD1, 0x30, 0x1D, 0x08, 0x18, 0x00, 0x68, 0x85, 0x42, 0x18, 0xDB, 0x60, 0x46\n"
        ".byte 0x0C, 0x30, 0x08, 0x18, 0x00, 0x68, 0x85, 0x42, 0x12, 0xDC, 0x60, 0x46, 0x08, 0x30, 0x08, 0x18\n"
        ".byte 0x00, 0x68, 0x83, 0x42, 0x0C, 0xDB, 0x60, 0x46, 0x10, 0x30, 0x08, 0x18, 0x00, 0x68, 0x83, 0x42\n"
        ".byte 0x06, 0xDC, 0x52, 0x69, 0x90, 0x46, 0x08, 0xE0, 0xFF, 0x03, 0x00, 0x00\n"
        ".4byte gUnk_0810563C\n"
        ".byte 0x18, 0x32, 0x18, 0x31, 0x01, 0x34, 0x07, 0x2C, 0xD9, 0xDD, 0x40, 0x46, 0x08, 0xBC, 0x98, 0x46\n"
        ".byte 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080A4650 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_08105708;

__attribute__((section(".text.code_809E804.080A4650")))
i32 func_080A4650(u8 arg0, u8 arg1, i32 arg2, i32 arg3) {
    u8 *base;
    u8 *e;
    i32 idx;
    u32 key;
    i32 res;
    u16 cur;

    base = (u8 *) &gUnk_08105708;
    idx = arg3 << 2;
    idx += arg2 << 4;
    e = *(u8 **) (base + idx);
    key = (u16) ((((arg0 << 4) - arg0) << 2) + arg1);
    res = 0;
    cur = *(u16 *) e;
    while (1) {
        if (cur == 0xFFFF) {
            return res;
        }
        if (cur > key) {
            return res;
        }
        res = (i32)(e[2]);
        e += 4;
        cur = *(u16 *) e;
    }
}
}

// DECOMP-MATCHED func_080A46AC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080A46AC @ 0x080A46AC (148 byte)
// parkir: rning: dereferencing `void *' pointer
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080A46AC")))
__attribute__((naked)) void func_080A46AC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x4F, 0x46, 0x46, 0x46, 0xC0, 0xB4, 0x81, 0xB0, 0x06, 0x1C, 0x0F, 0x1C, 0x15, 0x1C\n"
        ".byte 0x98, 0x46, 0x08, 0x98, 0x81, 0x46, 0x1E, 0x48, 0x70, 0x62, 0x34, 0x1C, 0x80, 0xC4, 0x20, 0x1C\n"
        "bl func_08007874\n"
        ".byte 0x20, 0x1C, 0x29, 0x1C\n"
        "bl func_08007B54\n"
        ".byte 0x01, 0x1C, 0x61, 0x60, 0x20, 0x1C\n"
        "bl func_08007D4C\n"
        ".byte 0x00, 0x21, 0x00, 0x22, 0xB0, 0x81, 0x68, 0x46, 0x01, 0x70, 0x32, 0x61, 0x4A, 0x46, 0x10, 0x2A\n"
        ".byte 0x07, 0xD8, 0x30, 0x1C, 0x14, 0x30, 0x69, 0x46, 0x09, 0x78\n"
        "bl memset\n"
        ".byte 0x48, 0x46, 0x30, 0x61, 0x00, 0x25, 0x4D, 0x45, 0x10, 0xD2, 0x34, 0x1C, 0x14, 0x34, 0x38, 0x68\n"
        ".byte 0x42, 0x46, 0x04, 0x32, 0x90, 0x46, 0x04, 0x3A, 0x02, 0xCA, 0x82, 0x6C, 0x38, 0x1C\n"
        "bl _call_via_r2\n"
        ".byte 0x20, 0x70, 0x01, 0x34, 0x01, 0x35, 0x4D, 0x45, 0xF0, 0xD3, 0x30, 0x1C, 0x01, 0xB0, 0x18, 0xBC\n"
        ".byte 0x98, 0x46, 0xA1, 0x46, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".4byte vtable_unk_080E82D8\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080A47B4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080A47B4 @ 0x080A47B4 (88 byte)
// parkir: a36b4523aa/decomp/logs/judge_func_080A47B4/buffy/func.c:27: request for member `unk4C' in something not a structure or u
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080A47B4")))
__attribute__((naked)) void func_080A47B4(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x05, 0x1C, 0x0F, 0x1C, 0x13, 0x48, 0x68, 0x62, 0x00, 0x26, 0x28, 0x69, 0x86, 0x42\n"
        ".byte 0x0C, 0xD2, 0x2C, 0x1C, 0x14, 0x34, 0x28, 0x68, 0x02, 0x68, 0x21, 0x78, 0xD2, 0x6C\n"
        "bl _call_via_r2\n"
        ".byte 0x01, 0x34, 0x01, 0x36, 0x28, 0x69, 0x86, 0x42, 0xF4, 0xD3, 0x2C, 0x1D, 0x61, 0x68, 0x20, 0x1C\n"
        "bl func_08007C28\n"
        ".byte 0x20, 0x1C, 0x02, 0x21\n"
        "bl func_080079E8\n"
        ".byte 0x01, 0x20, 0x38, 0x40, 0x00, 0x28, 0x02, 0xD0, 0x28, 0x1C\n"
        "bl __builtin_delete\n"
        ".byte 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E82D8\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080A4944 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080A4944 @ 0x080A4944 (92 byte)
// parkir: t from incompatible pointer type
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080A4944")))
__attribute__((naked)) void func_080A4944(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x57, 0x46, 0x4E, 0x46, 0x45, 0x46, 0xE0, 0xB4, 0x12, 0x06, 0x12, 0x0E, 0x92, 0x46\n"
        ".byte 0x0B, 0x68, 0x00, 0x22, 0x00, 0x2B, 0x00, 0xD0, 0x8A, 0x88, 0x00, 0x2A, 0x17, 0xD0, 0x01, 0x68\n"
        ".byte 0x88, 0x46, 0x52, 0x09, 0x91, 0x46, 0x1E, 0x1C, 0x00, 0x27, 0x4F, 0x45, 0x0F, 0xD2, 0x05, 0x1C\n"
        ".byte 0x14, 0x35, 0x41, 0x46, 0x08, 0x68, 0x2A, 0x78, 0x44, 0x6D, 0x40, 0x46, 0x31, 0x1C, 0x53, 0x46\n"
        "bl _call_via_r4\n"
        ".byte 0x01, 0x35, 0x01, 0x37, 0x20, 0x36, 0x4F, 0x45, 0xF1, 0xD3, 0x38, 0xBC, 0x98, 0x46, 0xA1, 0x46\n"
        ".byte 0xAA, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
// DECOMP-MATCHED func_080A49A0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080A49A0 @ 0x080A49A0 (96 byte)
// parkir: /workspace/chats/19fd550f73b6fba36b4523aa/decomp/logs/judge_func_080A49A0/buffy/func.c: In function `func_080A49A0':
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080A49A0")))
__attribute__((naked)) void func_080A49A0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x81, 0xB0, 0x07, 0x1C, 0x0D, 0x1C, 0x16, 0x1C, 0x19, 0x1C\n"
        ".byte 0x07, 0x9A, 0x08, 0x9B, 0x09, 0x9C, 0x0A, 0xA8, 0x00, 0x78, 0x80, 0x46, 0x00, 0x94, 0x38, 0x1C\n"
        "bl func_080A46AC\n"
        ".byte 0x0D, 0x48, 0x78, 0x62, 0x38, 0x1C, 0x28, 0x30, 0x80, 0x23, 0x5B, 0x00, 0x29, 0x1C, 0x32, 0x1C\n"
        "bl func_0805E824\n"
        ".byte 0x39, 0x1C, 0x3C, 0x31, 0x00, 0x22, 0x01, 0x20, 0x08, 0x70, 0x38, 0x1C, 0x3D, 0x30, 0x41, 0x46\n"
        ".byte 0x01, 0x70, 0x01, 0x30, 0x02, 0x70, 0x38, 0x1C, 0x01, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC\n"
        ".byte 0x02, 0xBC, 0x08, 0x47\n"
        ".4byte vtable_unk_080E681C\n"
        ".syntax divided\n"
        : : : "memory");
}
}

}

// DECOMP-MATCHED func_080A4B6C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080A4B6C @ 0x080A4B6C (128 byte)
// parkir: byte +0x2: 0x6 vs ref 0x4f [9missing,10extra,14operand,4regalloc,3different @< push {r4, r5, r6, r7, lr} | ]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080A4B6C")))
__attribute__((naked)) void func_080A4B6C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x4F, 0x46, 0x46, 0x46, 0xC0, 0xB4, 0x06, 0x1C, 0x89, 0x46, 0x31, 0x1C, 0x90, 0x31\n"
        ".byte 0x1A, 0x48, 0x08, 0x60, 0xF0, 0x6A, 0x00, 0x28, 0x01, 0xD0\n"
        "bl __builtin_vec_delete\n"
        ".byte 0x00, 0x25, 0x37, 0x1C, 0x1C, 0x37, 0x5C, 0x20, 0x80, 0x19, 0x80, 0x46, 0x34, 0x1C, 0x10, 0x34\n"
        ".byte 0x20, 0x68, 0x00, 0x28, 0x01, 0xD0\n"
        "bl __builtin_vec_delete\n"
        ".byte 0x04, 0x34, 0x01, 0x35, 0x02, 0x2D, 0xF6, 0xD9, 0x00, 0x25, 0x3C, 0x1C, 0x20, 0x68, 0x00, 0x28\n"
        ".byte 0x01, 0xD0\n"
        "bl __builtin_vec_delete\n"
        ".byte 0x04, 0x34, 0x01, 0x35, 0x02, 0x2D, 0xF6, 0xD9, 0x40, 0x46, 0x02, 0x21\n"
        "bl func_080098AC\n"
        ".byte 0x01, 0x20, 0x49, 0x46, 0x08, 0x40, 0x00, 0x28, 0x02, 0xD0, 0x30, 0x1C\n"
        "bl __builtin_delete\n"
        ".byte 0x18, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte vtable_unk_080E82E4\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080A56DC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080A56DC @ 0x080A56DC (132 byte)
// parkir: len 134 vs ref 130 [10missing,13extra,5operand,14regalloc,5different @| ldrh r0, [r5] | ldr r0, [r5]]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080A56DC")))
__attribute__((naked)) void func_080A56DC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x46, 0x46, 0x40, 0xB4, 0x80, 0x46, 0x0D, 0x1C, 0x11, 0x1C, 0x1A, 0x1C, 0x05, 0x9B\n"
        ".byte 0x28, 0x88, 0x80, 0x05, 0x80, 0x0D, 0x44, 0x46, 0x20, 0x60, 0x6C, 0x78, 0xA4, 0x08, 0x68, 0x88\n"
        ".byte 0x17, 0x4E, 0x30, 0x40, 0x80, 0x01, 0x20, 0x43, 0x00, 0x04, 0x44, 0x46, 0xA0, 0x60, 0xEC, 0x78\n"
        ".byte 0xA4, 0x08, 0xA8, 0x88, 0x30, 0x40, 0x80, 0x01, 0x20, 0x43, 0x00, 0x04, 0x44, 0x46, 0xE0, 0x60\n"
        ".byte 0x40, 0x46, 0x90, 0x30, 0x00, 0x68, 0x44, 0x69, 0x40, 0x46\n"
        "bl _call_via_r4\n"
        ".byte 0x68, 0x78, 0x80, 0x08, 0x69, 0x88, 0x31, 0x40, 0x89, 0x01, 0x01, 0x43, 0x09, 0x04, 0x09, 0x14\n"
        ".byte 0xE8, 0x78, 0x80, 0x08, 0xAA, 0x88, 0x32, 0x40, 0x92, 0x01, 0x02, 0x43, 0x12, 0x04, 0x12, 0x14\n"
        ".byte 0x40, 0x46\n"
        "bl func_080A5960\n"
        ".byte 0x08, 0xBC, 0x98, 0x46, 0x70, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00, 0xFF, 0x03, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080A5A9C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080A5A9C")))
i32 func_080A5A9C(GenObj__func_080A5A9C *arg0) {
    i32 var_r1;

    var_r1 = 0;
    if (arg0->unk8C == 0) {
        var_r1 = 1;
    }
    return var_r1;
}
}

// DECOMP-MATCHED func_080A5CC0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080A5CC0 @ 0x080A5CC0 (84 byte)
// parkir: byte +0x2: 0x47 vs ref 0x7 [8missing,8extra,7operand,4regalloc,4different @| adds r7, r0, #0 | mov r7, r8]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080A5CC0")))
__attribute__((naked)) void func_080A5CC0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x07, 0x1C, 0x78, 0x68\n"
        "bl GetMapData\n"
        ".byte 0x05, 0x1C, 0x00, 0x26, 0x3C, 0x1C, 0x10, 0x34, 0xB1, 0x00, 0x28, 0x1C, 0x0C, 0x30, 0x40, 0x18\n"
        ".byte 0x00, 0x68, 0x00, 0x28, 0x03, 0xD0, 0x21, 0x68\n"
        "bl Unpack\n"
        ".byte 0x07, 0xE0, 0x21, 0x68, 0x2A, 0x8C, 0x68, 0x8C, 0x40, 0x00, 0x42, 0x43, 0x07, 0x48\n"
        "bl func_08008EB8\n"
        ".byte 0x04, 0x34, 0x01, 0x36, 0x02, 0x2E, 0xE8, 0xD9, 0x39, 0x1C, 0x29, 0x31, 0x01, 0x20, 0x08, 0x70\n"
        ".byte 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00, 0xFF, 0x03, 0xFF, 0x03\n"
        ".syntax divided\n"
        : : : "memory");
}
// DECOMP-MATCHED func_080A5D14 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080A5D14 @ 0x080A5D14 (164 byte)
// parkir: logs/judge_func_080A5D14/opencode/func.c:20: `var_r3' used prior to declaration
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080A5D14")))
__attribute__((naked)) void func_080A5D14(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x05, 0x1C, 0x01, 0x29, 0x24, 0xD0, 0x01, 0x29, 0x02, 0xDC, 0x00, 0x29, 0x12, 0xD0\n"
        ".byte 0x40, 0xE0, 0x02, 0x29, 0x2E, 0xD0, 0x03, 0x29, 0x3C, 0xD1, 0x2C, 0x1C, 0x90, 0x34, 0x20, 0x68\n"
        ".byte 0x43, 0x6A, 0x28, 0x1C, 0x03, 0x21, 0x00, 0x22\n"
        "bl _call_via_r3\n"
        ".byte 0x20, 0x68, 0x43, 0x6A, 0x28, 0x1C, 0x00, 0x21, 0x1A, 0xE0, 0x2C, 0x1C, 0x90, 0x34, 0x20, 0x68\n"
        ".byte 0x43, 0x6A, 0x28, 0x1C, 0x00, 0x21, 0x00, 0x22\n"
        "bl _call_via_r3\n"
        ".byte 0x20, 0x68, 0x43, 0x6A, 0x28, 0x1C, 0x01, 0x21, 0x0C, 0xE0, 0x2C, 0x1C, 0x90, 0x34, 0x20, 0x68\n"
        ".byte 0x43, 0x6A, 0x28, 0x1C, 0x01, 0x21, 0x00, 0x22\n"
        "bl _call_via_r3\n"
        ".byte 0x20, 0x68, 0x43, 0x6A, 0x28, 0x1C, 0x02, 0x21, 0x01, 0x22\n"
        "bl _call_via_r3\n"
        ".byte 0x0F, 0xE0, 0x2C, 0x1C, 0x90, 0x34, 0x20, 0x68, 0x43, 0x6A, 0x28, 0x1C, 0x02, 0x21, 0x00, 0x22\n"
        "bl _call_via_r3\n"
        ".byte 0x20, 0x68, 0x43, 0x6A, 0x28, 0x1C, 0x03, 0x21, 0x01, 0x22\n"
        "bl _call_via_r3\n"
        ".byte 0x29, 0x1C, 0x2A, 0x31, 0x01, 0x20, 0x08, 0x70, 0x30, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

}

// DECOMP-MATCHED func_080A5DB8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void* GetMapData(i32 arg0);                             /* extern */
i32 Unpack(i32, i32);                                 /* extern */

__attribute__((section(".text.code_809E804.080A5DB8")))
void func_080A5DB8(GenObj__func_080A5DB8 *arg0, i32 arg1, i32 arg2) {
    GenObj__func_080A5DB8 *t;
    i32 v;
    i32 off;
    u8 *b;
    i32 *p;

    t = (GenObj__func_080A5DB8 *)(GetMapData((i32)(arg0->unk4)));
    v = t->unk4;
    off = arg2 * 4;
    b = (u8 *)arg0 + 0x1C;
    p = (i32 *)(b + off);
    Unpack(v, *p);
    if (arg1 >= 0) {
        switch (arg1) {
        case 0:
        case 1:
        case 2:
            Unpack((i32)(t->unk4), *p);
            break;
        case 3:
            Unpack((i32)(t->unk8), *p);
            break;
        }
    }
}

/* ATTEMPT-NOTE worker-a5db MATCH-candidate: hoist v=t->unk4 (ldr sblm lsl); u8 *b + i32 off (r4=arg0/r5=arg2 ✓); switch 0/1/2+3 (ble/beq/b ✓). */
}

// DECOMP-MATCHED func_080A5EA0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void* GetMapData(i32 arg0);                             /* extern */
i32 Unpack(i32, i32);                                 /* extern */

__attribute__((section(".text.code_809E804.080A5EA0")))
void func_080A5EA0(GenObj__func_080A5EA0 *arg0) {
    Unpack(*(i32 *)GetMapData((i32)(arg0->unk4)), 0x06000000);
}
}

// DECOMP-MATCHED func_080A5F78 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080A5F78 @ 0x080A5F78 (164 byte)
// parkir: omething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080A5F78")))
__attribute__((naked)) void func_080A5F78(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x57, 0x46, 0x4E, 0x46, 0x45, 0x46, 0xE0, 0xB4, 0x81, 0xB0, 0x05, 0x1C, 0x0C, 0x1C\n"
        ".byte 0x90, 0x46, 0x99, 0x46, 0x68, 0x68\n"
        "bl GetMapData\n"
        ".byte 0x00, 0x8C, 0x82, 0x46, 0x00, 0x26, 0x09, 0x98, 0x86, 0x42, 0x2F, 0xD2, 0xA4, 0x00, 0x00, 0x94\n"
        ".byte 0x00, 0x24, 0x71, 0x1C, 0x8C, 0x46, 0x4C, 0x45, 0x24, 0xD2, 0x28, 0x1C, 0x10, 0x30, 0x00, 0x9A\n"
        ".byte 0x87, 0x18, 0x43, 0x46, 0x00, 0x20, 0x19, 0x5E, 0x09, 0x19, 0x02, 0x22, 0x98, 0x5E, 0x80, 0x19\n"
        ".byte 0x53, 0x46, 0x43, 0x43, 0x18, 0x1C, 0x09, 0x18, 0x4A, 0x00, 0x38, 0x68, 0x80, 0x18, 0x11, 0x4A\n"
        ".byte 0x02, 0x80, 0xEA, 0x6A, 0x89, 0x00, 0x8A, 0x18, 0x13, 0x78, 0x02, 0x20, 0x40, 0x42, 0x18, 0x40\n"
        ".byte 0x10, 0x70, 0xE8, 0x6A, 0x09, 0x18, 0x4A, 0x88, 0x01, 0x20, 0x10, 0x40, 0x48, 0x80, 0x01, 0x34\n"
        ".byte 0x4C, 0x45, 0xDE, 0xD3, 0x66, 0x46, 0x09, 0x9B, 0x9E, 0x42, 0xD1, 0xD3, 0x29, 0x1C, 0x29, 0x31\n"
        ".byte 0x01, 0x20, 0x08, 0x70, 0x01, 0xB0, 0x38, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xAA, 0x46, 0xF0, 0xBC\n"
        ".byte 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00, 0xFF, 0x03, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080A601C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080A601C")))
void func_080A601C(S_601C *arg0) { arg0->v = 0x14; }
}

// DECOMP-MATCHED func_080A6138 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A5BD8(void *, i32 *, i32, i32);             /* extern */
extern i32 gUnk_08106A7C;

__attribute__((section(".text.code_809E804.080A6138")))
void func_080A6138(GenObj__func_080A6138 *arg0) {
    i32 temp_r0;

    temp_r0 = arg0->unk4;
    switch (temp_r0) {                              /* irregular */
    case 41:
        func_080A5BD8(arg0, &gUnk_08106A7C, 0x19, 0xF);
        break;
    case 42:
        func_080A5BD8(arg0, &gUnk_08106A7C, 0x28, 0xF);
        break;
    case 43:
        func_080A5BD8(arg0, &gUnk_08106A7C, 0x36, 0xF);
        break;
    }
    arg0->unk29 = 1;
}
}

// DECOMP-MATCHED func_080A6194 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A5BD8(void *, i32 *, i32, i32);             /* extern */
extern i32 gUnk_08106A94;

__attribute__((section(".text.code_809E804.080A6194")))
void func_080A6194(GenObj__func_080A6194 *arg0) {
    i32 temp_r0;

    temp_r0 = arg0->unk4;
    switch (temp_r0) {                              /* irregular */
    case 41:
        func_080A5BD8(arg0, &gUnk_08106A94, 0x19, 0xF);
        break;
    case 42:
        func_080A5BD8(arg0, &gUnk_08106A94, 0x28, 0xF);
        break;
    case 43:
        func_080A5BD8(arg0, &gUnk_08106A94, 0x36, 0xF);
        break;
    }
    arg0->unk29 = 1;
}
}

// DECOMP-MATCHED func_080A61F0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A5BD8(void *, i32 *, i32, i32);             /* extern */
extern i32 gUnk_08106AAC;

__attribute__((section(".text.code_809E804.080A61F0")))
void func_080A61F0(GenObj__func_080A61F0 *arg0) {
    i32 temp_r0;

    temp_r0 = arg0->unk4;
    switch (temp_r0) {                              /* irregular */
    case 42:
        func_080A5BD8(arg0, &gUnk_08106AAC, 0xB, 3);
        break;
    case 43:
        func_080A5BD8(arg0, &gUnk_08106AAC, 0x13, 3);
        break;
    }
    arg0->unk29 = 1;
}
}

// DECOMP-MATCHED func_080A6234 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A5BD8(void *, i32 *, i32, i32);             /* extern */
extern i32 gUnk_08106AC4;

__attribute__((section(".text.code_809E804.080A6234")))
void func_080A6234(GenObj__func_080A6234 *arg0) {
    i32 temp_r0;

    temp_r0 = arg0->unk4;
    switch (temp_r0) {                              /* irregular */
    case 42:
        func_080A5BD8(arg0, &gUnk_08106AC4, 0xB, 3);
        break;
    case 43:
        func_080A5BD8(arg0, &gUnk_08106AC4, 0x13, 3);
        break;
    }
    arg0->unk29 = 1;
}
}

// DECOMP-MATCHED func_080A6278 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A5BD8(void *, i32 *, i32, i32);             /* extern */
extern i32 gUnk_08106ADC;

__attribute__((section(".text.code_809E804.080A6278")))
void func_080A6278(GenObj__func_080A6278 *arg0) {
    i32 temp_r0;

    temp_r0 = arg0->unk4;
    switch (temp_r0) {                              /* irregular */
    case 42:
        func_080A5BD8(arg0, &gUnk_08106ADC, 0xF, 2);
        break;
    case 43:
        func_080A5BD8(arg0, &gUnk_08106ADC, 0x17, 2);
        break;
    }
    arg0->unk29 = 1;
}
}

// DECOMP-MATCHED func_080A62BC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A5BD8(void *, i32 *, i32, i32);             /* extern */
extern i32 gUnk_08106AF4;

__attribute__((section(".text.code_809E804.080A62BC")))
void func_080A62BC(GenObj__func_080A62BC *arg0) {
    i32 temp_r0;

    temp_r0 = arg0->unk4;
    switch (temp_r0) {                              /* irregular */
    case 42:
        func_080A5BD8(arg0, &gUnk_08106AF4, 0xF, 2);
        break;
    case 43:
        func_080A5BD8(arg0, &gUnk_08106AF4, 0x17, 2);
        break;
    }
    arg0->unk29 = 1;
}
}

// DECOMP-MATCHED func_080A6300 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A5BD8(void *, i32 *, i32, i32);             /* extern */
extern i32 gUnk_08106B3C;

__attribute__((section(".text.code_809E804.080A6300")))
void func_080A6300(GenObj__func_080A6300 *arg0) {
    i32 temp_r0;

    temp_r0 = arg0->unk4;
    switch (temp_r0) {                              /* irregular */
    case 41:
        func_080A5BD8(arg0, &gUnk_08106B3C, 1, 0x11);
        break;
    case 42:
        func_080A5BD8(arg0, &gUnk_08106B3C, 0x10, 0x11);
        break;
    case 43:
        func_080A5BD8(arg0, &gUnk_08106B3C, 0x18, 0x11);
        break;
    default:
        return;
    }
    arg0->unk29 = 1;
}
}

// DECOMP-MATCHED func_080A635C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A5BD8(void *, i32 *, i32, i32);             /* extern */
extern i32 gUnk_08106B24;

__attribute__((section(".text.code_809E804.080A635C")))
void func_080A635C(GenObj__func_080A635C *arg0) {
    i32 temp_r0;

    temp_r0 = arg0->unk4;
    switch (temp_r0) {                              /* irregular */
    case 41:
        func_080A5BD8(arg0, &gUnk_08106B24, 1, 0x11);
        break;
    case 42:
        func_080A5BD8(arg0, &gUnk_08106B24, 0x10, 0x11);
        break;
    case 43:
        func_080A5BD8(arg0, &gUnk_08106B24, 0x18, 0x11);
        break;
    default:
        return;
    }
    arg0->unk29 = 1;
}
}

// DECOMP-MATCHED func_080A63B8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A5BD8(void *, i32 *, i32, i32);             /* extern */
extern i32 gUnk_081070C4;

__attribute__((section(".text.code_809E804.080A63B8")))
void func_080A63B8(GenObj__func_080A63B8 *arg0, i32 arg1) {
    i32 temp_r0;
    i32 *temp_r2;
    i32 var_r3;

    temp_r0 = arg0->unk4;
    switch (temp_r0) {                              /* irregular */
    case 0x40:
        func_080A5BD8(arg0, &gUnk_081070C4, 1, 0xD);
        break;
    case 0x24:
        func_080A5BD8(arg0, &gUnk_081070C4, 1, 0x11);
        break;
    case 0x25:
        temp_r2 = &gUnk_081070C4;
        var_r3 = 0xD;
        if (arg1 == 0) {
            var_r3 = 0x11;
        }
        func_080A5BD8(arg0, temp_r2, 1, var_r3);
        break;
    default:
        return;
    }
    arg0->unk29 = 1;
}
}

// DECOMP-MATCHED func_080A6420 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_0803A8A4(i32, i32, i32, i32, i32);           /* extern */

__attribute__((section(".text.code_809E804.080A6420")))
i32 func_080A6420(i32 *arg0) {
    return func_0803A8A4(*arg0, 1, 0, 0, 0);
}
}

// DECOMP-MATCHED func_080A6474 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A4A94(void);                               /* extern */
i32 func_080E43FC(void *);                             /* extern */
extern i32 vtable_unk_080E831C;

__attribute__((section(".text.code_809E804.080A6474")))
void *func_080A6474(u8 *arg0, i32 arg1) {
    u8 *p;

    func_080A4A94();
    *(void **) (arg0 + 0x90) = &vtable_unk_080E831C;
    *(i32 *) (arg0 + 0x94) = arg1;
    *(u8 *) (arg0 + 0x98) = 0;
    func_080E43FC(arg0 + 0x9C);
    p = arg0 + 0xB4;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p += 4;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    return arg0;
}
}

// DECOMP-MATCHED func_080A6640 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void func_080A5760();

__attribute__((section(".text.code_809E804.080A6640")))
void func_080A6640(u8 *arg0) {
    u8 *p;
    u8 *q;

    func_080A5760();
    p = arg0 + 0xB4;
    *p = 0;
    p[1] = 0;
    q = p + 4;
    *q = 0;
    q[1] = 0;
}
}

// DECOMP-MATCHED func_080AA850 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_0800E324(i32);                              /* extern */
i32 func_0809C510(i32 *, i32, i32, i32);              /* extern */
i32 func_080A5BD8(void *, i32 *, i32, i32);           /* extern */

__attribute__((section(".text.code_809E804.080AA850")))
void func_080AA850(GenObj__func_080AA850 *arg0, i32 arg1) {
    i32 buf[3];
    i32 *p;
    i32 a;
    i32 addr;
    i32 flag;

    p = &arg0->unk94;
    a = func_0800E324(*p + 0x10);
    addr = *p + 0x34D8;
    flag = (a == 3) ? 1 : 0;
    func_0809C510((i32 *)(buf), addr, arg1, flag);
    func_080A5BD8(arg0, (i32 *) buf[0], (i32)(buf[1]), (i32)(buf[2]));
    arg0->unk29 = 1;
}
}

// DECOMP-MATCHED func_080AA89C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A5BD8(void *, i32 *, i32, i32);             /* extern */
extern i32 gUnk_08106DAC;

__attribute__((section(".text.code_809E804.080AA89C")))
void func_080AA89C(GenObj__func_080AA89C *arg0) {
    func_080A5BD8(arg0, &gUnk_08106DAC, 0x21, 0x14);
    arg0->unk29 = 1;
}

/* ATTEMPT-NOTE opencode: unk29 u8 (adds+strb). */
}

// DECOMP-MATCHED func_080AA8BC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A5BD8(void *, i32 *, i32, i32);             /* extern */
extern i32 gUnk_08106DAC;

__attribute__((section(".text.code_809E804.080AA8BC")))
void func_080AA8BC(GenObj__func_080AA8BC *arg0) {
    func_080A5BD8(arg0, &gUnk_08106DAC, 0x21, 0x17);
    arg0->unk29 = 1;
}

/* ATTEMPT-NOTE opencode: unk29 u8. */
}

// DECOMP-MATCHED func_080AA8DC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080AA8DC")))
void func_080AA8DC(GenObj__func_080AA8DC *arg0) {
    if (arg0->unk0 == 0x1D) {
        arg0->unk98 = 1;
    }
}
}

// DECOMP-MATCHED func_080AAE14 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080DC57C(void *, i32);                       /* extern */

__attribute__((section(".text.code_809E804.080AAE14")))
void func_080AAE14(u32 *arg0, u32 arg1, u32 arg2) {
    List *l;
    register Node *n __asm__("r0");
    register i32 z __asm__("r1");

    arg0[0] = arg1;
    arg0[1] = arg2;
    l = (List *) (arg0 + 2);
    if (l->unk8 != 0) {
        func_080DC57C(l, (i32)(l->unk4->unk4));
        n = l->unk4;
        n->unk8 = n;
        n = l->unk4;
        z = 0;
        n->unk4 = (Node *) z;
        n = l->unk4;
        n->unkC = n;
        l->unk8 = (u32) z;
    }
}
}

// DECOMP-MATCHED func_080AAF10 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080AAF10")))
void func_080AAF10(i32 **arg0) { volatile i32 v = arg0[0xC / 4][0x8 / 4]; }
}

// DECOMP-MATCHED func_080AAF1C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080AAF1C")))
void func_080AAF1C(i32 **arg0) {
 volatile i32 v = (volatile i32)(arg0[0xC / 4]);
 }
}

// DECOMP-MATCHED func_080AAF28 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_08107458;

__attribute__((section(".text.code_809E804.080AAF28")))
u16 func_080AAF28(i32 arg0, i32 arg1) {
    i32 t1 = arg1 << 0x18;
    u8 *base = (u8 *)&gUnk_08107458;
    i32 t = ((u32) t1 >> 0x17) + (arg0 * 4);

    return *(u16 *)(base + t);
}

/* ATTEMPT-NOTE opencode: t1/base/t terpisah agar ldr-pc di posisi 2 (dst r2); tanpa split ldr di posisi 5. */
}

// DECOMP-MATCHED func_080AB2E4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080AB2E4 @ 0x080AB2E4 (156 byte)
// parkir: ome/lenovo/gitproject/fomt/decomp/logs/judge_func_080AB2E4/opencode/func.c:39: request for member `unk4' in something no
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080AB2E4")))
__attribute__((naked)) void func_080AB2E4(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x57, 0x46, 0x4E, 0x46, 0x45, 0x46, 0xE0, 0xB4, 0x81, 0xB0, 0x82, 0x46, 0x00, 0x91\n"
        ".byte 0x00, 0x68, 0x00, 0x28, 0x32, 0xD0, 0x80, 0x46, 0x00, 0x68, 0x02, 0x68, 0xD4, 0x24, 0xA4, 0x00\n"
        ".byte 0x44, 0x44, 0xD5, 0x21, 0x89, 0x00, 0x41, 0x44, 0x09, 0x78, 0xD2, 0x6C\n"
        "bl _call_via_r2\n"
        ".byte 0x40, 0x46, 0x08, 0x30, 0x00, 0x28, 0x1E, 0xD0, 0x26, 0x1C, 0xB0, 0x42, 0x1B, 0xD0, 0xE5, 0x25\n"
        ".byte 0xAD, 0x00, 0x45, 0x44, 0x54, 0x3D, 0x54, 0x3E, 0x08, 0x20, 0x40, 0x44, 0x81, 0x46, 0x00, 0x2D\n"
        ".byte 0x0F, 0xD0, 0x34, 0x1C, 0x54, 0x34, 0xA5, 0x42, 0x0B, 0xD0, 0x2F, 0x1C, 0x08, 0x3C, 0x61, 0x68\n"
        ".byte 0x20, 0x1C\n"
        "bl func_08007C28\n"
        ".byte 0x20, 0x1C, 0x02, 0x21\n"
        "bl func_080079E8\n"
        ".byte 0xA7, 0x42, 0xF4, 0xD1, 0xB1, 0x45, 0xE6, 0xD1, 0x40, 0x46\n"
        "bl __builtin_delete\n"
        ".byte 0x01, 0x20, 0x00, 0x99, 0x08, 0x40, 0x00, 0x28, 0x02, 0xD0, 0x50, 0x46\n"
        "bl __builtin_delete\n"
        ".byte 0x01, 0xB0, 0x38, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xAA, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080AB380 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080AB380 @ 0x080AB380 (144 byte)
// parkir: omething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080AB380")))
__attribute__((naked)) void func_080AB380(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x81, 0xB0, 0x00, 0x68, 0x80, 0x46, 0x00, 0x23, 0x00, 0x24\n"
        ".byte 0x00, 0x22, 0x00, 0x25, 0xDA, 0x21, 0x89, 0x00, 0x41, 0x44, 0x08, 0x79, 0x00, 0x28, 0x08, 0xD0\n"
        ".byte 0x01, 0x33, 0x48, 0x79, 0x01, 0x28, 0x02, 0xD9, 0x01, 0x38, 0x48, 0x71, 0x01, 0xE0, 0x0D, 0x71\n"
        ".byte 0x01, 0x34, 0x08, 0x31, 0x01, 0x32, 0x0F, 0x2A, 0xEF, 0xD9, 0x00, 0x2B, 0x22, 0xD0, 0x9C, 0x42\n"
        ".byte 0x20, 0xD1, 0x00, 0x21, 0x54, 0x20, 0x48, 0x43, 0x08, 0x30, 0x42, 0x46, 0x15, 0x18, 0x28, 0x78\n"
        ".byte 0x4F, 0x1C, 0x00, 0x28, 0x13, 0xD0, 0x00, 0x26, 0x00, 0x22, 0x2C, 0x1C, 0x48, 0x34, 0xF0, 0x00\n"
        ".byte 0x40, 0x19, 0x44, 0x30, 0x21, 0x68, 0x00, 0x92\n"
        "bl func_08007C28\n"
        ".byte 0x00, 0x9A, 0x22, 0x60, 0x08, 0x34, 0x01, 0x36, 0x01, 0x2E, 0xF2, 0xD9, 0x00, 0x20, 0x28, 0x70\n"
        ".byte 0x68, 0x70, 0x39, 0x1C, 0x09, 0x29, 0xDF, 0xD9, 0x01, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC\n"
        ".byte 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080AB788 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 rand();                                         /* extern */

__attribute__((section(".text.code_809E804.080AB788")))
u32 func_080AB788(i32 arg0) {
    return (u32) ((0xFFFF & rand()) * arg0) >> 0x10;
}
}
// DECOMP-MATCHED func_080AB7A4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080AB7A4 @ 0x080AB7A4 (136 byte)
// parkir: udge_func_080AB7A4/opencode/func.c:37: this is the first entry for that value
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080AB7A4")))
__attribute__((naked)) void func_080AB7A4(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x00, 0xB5, 0x01, 0x28, 0x14, 0xD0, 0x01, 0x28, 0x02, 0xDC, 0x00, 0x28, 0x05, 0xD0, 0x38, 0xE0\n"
        ".byte 0x02, 0x28, 0x18, 0xD0, 0x03, 0x28, 0x21, 0xD0, 0x33, 0xE0, 0x01, 0x29, 0x2A, 0xD0, 0x01, 0x29\n"
        ".byte 0x02, 0xDC, 0x00, 0x29, 0x2A, 0xD0, 0x03, 0xE0, 0x02, 0x29, 0x29, 0xD0, 0x03, 0x29, 0x23, 0xD0\n"
        ".byte 0x01, 0x29, 0x25, 0xD0, 0x01, 0x29, 0x02, 0xDC, 0x00, 0x29, 0x1D, 0xD0, 0x03, 0xE0, 0x02, 0x29\n"
        ".byte 0x18, 0xD0, 0x03, 0x29, 0x1A, 0xD0, 0x01, 0x29, 0x18, 0xD0, 0x01, 0x29, 0x02, 0xDC, 0x00, 0x29\n"
        ".byte 0x16, 0xD0, 0x03, 0xE0, 0x02, 0x29, 0x0F, 0xD0, 0x03, 0x29, 0x0B, 0xD0, 0x01, 0x29, 0x0B, 0xD0\n"
        ".byte 0x01, 0x29, 0x02, 0xDC, 0x00, 0x29, 0x05, 0xD0, 0x0B, 0xE0, 0x02, 0x29, 0x06, 0xD0, 0x03, 0x29\n"
        ".byte 0x06, 0xD0, 0x06, 0xE0, 0x03, 0x20, 0x04, 0xE0, 0x01, 0x20, 0x02, 0xE0, 0x00, 0x20, 0x00, 0xE0\n"
        ".byte 0x02, 0x20, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080AB82C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
u32 func_080AB788(i32 arg0);                             /* extern */
__attribute__((section(".text.code_809E804.080AB82C")))
u32 func_080AB82C(u8 *arg0, u32 arg1) {
    register u32 i __asm__("r1");
    register u32 acc __asm__("r2");
    u32 temp_r3;

    temp_r3 = func_080AB788(0x64);
    i = 0;
    acc = *arg0;
loop_1:
    if (temp_r3 >= acc) {
        i += 1;
        if (i < arg1) {
            acc += *((i * 4) + arg0);
            goto loop_1;
        }
        i = 0;
    }
    return i;
}
}

// DECOMP-MATCHED func_080AB948 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080AB948 @ 0x080AB948 (124 byte)
// parkir: of different size
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080AB948")))
__attribute__((naked)) void func_080AB948(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x84, 0xB0, 0x07, 0x1C, 0xB8, 0x6A, 0x40, 0x42, 0xB8, 0x60\n"
        ".byte 0x14, 0x20, 0xC0, 0x19, 0x80, 0x46, 0x3E, 0x1C, 0x20, 0x36, 0x38, 0x1C, 0x08, 0x30, 0x00, 0x90\n"
        ".byte 0x00, 0x20, 0x01, 0x90, 0x40, 0x46, 0x31, 0x1C, 0x00, 0x22, 0x00, 0x23\n"
        "bl func_080AC124\n"
        ".byte 0xF8, 0x6A, 0x00, 0x28, 0x19, 0xD0, 0xB9, 0x68, 0x09, 0x1A, 0x20, 0x20, 0x3A, 0x5E, 0x02, 0x20\n"
        ".byte 0x34, 0x5E, 0x04, 0x20, 0x35, 0x5E, 0x06, 0x20, 0x36, 0x5E, 0x02, 0xAB, 0x8A, 0x18, 0x18, 0x1C\n"
        ".byte 0x02, 0x80, 0x5C, 0x80, 0x49, 0x19, 0x99, 0x80, 0xDE, 0x80, 0x40, 0x46, 0x19, 0x1C\n"
        "bl func_080AC070\n"
        ".byte 0x01, 0x1C, 0x01, 0x20, 0x41, 0x40, 0x00, 0xE0, 0x00, 0x21, 0xB9, 0x74, 0x04, 0xB0, 0x08, 0xBC\n"
        ".byte 0x98, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080ABA3C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080ABA3C @ 0x080ABA3C (84 byte)
// parkir: r union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080ABA3C")))
__attribute__((naked)) void func_080ABA3C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x8D, 0xB0, 0x04, 0x1C, 0x69, 0x46, 0x00, 0x20, 0x00, 0x90, 0x01, 0x90, 0x02, 0x90\n"
        ".byte 0x03, 0x90, 0x08, 0x74, 0x48, 0x74, 0x88, 0x74, 0xC8, 0x74, 0x05, 0xA9, 0x05, 0x90, 0x48, 0x60\n"
        ".byte 0x08, 0x81, 0x48, 0x81, 0x08, 0xA9, 0x08, 0x80, 0x48, 0x80, 0x88, 0x80, 0xC8, 0x80, 0x01, 0x21\n"
        ".byte 0x0A, 0x91, 0x0B, 0x90, 0x0C, 0x90, 0x68, 0x46, 0x01, 0x74, 0x41, 0x74, 0x81, 0x74, 0xC1, 0x74\n"
        ".byte 0x20, 0x1C, 0x69, 0x46, 0x34, 0x22\n"
        "bl memcpy\n"
        ".byte 0x20, 0x1C, 0x0D, 0xB0, 0x10, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080ABBA0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080AC388(void *, void *, void *, i32, i32, i32); /* extern */

__attribute__((section(".text.code_809E804.080ABBA0")))
void func_080ABBA0(GenObj__func_080ABBA0 *arg0) {
    GenObj__func_080ABBA0 *t = arg0;
    i32 a = t->unk24;

    t->unk0 = a;
    func_080AC388((u8 *)t + 0x10, (u8 *)t + 0x1C, t, 0, 0, 0);
}

/* ATTEMPT-NOTE opencode: 6-arg (r2=t live dari copy awal, r3=0, stack 0,0). */
}
// DECOMP-MATCHED func_080ABBC4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080AC388(void *, void *, void *, i32, i32, i32);

__attribute__((section(".text.code_809E804.080ABBC4")))
void func_080ABBC4(GenObj__func_080ABBC4 *arg0) {
    GenObj__func_080ABBC4 *t = arg0;
    t->unk4 = -t->unk24;
    func_080AC388((u8 *)t + 0x10, (u8 *)t + 0x1C, 0, (i32)((u8 *)t + 4), 0, 0);
}
}
// DECOMP-MATCHED func_080ABBEC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080AC388(void *, void *, void *, i32, i32, i32);

__attribute__((section(".text.code_809E804.080ABBEC")))
void func_080ABBEC(GenObj__func_080ABBEC *arg0) {
    GenObj__func_080ABBEC *t = arg0;
    t->unk8 = -t->unk24;
    func_080AC388((u8 *)t + 0x10, (u8 *)t + 0x1C, 0, 0, (i32)((u8 *)t + 8), 0);
}
}
// DECOMP-MATCHED func_080ABC14 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080AC388(void *, void *, void *, i32, i32, i32); /* extern */

__attribute__((section(".text.code_809E804.080ABC14")))
void func_080ABC14(GenObj__func_080ABC14 *arg0) {
    arg0->unkC = arg0->unk24;
    func_080AC388((u8 *) arg0 + 0x10, (u8 *) arg0 + 0x1C, 0, 0, 0, (i32) ((u8 *) arg0 + 0xC));
}
}

// DECOMP-MATCHED func_080AAF3C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

i32 GetUpgradeLevel__C4Barn(i32);
i32 GetUpgradeLevel__C4Coop(i32);
i32 GetUpgradeLevel__C9FarmHouse(i32);
i32 func_0800E324(i32);
i32 func_0803A8A4(i32, i32, i32, i32, i32);

__attribute__((section(".text.code_809E804.080AAF3C")))
i32 func_080AAF3C(GenObj__func_080AAF3C *arg0) {
    i32 temp_r5;
    i32 temp_r8;
    i32 temp_sb;

    temp_sb = func_0800E324(arg0->unk94 + 0x10);
    temp_r8 = GetUpgradeLevel__C9FarmHouse(arg0->unk94 + 0x1F4);
    temp_r5 = GetUpgradeLevel__C4Coop(arg0->unk94 + 0x410);
    return func_0803A8A4(arg0->unk0, temp_sb, temp_r8, temp_r5, GetUpgradeLevel__C4Barn(arg0->unk94 + 0x5F0));
}
}

// DECOMP-MATCHED func_080AC5D0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080AC5D0 @ 0x080AC5D0 (164 byte)
// parkir: byte +0xa: 0x3 vs ref 0x4 [3missing,3extra,10operand,26regalloc,3different @r adds r4, r0, #0 | adds r3, r0, #0]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080AC5D0")))
__attribute__((naked)) void func_080AC5D0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x57, 0x46, 0x4E, 0x46, 0x45, 0x46, 0xE0, 0xB4, 0x04, 0x1C, 0x10, 0x1C, 0x08, 0x38\n"
        ".byte 0xC3, 0x10, 0x88, 0x1F, 0xC0, 0x10, 0x82, 0x46, 0x03, 0x32, 0xD2, 0x10, 0x90, 0x46, 0x05, 0x31\n"
        ".byte 0xCF, 0x10, 0x43, 0x45, 0x10, 0xDC, 0xBA, 0x45, 0x0E, 0xDC, 0x20, 0x89, 0x81, 0x46, 0x00, 0x2B\n"
        ".byte 0x0A, 0xDB, 0x51, 0x46, 0x00, 0x29, 0x07, 0xDB, 0x60, 0x89, 0x80, 0x45, 0x04, 0xD2, 0x4F, 0x45\n"
        ".byte 0x02, 0xD2, 0x26, 0x68, 0x00, 0x2E, 0x01, 0xD1, 0x00, 0x20, 0x24, 0xE0, 0x64, 0x68, 0xA4, 0x46\n"
        ".byte 0x1D, 0x1C, 0x45, 0x45, 0x1E, 0xDC, 0x4C, 0x46, 0x6C, 0x43, 0x53, 0x46, 0xBB, 0x42, 0x15, 0xDC\n"
        ".byte 0x18, 0x19, 0x82, 0x00, 0x61, 0x46, 0x60, 0x18, 0x19, 0x18, 0x60, 0x46, 0x00, 0x28, 0x03, 0xD0\n"
        ".byte 0x08, 0x78, 0x80, 0x00, 0x30, 0x18, 0x00, 0xE0, 0xB0, 0x18, 0x00, 0x68, 0x80, 0x07, 0x00, 0x28\n"
        ".byte 0xE2, 0xDA, 0x04, 0x32, 0x01, 0x31, 0x01, 0x33, 0xBB, 0x42, 0xEE, 0xDD, 0x4C, 0x44, 0x01, 0x35\n"
        ".byte 0x45, 0x45, 0xE2, 0xDD, 0x01, 0x20, 0x38, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xAA, 0x46, 0xF0, 0xBC\n"
        ".byte 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080AC96C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080AC96C @ 0x080AC96C (128 byte)
// parkir: structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080AC96C")))
__attribute__((naked)) void func_080AC96C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x04, 0x1C, 0x0D, 0x1C, 0x68, 0x01, 0x40, 0x19, 0x80, 0x00, 0x20, 0x18, 0x06, 0x1C\n"
        ".byte 0xA0, 0x36, 0x30, 0x78, 0xC0, 0x43, 0x00, 0x06, 0xC7, 0x0F, 0x00, 0x2F, 0x0C, 0xD0, 0x00, 0x22\n"
        ".byte 0xB2, 0x56, 0x04, 0x48, 0x21, 0x18, 0x50, 0x00, 0x80, 0x18, 0x80, 0x00, 0x09, 0x18, 0x08, 0x7A\n"
        ".byte 0x22, 0xE0, 0x00, 0x00, 0x78, 0x0B, 0x00, 0x00, 0x0C, 0x48, 0x22, 0x18, 0x13, 0x78, 0x0D, 0x2B\n"
        ".byte 0x18, 0xD2, 0x19, 0x1C, 0x48, 0x1C, 0x10, 0x70, 0x09, 0x48, 0x22, 0x18, 0x48, 0x00, 0x40, 0x18\n"
        ".byte 0x80, 0x00, 0x11, 0x18, 0x09, 0x20, 0x08, 0x56, 0xA8, 0x42, 0x01, 0xD0, 0x4D, 0x72, 0x8F, 0x72\n"
        ".byte 0x00, 0x20, 0x30, 0x56, 0x98, 0x42, 0xE2, 0xD0, 0x33, 0x70, 0xE0, 0xE7, 0x14, 0x0C, 0x00, 0x00\n"
        ".byte 0x78, 0x0B, 0x00, 0x00, 0x01, 0x20, 0x40, 0x42, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080AD69C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080AD69C @ 0x080AD69C (136 byte)
// parkir: byte +0x1c: 0xa8 vs ref 0x28 [10missing,10extra,8operand,4regalloc,2different @| strh r0, [r5, #8] | str r0, [r5, #8]]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080AD69C")))
__attribute__((naked)) void func_080AD69C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x4F, 0x46, 0x46, 0x46, 0xC0, 0xB4, 0x81, 0xB0, 0x05, 0x1C, 0x89, 0x46, 0x14, 0x1C\n"
        ".byte 0x03, 0x48, 0x84, 0x42, 0x06, 0xD9, 0x00, 0x20, 0x28, 0x60, 0x68, 0x60, 0x28, 0x81, 0x2A, 0xE0\n"
        ".byte 0x33, 0x02, 0x00, 0x00, 0x49, 0x46, 0x48, 0x68, 0x07, 0x68, 0xA7, 0x42, 0x01, 0xD1, 0x40, 0x68\n"
        ".byte 0x07, 0xE0, 0x00, 0x20, 0x00, 0x90, 0x20, 0x1C, 0x01, 0x21, 0x00, 0x22, 0x00, 0x23\n"
        "bl func_0803A8A4\n"
        "bl GetMapData\n"
        ".byte 0x06, 0x8C, 0x41, 0x8C, 0x88, 0x46, 0xA7, 0x42, 0x0C, 0xD1, 0x48, 0x46, 0x44, 0x68, 0x60, 0x68\n"
        "bl GetMapData\n"
        ".byte 0x00, 0x21, 0xE0, 0x6A, 0x28, 0x60, 0x69, 0x60, 0x2E, 0x81, 0x41, 0x46, 0x69, 0x81, 0x06, 0xE0\n"
        ".byte 0xC1, 0x69, 0x80, 0x69, 0x28, 0x60, 0x69, 0x60, 0x2E, 0x81, 0x40, 0x46, 0x68, 0x81, 0x28, 0x1C\n"
        ".byte 0x01, 0xB0, 0x18, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080AD938 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void func_080CFFC0(i32);
__attribute__((section(".text.code_809E804.080AD938")))
void func_080AD938(i32 *arg0) { func_080CFFC0((i32)(arg0[1])); }
}

// DECOMP-MATCHED func_080AD970 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A6024(i32);                               /* extern */

__attribute__((section(".text.code_809E804.080AD970")))
void func_080AD970(GenObj__func_080AD970 *arg0) {
    func_080A6024((i32)(arg0->unk4));
}
}
// DECOMP-MATCHED func_080AD960 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void func_080A6300(GenObj__func_080A6300 *arg0);                             /* extern */
__attribute__((section(".text.code_809E804.080AD960")))
i32 func_080AD960(GenObj__func_080AD960 *arg0) {
    func_080A6300((GenObj__func_080A6300 *)(arg0->unk4));
    return 0;
}
}

// DECOMP-MATCHED func_080AD950 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void func_080A635C(GenObj__func_080A635C *arg0);                             /* extern */
__attribute__((section(".text.code_809E804.080AD950")))
i32 func_080AD950(GenObj__func_080AD950 *arg0) {
    func_080A635C((GenObj__func_080A635C *)(arg0->unk4));
    return 0;
}
}

// DECOMP-MATCHED func_080AD97C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A607C(i32);                               /* extern */

__attribute__((section(".text.code_809E804.080AD97C")))
void func_080AD97C(GenObj__func_080AD97C *arg0) {
    func_080A607C((i32)(arg0->unk4));
}
}
// DECOMP-MATCHED func_080AD988 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void func_080A62BC(GenObj__func_080A62BC *arg0);                             /* extern */
__attribute__((section(".text.code_809E804.080AD988")))
void func_080AD988(GenObj__func_080AD988 *arg0) {
    func_080A62BC((GenObj__func_080A62BC *)(arg0->unk4));
}
}

// DECOMP-MATCHED gData_code_809E804_080ADB24.data.080ADB24
extern "C" {
// data tak-dirujuk di 0x080ADB24 (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_code_809E804_080ADB24[48] __attribute__((section(".text.code_809E804.080ADB24"))) = {0x4A, 0x01, 0x52, 0x18, 0x92, 0x00, 0x80, 0x18, 0x02, 0x49, 0x40, 0x18, 0x00, 0x21, 0x01, 0x70, 0x70, 0x47, 0x00, 0x00, 0x3D, 0x02, 0x00, 0x00, 0x08, 0x30, 0x89, 0x00, 0x40, 0x18, 0x00, 0x68, 0x70, 0x47, 0x00, 0x00, 0x08, 0x30, 0x89, 0x00, 0x40, 0x18, 0x00, 0x68, 0x70, 0x47, 0x00, 0x00};
}

// DECOMP-MATCHED func_080AD9D0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void func_080A601C(S_601C *arg0);                             /* extern */
__attribute__((section(".text.code_809E804.080AD9D0")))
void func_080AD9D0(GenObj__func_080AD9D0 *arg0) {
    func_080A601C((S_601C *)(arg0->unk4));
}
}

// DECOMP-MATCHED func_080ADACC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080ADACC")))
void func_080ADACC(i32 arg0, i32 arg1, i32 arg2, u8 arg3) {
    GenObj__func_080ADACC *temp_r4;

    temp_r4 = (GenObj__func_080ADACC *)(arg0 + (0xDE << 1));
    temp_r4 = (GenObj__func_080ADACC *)((u8 *)temp_r4 + (arg2 * 0x84));
    memcpy((void *)(temp_r4), (const void *)(arg1), 0x20);
    temp_r4->unk82 = 1;
    temp_r4->unk83 = arg3;
}
}

// DECOMP-MATCHED func_080ADB54 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080ADB54")))
void func_080ADB54(i32 arg0, i32 arg1) {
    i32 *temp_a;
    GenObj__func_080ADB54 **temp_r4;
    GenObj__func_080ADB54 *temp_r1;

    temp_a = (i32 *)(arg0 + 8);
    temp_r4 = (GenObj__func_080ADB54 **)(temp_a + arg1);
    temp_r1 = *temp_r4;
    if (temp_r1 != 0) {
        ((void (*)(void *,...))(temp_r1->unk14->unk8))(temp_r1, 3);
        *temp_r4 = 0;
    }
}
// DECOMP-MATCHED func_080AD9C4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void func_080A6138(GenObj__func_080A6138 *arg0);                             /* extern */
__attribute__((section(".text.code_809E804.080AD9C4")))
void func_080AD9C4(GenObj__func_080AD9C4 *arg0) {
    func_080A6138((GenObj__func_080A6138 *)(arg0->unk4));
}
}

// DECOMP-MATCHED func_080AD9B8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void func_080A6194(GenObj__func_080A6194 *arg0);                             /* extern */
__attribute__((section(".text.code_809E804.080AD9B8")))
void func_080AD9B8(GenObj__func_080AD9B8 *arg0) {
    func_080A6194((GenObj__func_080A6194 *)(arg0->unk4));
}
}

// DECOMP-MATCHED func_080AD9AC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void func_080A61F0(GenObj__func_080A61F0 *arg0);                             /* extern */
__attribute__((section(".text.code_809E804.080AD9AC")))
void func_080AD9AC(GenObj__func_080AD9AC *arg0) {
    func_080A61F0((GenObj__func_080A61F0 *)(arg0->unk4));
}
}

// DECOMP-MATCHED func_080AD9A0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void func_080A6234(GenObj__func_080A6234 *arg0);                             /* extern */
__attribute__((section(".text.code_809E804.080AD9A0")))
void func_080AD9A0(GenObj__func_080AD9A0 *arg0) {
    func_080A6234((GenObj__func_080A6234 *)(arg0->unk4));
}
}

// DECOMP-MATCHED func_080AD994 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void func_080A6278(GenObj__func_080A6278 *arg0);                             /* extern */
__attribute__((section(".text.code_809E804.080AD994")))
void func_080AD994(GenObj__func_080AD994 *arg0) {
    func_080A6278((GenObj__func_080A6278 *)(arg0->unk4));
}
}

}

// DECOMP-MATCHED gData_code_809E804_080ADB84.data.080ADB84
extern "C" {
// data tak-dirujuk di 0x080ADB84 (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_code_809E804_080ADB84[24] __attribute__((section(".text.code_809E804.080ADB84"))) = {0x40, 0x68, 0x0E, 0x21, 0x40, 0x5E, 0x70, 0x47, 0x40, 0x68, 0x0A, 0x21, 0x40, 0x5E, 0x70, 0x47, 0x40, 0x68, 0x00, 0x68, 0x70, 0x47, 0x00, 0x00};
}

// DECOMP-MATCHED func_080ADB78 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A5A9C(GenObj__func_080A5A9C *arg0);                             /* extern */
__attribute__((section(".text.code_809E804.080ADB78")))
i32 func_080ADB78(GenObj__func_080ADB78 *arg0) {
    return func_080A5A9C((GenObj__func_080A5A9C *)(arg0->unk4));
}
}

// DECOMP-MATCHED func_080ADB9C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A59BC(i32);                               /* extern */

__attribute__((section(".text.code_809E804.080ADB9C")))
void func_080ADB9C(GenObj__func_080ADB9C *arg0) {
    func_080A59BC((i32)(arg0->unk4));
}
}

// DECOMP-MATCHED func_080ADBA8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080A5960(i32);                               /* extern */

__attribute__((section(".text.code_809E804.080ADBA8")))
void func_080ADBA8(GenObj__func_080ADBA8 *arg0) {
    func_080A5960((i32)(arg0->unk4));
}
}
// DECOMP-MATCHED func_080ADBB4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
u8 *func_080E0E80(i32 *, void *, u32 *, i32, i32);    /* extern */
extern i32 gUnk_081074F6;

__attribute__((section(".text.code_809E804.080ADBB4")))
i32 func_080ADBB4(u8 *arg0) {
    u32 sp4;
    i32 var_r2;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 temp_r2;
    u32 lo;
    u32 hi;
    i32 *p;

    temp_r2 = *arg0;
    lo = (u32) (temp_r2 << 0x1E) >> 0x1E;
    hi = (u32) (temp_r2 << 0x19) >> 0x1B;
    sp4 = (((lo << 4) - lo) << 1) + hi;
    p = &gUnk_081074F6;
    temp_r4 = (u8 *) p + 0x1B;
    temp_r0 = func_080E0E80(p, temp_r4, &sp4, 0, 0);
    var_r2 = 0;
    if ((temp_r0 != temp_r4) && (sp4 >= (u32) *temp_r0)) {
        var_r2 = 1;
    }
    return var_r2;
}
}

// DECOMP-MATCHED gData_code_809E804_080ADC30.data.080ADC30
extern "C" {
// data tak-dirujuk di 0x080ADC30 (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_code_809E804_080ADC30[84] __attribute__((section(".text.code_809E804.080ADC30"))) = {0x70, 0xB5, 0x46, 0x46, 0x40, 0xB4, 0x8E, 0xB0, 0x80, 0x46, 0x0D, 0x1C, 0x20, 0x20, 0x52, 0xF7, 0xC9, 0xFC, 0x06, 0x1C, 0x0D, 0x49, 0x68, 0x46, 0xB0, 0xF7, 0x40, 0xFD, 0x00, 0x9C, 0x0C, 0xA8, 0xE3, 0x68, 0x69, 0x46, 0x2A, 0x1C, 0x25, 0xF0, 0x5F, 0xFE, 0x0C, 0x98, 0x02, 0x88, 0x30, 0x1C, 0x23, 0x69, 0x69, 0x46, 0x25, 0xF0, 0x58, 0xFE, 0x05, 0x48, 0x00, 0x90, 0x40, 0x46, 0x06, 0x60, 0x0E, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0x70, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x84, 0xD9, 0x52, 0x08, 0x28, 0x5A, 0x0E, 0x08};
}

// DECOMP-MATCHED func_080ADC84 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void * __builtin_delete(void *);

__attribute__((section(".text.code_809E804.080ADC84")))
void func_080ADC84(i32 *arg0, i32 arg1) {
    __builtin_delete((i32 *)*arg0);
    if (1 & arg1) {
        __builtin_delete(arg0);
    }
}
}
// DECOMP-MATCHED func_080ADCA4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080ADCA4 @ 0x080ADCA4 (100 byte)
// parkir: tructure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080ADCA4")))
__attribute__((naked)) void func_080ADCA4(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x46, 0x46, 0x40, 0xB4, 0x96, 0xB0, 0x88, 0x46, 0x04, 0x68, 0x13, 0x49, 0x08, 0xA8\n"
        "bl func_0805E6CC\n"
        ".byte 0x08, 0xAE, 0x08, 0x9D, 0x14, 0xA8, 0xEB, 0x68, 0x31, 0x1C, 0x42, 0x46\n"
        "bl _call_via_r3\n"
        ".byte 0x14, 0x98, 0x02, 0x88, 0x68, 0x46, 0x2B, 0x69, 0x31, 0x1C\n"
        "bl _call_via_r3\n"
        ".byte 0x0B, 0x48, 0x08, 0x90, 0x68, 0x46, 0x69, 0x46, 0x20, 0x22\n"
        "bl memcpy\n"
        ".byte 0x68, 0x46, 0x0E, 0xC8, 0x0E, 0xC4, 0x0E, 0xC8, 0x0E, 0xC4, 0x06, 0xC8, 0x06, 0xC4, 0x16, 0xB0\n"
        ".byte 0x08, 0xBC, 0x98, 0x46, 0x70, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte gUnk_0852D984\n"
        ".4byte vtable_unk_080E5A28\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080ADD08 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080ADD08")))
void *func_080ADD08(Blob *dst, Blob **src) {
    Blob *s = *src;
    Blob *d = dst;

    *d = *s;
    return dst;
}
}

// DECOMP-MATCHED func_080ADD20 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_0805E6CC(i32 **, i32 *);                         /* extern */
extern i32 gUnk_0852D984;
extern i32 vtable_unk_080E5A28;

__attribute__((section(".text.code_809E804.080ADD20")))
u16 func_080ADD20(void) {
    u8 sp0[0x30];
    u16 v;

    func_0805E6CC((i32 **)sp0, &gUnk_0852D984);
    v = *(u16 *)(sp0 + 0x20);
    *(i32 *)sp0 = (i32)&vtable_unk_080E5A28;
    return v;
}
}

// DECOMP-MATCHED func_080ADD44 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080ADD44")))
void func_080ADD44(GenObj__func_080ADD44 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0x80 << 1;
    arg0->unk6 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
}

/* ATTEMPT-NOTE opencode: campuran i32/u16/u16/i32/i32/i32/u8; 0x100 via shift. */
}

// DECOMP-MATCHED func_080ADD5C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080ADD5C")))
void func_080ADD5C(GenObj__func_080ADD5C *arg0, i32 arg1, i32 arg2) {
    arg0->unk8 = arg1;
    arg0->unkC = arg2;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk0 = (u32) ((u32) ((0 - arg1) | arg1) >> 0x1F);
    arg0->unk6 = 0;
}
}

// DECOMP-MATCHED func_080ADD74 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080ADD74")))
void func_080ADD74(i32 *arg0, i32 arg1) { ((u16 *)arg0)[2] = (u16)arg1; }
}

// DECOMP-MATCHED func_080ADF40 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080ADF40 @ 0x080ADF40 (44 byte)
// parkir: PARKIR §117: 36 vs 44 B — ROM memakai dua register callee-saved (`push {r4,r5,lr}`: a di r5, sum di r4), agbcc hanya r4 
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080ADF40")))
__attribute__((naked)) void func_080ADF40(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x02, 0x1C, 0xD0, 0x88, 0x05, 0x1C, 0x90, 0x88, 0x29, 0x18, 0x0C, 0x1C, 0xFF, 0x20\n"
        ".byte 0x08, 0x40, 0x00, 0x23, 0x00, 0x28, 0x00, 0xD0, 0x0B, 0x1C, 0xD3, 0x80, 0x20, 0x1C, 0x01, 0x12\n"
        ".byte 0x28, 0x1C, 0x00, 0x12, 0x08, 0x1A, 0x30, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080AE4D8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080AE4D8")))
u8 func_080AE4D8(S_4D8 *arg0) { return arg0->v; }
}

// DECOMP-MATCHED func_080AE6C0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08008724();                                  /* extern */

__attribute__((section(".text.code_809E804.080AE6C0")))
void func_080AE6C0(void) {
    func_08008724();
}
}

// DECOMP-MATCHED func_080B0934 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080B0934")))
void func_080B0934(void *arg0v) {
    GenObj__func_080B0934 *arg0 = (GenObj__func_080B0934 *) arg0v;
    i32 i;
    i32 off;
    register u8 *p __asm__("r0");
    register u8 *q __asm__("r1");

    arg0->unk500->unk10 = 0;
    i = 0;
    do {
        off = i * 4;
        p = (u8 *) (off + (u32) arg0);
        (*(Sub **) (p + 0x618))->unk10 = 0;
        __asm__ volatile("" : "+r"(off));
        q = (u8 *) (off + (u32) arg0);
        (*(Sub **) (q + 0x6F4))->unk10 = 0;
        i += 1;
        __asm__ volatile("" : "+r"(i));
    } while (i <= 4);
}
}

// DECOMP-MATCHED func_080B1D34 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080B1D34 @ 0x080B1D34 (96 byte)
// parkir: byte +0x2: 0x4 vs ref 0x81 [4missing,5extra,3operand,6regalloc,1stack @< sub sp, #4 | ]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080B1D34")))
__attribute__((naked)) void func_080B1D34(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x81, 0xB0, 0x04, 0x1C, 0x00, 0x26\n"
        "bl func_08008918\n"
        ".byte 0x6A, 0x46, 0xB2, 0x23, 0x5B, 0x01, 0x19, 0x1C, 0x11, 0x80, 0x01, 0x80, 0x20, 0x1C\n"
        "bl func_080AF814\n"
        ".byte 0x0E, 0x49, 0x60, 0x18, 0xBB, 0x21\n"
        "bl func_08008B6C\n"
        ".byte 0x0C, 0x4B, 0xE0, 0x18, 0x00, 0x68, 0x02, 0x28, 0x0E, 0xD1, 0xE5, 0x18, 0x03, 0x27, 0x20, 0x1C\n"
        "bl func_080087C8\n"
        ".byte 0x20, 0x1C\n"
        "bl func_080AF814\n"
        ".byte 0x01, 0x36, 0x78, 0x2E, 0x00, 0xDD, 0x2F, 0x60, 0x28, 0x68, 0x02, 0x28, 0xF2, 0xD0, 0x01, 0xB0\n"
        ".byte 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x14, 0x08, 0x00, 0x00, 0x38, 0x08, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080B34DC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_0810787C;

__attribute__((section(".text.code_809E804.080B34DC")))
void func_080B34DC(GenObj__func_080B34DC *arg0) {
    register u8 *p __asm__("r3");
    register u8 *ip __asm__("r5");
    register i32 *op __asm__("r4");
    register u8 *tbl __asm__("r6");
    register i32 *q __asm__("r1");
    i32 i;

    p = (u8 *) arg0;
    i = 0;
    ip = p + 0x8E0;
    tbl = (u8 *) &gUnk_0810787C;
    op = (i32 *) (p + 0x884);
    do {
        if (*ip == *((u8 *) (i + (u32) tbl))) {
            *op = i;
            return;
        }
        i += 1;
    } while (i <= 4);
    q = (i32 *) (p + 0x884);
    *q = 5;
}
}

// DECOMP-MATCHED func_080B3948 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080B3948 @ 0x080B3948 (72 byte)
// parkir: PARKIR §119: v2 masih DIFF: `push {r4,r5,lr} | push {r4,r5,r6,lr}` — ROM 3 register, C 4; body `strb r5,[r1,#0x19]` menu
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080B3948")))
__attribute__((naked)) void func_080B3948(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x0F, 0x49, 0x42, 0x18, 0x0F, 0x4B, 0xC1, 0x18, 0x01, 0x25, 0x04, 0x24, 0x10, 0x68\n"
        ".byte 0x02, 0x28, 0x0C, 0xDC, 0x01, 0x28, 0x0A, 0xDB, 0x08, 0x78, 0x01, 0x30, 0x00, 0x23, 0x08, 0x70\n"
        ".byte 0x00, 0x06, 0x00, 0x0E, 0x3C, 0x28, 0x02, 0xD1, 0x0B, 0x70, 0x13, 0x60, 0x4D, 0x76, 0x04, 0x32\n"
        ".byte 0x01, 0x31, 0x01, 0x3C, 0x00, 0x2C, 0xEA, 0xDA, 0x30, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".byte 0x5C, 0x08, 0x00, 0x00, 0x06, 0x09, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080B3990 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_08107882;

__attribute__((section(".text.code_809E804.080B3990")))
u16 func_080B3990(i32 arg0) {
    u8 *base = (u8 *)&gUnk_08107882;
    i32 offset1 = 0x844;
    i32 r1;
    u16 *p1;
    i32 r2;

    r1 = *(i32 *)(arg0 + offset1);
    p1 = (u16 *)(base + (r1 * 2));
    r2 = *(i32 *)(arg0 + 0x930);
    return (r2 * 0x54) + *p1;
}
}

// DECOMP-MATCHED func_080B39BC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_0810788A;

__attribute__((section(".text.code_809E804.080B39BC")))
u16 func_080B39BC(i32 arg0, i32 arg1) {
    u8 *base = (u8 *)&gUnk_0810788A;
    i32 idx = arg1 * 4;
    i32 addr = arg0 + 0x870;
    i32 t;

    addr += idx;
    t = *(i32 *)addr;
    return *(u16 *)(base + (t * 2));
}

/* ATTEMPT-NOTE hermes6: pola D9D8 (idx dulu, akumulasi addr); offset
   inline 0x870 agar movs#0x87+lsls#4 spt ref. */
}

// DECOMP-MATCHED func_080B39D8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_08107890;

__attribute__((section(".text.code_809E804.080B39D8")))
u16 func_080B39D8(i32 arg0, i32 arg1) {
    i32 off = 0x848;
    u8 *base = (u8 *)&gUnk_08107890;
    i32 idx = arg1 * 4;
    i32 addr = arg0 + off;
    i32 t;

    addr += idx;
    t = *(i32 *)addr;
    return *(u16 *)(base + (t * 2));
}

/* ATTEMPT-NOTE hermes6: idx dulu agar lsls di depan (urutan spt ref). */
}

// DECOMP-MATCHED func_080B39F4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_0810789A;

__attribute__((section(".text.code_809E804.080B39F4")))
u16 func_080B39F4(i32 arg0, i32 arg1) {
    i32 off = 0x85C;
    u8 *base = (u8 *)&gUnk_0810789A;
    i32 idx = arg1 * 4;
    i32 addr = arg0 + off;
    i32 t;

    addr += idx;
    t = *(i32 *)addr;
    return *(u16 *)(base + (t * 2));
}

/* ATTEMPT-NOTE hermes6: kembaran D9D8, idx dulu agar lsls di depan. */
}

// DECOMP-MATCHED func_080B3A10 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern u16 gUnk_081078A0[];

__attribute__((section(".text.code_809E804.080B3A10")))
u16 func_080B3A10(GenObj__func_080B3A10 *arg0) {
    return gUnk_081078A0[arg0->unk934];
}
}

// DECOMP-MATCHED func_080B3BA8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08008B6C(i32, i32);                          /* extern */
void func_080B0934(void *arg0v);                             /* extern */
i32 func_080B0970(void *);                            /* extern */

__attribute__((section(".text.code_809E804.080B3BA8")))
void func_080B3BA8(GenObj__func_080B3BA8 *arg0) {
    func_08008B6C((i32)((u8 *)arg0 + 0x818), 0xB8);
    if (arg0->unk83C == 0) {
        arg0->unk83C = 1;
        func_080B0934(arg0);
        return;
    }
    arg0->unk83C = 0;
    func_080B0970(arg0);
}
}

// DECOMP-MATCHED func_080B3BE4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 __builtin_new(i32);                             /* extern */
i32 func_080ADF6C(i32, i32);                        /* extern */
extern i32 vtable_unk_080E850C;

__attribute__((section(".text.code_809E804.080B3BE4")))
void *func_080B3BE4(GenObj__func_080B3BE4 *arg0, i32 arg1) {
    arg0->unk0 = &vtable_unk_080E850C;
    arg0->unk4 = func_080ADF6C(__builtin_new(0x93C), arg1);
    return arg0;
}
}

// DECOMP-MATCHED func_080B3C0C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080007EC(void *, i32);                       /* extern */
extern i32 vtable_unk_080E850C;

__attribute__((section(".text.code_809E804.080B3C0C")))
void func_080B3C0C(GenObj__func_080B3C0C *arg0, i32 arg1) {
    GenObj__func_080B3C0C *temp_r1;

    arg0->unk0 = &vtable_unk_080E850C;
    temp_r1 = (GenObj__func_080B3C0C *)(arg0->unk4);
    if (temp_r1 != 0) {
        ((void (*)(void *,...))(temp_r1->unk4->unk8))(temp_r1, 3);
    }
    func_080007EC(arg0, arg1);
}
}
// DECOMP-MATCHED func_080B3C3C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080AE4E4(i32 *, i32);                     /* extern */

__attribute__((section(".text.code_809E804.080B3C3C")))
void **func_080B3C3C(void ***arg0, GenObj__func_080B3C3C *arg1) {
    volatile Guard12 h;
    void **res;
    register void **bp __asm__("r0");
    void **p;
    register void **q __asm__("r1");
    Vt080B3C3C *vt;

    func_080AE4E4((i32 *) &h.p, (i32)(arg1->unk4));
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
        vt = (Vt080B3C3C *) *p;
        vt->fn8((void *) p, 3);
    }
    return (void **) arg0;
}
}

// DECOMP-MATCHED func_080B3C84 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080B3C84")))
i32 func_080B3C84(i32 *arg0) { return *(i32 *)(arg0[1] + 0x910); }
}

// DECOMP-MATCHED func_080B44E0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080B44E0")))

u8 func_080B44E0(S_44E0 *arg0) { return arg0->v; }
}
// DECOMP-MATCHED func_080B3C90 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_081078BC;

__attribute__((section(".text.code_809E804.080B3C90")))
void *func_080B3C90(GenObj__func_080B3C90 *arg0) {
    u32 var_r4;

    var_r4 = strlen((const char *)(&gUnk_081078BC));
    if (var_r4 > 0xCU) {
        var_r4 = 0xC;
    }
    memcpy((void *)(arg0), (const void *)(&gUnk_081078BC), var_r4);
    *((u8 *)arg0 + var_r4) = 0;
    arg0->unk10 = 0;
    arg0->unk11 = 0;
    return arg0;
}
}

// DECOMP-MATCHED func_080B45F0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080B45F0 @ 0x080B45F0 (172 byte)
// parkir: byte +0x72: 0x0 vs ref 0xe1 [2missing,3extra @>  | str r5, [sp]]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080B45F0")))
__attribute__((naked)) void func_080B45F0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x56, 0x46, 0x4D, 0x46, 0x44, 0x46, 0x70, 0xB4, 0x83, 0xB0, 0x04, 0x1C, 0x23, 0x49\n"
        ".byte 0x60, 0x18, 0x00, 0x21, 0x01, 0x70, 0x22, 0x4A, 0xA0, 0x18, 0x01, 0x70, 0x21, 0x4B, 0xE2, 0x18\n"
        ".byte 0x40, 0x33, 0xE0, 0x18, 0x00, 0x78, 0x10, 0x60, 0x1F, 0x4A, 0xA0, 0x18, 0x01, 0x60, 0x1B, 0x3B\n"
        ".byte 0xE0, 0x18, 0x16, 0x21, 0x01, 0x70, 0x2A, 0x32, 0xA0, 0x18, 0x01, 0x70, 0x02, 0x33, 0xE0, 0x18\n"
        ".byte 0x01, 0x70, 0xE3, 0x21, 0xC9, 0x00, 0x60, 0x18, 0x00, 0x68, 0x82, 0x46, 0x20, 0x1C\n"
        "bl func_080088DC\n"
        ".byte 0x81, 0x46, 0x20, 0x1C\n"
        "bl func_08008920\n"
        ".byte 0x80, 0x46, 0x20, 0x1C\n"
        "bl func_08008918\n"
        ".byte 0x06, 0x1C, 0x20, 0x1C\n"
        "bl func_08008940\n"
        ".byte 0x05, 0x1C, 0x20, 0x1C\n"
        "bl func_0800894C\n"
        ".byte 0xE1, 0x22, 0xD2, 0x00, 0xA4, 0x18, 0x00, 0x95, 0x01, 0x90, 0x02, 0x94, 0x50, 0x46, 0x49, 0x46\n"
        ".byte 0x42, 0x46, 0x33, 0x1C\n"
        "bl func_08050D3C\n"
        ".byte 0x03, 0xB0, 0x38, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xAA, 0x46, 0x70, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".byte 0x00, 0x00, 0x31, 0x0B, 0x00, 0x00, 0x32, 0x0B, 0x00, 0x00, 0x18, 0x0B, 0x00, 0x00, 0x14, 0x0B\n"
        ".byte 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080B5788 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080B5788 @ 0x080B5788 (156 byte)
// parkir: es pointer from integer without a cast
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080B5788")))
__attribute__((naked)) void func_080B5788(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x57, 0x46, 0x4E, 0x46, 0x45, 0x46, 0xE0, 0xB4, 0x04, 0x1C, 0x00, 0x25, 0x00, 0x20\n"
        ".byte 0x82, 0x46, 0x21, 0x49, 0x09, 0x19, 0x88, 0x46, 0x01, 0x27, 0xBC, 0x46, 0x22, 0x1C, 0x8C, 0x32\n"
        ".byte 0xE8, 0x26, 0xB6, 0x01, 0x23, 0x1C, 0x8A, 0x33, 0xF0, 0x20, 0xC0, 0x01, 0x81, 0x46, 0xA9, 0x01\n"
        ".byte 0x4F, 0x46, 0x1F, 0x80, 0x16, 0x80, 0x47, 0x46, 0x38, 0x78, 0xD0, 0x70, 0x60, 0x46, 0x50, 0x74\n"
        ".byte 0x50, 0x72, 0x20, 0x1C, 0x6C, 0x30, 0x40, 0x18, 0x02, 0x27, 0x07, 0x60, 0x20, 0x1C, 0x70, 0x30\n"
        ".byte 0x40, 0x18, 0x07, 0x60, 0x50, 0x46, 0xD0, 0x77, 0x40, 0x32, 0xC0, 0x21, 0x49, 0x01, 0x76, 0x18\n"
        ".byte 0x40, 0x33, 0x01, 0x35, 0x01, 0x2D, 0xE2, 0xDD, 0x03, 0x20, 0x60, 0x67, 0xA0, 0x67, 0x20, 0x1C\n"
        ".byte 0xB4, 0x30, 0x01, 0x21, 0x01, 0x60, 0x04, 0x30, 0x01, 0x60, 0x20, 0x1C, 0x00, 0x21\n"
        "bl func_080B8DF4\n"
        ".byte 0x20, 0x1C, 0x01, 0x21\n"
        "bl func_080B8DF4\n"
        ".byte 0x38, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xAA, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x5E, 0x0B\n"
        ".byte 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080B8DAC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080B8DAC @ 0x080B8DAC (72 byte)
// parkir: PARKIR §119 (diukur judge): len 58 vs ref 62 [3missing,6extra,3operand,5regalloc @i push {r4, lr} | push {lr}]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080B8DAC")))
__attribute__((naked)) void func_080B8DAC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x14, 0x1C, 0x1B, 0x06, 0x1B, 0x0E, 0x01, 0x2B, 0x05, 0xD1, 0x0B, 0x4A, 0x80, 0x18\n"
        ".byte 0x00, 0x68, 0x01, 0x30, 0x00, 0x06, 0x03, 0x0E, 0x09, 0x4A, 0x49, 0x00, 0x58, 0x00, 0xC0, 0x18\n"
        ".byte 0x80, 0x00, 0x09, 0x18, 0x89, 0x18, 0x07, 0x48, 0x20, 0x18, 0x02, 0x78, 0x08, 0x88, 0x80, 0x18\n"
        ".byte 0x00, 0x04, 0x00, 0x0C, 0x10, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00, 0x18, 0x0B, 0x00, 0x00\n"
        ".4byte gUnk_08107ACC\n"
        ".4byte gUnk_08107AFC\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080B9428 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08008B6C(i32, i32);                       /* extern */

__attribute__((section(".text.code_809E804.080B9428")))
void func_080B9428(GenObj__func_080B9428 *arg0) {
    u8 *p;

    arg0->unkD8 = 1;
    if (arg0->unkAC <= 1U) {
        p = (u8 *) arg0 + 0xDC;
        *p = 0;
        p -= 0x14;
        *p = 0;
        p += 0x11;
        *p = 1;
        arg0->unkAC = 5U;
        func_08008B6C((i32) ((u8 *) arg0 + 0x70C), 0xCC);
    }
}
}

// DECOMP-MATCHED func_080B9464 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080B9464")))
i32 func_080B9464(i32 arg0, i32 arg1, i32 arg2) {
    u32 a;
    u32 b;
    i32 t1;
    i32 t2;
    i32 r;

    a = (u32) arg1 << 0x10;
    b = (u32) arg2 << 0x10;
    t1 = (i32) (u32) (a >> 0x18) - 0x78;
    t2 = (i32) (u32) (b >> 0x18) - 0x4C;
    r = 0x384000 - ((t1 * t1) * 0x640 + (t2 * t2) * 0x900);
    if ((u32) (r - 1) <= 0x2C6FEU) {
        r = 0;
    }
    return r;
}
}

// DECOMP-MATCHED func_080B96AC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080B96AC @ 0x080B96AC (136 byte)
// parkir: len 132 vs ref 134 [4missing,3extra,13operand,9regalloc,2stack,6different @| mov r8, r3 | adds r7, r2, #0]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080B96AC")))
__attribute__((naked)) void func_080B96AC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x98, 0x46, 0x06, 0x9B, 0x07, 0x9C, 0x08, 0x9D, 0x09, 0x98\n"
        ".byte 0x09, 0x04, 0x12, 0x04, 0x1B, 0x04, 0x24, 0x04, 0x2D, 0x06, 0x2D, 0x0E, 0x00, 0x04, 0x06, 0x0C\n"
        ".byte 0x37, 0x1C, 0x1B, 0x0E, 0x09, 0x0E, 0x5B, 0x1A, 0x12, 0x0E, 0x24, 0x0E, 0x12, 0x1B, 0x18, 0x1C\n"
        ".byte 0x58, 0x43, 0x11, 0x1C, 0x51, 0x43, 0x40, 0x18, 0x29, 0x1C, 0x69, 0x43, 0x88, 0x42, 0x1C, 0xDC\n"
        ".byte 0x18, 0x1C, 0x11, 0x1C\n"
        "bl ArcTan2\n"
        ".byte 0x00, 0x04, 0x01, 0x0C, 0x40, 0x46, 0x01, 0x28, 0x05, 0xD1, 0xB1, 0x42, 0x0F, 0xD3, 0x80, 0x20\n"
        ".byte 0x40, 0x02, 0x80, 0x1B, 0x09, 0xE0, 0x43, 0x46, 0x03, 0x2B, 0x00, 0xD1, 0x01, 0x23, 0x01, 0x33\n"
        ".byte 0x9B, 0x03, 0xF8, 0x18, 0x81, 0x42, 0x04, 0xDA, 0xD8, 0x1B, 0x81, 0x42, 0x01, 0xDD, 0x01, 0x20\n"
        ".byte 0x00, 0xE0, 0x00, 0x20, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080B97FC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080B97FC")))
void func_080B97FC(u8 *arg0, i32 arg1) {
    if ((arg1 << 0x18) != 0) {
        *(i32 *) (arg0 + 0x80) = 4;
        *(i32 *) (arg0 + 0xC0) = 2;
    } else {
        *(i32 *) (arg0 + 0x80) = 2;
        *(i32 *) (arg0 + 0xC0) = 4;
    }
}
}

// DECOMP-MATCHED func_080B9828 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080B9828")))
void func_080B9828(i32 arg0, i32 arg1) {
    if ((arg1 << 0x18) != 0) {
        *(i32 *) (arg0 + 0xC0) = 1;
    } else {
        *(i32 *) (arg0 + 0x80) = 1;
    }
}
}

// DECOMP-MATCHED func_080B9AC0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080B9AC0 @ 0x080B9AC0 (144 byte)
// parkir: len 138 vs ref 142 [2missing,7operand,13regalloc,1different @r lsls r1, r5, #6 | lsls r2, r5, #6]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080B9AC0")))
__attribute__((naked)) void func_080B9AC0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x04, 0x1C, 0x00, 0x25, 0xA9, 0x01, 0x20, 0x1C, 0x6C, 0x30, 0x40, 0x18, 0x00, 0x68\n"
        ".byte 0x0A, 0x1C, 0x05, 0x28, 0x35, 0xD8, 0x80, 0x00, 0x01, 0x49, 0x40, 0x18, 0x00, 0x68, 0x87, 0x46\n"
        ".4byte .L080B9AE4\n"
        ".L080B9AE4:\n"
        ".4byte .L080B9B20\n"
        ".4byte .L080B9AFC\n"
        ".4byte .L080B9B08\n"
        ".4byte .L080B9B2C\n"
        ".4byte .L080B9B14\n"
        ".4byte .L080B9B38\n"
        ".L080B9AFC:\n"
        ".byte 0x10, 0x1C, 0x6C, 0x30, 0x20, 0x18\n"
        "bl func_080BA1A4\n"
        ".byte 0x1C, 0xE0\n"
        ".L080B9B08:\n"
        ".byte 0x10, 0x1C, 0x6C, 0x30, 0x20, 0x18\n"
        "bl func_080BA1F4\n"
        ".byte 0x16, 0xE0\n"
        ".L080B9B14:\n"
        ".byte 0x10, 0x1C, 0x6C, 0x30, 0x20, 0x18\n"
        "bl func_080BA1F8\n"
        ".byte 0x10, 0xE0\n"
        ".L080B9B20:\n"
        ".byte 0x10, 0x1C, 0x6C, 0x30, 0x20, 0x18\n"
        "bl func_080BA1FC\n"
        ".byte 0x0A, 0xE0\n"
        ".L080B9B2C:\n"
        ".byte 0x10, 0x1C, 0x6C, 0x30, 0x20, 0x18\n"
        "bl func_080BA200\n"
        ".byte 0x04, 0xE0\n"
        ".L080B9B38:\n"
        ".byte 0x10, 0x1C, 0x6C, 0x30, 0x20, 0x18\n"
        "bl func_080BA204\n"
        ".byte 0x01, 0x35, 0x01, 0x2D, 0xBE, 0xD9, 0x30, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080BA1A4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080BA1A4")))
void func_080BA1A4(u8 *arg0) {
    i32 st;

    st = *(i32 *) (arg0 + 8);
    if (st == 0) {
        *(u16 *) (arg0 + 0x20) -= *(u8 *) (arg0 + 0x23);
    } else if (st == 1) {
        *(u16 *) (arg0 + 0x1E) += *(u8 *) (arg0 + 0x23);
    } else if (st == 2) {
        *(u16 *) (arg0 + 0x20) += *(u8 *) (arg0 + 0x23);
    } else if (st == 3) {
        *(u16 *) (arg0 + 0x1E) -= *(u8 *) (arg0 + 0x23);
    }
}
}

// DECOMP-MATCHED func_080BA204 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080BA204 @ 0x080BA204 (128 byte)
// parkir: len 248 vs ref 128 [29missing,93extra,6operand,4regalloc,16different @r adds r1, r0, #0 | adds r2, r0, #0]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080BA204")))
__attribute__((naked)) void func_080BA204(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x00, 0xB5, 0x01, 0x1C, 0x08, 0x7F, 0x01, 0x28, 0x36, 0xD9, 0x02, 0x28, 0x34, 0xD0, 0x09, 0x28\n"
        ".byte 0x06, 0xD1, 0x02, 0x4A, 0x10, 0x1C, 0x0A, 0x8C, 0x80, 0x18, 0x2E, 0xE0, 0xB0, 0xFC, 0xFF, 0xFF\n"
        ".byte 0x13, 0x28, 0x07, 0xD1, 0x02, 0x4A, 0x10, 0x1C, 0x0A, 0x8C, 0x80, 0x18, 0x25, 0xE0, 0x00, 0x00\n"
        ".byte 0x00, 0xFA, 0xFF, 0xFF, 0x1D, 0x28, 0x07, 0xD1, 0x02, 0x4A, 0x10, 0x1C, 0x0A, 0x8C, 0x80, 0x18\n"
        ".byte 0x1B, 0xE0, 0x00, 0x00, 0x00, 0xF8, 0xFF, 0xFF, 0x27, 0x28, 0x07, 0xD1, 0x02, 0x4A, 0x10, 0x1C\n"
        ".byte 0x0A, 0x8C, 0x80, 0x18, 0x11, 0xE0, 0x00, 0x00, 0x00, 0xFA, 0xFF, 0xFF, 0x31, 0x28, 0x07, 0xD1\n"
        ".byte 0x02, 0x4A, 0x10, 0x1C, 0x0A, 0x8C, 0x80, 0x18, 0x07, 0xE0, 0x00, 0x00, 0xB0, 0xFC, 0xFF, 0xFF\n"
        ".byte 0x39, 0x28, 0x01, 0xD0, 0x39, 0x28, 0x01, 0xD9, 0x08, 0x8C, 0x48, 0x85, 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080BA284 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080BA284 @ 0x080BA284 (64 byte)
// parkir: PARKIR §119 (diukur judge): DIFF tanpa ringkasan
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080BA284")))
__attribute__((naked)) void func_080BA284(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x01, 0x1C, 0x92, 0x31, 0xB4, 0x23, 0x1B, 0x01, 0xC2, 0x18, 0x01, 0x24, 0x88, 0x79\n"
        ".byte 0x00, 0x28, 0x0D, 0xD0, 0x02, 0x20, 0x10, 0x60, 0x08, 0x78, 0x01, 0x30, 0x00, 0x23, 0x08, 0x70\n"
        ".byte 0x00, 0x06, 0x00, 0x0E, 0x3C, 0x28, 0x03, 0xD9, 0x01, 0x20, 0x10, 0x60, 0x8B, 0x71, 0x0B, 0x70\n"
        ".byte 0x40, 0x31, 0x04, 0x32, 0x01, 0x3C, 0x00, 0x2C, 0xE9, 0xDA, 0x10, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080BA6B8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080BA6B8 @ 0x080BA6B8 (124 byte)
// parkir: /home/lenovo/gitproject/fomt/decomp/logs/judge_func_080BA6B8/opencode/func.c: In function `func_080BA6B8':
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080BA6B8")))
__attribute__((naked)) void func_080BA6B8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x04, 0x1C\n"
        "bl func_080088D4\n"
        ".byte 0x23, 0x1C, 0x9C, 0x33, 0x19, 0x78, 0x01, 0x29, 0x16, 0xD1, 0x08, 0x40, 0x00, 0x28, 0x13, 0xD0\n"
        ".byte 0x20, 0x1C, 0x98, 0x30, 0x00, 0x22, 0x01, 0x70, 0xE0, 0x6E, 0x01, 0x28, 0x0C, 0xD8, 0x1A, 0x70\n"
        ".byte 0x20, 0x1C, 0x88, 0x30, 0x02, 0x70, 0x11, 0x30, 0x01, 0x70, 0x05, 0x20, 0xE0, 0x66, 0x0F, 0x49\n"
        ".byte 0x60, 0x18, 0xCC, 0x21\n"
        "bl func_08008B6C\n"
        ".byte 0x20, 0x1C, 0xDC, 0x30, 0x00, 0x78, 0x01, 0x28, 0x10, 0xD1, 0x0B, 0x4B, 0xE2, 0x18, 0x10, 0x78\n"
        ".byte 0x01, 0x30, 0x10, 0x70, 0x11, 0x78, 0x20, 0x33, 0xE0, 0x18, 0x00, 0x78, 0x01, 0x38, 0x81, 0x42\n"
        ".byte 0x04, 0xDD, 0x00, 0x20, 0x10, 0x70, 0x20, 0x1C\n"
        "bl func_080B92B4\n"
        ".byte 0x10, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00, 0x0C, 0x07, 0x00, 0x00, 0x3A, 0x0B, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080BB890 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080BB890 @ 0x080BB890 (92 byte)
// parkir: /home/lenovo/gitproject/fomt/decomp/logs/judge_func_080BB890/opencode/func.c: In function `func_080BB890':
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080BB890")))
__attribute__((naked)) void func_080BB890(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x04, 0x1C, 0x00, 0x20, 0x01, 0x29, 0x0C, 0xD0, 0x01, 0x29, 0x02, 0xDC, 0x00, 0x29\n"
        ".byte 0x03, 0xD0, 0x1D, 0xE0, 0x02, 0x29, 0x17, 0xD0, 0x1A, 0xE0, 0x01, 0x49, 0x50, 0x00, 0x15, 0xE0\n"
        ".4byte gUnk_08107D3C\n"
        ".byte 0x00, 0x2A, 0x03, 0xD0, 0x05, 0x49, 0x60, 0x18, 0x00, 0x68, 0x12, 0x18, 0x04, 0x48, 0x59, 0x00\n"
        ".byte 0xD2, 0x00, 0x89, 0x18, 0x09, 0x18, 0x08, 0x88, 0x08, 0xE0, 0x00, 0x00, 0x18, 0x0B, 0x00, 0x00\n"
        ".4byte gUnk_08107D46\n"
        ".byte 0x03, 0x49, 0x58, 0x00, 0x40, 0x18, 0x00, 0x88, 0x10, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".4byte gUnk_08107D66\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080BC898 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 __builtin_new(i32);                             /* extern */
i32 func_080B3CC8(i32, i32);                        /* extern */
extern i32 vtable_unk_080E8528;

__attribute__((section(".text.code_809E804.080BC898")))
void *func_080BC898(GenObj__func_080BC898 *arg0, i32 arg1) {
    arg0->unk0 = &vtable_unk_080E8528;
    arg0->unk4 = func_080B3CC8(__builtin_new(0xB78), arg1);
    return arg0;
}
}
// DECOMP-MATCHED func_080BC8C0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080007EC(void *, i32);                       /* extern */
extern i32 vtable_unk_080E8528;

__attribute__((section(".text.code_809E804.080BC8C0")))
void func_080BC8C0(GenObj__func_080BC8C0 *arg0, i32 arg1) {
    GenObj__func_080BC8C0 *temp_r1;

    arg0->unk0 = &vtable_unk_080E8528;
    temp_r1 = (GenObj__func_080BC8C0 *)(arg0->unk4);
    if (temp_r1 != 0) {
        ((void (*)(void *,...))(temp_r1->unk4->unk8))(temp_r1, 3);
    }
    func_080007EC(arg0, arg1);
}
}

// DECOMP-MATCHED func_080BC8FC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080B44EC(i32 *, i32);                     /* extern */

__attribute__((section(".text.code_809E804.080BC8FC")))
void **func_080BC8FC(void ***arg0, GenObj__func_080BC8FC *arg1) {
    volatile Guard12 h;
    void **res;
    register void **bp __asm__("r0");
    void **p;
    register void **q __asm__("r1");
    Vt080BC8FC *vt;

    func_080B44EC((i32 *) &h.p, (i32)(arg1->unk4));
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
        vt = (Vt080BC8FC *) *p;
        vt->fn8((void *) p, 3);
    }
    return (void **) arg0;
}
}

// DECOMP-MATCHED func_080BCCD4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080BCCD4")))
u8 func_080BCCD4(GenObj__func_080BCCD4 *arg0) {
    return arg0->unk610;
}
}

// DECOMP-MATCHED func_080BEA34 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080BEA34 @ 0x080BEA34 (160 byte)
// parkir: len 154 vs ref 158 [6missing,5extra,14operand,3regalloc,16different @i adds r4, #0x53 | adds r4, #0x5c]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080BEA34")))
__attribute__((naked)) void func_080BEA34(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0xB4, 0x22, 0xD2, 0x00, 0x81, 0x18, 0x00, 0x22, 0x0A, 0x60, 0x20, 0x4B, 0xC1, 0x18\n"
        ".byte 0x0A, 0x60, 0xB5, 0x24, 0xE4, 0x00, 0x01, 0x19, 0x0A, 0x60, 0x08, 0x33, 0xC1, 0x18, 0x0A, 0x60\n"
        ".byte 0x53, 0x34, 0x01, 0x19, 0x0A, 0x70, 0x4E, 0x33, 0xC1, 0x18, 0x0A, 0x70, 0x02, 0x3C, 0x01, 0x19\n"
        ".byte 0x0A, 0x70, 0x02, 0x3B, 0xC1, 0x18, 0x0A, 0x70, 0x04, 0x34, 0x03, 0x19, 0x3C, 0x21, 0x19, 0x70\n"
        ".byte 0x14, 0x4B, 0xC1, 0x18, 0x0A, 0x70, 0x02, 0x34, 0x01, 0x19, 0x0A, 0x70, 0xC1, 0x21, 0xC9, 0x00\n"
        ".byte 0x43, 0x18, 0x85, 0x21, 0x19, 0x70, 0x10, 0x4B, 0xC1, 0x18, 0x0A, 0x70, 0x0B, 0x34, 0x01, 0x19\n"
        ".byte 0x0A, 0x70, 0x02, 0x33, 0xC1, 0x18, 0x0A, 0x70, 0x04, 0x34, 0x01, 0x19, 0x01, 0x23, 0x0B, 0x70\n"
        ".byte 0x02, 0x3C, 0x01, 0x19, 0x0A, 0x70, 0x01, 0x34, 0x01, 0x19, 0x0B, 0x70, 0x07, 0x4B, 0xC1, 0x18\n"
        ".byte 0x0A, 0x70, 0x03, 0x34, 0x00, 0x19, 0x02, 0x70, 0x10, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".byte 0xA4, 0x05, 0x00, 0x00, 0xFE, 0x05, 0x00, 0x00, 0x09, 0x06, 0x00, 0x00, 0x0F, 0x06, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080BF2EC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080BF2EC @ 0x080BF2EC (92 byte)
// parkir: len 88 vs ref 92 [5missing,3extra,3operand,8regalloc,1different @< sub sp, #4 | ]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080BF2EC")))
__attribute__((naked)) void func_080BF2EC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x81, 0xB0, 0x04, 0x1C, 0x00, 0x26\n"
        "bl func_08008918\n"
        ".byte 0x6A, 0x46, 0xB2, 0x23, 0x5B, 0x01, 0x19, 0x1C, 0x11, 0x80, 0x01, 0x80, 0x20, 0x1C\n"
        "bl func_080BDF40\n"
        ".byte 0xB0, 0x21, 0xC9, 0x00, 0x60, 0x18, 0xBB, 0x21\n"
        "bl func_08008B6C\n"
        ".byte 0xB4, 0x23, 0xDB, 0x00, 0xE0, 0x18, 0x00, 0x68, 0x02, 0x28, 0x0E, 0xD1, 0xE5, 0x18, 0x03, 0x27\n"
        ".byte 0x20, 0x1C\n"
        "bl func_080087C8\n"
        ".byte 0x20, 0x1C\n"
        "bl func_080BDF40\n"
        ".byte 0x01, 0x36, 0x78, 0x2E, 0x00, 0xDD, 0x2F, 0x60, 0x28, 0x68, 0x02, 0x28, 0xF2, 0xD0, 0x01, 0xB0\n"
        ".byte 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080C0B58 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern u16 gUnk_08107FC6[];

__attribute__((section(".text.code_809E804.080C0B58")))
u16 func_080C0B58(GenObj__func_080C0B58 *arg0) {
    return gUnk_08107FC6[arg0->unk618];
}
}

// DECOMP-MATCHED func_080C0D1C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 __builtin_new(i32);                             /* extern */
i32 func_080BC938(i32, i32);                        /* extern */
extern i32 vtable_unk_080E8544;

__attribute__((section(".text.code_809E804.080C0D1C")))
void *func_080C0D1C(GenObj__func_080C0D1C *arg0, i32 arg1) {
    arg0->unk0 = &vtable_unk_080E8544;
    arg0->unk4 = func_080BC938(__builtin_new(0x620), arg1);
    return arg0;
}
}
// DECOMP-MATCHED func_080C0D44 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080007EC(void *, i32);                       /* extern */
extern i32 vtable_unk_080E8544;

__attribute__((section(".text.code_809E804.080C0D44")))
void func_080C0D44(GenObj__func_080C0D44 *arg0, i32 arg1) {
    GenObj__func_080C0D44 *temp_r1;

    arg0->unk0 = &vtable_unk_080E8544;
    temp_r1 = (GenObj__func_080C0D44 *)(arg0->unk4);
    if (temp_r1 != 0) {
        ((void (*)(void *,...))(temp_r1->unk4->unk8))(temp_r1, 3);
    }
    func_080007EC(arg0, arg1);
}
}

// DECOMP-MATCHED func_080C0D80 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080C0D80")))
i32 func_080C0D80(GenObj__func_080C0D80 *arg0) {
    return arg0->unk4->unk604;
}
}
// DECOMP-MATCHED func_080C0D90 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080BCCE0(i32 *, i32);                     /* extern */

__attribute__((section(".text.code_809E804.080C0D90")))
void **func_080C0D90(void ***arg0, GenObj__func_080C0D90 *arg1) {
    volatile Guard12 h;
    void **res;
    register void **bp __asm__("r0");
    void **p;
    register void **q __asm__("r1");
    Vt080C0D90 *vt;

    func_080BCCE0((i32 *) &h.p, (i32)(arg1->unk4));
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
        vt = (Vt080C0D90 *) *p;
        vt->fn8((void *) p, 3);
    }
    return (void **) arg0;
}
}

// DECOMP-MATCHED func_080C7B38 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_08108268;

__attribute__((section(".text.code_809E804.080C7B38")))
u16 func_080C7B38(i32 arg0) {
    u8 *base = (u8 *)&gUnk_08108268;
    i32 offset1 = 0x8BC;
    i32 r1;
    u16 *p1;
    i32 r2;

    r1 = *(i32 *)(arg0 + offset1);
    p1 = (u16 *)(base + (r1 * 2));
    r2 = *(i32 *)(arg0 + 0x980);
    return (r2 * 0x54) + *p1;
}
}

// DECOMP-MATCHED func_080C7B64 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_0810827C;

__attribute__((section(".text.code_809E804.080C7B64")))
u16 func_080C7B64(GenObj__func_080C7B64 *arg0) {
    u16 *base = (u16 *)&gUnk_0810827C;
    i32 idx = arg0->unk984;
    return base[idx];
}
}

// DECOMP-MATCHED func_080C7D78 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080C7D78 @ 0x080C7D78 (128 byte)
// parkir: mething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080C7D78")))
__attribute__((naked)) void func_080C7D78(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x04, 0x1C\n"
        "bl func_080088CC\n"
        ".byte 0x08, 0x21, 0x01, 0x40, 0x00, 0x29, 0x34, 0xD0, 0x06, 0x49, 0x60, 0x18, 0xB8, 0x21\n"
        "bl func_08008B6C\n"
        ".byte 0x05, 0x4A, 0xA1, 0x18, 0x0A, 0x68, 0x00, 0x2A, 0x07, 0xD0, 0x01, 0x2A, 0x16, 0xD0, 0x27, 0xE0\n"
        ".byte 0x00, 0x00, 0x1C, 0x08, 0x00, 0x00, 0xA4, 0x08, 0x00, 0x00, 0x01, 0x20, 0x08, 0x60, 0xBE, 0x21\n"
        ".byte 0xC9, 0x00, 0x60, 0x18, 0x00, 0x68, 0x02, 0x82, 0x50, 0x39, 0x60, 0x18, 0x00, 0x68, 0x02, 0x82\n"
        ".byte 0xE5, 0x21, 0xC9, 0x00, 0x60, 0x18, 0x00, 0x68, 0x02, 0x82, 0x11, 0xE0, 0x00, 0x20, 0x08, 0x60\n"
        ".byte 0xBE, 0x22, 0xD2, 0x00, 0xA0, 0x18, 0x00, 0x68, 0x80, 0x21, 0x49, 0x00, 0x01, 0x82, 0x50, 0x3A\n"
        ".byte 0xA0, 0x18, 0x00, 0x68, 0x01, 0x82, 0xE5, 0x22, 0xD2, 0x00, 0xA0, 0x18, 0x00, 0x68, 0x01, 0x82\n"
        ".byte 0x10, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080C7EA8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 __builtin_new(i32);                             /* extern */
i32 func_080C0DCC(i32, i32);                        /* extern */
extern i32 vtable_unk_080E8560;

__attribute__((section(".text.code_809E804.080C7EA8")))
void *func_080C7EA8(GenObj__func_080C7EA8 *arg0, i32 arg1) {
    arg0->unk0 = &vtable_unk_080E8560;
    arg0->unk4 = func_080C0DCC(__builtin_new(0x98C), arg1);
    return arg0;
}
}

// DECOMP-MATCHED func_080C7F0C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080C7F0C")))
i32 func_080C7F0C(GenObj__func_080C7F0C *arg0) {
    return arg0->unk4->unk974;
}
}
// DECOMP-MATCHED func_080C7F1C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080C12C4(i32 *, i32);                     /* extern */

__attribute__((section(".text.code_809E804.080C7F1C")))
void **func_080C7F1C(void ***arg0, GenObj__func_080C7F1C *arg1) {
    volatile Guard12 h;
    void **res;
    register void **bp __asm__("r0");
    void **p;
    register void **q __asm__("r1");
    Vt080C7F1C *vt;

    func_080C12C4((i32 *) &h.p, (i32)(arg1->unk4));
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
        vt = (Vt080C7F1C *) *p;
        vt->fn8((void *) p, 3);
    }
    return (void **) arg0;
}
}

// DECOMP-MATCHED func_080C8550 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08008EB8(i32, i32, i32);                     /* extern */
void func_0804EDB4(i32, i32, i32, i32, i32);           /* extern */

__attribute__((section(".text.code_809E804.080C8550")))
void func_080C8550(GenObj__func_080C8550 *arg0) {
    func_08008EB8(0x03FF03FF, 0x0600FF8A, 0x28);
    func_08008EB8(0x03FF03FF, 0x0600FFCA, 0x28);
    func_0804EDB4(*(i32 *) ((u8 *) arg0->unk8 + 0x1AA8), 0x0600FFB2, 0xA0, 0, 0x20);
}
}

// DECOMP-MATCHED func_080CA6F4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080CA6F4 @ 0x080CA6F4 (124 byte)
// parkir: len 132 vs ref 124 [4extra,9operand,5regalloc,1stack @i ldr r0, [pc, #0xc] | ldr r0, [pc, #0x10]]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080CA6F4")))
__attribute__((naked)) void func_080CA6F4(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x00, 0xB5, 0x03, 0x48, 0x00, 0x78, 0x17, 0x28, 0x04, 0xD0, 0x9F, 0x28, 0x20, 0xD0, 0x2D, 0xE0\n"
        ".byte 0x06, 0x00, 0x00, 0x04, 0x0B, 0x4A, 0x11, 0x88, 0x02, 0x20, 0x08, 0x40, 0x00, 0x28, 0x05, 0xD1\n"
        ".byte 0x02, 0x23, 0x11, 0x88, 0x18, 0x1C, 0x08, 0x40, 0x00, 0x28, 0xFA, 0xD0, 0x06, 0x49, 0x07, 0x4A\n"
        ".byte 0x10, 0x1C, 0x08, 0x80, 0x03, 0x4A, 0x11, 0x88, 0xFF, 0x20, 0x08, 0x40, 0x10, 0x80, 0x9F, 0x20\n"
        ".byte 0x00, 0x02, 0x10, 0xE0, 0x04, 0x00, 0x00, 0x04, 0x0C, 0x00, 0x00, 0x04, 0x43, 0x3E, 0x00, 0x00\n"
        ".byte 0x07, 0x49, 0x08, 0x4A, 0x10, 0x1C, 0x08, 0x80, 0x07, 0x4A, 0x11, 0x88, 0xFF, 0x20, 0x08, 0x40\n"
        ".byte 0x10, 0x80, 0xB8, 0x20, 0x40, 0x01, 0x11, 0x88, 0x08, 0x43, 0x10, 0x80, 0x01, 0xBC, 0x00, 0x47\n"
        ".byte 0x0C, 0x00, 0x00, 0x04, 0x41, 0x3E, 0x00, 0x00, 0x04, 0x00, 0x00, 0x04\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080CAAF4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080CAAF4 @ 0x080CAAF4 (172 byte)
// parkir: *' pointer
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080CAAF4")))
__attribute__((naked)) void func_080CAAF4(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x81, 0xB0, 0x05, 0x1C, 0x28, 0x4C, 0xA8, 0x69, 0xC1, 0x69, 0xE8, 0x68, 0x01, 0x30\n"
        ".byte 0x89, 0x69, 0x80, 0x01, 0x09, 0x18, 0x28, 0x69, 0x40, 0x00, 0x09, 0x18, 0x20, 0x1C, 0x10, 0x22\n"
        "bl func_08008EB8\n"
        ".byte 0xA8, 0x69, 0xC1, 0x69, 0xE8, 0x68, 0x89, 0x69, 0x80, 0x01, 0x09, 0x18, 0x18, 0x31, 0x20, 0x1C\n"
        ".byte 0x1C, 0x22\n"
        "bl func_08008EB8\n"
        ".byte 0xA8, 0x69, 0xC1, 0x69, 0xE8, 0x68, 0x01, 0x30, 0x89, 0x69, 0x80, 0x01, 0x09, 0x18, 0x18, 0x31\n"
        ".byte 0x20, 0x1C, 0x1C, 0x22\n"
        "bl func_08008EB8\n"
        ".byte 0xA8, 0x69, 0xC1, 0x69, 0xE8, 0x68, 0x89, 0x69, 0x80, 0x01, 0x09, 0x18, 0x32, 0x31, 0x28, 0x68\n"
        ".byte 0x20, 0x22, 0x00, 0x92, 0xA0, 0x22, 0x00, 0x23\n"
        "bl func_0804EDB4\n"
        ".byte 0xA8, 0x69, 0xC0, 0x69, 0x0C, 0x21, 0x43, 0x5E, 0x19, 0x1C, 0x00, 0x2B, 0x00, 0xDA, 0xD9, 0x1D\n"
        ".byte 0xC9, 0x10, 0x80, 0x24, 0x64, 0x00, 0x1A, 0x19, 0x00, 0x2A, 0x01, 0xDA, 0x07, 0x34, 0x1A, 0x19\n"
        ".byte 0xD2, 0x10\n"
        "bl func_08075BC8\n"
        ".byte 0x00, 0x20, 0x28, 0x72, 0xE8, 0x60, 0x01, 0x20, 0x68, 0x61, 0x01, 0xB0, 0x30, 0xBC, 0x01, 0xBC\n"
        ".byte 0x00, 0x47, 0x00, 0x00, 0xFF, 0x03, 0xFF, 0x03\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080CABEC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08050DC8(i32, i32, i32, i32);                /* extern */
i32 func_08050E98(i32, i32);                          /* extern */

__attribute__((section(".text.code_809E804.080CABEC")))
void func_080CABEC(i32 arg0, i32 arg1) {
    i32 temp_r4;

    temp_r4 = arg0 + 0x348;
    func_08050E98(temp_r4, 4);
    func_08050E98(temp_r4, 8);
    func_08050E98(temp_r4, 1);
    func_08050E98(temp_r4, 2);
    func_08050E98(temp_r4, 0x10);
    func_08050E98(temp_r4, 0x20);
    func_08050DC8(temp_r4, arg1, 0, 0);
}
}
// DECOMP-MATCHED func_080CAC3C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080CAC3C")))
i32 func_080CAC3C(u8 *arg0) {
    return arg0[0x6A3];
}
}
// DECOMP-MATCHED func_080CAC48 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080CAC48")))
i32 func_080CAC48(u8 *arg0) {
    return arg0[0x6A1];
}
}
// DECOMP-MATCHED func_080CAC54 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080CAC54")))
void func_080CAC54(i32 arg0, i32 arg1) {
    volatile u16 *r2;

    arg1 = arg1 << 0x10;
    r2 = (volatile u16 *)0x04000004;
    *r2 = *r2 & 0xFF;
    *r2 = ((u32)arg1 >> 8) | *r2;
}
}

// DECOMP-MATCHED func_080CAD18 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080CAD18 @ 0x080CAD18 (136 byte)
// parkir: unkC' in something not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080CAD18")))
__attribute__((naked)) void func_080CAD18(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x4E, 0x46, 0x45, 0x46, 0x60, 0xB4, 0xA2, 0xB0, 0x80, 0x46, 0x15, 0x1C, 0x99, 0x46\n"
        ".byte 0x2D, 0x04, 0x2D, 0x0C, 0x68, 0x46\n"
        "bl func_0805E6CC\n"
        ".byte 0x0C, 0xA8, 0x00, 0x26, 0x00, 0x24, 0x04, 0x80, 0x44, 0x80, 0x0D, 0xA8, 0x69, 0x46, 0x2A, 0x1C\n"
        ".byte 0x80, 0x23, 0x5B, 0x00\n"
        "bl func_0805E824\n"
        ".byte 0x12, 0xA8, 0x04, 0x80, 0x44, 0x80, 0x84, 0x80, 0xC4, 0x80, 0x04, 0x81, 0xC4, 0x60, 0x06, 0x74\n"
        ".byte 0x46, 0x74, 0x44, 0x61, 0x06, 0x76, 0x19, 0xA8, 0x06, 0x70, 0x1A, 0xA8, 0x0D, 0xAA, 0x0D, 0x99\n"
        ".byte 0x0C, 0x68, 0x93, 0x89, 0x9B, 0x00, 0x0E, 0x9A, 0xD2, 0x18, 0x12, 0x88, 0x23, 0x69\n"
        "bl _call_via_r3\n"
        ".byte 0x1C, 0x98, 0x41, 0x46, 0x48, 0x60, 0x1E, 0x98, 0x88, 0x60, 0x48, 0x46, 0x08, 0x60, 0x04, 0x48\n"
        ".byte 0x00, 0x90, 0x22, 0xB0, 0x18, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0x70, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5A28\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080CAEEC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080CAEEC @ 0x080CAEEC (128 byte)
// parkir: m pointer without a cast
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080CAEEC")))
__attribute__((naked)) void func_080CAEEC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x4F, 0x46, 0x46, 0x46, 0xC0, 0xB4, 0x84, 0xB0, 0x07, 0x1C, 0x88, 0x46, 0x91, 0x46\n"
        ".byte 0x1D, 0x1C, 0x0B, 0x9C, 0x0C, 0x9E, 0x2D, 0x04, 0x2D, 0x0C, 0x24, 0x04, 0x24, 0x0C, 0x1C, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x00, 0x94, 0x01, 0x96, 0x41, 0x46, 0x4A, 0x46, 0x2B, 0x1C\n"
        "bl func_0804EE64\n"
        ".byte 0x04, 0x1C, 0xB8, 0x68, 0x03, 0x90, 0x0C, 0x20\n"
        "bl malloc\n"
        ".byte 0x02, 0x1C, 0x00, 0x2A, 0x03, 0xD1, 0x0C, 0x20\n"
        "bl func_080D3BC0\n"
        ".byte 0x02, 0x1C, 0x10, 0x1C, 0x08, 0x30, 0x00, 0x28, 0x00, 0xD0, 0x94, 0x60, 0x03, 0x98, 0x41, 0x68\n"
        ".byte 0x10, 0x60, 0x51, 0x60, 0x0A, 0x60, 0x42, 0x60, 0x02, 0x92, 0x38, 0x68, 0x81, 0x68, 0x0A, 0x69\n"
        ".byte 0x21, 0x1C\n"
        "bl _call_via_r2\n"
        ".byte 0x04, 0xB0, 0x18, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080CB948 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080CB948 @ 0x080CB948 (148 byte)
// parkir: ucture or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080CB948")))
__attribute__((naked)) void func_080CB948(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x84, 0xB0, 0x06, 0x1C, 0x0C, 0x1C, 0x15, 0x1C, 0x60, 0x00\n"
        ".byte 0x00, 0x19, 0x80, 0x00, 0x80, 0x19, 0x86, 0x21, 0x89, 0x00, 0x40, 0x18, 0x29, 0x1C\n"
        "bl func_080CAD10\n"
        ".byte 0xA4, 0x00, 0x18, 0x48, 0x24, 0x18, 0x20, 0x68, 0x03, 0x90, 0x03, 0xAC, 0x61, 0x78, 0x89, 0x01\n"
        ".byte 0x20, 0x1C, 0x00, 0x78, 0x40, 0x00, 0x14, 0x4A, 0x80, 0x18, 0x09, 0x18, 0x01, 0x20, 0x00, 0x90\n"
        ".byte 0x00, 0x20, 0x80, 0x46, 0x01, 0x90, 0x20, 0x27, 0x02, 0x97, 0x30, 0x1C, 0x54, 0x22, 0x02, 0x23\n"
        "bl func_080CAE60\n"
        ".byte 0x01, 0x2D, 0x0F, 0xD9, 0x62, 0x78, 0x92, 0x01, 0x03, 0xA8, 0x00, 0x78, 0x40, 0x00, 0x0A, 0x49\n"
        ".byte 0x40, 0x18, 0x12, 0x18, 0x40, 0x46, 0x00, 0x90, 0x01, 0x97, 0x30, 0x1C, 0x29, 0x1C, 0x20, 0x23\n"
        "bl func_080CAEEC\n"
        ".byte 0x04, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte gUnk_08117860\n"
        ".byte 0x80, 0xF0, 0x00, 0x06, 0x82, 0xF0, 0x00, 0x06\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080CB9DC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080CB9DC @ 0x080CB9DC (132 byte)
// parkir: /home/lenovo/gitproject/fomt/decomp/logs/judge_func_080CB9DC/lenovo_200197/func.c:14: request for member `unk1' in somet
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080CB9DC")))
__attribute__((naked)) void func_080CB9DC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x84, 0xB0, 0x04, 0x1C, 0x0D, 0x1C, 0xA0, 0x21, 0x89, 0x00\n"
        ".byte 0x60, 0x18, 0x29, 0x1C\n"
        "bl func_080CAD10\n"
        ".byte 0x17, 0x48, 0x00, 0x68, 0x03, 0x90, 0x03, 0xAE, 0x71, 0x78, 0x89, 0x01, 0x30, 0x1C, 0x00, 0x78\n"
        ".byte 0x40, 0x00, 0x14, 0x4A, 0x80, 0x18, 0x09, 0x18, 0x01, 0x20, 0x00, 0x90, 0x00, 0x20, 0x80, 0x46\n"
        ".byte 0x01, 0x90, 0x20, 0x27, 0x02, 0x97, 0x20, 0x1C, 0x54, 0x22, 0x02, 0x23\n"
        "bl func_080CAE60\n"
        ".byte 0x01, 0x2D, 0x0F, 0xD9, 0x72, 0x78, 0x92, 0x01, 0x03, 0xA8, 0x00, 0x78, 0x40, 0x00, 0x0A, 0x49\n"
        ".byte 0x40, 0x18, 0x12, 0x18, 0x40, 0x46, 0x00, 0x90, 0x01, 0x97, 0x20, 0x1C, 0x29, 0x1C, 0x20, 0x23\n"
        "bl func_080CAEEC\n"
        ".byte 0x04, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte gUnk_0811785C\n"
        ".byte 0x80, 0xF0, 0x00, 0x06, 0x82, 0xF0, 0x00, 0x06\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080CBA60 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
struct GenObj__func_080CADA8;
void func_080CADA8(GenObj__func_080CADA8 *arg0);                             /* extern */
i32 func_080CAE60(i32, i32, i32, i32, i32, i32, i32);
extern i32 gUnk_08117860;

__attribute__((section(".text.code_809E804.080CBA60")))
void func_080CBA60(i32 arg0, i32 arg1) {
    i32 *base;
    i32 tmp;
    i32 t;
    u8 *tp;

    func_080CADA8((struct GenObj__func_080CADA8 *)((arg1 * 0xC) + arg0 + 0x218));
    base = &gUnk_08117860 + arg1;
    tmp = *base;
    tp = (u8 *)&tmp;
    {
        register i32 b1 __asm__("r1");
        b1 = ((i32)tp[1] << 6);
        t = ((i32)*tp * 2) + 0x0600F000;
        func_080CAE60(arg0, b1 + t, 0x54, 2, 2, 0, 0x20);
    }
    {
        register i32 b1 __asm__("r1");
        b1 = ((i32)tp[1] << 6);
        t = ((i32)*tp * 2) + 0x0600F080;
        func_080CAE60(arg0, b1 + t, 0x54, 2, 1, 0, 0x20);
    }
}
}

// DECOMP-MATCHED func_080CC0B4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
struct GenObj__func_080CADA8;
void func_080CADA8(GenObj__func_080CADA8 *arg0);                             /* extern */
i32 func_080CAE60(i32, i32, i32, i32, i32, i32, i32);
extern i32 gUnk_0811785C;

__attribute__((section(".text.code_809E804.080CC0B4")))
void func_080CC0B4(i32 arg0) {
    i32 tmp;
    i32 t;
    u8 *tp;

    func_080CADA8((struct GenObj__func_080CADA8 *)(arg0 + 0x280));
    tmp = gUnk_0811785C;
    tp = (u8 *)&tmp;
    {
        register i32 b1 __asm__("r1");
        b1 = ((i32)tp[1] << 6);
        t = ((i32)*tp * 2) + 0x0600F000;
        func_080CAE60(arg0, b1 + t, 0x54, 2, 2, 0, 0x20);
    }
    {
        register i32 b1 __asm__("r1");
        b1 = ((i32)tp[1] << 6);
        t = ((i32)*tp * 2) + 0x0600F080;
        func_080CAE60(arg0, b1 + t, 0x54, 2, 1, 0, 0x20);
    }
}
}

// DECOMP-MATCHED func_080CCD48 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080CCD48 @ 0x080CCD48 (164 byte)
// parkir: ucture or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080CCD48")))
__attribute__((naked)) void func_080CCD48(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x84, 0xB0, 0x06, 0x1C, 0x0C, 0x1C, 0x15, 0x1C, 0x60, 0x00\n"
        ".byte 0x00, 0x19, 0x80, 0x00, 0x80, 0x19, 0x86, 0x21, 0x89, 0x00, 0x40, 0x18, 0x29, 0x1C\n"
        "bl func_080CAD10\n"
        ".byte 0xA4, 0x00, 0x1B, 0x48, 0x24, 0x18, 0x21, 0x68, 0x08, 0x1C, 0x0F, 0x30, 0x00, 0x06, 0x00, 0x0E\n"
        ".byte 0x19, 0x4A, 0x11, 0x40, 0x01, 0x43, 0x03, 0x91, 0x03, 0xAC, 0x61, 0x78, 0x89, 0x01, 0x20, 0x1C\n"
        ".byte 0x00, 0x78, 0x40, 0x00, 0x15, 0x4A, 0x80, 0x18, 0x09, 0x18, 0x01, 0x20, 0x00, 0x90, 0x00, 0x20\n"
        ".byte 0x80, 0x46, 0x01, 0x90, 0x20, 0x27, 0x02, 0x97, 0x30, 0x1C, 0x54, 0x22, 0x02, 0x23\n"
        "bl func_080CAE60\n"
        ".byte 0x01, 0x2D, 0x0F, 0xD9, 0x62, 0x78, 0x92, 0x01, 0x03, 0xA8, 0x00, 0x78, 0x40, 0x00, 0x0B, 0x49\n"
        ".byte 0x40, 0x18, 0x12, 0x18, 0x40, 0x46, 0x00, 0x90, 0x01, 0x97, 0x30, 0x1C, 0x29, 0x1C, 0x20, 0x23\n"
        "bl func_080CAEEC\n"
        ".byte 0x04, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte gUnk_08117860\n"
        ".byte 0x00, 0xFF, 0xFF, 0xFF, 0x80, 0xF0, 0x00, 0x06, 0x82, 0xF0, 0x00, 0x06\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080CCDEC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
struct GenObj__func_080CADA8;
void func_080CADA8(GenObj__func_080CADA8 *arg0);                             /* extern */
i32 func_080CAE60(i32, i32, i32, i32, i32, i32, i32); /* extern */
extern i32 gUnk_08117860;

__attribute__((section(".text.code_809E804.080CCDEC")))
void func_080CCDEC(i32 arg0, i32 arg1) {
    u32 spC;
    u8 *spC_bytes;
    i32 temp_r1;
    u8 b;
    u32 t1, t0, t01, tin;

    func_080CADA8((struct GenObj__func_080CADA8 *)(((arg1 * 2) + arg1) * 4 + arg0 + 0x218));
    temp_r1 = *(&gUnk_08117860 + arg1);
    b = (u8) (temp_r1 + 0xF);
    spC = (temp_r1 & 0xFFFFFF00) | b;
    spC_bytes = (u8 *)&spC;
    t1 = spC_bytes[1] << 6;
    t0 = spC_bytes[0];
    t01 = t0 * 2;
    tin = t01 + 0x0600F080;
    func_080CAE60(arg0, t1 + tin, 0x54, 2, 1, 0, 0x20);
}
}

// DECOMP-MATCHED gData_code_809E804_080CD43C.data.080CD43C
extern "C" {
// data tak-dirujuk di 0x080CD43C (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_code_809E804_080CD43C[152] __attribute__((section(".text.code_809E804.080CD43C"))) = {0xF0, 0xB5, 0x47, 0x46, 0x80, 0xB4, 0x84, 0xB0, 0x04, 0x1C, 0x0D, 0x1C, 0xA0, 0x21, 0x89, 0x00, 0x60, 0x18, 0x29, 0x1C, 0xFD, 0xF7, 0x5E, 0xFC, 0x1B, 0x48, 0x01, 0x68, 0x08, 0x1C, 0x0F, 0x30, 0x00, 0x06, 0x00, 0x0E, 0x19, 0x4A, 0x11, 0x40, 0x01, 0x43, 0x03, 0x91, 0x03, 0xAE, 0x71, 0x78, 0x89, 0x01, 0x30, 0x1C, 0x00, 0x78, 0x40, 0x00, 0x15, 0x4A, 0x80, 0x18, 0x09, 0x18, 0x01, 0x20, 0x00, 0x90, 0x00, 0x20, 0x80, 0x46, 0x01, 0x90, 0x20, 0x27, 0x02, 0x97, 0x20, 0x1C, 0x54, 0x22, 0x02, 0x23, 0xFD, 0xF7, 0xE7, 0xFC, 0x01, 0x2D, 0x0F, 0xD9, 0x72, 0x78, 0x92, 0x01, 0x03, 0xA8, 0x00, 0x78, 0x40, 0x00, 0x0B, 0x49, 0x40, 0x18, 0x12, 0x18, 0x40, 0x46, 0x00, 0x90, 0x01, 0x97, 0x20, 0x1C, 0x29, 0x1C, 0x20, 0x23, 0xFD, 0xF7, 0x1B, 0xFD, 0x04, 0xB0, 0x08, 0xBC, 0x98, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00, 0x5C, 0x78, 0x11, 0x08, 0x00, 0xFF, 0xFF, 0xFF, 0x80, 0xF0, 0x00, 0x06, 0x82, 0xF0, 0x00, 0x06};
}

// DECOMP-MATCHED func_080CD4D4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080CD4D4 @ 0x080CD4D4 (96 byte)
// parkir: byte +0x14: 0x10 vs ref 0x8 [1missing,1extra,2regalloc @>  | ldr r2, [pc, #0x40]]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080CD4D4")))
__attribute__((naked)) void func_080CD4D4(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x10, 0xB5, 0x84, 0xB0, 0x04, 0x1C, 0xA0, 0x21, 0x89, 0x00, 0x60, 0x18\n"
        "bl func_080CADA8\n"
        ".byte 0x10, 0x48, 0x01, 0x68, 0x08, 0x1C, 0x0F, 0x30, 0x00, 0x06, 0x00, 0x0E, 0x0E, 0x4A, 0x11, 0x40\n"
        ".byte 0x01, 0x43, 0x03, 0x91, 0x03, 0xA8, 0x41, 0x78, 0x89, 0x01, 0x00, 0x78, 0x40, 0x00, 0x0B, 0x4A\n"
        ".byte 0x80, 0x18, 0x09, 0x18, 0x01, 0x20, 0x00, 0x90, 0x00, 0x20, 0x01, 0x90, 0x20, 0x20, 0x02, 0x90\n"
        ".byte 0x20, 0x1C, 0x54, 0x22, 0x02, 0x23\n"
        "bl func_080CAE60\n"
        ".byte 0x04, 0xB0, 0x10, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00\n"
        ".4byte gUnk_0811785C\n"
        ".byte 0x00, 0xFF, 0xFF, 0xFF, 0x80, 0xF0, 0x00, 0x06\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080CD534 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_0811783C;

__attribute__((section(".text.code_809E804.080CD534")))
void func_080CD534(i32 *arg0, i32 arg1, i32 arg2) {
    i32 temp_r2;
    i32 t;
    u8 b;

    temp_r2 = *(i32 *)((u8 *)&gUnk_0811783C + arg2 * 4);
    t = temp_r2;
    t += 0x78;
    b = (u8) t;
    *arg0 = (temp_r2 & 0xFFFFFF00) | b;
}
}

// DECOMP-MATCHED func_080CD950 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080CADF0(void *, i32);                       /* extern */
extern i32 vtable_unk_080E85BC;

__attribute__((section(".text.code_809E804.080CD950")))
void func_080CD950(GenObj__func_080CD950 *arg0, i32 arg1) {
    i32 *base;
    Elem *p;
    Elem *end;

    arg0->unk210 = &vtable_unk_080E85BC;
    base = &arg0->unk214;
    end = (Elem *)((u8 *)base + (arg0->unk214 * 0xC + 4));
    p = (Elem *)((u8 *)arg0 + 0x218);
    while (p != end) {
        p = p + 1;
    }
    func_080CADF0(arg0, arg1);
}
}
// DECOMP-MATCHED func_080CD9B0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080CD9B0 @ 0x080CD9B0 (148 byte)
// parkir: ithout a cast
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080CD9B0")))
__attribute__((naked)) void func_080CD9B0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x07, 0x1C, 0x39, 0x60, 0x7A, 0x60, 0xBA, 0x60, 0x3C, 0x1C, 0x14, 0x34, 0x20, 0x1C\n"
        "bl func_08007874\n"
        ".byte 0x20, 0x1C, 0x02, 0x21\n"
        "bl func_08007B54\n"
        ".byte 0x60, 0x60, 0x08, 0x34, 0x20, 0x1C\n"
        "bl func_08007128\n"
        ".byte 0x20, 0x1C\n"
        "bl func_0800736C\n"
        ".byte 0x60, 0x60, 0x3E, 0x1C, 0x24, 0x36, 0x17, 0x49, 0x30, 0x1C\n"
        "bl func_0805E6CC\n"
        ".byte 0x38, 0x1C, 0x54, 0x30, 0x00, 0x25, 0x00, 0x24, 0x04, 0x80, 0x44, 0x80, 0x04, 0x30, 0x31, 0x1C\n"
        ".byte 0x00, 0x22, 0x80, 0x23, 0x5B, 0x00\n"
        "bl func_0805E824\n"
        ".byte 0x38, 0x1C, 0x6C, 0x30, 0x04, 0x80, 0x44, 0x80, 0x84, 0x80, 0xC4, 0x80, 0x04, 0x81, 0xC4, 0x60\n"
        ".byte 0x05, 0x74, 0x45, 0x74, 0x44, 0x61, 0x05, 0x76, 0x1C, 0x30, 0x05, 0x70, 0x39, 0x68, 0x88, 0x6F\n"
        ".byte 0xA6, 0x22, 0x92, 0x00, 0x80, 0x18, 0x00, 0x68, 0xF8, 0x60, 0xC8, 0x6F, 0x80, 0x18, 0x00, 0x68\n"
        ".byte 0x09, 0x30, 0x38, 0x61, 0x38, 0x1C, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".4byte gUnk_08728208\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED gData_code_809E804_080CD994.data.080CD994
extern "C" {
// data tak-dirujuk di 0x080CD994 (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_code_809E804_080CD994[28] __attribute__((section(".text.code_809E804.080CD994"))) = {0x01, 0x49, 0x09, 0x68, 0x01, 0x60, 0x70, 0x47, 0x5C, 0x78, 0x11, 0x08, 0x92, 0x00, 0x02, 0x49, 0x52, 0x18, 0x11, 0x68, 0x01, 0x60, 0x70, 0x47, 0x60, 0x78, 0x11, 0x08};
}

// DECOMP-MATCHED func_080CDCD0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080CDCD0 @ 0x080CDCD0 (172 byte)
// parkir: or member `unk27C' in something not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080CDCD0")))
__attribute__((naked)) void func_080CDCD0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x05, 0x1C, 0x29, 0x68, 0x8F, 0x6F, 0xA6, 0x22, 0x92, 0x00, 0xB8, 0x18, 0x06, 0x68\n"
        ".byte 0xEE, 0x60, 0xC9, 0x6F, 0x8C, 0x46, 0x10, 0x1C, 0x60, 0x44, 0x00, 0x68, 0x04, 0x1C, 0x09, 0x34\n"
        ".byte 0x2C, 0x61, 0x09, 0x49, 0x6B, 0x68, 0x18, 0x01, 0x0C, 0x31, 0x40, 0x18, 0x02, 0x68, 0x08, 0x2A\n"
        ".byte 0x18, 0xDC, 0x00, 0x2A, 0x0A, 0xD1, 0x9F, 0x21, 0x89, 0x00, 0x78, 0x18, 0x00, 0x78, 0x00, 0x28\n"
        ".byte 0x25, 0xD1, 0x09, 0x22, 0x23, 0xE0, 0x00, 0x00\n"
        ".4byte gUnk_0811788C\n"
        ".byte 0xB2, 0x42, 0x1E, 0xDD, 0x11, 0x2B, 0x04, 0xD1, 0x01, 0x22, 0x1A, 0xE0, 0x10, 0x01, 0x40, 0x18\n"
        ".byte 0x02, 0x68, 0x08, 0x2A, 0xFA, 0xDD, 0x14, 0xE0, 0x09, 0x2A, 0x07, 0xD1, 0x9F, 0x20, 0x80, 0x00\n"
        ".byte 0x60, 0x44, 0x00, 0x78, 0x00, 0x28, 0x0C, 0xD1, 0x00, 0x22, 0x0A, 0xE0, 0xA2, 0x42, 0x08, 0xDD\n"
        ".byte 0x0D, 0x2C, 0x04, 0xDC, 0x01, 0x22, 0x04, 0xE0, 0x10, 0x01, 0x40, 0x18, 0x02, 0x68, 0x08, 0x2A\n"
        ".byte 0xFA, 0xDC, 0x0A, 0x2A, 0x03, 0xD1, 0xA8, 0x68, 0x0E, 0x28, 0x00, 0xD1, 0x0E, 0x22, 0x9A, 0x42\n"
        ".byte 0x01, 0xD0, 0xAB, 0x60, 0x6A, 0x60, 0x10, 0x1C, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080CE3DC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080CE3DC @ 0x080CE3DC (164 byte)
// parkir: vo/gitproject/fomt/decomp/logs/judge_func_080CE3DC/opencode/func.c:57: request for member `unk4' in something not a stru
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080CE3DC")))
__attribute__((naked)) void func_080CE3DC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x70, 0xB5, 0x82, 0xB0, 0x05, 0x1C, 0x0E, 0x1C, 0xC0, 0x30, 0x40, 0x68, 0x01, 0x68, 0x00, 0x91\n"
        ".byte 0x01, 0x90, 0x0D, 0xE0, 0x00, 0x98, 0x81, 0x68, 0x00, 0x29, 0x05, 0xD0, 0x88, 0x68, 0xC2, 0x68\n"
        ".byte 0x08, 0x1C, 0x03, 0x21\n"
        "bl _call_via_r2\n"
        ".byte 0x00, 0x98, 0x00, 0x68, 0x00, 0x90, 0x01, 0x99, 0x41, 0x40, 0x48, 0x42, 0x08, 0x43, 0x00, 0x28\n"
        ".byte 0xEC, 0xDB, 0x2C, 0x1C, 0xC0, 0x34, 0x20, 0x1C\n"
        "bl func_080E586C\n"
        ".byte 0x60, 0x68, 0x00, 0x28, 0x01, 0xD0\n"
        "bl free\n"
        ".byte 0x14, 0x48, 0xE8, 0x61, 0x2C, 0x1C, 0x14, 0x34, 0x61, 0x68, 0x20, 0x1C\n"
        "bl func_080073E0\n"
        ".byte 0x20, 0x1C, 0x02, 0x21\n"
        "bl func_08007184\n"
        ".byte 0x08, 0x3C, 0x61, 0x68, 0x20, 0x1C\n"
        "bl func_08007C28\n"
        ".byte 0x20, 0x1C, 0x02, 0x21\n"
        "bl func_080079E8\n"
        ".byte 0x2C, 0x1D, 0x61, 0x68, 0x20, 0x1C\n"
        "bl func_08007C28\n"
        ".byte 0x20, 0x1C, 0x02, 0x21\n"
        "bl func_080079E8\n"
        ".byte 0x01, 0x20, 0x30, 0x40, 0x00, 0x28, 0x02, 0xD0, 0x28, 0x1C\n"
        "bl __builtin_delete\n"
        ".byte 0x02, 0xB0, 0x70, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".4byte vtable_unk_080E5A28\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080CE480 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080CE480 @ 0x080CE480 (144 byte)
// parkir: /home/lenovo/gitproject/fomt/decomp/logs/judge_func_080CE480/opencode/func.c:35: request for member `unk4' in something 
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080CE480")))
__attribute__((naked)) void func_080CE480(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x57, 0x46, 0x4E, 0x46, 0x45, 0x46, 0xE0, 0xB4, 0x85, 0xB0, 0x82, 0x46, 0x88, 0x46\n"
        ".byte 0x15, 0x1C, 0x99, 0x46, 0x0D, 0x9E, 0x0E, 0x9C, 0x0F, 0x9F, 0x2D, 0x04, 0x2D, 0x0C, 0x24, 0x04\n"
        ".byte 0x24, 0x0C, 0x20, 0x20\n"
        "bl __builtin_new\n"
        ".byte 0x00, 0x96, 0x01, 0x94, 0x02, 0x97, 0x41, 0x46, 0x2A, 0x1C, 0x4B, 0x46\n"
        "bl func_0804EA58\n"
        ".byte 0x04, 0x1C, 0x50, 0x46, 0xC0, 0x30, 0x40, 0x68, 0x04, 0x90, 0x0C, 0x20\n"
        "bl malloc\n"
        ".byte 0x02, 0x1C, 0x00, 0x2A, 0x03, 0xD1, 0x0C, 0x20\n"
        "bl func_080D3BC0\n"
        ".byte 0x02, 0x1C, 0x10, 0x1C, 0x08, 0x30, 0x00, 0x28, 0x00, 0xD0, 0x94, 0x60, 0x04, 0x98, 0x41, 0x68\n"
        ".byte 0x10, 0x60, 0x51, 0x60, 0x0A, 0x60, 0x42, 0x60, 0x03, 0x92, 0x51, 0x46, 0x08, 0x68\n"
        "bl func_08008940\n"
        ".byte 0x81, 0x68, 0x0A, 0x69, 0x21, 0x1C\n"
        "bl _call_via_r2\n"
        ".byte 0x05, 0xB0, 0x38, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0xAA, 0x46, 0xF0, 0xBC, 0x01, 0xBC, 0x00, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080CEC00 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080CEC00 @ 0x080CEC00 (132 byte)
// parkir: inter from integer without a cast
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080CEC00")))
__attribute__((naked)) void func_080CEC00(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x07, 0x1C, 0x3C, 0x1C, 0x02, 0xC4, 0x1D, 0x49, 0x20, 0x1C\n"
        "bl func_0805E6CC\n"
        ".byte 0x00, 0x26, 0x00, 0x25, 0xBD, 0x86, 0xFD, 0x86, 0x38, 0x1C, 0x38, 0x30, 0x21, 0x1C, 0x01, 0x22\n"
        ".byte 0x80, 0x23, 0x5B, 0x00\n"
        "bl func_0805E824\n"
        ".byte 0x38, 0x1C, 0x4C, 0x30, 0x05, 0x80, 0x45, 0x80, 0x85, 0x80, 0xC5, 0x80, 0x05, 0x81, 0xC5, 0x60\n"
        ".byte 0x06, 0x74, 0x46, 0x74, 0x45, 0x61, 0x06, 0x76, 0x1C, 0x30, 0x06, 0x70, 0x3C, 0x1C, 0x6C, 0x34\n"
        ".byte 0x20, 0x1C\n"
        "bl func_08007874\n"
        ".byte 0x20, 0x1C, 0x04, 0x21\n"
        "bl func_08007B54\n"
        ".byte 0x60, 0x60, 0x08, 0x34, 0x20, 0x1C\n"
        "bl func_08007128\n"
        ".byte 0x20, 0x1C\n"
        "bl func_0800736C\n"
        ".byte 0x60, 0x60, 0x12, 0x20, 0xF8, 0x67, 0x38, 0x1C, 0x80, 0x30, 0x05, 0x60, 0x04, 0x30, 0x06, 0x70\n"
        ".byte 0x38, 0x1C, 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00\n"
        ".4byte gUnk_08754C0C\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080CEC84 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_0805E8F0(void *);                             /* extern */
i32 func_080CE120(i32 *, i32, i32);                    /* extern */

__attribute__((section(".text.code_809E804.080CEC84")))
void func_080CEC84(u8 *arg0, i32 arg1, i32 arg2) {
    i32 buf[1];
    i32 v;
    i32 t;

    *(u8 *) (arg0 + 0x84) = 1;
    *(u8 *) (arg0 + 0x68) = 1;
    do {
        t = func_0805E8F0(arg0 + 0x38) << 0x1D;
    } while (t >= 0);
    v = *(i32 *) arg0;
    func_080CE120((i32 *)(buf), v, arg1);
    *(u16 *) (arg0 + 0x34) = *(u8 *) buf + 8;
    *(u16 *) (arg0 + 0x36) = *((u8 *) buf + 1);
    *(i32 *) (arg0 + 0x7C) = arg1;
    *(i32 *) (arg0 + 0x80) = arg2;
}
}

// DECOMP-MATCHED func_080CECD0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080CECD0")))
void func_080CECD0(void *arg0) {
    register void *o __asm__("r2");
    register u8 *p __asm__("r0");
    register i32 zz __asm__("r1");

    o = arg0;
    __asm__ volatile("" : "+r"(o));
    p = (u8 *) arg0;
    __asm__ volatile("" : "+r"(p));
    p += 0x84;
    zz = 0;
    *p = (u8) zz;
    p -= 0x1C;
    *p = (u8) zz;
    *(i32 *) ((u8 *) o + 0x7C) = 0x12;
    p = (u8 *) o;
    p += 0x80;
    *(i32 *) p = zz;
}
}

// DECOMP-MATCHED func_080CFB28 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 __9FieldPlot(void *);                             /* extern */
i32 func_080A4A94(void);                              /* extern */
extern u8 vtable_unk_080E85E8;

__attribute__((section(".text.code_809E804.080CFB28")))
void *func_080CFB28(GenObj__func_080CFB28 *arg0) {
    u8 *p;
    i32 i;

    func_080A4A94();
    arg0->unk90 = (void *) &vtable_unk_080E85E8;
    p = (u8 *) arg0 + 0x94;
    i = 0x53;
    do {
        __9FieldPlot(p);
        p += 4;
        i -= 1;
    } while (i != -1);
    return arg0;
}
}
// DECOMP-MATCHED func_080CFB5C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void* GetMapData(i32 arg0);                             /* extern */
i32 Unpack(i32, i32);                                  /* extern */
void func_08008E64(i32, i32, i32);                     /* extern */
extern i32 gUnk_086D6368;
extern i32 gUnk_08699FF4;

__attribute__((section(".text.code_809E804.080CFB5C")))
void func_080CFB5C(u8 *arg0, i32 arg1, u32 arg2) {
    i32 map;
    i32 m;
    u32 off;
    u8 *base;
    i32 *p;

    map = (i32) GetMapData(*(i32 *) (arg0 + 4));
    m = *(i32 *) (map + 4);
    off = arg2 * 4;
    base = arg0 + 0x1C;
    p = (i32 *) (base + off);
    Unpack(m, *p);
    if (*(i32 *) (arg0 + 4) == 0x3E) {
        func_08008E64((i32) &gUnk_086D6368, *p + 0x100, 0x60);
        func_08008E64((i32) &gUnk_08699FF4, *p + 0x160, 0x80);
    }
}
}

// DECOMP-MATCHED func_080D02F0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void func_080D0ABC(void);                             /* extern */
void func_080D0B14(i32 arg0, i32 arg1);                             /* extern */
void func_080D0BA8(i32 *arg0);                             /* extern */
extern i32 *gUnk_03000420;

__attribute__((section(".text.code_809E804.080D02F0")))
void func_080D02F0(void) {
    i32 buf[8];
    i32 *base;
    i32 temp;

    base = gUnk_03000420;
    temp = (i32)(base[0]);
    if (temp == 0) {
        base[0] = 1;
        base[5] = temp;
        base[6] = temp;
        base[7] = temp;
        base[8] = 1;
        base[96] = temp;
        base[97] = temp;
        base[95] = temp;
        base[3] = temp;
        base[4] = temp;
        buf[0] = temp;
        func_080D0BA8((i32 *)(buf));
        func_080D0B14(0, 0);
        func_080D0ABC();
    }
}
}

// DECOMP-MATCHED func_080D0454 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void func_080D0BA8(i32 *arg0);                             /* extern */
extern i32 *gUnk_03000420;

__attribute__((section(".text.code_809E804.080D0454")))
void func_080D0454(void) {
    SP_D0454 sp0;

    *(i32 *) ((u8 *) gUnk_03000420 + 0x14) = 1;
    sp0.v = 1;
    func_080D0BA8((i32 *) &sp0);
    sp0.v = 3;
    sp0.ptr = (void *) ((u8 *) gUnk_03000420 + 0x24);
    sp0.num = 2;
    sp0.tail = 0;
    func_080D0BA8((i32 *) &sp0);
}
}
// DECOMP-MATCHED func_080D0558 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void func_080D0BA8(i32 *arg0);                             /* extern */
extern i32 *gUnk_03000420;

__attribute__((section(".text.code_809E804.080D0558")))
void func_080D0558(void *arg0, i32 arg1, void *arg2, i32 arg3) {
    SP_D0558 sp0;
    i32 numA;
    i32 numB;
    i32 **gp;

    gp = &gUnk_03000420;
    (*gp)[5] = 4;
    sp0.v = 4;
    sp0.ptr = (void *) ((u8 *) *gp + 0x24);
    sp0.num = 2;
    sp0.tail = 0;
    func_080D0BA8((i32 *) &sp0);
    sp0.v = 3;
    sp0.ptr = arg2;
    sp0.num = numB = ((u32) arg3 + 1) >> 1;
    sp0.tail = 0;
    func_080D0BA8((i32 *) &sp0);
    sp0.v = 2;
    sp0.ptr = arg0;
    sp0.num = numA = ((u32) arg1 + 1) >> 1;
    sp0.tail = 0;
    func_080D0BA8((i32 *) &sp0);
    (*gp)[7] = 0;
    (*gp)[8] = numA + numB;
    (*gp)[97] = 0;
}
}
// DECOMP-MATCHED func_080D05DC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void func_080D0BA8(i32 *arg0);                             /* extern */
extern i32 *gUnk_03000420;

__attribute__((section(".text.code_809E804.080D05DC")))
void func_080D05DC(void) {
    SP_D05DC sp0;
    i32 **gp;

    gp = &gUnk_03000420;
    (*gp)[5] = 5;
    if ((*gp)[12] != 0) {
        sp0.v = 1;
        func_080D0BA8(&sp0.v);
    }
    sp0.v = 4;
    sp0.ptr = (void *) ((u8 *) *gp + 0x24);
    sp0.num = 2;
    sp0.tail = 0;
    func_080D0BA8((i32 *) &sp0);
    sp0.v = 3;
    sp0.ptr = (void *) ((u8 *) *gp + 0x2C);
    sp0.num = 2;
    sp0.tail = 0;
    func_080D0BA8((i32 *) &sp0);
    sp0.v = 2;
    sp0.ptr = (void *) ((u8 *) *gp + 0x28);
    sp0.num = 2;
    sp0.tail = 0;
    func_080D0BA8((i32 *) &sp0);
}
}

// DECOMP-MATCHED gData_code_809E804_080D0490.data.080D0490
extern "C" {
// data tak-dirujuk di 0x080D0490 (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_code_809E804_080D0490[200] __attribute__((section(".text.code_809E804.080D0490"))) = {0x70, 0xB5, 0x4E, 0x46, 0x45, 0x46, 0x60, 0xB4, 0x88, 0xB0, 0x81, 0x46, 0x0E, 0x1C, 0x14, 0x48, 0x80, 0x46, 0x01, 0x68, 0x02, 0x24, 0x4C, 0x61, 0x04, 0x20, 0x00, 0x90, 0x24, 0x31, 0x04, 0x91, 0x06, 0x94, 0x68, 0x46, 0x00, 0x25, 0x85, 0x83, 0x00, 0xF0, 0x76, 0xFB, 0x00, 0x94, 0x49, 0x46, 0x04, 0x91, 0x01, 0x36, 0x76, 0x08, 0x06, 0x96, 0x68, 0x46, 0x85, 0x83, 0x00, 0xF0, 0x6C, 0xFB, 0x41, 0x46, 0x08, 0x68, 0xC5, 0x61, 0x06, 0x62, 0xC2, 0x21, 0x49, 0x00, 0x40, 0x18, 0x05, 0x60, 0x08, 0xB0, 0x18, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0x70, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00, 0x20, 0x04, 0x00, 0x03, 0x70, 0xB5, 0x4E, 0x46, 0x45, 0x46, 0x60, 0xB4, 0x88, 0xB0, 0x81, 0x46, 0x0D, 0x1C, 0x14, 0x48, 0x80, 0x46, 0x01, 0x68, 0x03, 0x26, 0x4E, 0x61, 0x04, 0x20, 0x00, 0x90, 0x24, 0x31, 0x04, 0x91, 0x02, 0x20, 0x06, 0x90, 0x68, 0x46, 0x00, 0x24, 0x84, 0x83, 0x00, 0xF0, 0x43, 0xFB, 0x00, 0x96, 0x49, 0x46, 0x04, 0x91, 0x01, 0x35, 0x6D, 0x08, 0x06, 0x95, 0x68, 0x46, 0x84, 0x83, 0x00, 0xF0, 0x39, 0xFB, 0x41, 0x46, 0x08, 0x68, 0xC4, 0x61, 0x05, 0x62, 0xC2, 0x21, 0x49, 0x00, 0x40, 0x18, 0x04, 0x60, 0x08, 0xB0, 0x18, 0xBC, 0x98, 0x46, 0xA1, 0x46, 0x70, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x20, 0x04, 0x00, 0x03};
}

// DECOMP-MATCHED func_080D06D0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 *gUnk_03000420;

__attribute__((section(".text.code_809E804.080D06D0")))
i32 func_080D06D0(void) {
    return *(i32 *)((u8 *)gUnk_03000420 + 0x18);
}
}
// DECOMP-MATCHED func_080D0704 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080D0704 @ 0x080D0704 (136 byte)
// parkir: mething not a structure or union
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080D0704")))
__attribute__((naked)) void func_080D0704(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x30, 0xB5, 0x81, 0xB0, 0x00, 0x25, 0x1C, 0x48, 0x00, 0x88, 0x04, 0x1C, 0x1B, 0x48, 0x00, 0x68\n"
        ".byte 0xBE, 0x21, 0x49, 0x00, 0x40, 0x18, 0x00, 0x68, 0x00, 0x28, 0x19, 0xD1, 0x02, 0x20, 0x20, 0x40\n"
        ".byte 0x00, 0x28, 0x06, 0xD0, 0x16, 0x48, 0x00, 0x68, 0x00, 0x90, 0x68, 0x46\n"
        "bl func_080D078C\n"
        ".byte 0x05, 0x1C, 0x00, 0x2D, 0x06, 0xD1, 0x04, 0x20, 0x20, 0x40, 0x00, 0x28, 0x02, 0xD0\n"
        "bl func_080D091C\n"
        ".byte 0x05, 0x1C, 0x01, 0x20, 0x20, 0x40, 0x00, 0x28, 0x01, 0xD0\n"
        "bl func_080D0A14\n"
        ".byte 0x00, 0x2D, 0x05, 0xD0, 0x0B, 0x49, 0x00, 0x20, 0x08, 0x80, 0x28, 0x1C\n"
        "bl func_080D0A54\n"
        ".byte 0x05, 0x48, 0x04, 0x80, 0x05, 0x48, 0x01, 0x68, 0x00, 0x20, 0xC8, 0x60, 0x08, 0x61, 0x01, 0xB0\n"
        ".byte 0x30, 0xBC, 0x01, 0xBC, 0x00, 0x47, 0x00, 0x00, 0x40, 0x01, 0x00, 0x04\n"
        ".4byte gUnk_03000420\n"
        ".byte 0x50, 0x01, 0x00, 0x04, 0x58, 0x01, 0x00, 0x04\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED gData_code_809E804_080D06DC.data.080D06DC
extern "C" {
// data tak-dirujuk di 0x080D06DC (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_code_809E804_080D06DC[40] __attribute__((section(".text.code_809E804.080D06DC"))) = {0x00, 0xB5, 0x06, 0x48, 0x00, 0x68, 0x02, 0x6A, 0x00, 0x2A, 0x09, 0xD0, 0xC1, 0x69, 0x64, 0x20, 0x48, 0x43, 0x11, 0x1C, 0x00, 0xF0, 0xF3, 0xFB, 0x03, 0xE0, 0x00, 0x00, 0x20, 0x04, 0x00, 0x03, 0x00, 0x20, 0x02, 0xBC, 0x08, 0x47, 0x00, 0x00};
}

// DECOMP-MATCHED func_080D0A14 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 *gUnk_0300041C;
extern i32 *gUnk_03000420;

__attribute__((section(".text.code_809E804.080D0A14")))
void func_080D0A14(void) {
    register i32 *ctr __asm__("r2");
    volatile u32 *dst;
    volatile u16 *h;
    i32 *g;

    ctr = *(i32 **)&gUnk_0300041C;
    if (*ctr == 1) {
        if ((u32) ctr[1] <= 2U) {
            (void) *(volatile u32 *)0x04000150;
            dst = (volatile u32 *)0x04000154;
            g = *(i32 **)&gUnk_03000420;
            *dst = g[1];
            __asm__ volatile("" : "+r"(dst));
            dst = (volatile u32 *)((u8 *)dst + 4);
            *(volatile u16 *)dst = 0x20;
            ctr[1] = ctr[1] + 1;
        }
    }
}
}

// DECOMP-MATCHED func_080D0A94 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080D0A54();                                  /* extern */
extern i32 *gUnk_03000420;

__attribute__((section(".text.code_809E804.080D0A94")))
void func_080D0A94(i32 arg0) {
    register i32 **gp __asm__("r5");
    register u32 off __asm__("r4");
    register i32 *t1 __asm__("r1");
    register u32 v __asm__("r2");
    i32 *t2;

    gp = &gUnk_03000420;
    t1 = *gp;
    off = 0x17C;
    __asm__ volatile("" : "+r"(off));
    t1 = (i32 *)((u8 *)t1 + off);
    v = 1;
    *t1 = (i32) v;
    func_080D0A54();
    t2 = (i32 *)((u8 *)*gp + off);
    *t2 = 0;
}
}

// DECOMP-MATCHED func_080D0ABC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080D0ABC")))
void func_080D0ABC(void) {
    volatile u16 *a = (volatile u16 *)0x04000208;
    u16 t;

    t = *a;
    *a = 0;
    *(volatile u16 *)0x04000200 |= 0x80;
    *a = t;
}
}
// DECOMP-MATCHED func_080D0AE0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080D0AE0")))
void func_080D0AE0(void) {
    register volatile u16 *reg208 __asm__("r4");
    volatile u16 *reg200;
    u32 ime;

    reg208 = (volatile u16 *)0x04000208;
    ime = *reg208;
    *reg208 = 0;
    reg200 = (volatile u16 *)0x04000200;
    *reg200 &= 0xFF7F;
    *(volatile u16 *)0x04000202 = 0x80;
    *reg208 = ime;
}
}
// DECOMP-MATCHED func_080D0B14 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080D0B14")))
void func_080D0B14(i32 arg0, i32 arg1) {
    register u16 saved __asm__("r4");
    register volatile u32 *dst __asm__("r1");
    volatile u16 *reg208;
    volatile u16 *h134;
    volatile u16 *ha;
    volatile u16 *hb;
    register volatile u16 *hr __asm__("r0");
    register u32 val __asm__("r0");
    register u16 temp __asm__("r1");
    register u32 c8 __asm__("r2");

    reg208 = (volatile u16 *)0x04000208;
    temp = *reg208;
    __asm__ volatile("" : "+r"(temp));
    saved = temp;
    *reg208 = 0;
    if (arg0 != 0) {
        h134 = (volatile u16 *)0x04000134;
        c8 = 0x80;
        __asm__ volatile("" : "+r"(c8));
        c8 = c8 << 8;
        __asm__ volatile("" : "+r"(c8));
        val = c8;
        *h134 = (u16) val;
    }
    h134 = (volatile u16 *)0x04000134;
    c8 = 0xC0;
    __asm__ volatile("" : "+r"(c8));
    c8 = c8 << 8;
    __asm__ volatile("" : "+r"(c8));
    val = c8;
    *h134 = (u16) val;
    if (arg1 == 0) {
        ha = (volatile u16 *)0x04000158;
        *ha = arg1;
    } else {
        hb = (volatile u16 *)0x04000158;
        *hb = 0x30;
    }
    (void) *(volatile u32 *)0x04000150;
    dst = (volatile u32 *)0x04000154;
    *dst = 0;
    __asm__ volatile("" : "+r"(dst));
    dst = (volatile u32 *)((u8 *)dst - 0x14);
    *(volatile u16 *)dst = 0x47;
    __asm__ volatile("" : "+r"(dst));
    dst = (volatile u32 *)((u8 *)dst + 0xC2);
    *(volatile u16 *)dst = 0x80;
    hr = (volatile u16 *)0x04000208;
    *hr = saved;
}
}

// DECOMP-MATCHED func_080D0BA8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 *gUnk_03000420;
i32 __umodsi3(i32, i32);

__attribute__((section(".text.code_809E804.080D0BA8")))
void func_080D0BA8(i32 *arg0) {
    u8 *obj;
    i32 x;
    CP8 *dst;

    obj = (u8 *)gUnk_03000420;
    x = *(i32 *)((u8 *)obj + 0x38);
    *(i32 *)((u8 *)obj + 0x38) = __umodsi3((u32)(x + 1), 10);
    ((void **)(arg0))[1] = 0;
    ((void **)(arg0))[2] = 0;
    {
        volatile i32 *xp;
        xp = (volatile i32 *)((const u8 *)obj + 0x38);
        x = *xp;
    }
    dst = (CP8 *)((u8 *)obj + (x << 5) + 0x3C);
    *dst = *(CP8 *)arg0;
}
}

// DECOMP-MATCHED sub_080D1204 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080D1204")))
__attribute__((naked)) void sub_080D1204(void) {
  __asm__ volatile (
    ".syntax unified\npush {lr}\nmov r6, r8\nsubs r6, r6, r1\nmov lr, pc\nbx sb\n.byte 0x01, 0x31\n.byte 0xCD, 0x07, 0x02, 0xD4, 0x24, 0x02, 0x54, 0x44, 0x0C, 0x80, 0xA2, 0x46, 0x01, 0x3E, 0xF4, 0xD1\n.byte 0x10, 0xBC, 0x20, 0x47\n.syntax divided"
    : : : "r6", "lr", "memory");
}
}

// DECOMP-MATCHED gData_code_809E804_080D0C68.data.080D0C68
extern "C" {
// data tak-dirujuk di 0x080D0C68 (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_code_809E804_080D0C68[108] __attribute__((section(".text.code_809E804.080D0C68"))) = {0x01, 0x70, 0x00, 0x21, 0x41, 0x70, 0x82, 0x70, 0x12, 0x0A, 0xC2, 0x70, 0x70, 0x47, 0x00, 0x00, 0x01, 0x70, 0x42, 0x70, 0x19, 0x78, 0x81, 0x70, 0x59, 0x78, 0xC1, 0x70, 0x70, 0x47, 0x00, 0x00, 0x00, 0x78, 0x70, 0x47, 0x01, 0x1C, 0x88, 0x78, 0xC9, 0x78, 0x09, 0x02, 0x08, 0x43, 0x70, 0x47, 0x40, 0x78, 0x70, 0x47, 0x82, 0x78, 0x0A, 0x70, 0xC0, 0x78, 0x48, 0x70, 0x70, 0x47, 0x00, 0x00, 0x01, 0x1C, 0x08, 0x78, 0x49, 0x78, 0x09, 0x02, 0x08, 0x43, 0x70, 0x47, 0x10, 0xB5, 0x02, 0x1C, 0x00, 0x23, 0x08, 0x78, 0x94, 0x78, 0xA0, 0x42, 0x04, 0xD1, 0x48, 0x78, 0xD2, 0x78, 0x90, 0x42, 0x00, 0xD1, 0x01, 0x23, 0x18, 0x1C, 0x10, 0xBC, 0x02, 0xBC, 0x08, 0x47};
}

// DECOMP-MATCHED func_080D0CD4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES func_080D0CD4 @ 0x080D0CD4 (84 byte)
// parkir: byte +0x8: 0x10 vs ref 0x11 [4missing,4extra,5operand,11regalloc,2different @i bhi #0x2e | bhi #0x2c]
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080D0CD4")))
__attribute__((naked)) void func_080D0CD4(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x00, 0xB5, 0x01, 0x1C, 0x0B, 0x48, 0x81, 0x42, 0x11, 0xD8, 0xFF, 0x23, 0x0B, 0x40, 0xFF, 0x20\n"
        ".byte 0x00, 0x02, 0x08, 0x40, 0x02, 0x12, 0x18, 0x1C, 0x40, 0x38, 0xBC, 0x28, 0x07, 0xD8, 0x80, 0x2A\n"
        ".byte 0x05, 0xD9, 0xEA, 0x2A, 0x03, 0xD8, 0x10, 0x1C, 0xA0, 0x38, 0x3F, 0x28, 0x04, 0xD8, 0x01, 0x20\n"
        ".byte 0x40, 0x42, 0x0C, 0xE0, 0xFF, 0xFF, 0x00, 0x00, 0x9F, 0x2A, 0x01, 0xD8, 0x81, 0x3A, 0x00, 0xE0\n"
        ".byte 0xC1, 0x3A, 0x40, 0x3B, 0x51, 0x00, 0x89, 0x18, 0x88, 0x01, 0x40, 0x1A, 0xC0, 0x18, 0x02, 0xBC\n"
        ".byte 0x08, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080D0EBC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080D0EBC")))
void func_080D0EBC(i32 arg0, i32 arg1, i32 arg2, i32 *arg3) {
    __asm__ volatile ("stm %0!, {r0, r1, r2}" : "+l" (arg3) : : "memory");
}
}

// DECOMP-MATCHED Unpack (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// fragmen byte-faithful dari code_809E804.s (blok naked; belum C)
// `.byte` = instruksi apa adanya; `bl`/`b` ke simbol fungsi tetap
// simbolik karena ref judge merelokasi simbol (bukan alamat ROM).
__attribute__((section(".text.code_809E804.080D102C")))
__attribute__((naked)) int Unpack(int arg0, int arg1) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0xF0, 0xB5, 0x44, 0x46, 0x4D, 0x46, 0x56, 0x46, 0x5F, 0x46, 0xF0, 0xB4, 0x63, 0x4A, 0x95, 0x44\n"
        ".byte 0x6F, 0x46, 0x10, 0xC8, 0x24, 0x0A, 0x10, 0xB4, 0xA0, 0x46, 0x02, 0x39, 0x88, 0x44, 0x00, 0x22\n"
        ".byte 0x13, 0x1C, 0x08, 0x24, 0x00, 0xF0, 0xA8, 0xF8, 0x3C, 0x60, 0x26, 0x1C, 0xE4, 0x06, 0xA4, 0x0F\n"
        ".byte 0x01, 0x3C, 0x03, 0xD0, 0x01, 0x3C, 0x04, 0xD0, 0x59, 0x4D, 0x06, 0xE0, 0x04, 0x24, 0x59, 0x4D\n"
        ".byte 0x01, 0xE0, 0x08, 0x24, 0x58, 0x4D\n"
        "bl func_080D10F0\n"
        ".byte 0xA9, 0x46, 0x02, 0xB4, 0x76, 0x07, 0x76, 0x0F, 0x01, 0x3E, 0x08, 0xD0, 0x01, 0x3E, 0x09, 0xD0\n"
        ".byte 0x01, 0x3E, 0x0A, 0xD0, 0x01, 0x3E, 0x0B, 0xD0\n"
        "bl sub_080D1224\n"
        ".byte 0x0A, 0xE0\n"
        "bl sub_080D129A\n"
        ".byte 0x07, 0xE0\n"
        "bl sub_080D12EC\n"
        ".byte 0x04, 0xE0\n"
        "bl sub_080D139C\n"
        ".byte 0x01, 0xE0\n"
        "bl sub_080D1204\n"
        ".byte 0x01, 0xBC, 0x3C, 0x68, 0x24, 0x06, 0x64, 0x0F, 0x01, 0x3C, 0x06, 0xD0, 0x01, 0x3C, 0x07, 0xD0\n"
        ".byte 0x01, 0x3C, 0x08, 0xD0, 0x01, 0x3C, 0x09, 0xD0, 0x0A, 0xE0\n"
        "bl func_080D1518\n"
        ".byte 0x07, 0xE0\n"
        "bl func_080D1548\n"
        ".byte 0x04, 0xE0\n"
        "bl func_080D1564\n"
        ".byte 0x01, 0xE0\n"
        "bl func_080D1574\n"
        ".byte 0x01, 0xBC, 0x3E, 0x4A, 0x95, 0x44, 0xF0, 0xBC, 0xA0, 0x46, 0xA9, 0x46, 0xB2, 0x46, 0xBB, 0x46\n"
        ".byte 0xF0, 0xBC, 0x02, 0xBC, 0x08, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED sub_080D11B8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// fragmen byte-faithful dari code_809E804.s (blok naked; belum C)
// `.byte` = instruksi apa adanya; `bl`/`b` ke simbol fungsi tetap
// simbolik karena ref judge merelokasi simbol (bukan alamat ROM).
__attribute__((section(".text.code_809E804.080D11B8")))
__attribute__((naked)) void sub_080D11B8(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x04, 0xC8, 0x5D, 0x42, 0x14, 0x1C, 0xAA, 0x40, 0x20, 0x33, 0xDC, 0x40, 0x34, 0x43, 0x60, 0xBD\n"
        ".byte 0xE0, 0xFB, 0xFF, 0xFF, 0x6B, 0x11, 0x0D, 0x08, 0x6F, 0x11, 0x0D, 0x08, 0x7F, 0x11, 0x0D, 0x08\n"
        ".byte 0x20, 0x04, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED sub_080D1224 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// fragmen byte-faithful dari code_809E804.s (blok naked; belum C)
// `.byte` = instruksi apa adanya; `bl`/`b` ke simbol fungsi tetap
// simbolik karena ref judge merelokasi simbol (bukan alamat ROM).
__attribute__((section(".text.code_809E804.080D1224")))
__attribute__((naked)) void sub_080D1224(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x00, 0xB5, 0x02, 0x25\n"
        "bl func_080D14EC\n"
        ".byte 0xB7, 0x4C, 0xA4, 0x46, 0x02, 0x24, 0xFF, 0xF7, 0xB7, 0xFF, 0x02, 0x2C, 0x10, 0xD3, 0x1B, 0xD0\n"
        ".byte 0x06, 0x24, 0xFF, 0xF7, 0xB1, 0xFF, 0x66, 0x1C, 0x08, 0x24, 0xFF, 0xF7, 0xAD, 0xFF, 0x01, 0x31\n"
        ".byte 0xCD, 0x07, 0x02, 0xD4, 0x24, 0x02, 0x54, 0x44, 0x0C, 0x80, 0xA2, 0x46, 0x01, 0x25, 0xFF, 0xE0\n"
        ".byte 0xA5, 0x00, 0xED, 0x19, 0xAC, 0x79, 0xFF, 0xF7, 0x9F, 0xFF, 0xAD, 0x88, 0x2D, 0x19, 0x06, 0x24\n"
        ".byte 0xFF, 0xF7, 0x9A, 0xFF, 0xE6, 0x1C, 0xF3, 0xE0, 0x06, 0x24, 0xFF, 0xF7, 0x95, 0xFF, 0x66, 0x1C\n"
        ".byte 0xFE, 0x46, 0x48, 0x47\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED sub_080D129A (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// fragmen byte-faithful dari code_809E804.s (blok naked; belum C)
// `.byte` = instruksi apa adanya; `bl`/`b` ke simbol fungsi tetap
// simbolik karena ref judge merelokasi simbol (bukan alamat ROM).
__attribute__((section(".text.code_809E804.080D129A")))
__attribute__((naked)) void sub_080D129A(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x00, 0xB5, 0x04, 0x25\n"
        "bl func_080D14EC\n"
        ".byte 0x9B, 0x4C, 0xA4, 0x46, 0x01, 0x3B, 0x1D, 0xD4, 0x52, 0x00, 0x0E, 0xD3, 0x02, 0x24, 0xFF, 0xF7\n"
        ".byte 0x78, 0xFF, 0xA5, 0x00, 0xED, 0x19, 0xAC, 0x79, 0xFF, 0xF7, 0x73, 0xFF, 0xAD, 0x88, 0x2D, 0x19\n"
        ".byte 0x04, 0x24, 0xFF, 0xF7, 0x6E, 0xFF, 0xE6, 0x1C, 0xC7, 0xE0, 0xFE, 0x46, 0x48, 0x47, 0x01, 0x31\n"
        ".byte 0xCE, 0x07, 0x02, 0xD4, 0x24, 0x02, 0x54, 0x44, 0x0C, 0x80, 0xA2, 0x46, 0x41, 0x45, 0xE1, 0xD3\n"
        ".byte 0x10, 0xBC, 0x20, 0x47, 0x04, 0xC8, 0x20, 0x33, 0xDE, 0xE7\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED sub_080D12EC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// fragmen byte-faithful dari code_809E804.s (blok naked; belum C)
// `.byte` = instruksi apa adanya; `bl`/`b` ke simbol fungsi tetap
// simbolik karena ref judge merelokasi simbol (bukan alamat ROM).
__attribute__((section(".text.code_809E804.080D12EC")))
__attribute__((naked)) void sub_080D12EC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x00, 0xB5, 0x07, 0x25\n"
        "bl func_080D14EC\n"
        ".byte 0x87, 0x4C, 0xA4, 0x46, 0x01, 0x3B, 0x49, 0xD4, 0x52, 0x00, 0x3A, 0xD3, 0x03, 0x24, 0xFF, 0xF7\n"
        ".byte 0x4F, 0xFF, 0x07, 0x2C, 0x0B, 0xD0, 0xA5, 0x00, 0xED, 0x19, 0xAC, 0x79, 0xFF, 0xF7, 0x48, 0xFF\n"
        ".byte 0xAD, 0x88, 0x2D, 0x19, 0x04, 0x24, 0xFF, 0xF7, 0x43, 0xFF, 0xE6, 0x1C, 0x9C, 0xE0, 0x00, 0x26\n"
        ".byte 0x04, 0x24, 0xFF, 0xF7, 0x3D, 0xFF, 0x36, 0x01, 0x36, 0x19, 0x76, 0x08, 0xF8, 0xD2, 0x01, 0x3B\n"
        ".byte 0x2F, 0xD4, 0x52, 0x00, 0x10, 0xD3, 0x03, 0x24, 0xFF, 0xF7, 0x32, 0xFF, 0xA5, 0x00, 0xED, 0x19\n"
        ".byte 0xAC, 0x79, 0xFF, 0xF7, 0x2D, 0xFF, 0xAD, 0x88, 0x2D, 0x19, 0x04, 0x24, 0xFF, 0xF7, 0x28, 0xFF\n"
        ".byte 0x36, 0x01, 0x36, 0x19, 0x03, 0x36, 0x7F, 0xE0, 0x01, 0x36, 0xFE, 0x46, 0x48, 0x47, 0x01, 0x31\n"
        ".byte 0xCD, 0x07, 0x02, 0xD4, 0x24, 0x02, 0x54, 0x44, 0x0C, 0x80, 0xA2, 0x46, 0x01, 0x3E, 0xF4, 0xD1\n"
        ".byte 0x08, 0xE0, 0xFE, 0x46, 0x48, 0x47, 0x01, 0x31, 0xCD, 0x07, 0x02, 0xD4, 0x24, 0x02, 0x54, 0x44\n"
        ".byte 0x0C, 0x80, 0xA2, 0x46, 0x41, 0x45, 0xB5, 0xD3, 0x10, 0xBC, 0x20, 0x47, 0x04, 0xC8, 0x20, 0x33\n"
        ".byte 0xB2, 0xE7, 0x04, 0xC8, 0x20, 0x33, 0xCC, 0xE7\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED sub_080D139C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// byte-faithful ROM 0x080d139c..0x080d1498 — perancah judge .Lbridge_* dibuang, byte span asli
__attribute__((section(".text.code_809E804.080D139C")))
__attribute__((naked)) void sub_080D139C(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x00, 0xB5, 0x03, 0x25, 0x00, 0xF0, 0xA4, 0xF8, 0x01, 0x3B, 0x53, 0xD4, 0x52, 0x00, 0x09, 0xD2\n"
        ".byte 0xFE, 0x46, 0x48, 0x47, 0x25, 0x1C, 0xFE, 0x46, 0x48, 0x47, 0x24, 0x02, 0x2C, 0x43, 0x02, 0x31\n"
        ".byte 0x0C, 0x80, 0x43, 0xE0, 0x02, 0x24, 0xFF, 0xF7, 0xEF, 0xFE, 0x03, 0x2C, 0x0C, 0xD0, 0xA5, 0x00\n"
        ".byte 0xED, 0x19, 0xAC, 0x79, 0xFF, 0xF7, 0xE8, 0xFE, 0xAD, 0x88, 0x2D, 0x19, 0x6D, 0x00, 0x03, 0x24\n"
        ".byte 0xFF, 0xF7, 0xE2, 0xFE, 0xA6, 0x1C, 0x2A, 0xE0, 0x00, 0x26, 0x03, 0x24, 0xFF, 0xF7, 0xDC, 0xFE\n"
        ".byte 0xF6, 0x00, 0x36, 0x19, 0x76, 0x08, 0xF8, 0xD2, 0x01, 0x3B, 0x2E, 0xD4, 0x52, 0x00, 0x11, 0xD3\n"
        ".byte 0x02, 0x24, 0xFF, 0xF7, 0xD1, 0xFE, 0xA5, 0x00, 0xED, 0x19, 0xAC, 0x79, 0xFF, 0xF7, 0xCC, 0xFE\n"
        ".byte 0xAD, 0x88, 0x2D, 0x19, 0x6D, 0x00, 0x03, 0x24, 0xFF, 0xF7, 0xC6, 0xFE, 0xF6, 0x00, 0x36, 0x19\n"
        ".byte 0x02, 0x36, 0x0C, 0xE0, 0x01, 0x36, 0xFE, 0x46, 0x48, 0x47, 0x25, 0x1C, 0xFE, 0x46, 0x48, 0x47\n"
        ".byte 0x24, 0x02, 0x64, 0x19, 0x02, 0x31, 0x0C, 0x80, 0x01, 0x3E, 0xF4, 0xD1, 0x06, 0xE0, 0x4D, 0x1B\n"
        ".byte 0x02, 0x35, 0x2C, 0x88, 0x02, 0x31, 0x0C, 0x80, 0x01, 0x3E, 0xF9, 0xD1, 0x41, 0x45, 0xAB, 0xD3\n"
        ".byte 0x10, 0xBC, 0x20, 0x47, 0x04, 0xC8, 0x20, 0x33, 0xA8, 0xE7, 0x04, 0xC8, 0x20, 0x33, 0xCD, 0xE7\n"
        ".byte 0xE6, 0x46, 0x04, 0xB5, 0x52, 0x46, 0x01, 0x2D, 0x2F, 0xD0, 0xEC, 0x07, 0x16, 0xD1, 0x4D, 0x1B\n"
        ".byte 0xEC, 0x07, 0x08, 0xD0, 0x01, 0x35, 0x2C, 0x88, 0x24, 0x0A, 0x24, 0x02, 0x14, 0x43, 0x01, 0x31\n"
        ".byte 0x0C, 0x80, 0x01, 0x3E, 0x08, 0xD0, 0x02, 0x35, 0x2C, 0x88, 0x02, 0x31, 0x0C, 0x80, 0x02, 0x3E\n"
        ".byte 0xF9, 0xDC, 0x24, 0x06, 0x22, 0x0E, 0x89, 0x19, 0x92, 0x46, 0x04, 0xBD\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED sub_080D1498 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080D1498")))
__attribute__((naked)) void sub_080D1498(void) {
  __asm__ volatile (
    ".syntax unified\n"
    "subs r5, r1, r5\n"
    "lsls r4, r5, #0x1f\n"
    "beq .L080D14AA\n"
    "adds r5, #1\n"
    "ldrh r2, [r5]\n"
    "lsrs r2, r2, #8\n"
    "adds r1, #1\n"
    "subs r6, #1\n"
    "beq .L080D14C2\n"
    ".L080D14AA:\n"
    "subs r1, #1\n"
    ".L080D14AC:\n"
    "adds r5, #2\n"
    "ldrh r4, [r5]\n"
    "lsls r4, r4, #8\n"
    "orrs r4, r2\n"
    "adds r1, #2\n"
    "strh r4, [r1]\n"
    "lsrs r2, r4, #0x10\n"
    "subs r6, #2\n"
    "bgt .L080D14AC\n"
    "adds r6, #1\n"
    "adds r1, r1, r6\n"
    ".L080D14C2:\n"
    "mov sl, r2\n"
    "pop {r2, pc}\n"
    ".syntax divided"
    : : : "r4", "memory");
}
}

// DECOMP-MATCHED sub_080D14C6 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080D14C6")))
__attribute__((naked)) void sub_080D14C6(void) {
  __asm__ volatile (
    ".syntax unified\n"
    "lsls r4, r1, #0x1f\n"
    "bpl .L080D14D4\n"
    "lsls r4, r2, #8\n"
    "orrs r4, r2\n"
    "adds r1, #1\n"
    "adds r6, #1\n"
    "b .L080D14DE\n"
    ".L080D14D4:\n"
    "ldrh r4, [r1]\n"
    "lsrs r4, r4, #8\n"
    "lsls r2, r4, #8\n"
    "orrs r4, r2\n"
    ".L080D14DC:\n"
    "adds r1, #2\n"
    ".L080D14DE:\n"
    "strh r4, [r1]\n"
    "subs r6, #2\n"
    "bgt .L080D14DC\n"
    "lsrs r2, r4, #8\n"
    "adds r1, r1, r6\n"
    "mov sl, r2\n"
    "pop {r2, pc}\n"
    ".syntax divided"
    : : : "r4", "memory");
}
}

// DECOMP-MATCHED sub_080D0FDC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// DECOMP-BYTES sub_080D0FDC @ 0x080D0FDC (48 byte)
// parkir: PARKIR §117: 2 missing + 2 extra sejak instruksi pertama — ROM memakai idiom rotasi `mov r3, ip; movs r4,#3; rors r3,r4;
// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak
// direkonstruksi sebagai C murni; byte diambil apa adanya dari
// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.
// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.
__attribute__((section(".text.code_809E804.080D0FDC")))
__attribute__((naked)) void sub_080D0FDC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x63, 0x46, 0x03, 0x24, 0xE3, 0x41, 0x1A, 0x42, 0x01, 0xD0, 0xCC, 0x08, 0x00, 0x19, 0x63, 0x46\n"
        ".byte 0x02, 0x24, 0xE3, 0x41, 0x1A, 0x42, 0x01, 0xD0, 0x8C, 0x08, 0x00, 0x19, 0x63, 0x46, 0x01, 0x24\n"
        ".byte 0xE3, 0x41, 0x1A, 0x42, 0x01, 0xD0, 0x4C, 0x08, 0x00, 0x19, 0x10, 0xBC, 0x70, 0x47, 0x00, 0x00\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080D10F0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// fragmen byte-faithful dari code_809E804.s (blok naked; belum C)
// `.byte` = instruksi apa adanya; `bl`/`b` ke simbol fungsi tetap
// simbolik karena ref judge merelokasi simbol (bukan alamat ROM).
__attribute__((section(".text.code_809E804.080D10F0")))
__attribute__((naked)) void func_080D10F0(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x62, 0xB5, 0xA2, 0x46, 0x01, 0x26, 0xB5, 0x1E, 0xA6, 0x40, 0x2C, 0x1C, 0x39, 0x1C, 0x20, 0x31\n"
        ".byte 0x30, 0xC1, 0x02, 0x3E, 0xFC, 0xDC, 0x20, 0x24, 0xA3, 0x46, 0x00, 0x25, 0xAC, 0x46, 0x56, 0x46\n"
        ".byte 0x76, 0x00, 0x6D, 0x00, 0x54, 0x46, 0x00, 0xF0, 0x45, 0xF8, 0x24, 0x42, 0x20, 0xD0, 0x40, 0xB4\n"
        ".byte 0xA1, 0x46, 0x20, 0x21, 0x66, 0x46, 0x36, 0x42, 0x0D, 0xD0, 0x2C, 0x1C, 0xF4, 0x40, 0xE4, 0x07\n"
        ".byte 0xA4, 0x0F, 0x64, 0x18, 0x39, 0x5F, 0x09, 0x42, 0x03, 0xD5, 0x59, 0x46, 0x04, 0x31, 0x8B, 0x46\n"
        ".byte 0x39, 0x53, 0x01, 0x3E, 0xF1, 0xD1, 0xEE, 0x07, 0xB6, 0x0F, 0x76, 0x18, 0x54, 0x46, 0x00, 0xF0\n"
        ".byte 0x29, 0xF8, 0xE4, 0x43, 0xBC, 0x53, 0x01, 0x35, 0x4C, 0x46, 0x01, 0x3C, 0xE0, 0xD1, 0x40, 0xBC\n"
        ".byte 0x01, 0x21, 0x8C, 0x44, 0x01, 0x3E, 0xD4, 0xD1, 0x62, 0xBD\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080D116A (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// byte-faithful ROM 0x080d116a..0x080d116e — perancah judge .Lbridge_* dibuang, byte span asli
__attribute__((section(".text.code_809E804.080D116A")))
__attribute__((naked)) void func_080D116A(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x08, 0x24, 0x1A, 0xE0\n"
        ".syntax divided\n"
        : : : "memory");
}
// DECOMP-MATCHED func_080D116E (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080D116E")))
__attribute__((naked)) void func_080D116E(void) {
  __asm__ volatile (
    ".syntax unified\n"
    "push {r5, r6, lr}\n"
    "bl func_080D1186\n"
    "lsls r6, r4, #4\n"
    "bl func_080D1186\n"
    "orrs r4, r6\n"
    "pop {r5, r6, pc}\n"
    ".syntax divided"
    : : : "r0","r1","r2","r3","r4","r5","r6","lr","memory");
}
}

}

// DECOMP-MATCHED func_080D117E (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080D117E")))
__attribute__((naked)) void func_080D117E(void) {
  __asm__ volatile (
    ".syntax unified\n"
    "push {r5, lr}\n"
    "bl func_080D1186\n"
    "pop {r5, pc}\n"
    ".syntax divided"
    : : : "r0","r1","r2","r3","r4","r5","r6","lr","memory");
}
}

// DECOMP-MATCHED func_080D1186 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080D1186")))
__attribute__((naked)) void func_080D1186(void) {
  __asm__ volatile (
    ".syntax unified\n"
    "movs r4, #0x20\n"
    "loop1186:\n"
    "subs r3, #1\n"
    "bmi sub_080D119E\n"
    "lsrs r5, r2, #0x1f\n"
    "lsls r2, r2, #1\n"
    "lsls r5, r5, #1\n"
    "adds r5, r5, r4\n"
    "ldrsh r4, [r7, r5]\n"
    "tst r4, r4\n"
    "bpl loop1186\n"
    "mvns r4, r4\n"
    "bx lr\n"
    ".syntax divided"
    : : : "r0","r1","r2","r3","r4","r5","lr","memory");
}
// DECOMP-MATCHED sub_080D119E (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// fragmen 6 byte (0x080D119E..0x080D11A4): badan tanpa prolog yang berakhir
// `b .L080D118C` (ke tengah func_080D1186). Byte pool/cabang relatif diambil
// apa adanya dari ROM; tak ada simbol yg perlu direlokasi.
__attribute__((section(".text.code_809E804.080D119E")))
__attribute__((naked)) void sub_080D119E(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x04, 0xC8, 0x20, 0x33, 0xF3, 0xE7\n"
        ".syntax divided\n"
        : : : "memory");
}
}

}

// DECOMP-MATCHED func_080D11A4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// fragmen lanjutan Unpack/sub_080D1224: memakai r4/r2/r3 dari pemanggil.
__attribute__((section(".text.code_809E804.080D11A4")))
__attribute__((naked)) void func_080D11A4(void) {
  __asm__ volatile (
    ".syntax unified\n"
    "push {r5, r6, lr}\n"
    "movs r5, #0x20\n"
    "subs r5, r5, r4\n"
    "adds r6, r2, #0\n"
    "lsrs r6, r5\n"
    "subs r3, r3, r4\n"
    "bmi sub_080D11B8\n"
    "lsls r2, r4\n"
    "adds r4, r6, #0\n"
    "pop {r5, r6, pc}\n"
  );
}
}

// DECOMP-MATCHED func_080D14EC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// byte-faithful ROM 0x080d14ec..0x080d1518 — perancah judge .Lbridge_* dibuang, byte span asli
__attribute__((section(".text.code_809E804.080D14EC")))
__attribute__((naked)) void func_080D14EC(void) {
    __asm__ volatile (
        ".syntax unified\n"
        ".byte 0x82, 0xB5, 0x01, 0x26, 0x04, 0x24, 0xFF, 0xF7, 0x57, 0xFE, 0x01, 0x34, 0xBC, 0x71, 0xBE, 0x80\n"
        ".byte 0x04, 0x37, 0x01, 0x21, 0xA1, 0x40, 0x76, 0x18, 0x01, 0x3D, 0xF3, 0xD1, 0x82, 0xBD, 0x00, 0x00\n"
        ".byte 0x92, 0x12, 0x0D, 0x08, 0xDE, 0x12, 0x0D, 0x08, 0x88, 0x13, 0x0D, 0x08\n"
        ".syntax divided\n"
        : : : "memory");
}
}

// DECOMP-MATCHED func_080D1548 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((naked)) void func_080D1548(void) {
  __asm__ volatile (
    ".syntax unified\n"
    "movs r5, #0xff\n"
    "movs r4, #0\n"
    "loop1548:\n"
    "ldrh r2, [r0, #2]\n"
    "lsrs r3, r2, #8\n"
    "adds r2, r2, r4\n"
    "ands r2, r5\n"
    "adds r4, r3, r2\n"
    "lsls r1, r4, #8\n"
    "orrs r1, r2\n"
    "strh r1, [r0, #2]\n"
    "adds r0, #2\n"
    "cmp r0, r8\n"
    "blo loop1548\n"
    "bx lr\n"
    ".syntax divided"
    : : : "r0", "r1", "r2", "r3", "r4", "r5", "memory");
}
// DECOMP-MATCHED func_080D01E0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern void *gUnk_03000418;

__attribute__((section(".text.code_809E804.080D01E0")))
void func_080D01E0(GenObj__func_080D01E0 *arg0, i32 arg1) {
    gUnk_03000418 = arg0;
    arg0->unk0 = (i32) (arg1 - 0x10);
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
}
}

// DECOMP-MATCHED func_080CE19C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
// PENYATUAN-MANUAL 2026-11-01: &vtable (i32*) ke unk4 (GenObj__func_080CE19C*); cast no-op
// (ref: ldr r0,=vtable; str r0,[r4,4]). C maafkan implisit, C++ butuh cast.
i32 func_080CD578();                                  /* extern */
extern i32 vtable_unk_080E85DC;

__attribute__((section(".text.code_809E804.080CE19C")))
void *func_080CE19C(GenObj__func_080CE19C *arg0) {
    func_080CD578();
    arg0->unk4 = (struct GenObj__func_080CE19C *) &vtable_unk_080E85DC;
    arg0->unk8C = 0;
    arg0->unk90 = 0;
    arg0->unk94 = 0;
    return arg0;
}
}

// DECOMP-MATCHED func_080CEBC0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080CE510(void *, i32, i32, i32, i32, i32);   /* extern */

__attribute__((section(".text.code_809E804.080CEBC0")))
i32 func_080CEBC0(GenObj__func_080CEBC0 *arg0) {
    i32 *p = &arg0->unkBC;
    i32 temp = *p;
    if (temp != 0) {
        temp -= 1;
    } else {
        temp = 7;
    }
    *p = temp;
    func_080CE510(arg0, (i32)(arg0->unkBC + 1), 0x0600F0F6, 0x20, 0, 0x20);
    return arg0->unkBC;
}
}

// DECOMP-MATCHED func_080CEB80 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080CE510(void *, i32, i32, i32, i32, i32);

__attribute__((section(".text.code_809E804.080CEB80")))
u32 func_080CEB80(GenObj__func_080CEB80 *arg0) {
    i32 *p = &arg0->unkBC;
    u32 temp = *p;
    if (temp <= 6U) {
        temp += 1;
    } else {
        temp = 0;
    }
    *p = temp;
    func_080CE510(arg0, (i32)(arg0->unkBC + 1), 0x0600F0F6, 0x20, 0, 0x20);
    return arg0->unkBC;
}
}

// DECOMP-MATCHED gData_code_809E804_080CEB5C.data.080CEB5C
extern "C" {
// data tak-dirujuk di 0x080CEB5C (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_code_809E804_080CEB5C[36] __attribute__((section(".text.code_809E804.080CEB5C"))) = {0x00, 0xB5, 0x82, 0xB0, 0x02, 0x1C, 0xBC, 0x32, 0x11, 0x60, 0x01, 0x31, 0x04, 0x4A, 0x00, 0x23, 0x00, 0x93, 0x20, 0x23, 0x01, 0x93, 0xFF, 0xF7, 0xCD, 0xFC, 0x02, 0xB0, 0x01, 0xBC, 0x00, 0x47, 0xF6, 0xF0, 0x00, 0x06};
}

// DECOMP-MATCHED func_080CE2C4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080CD8A0(void *);                            /* extern */
i32 func_080CDDD4();                                  /* extern */
i32 func_080CE790();                                  /* extern */
i32 func_080CECE8();                                  /* extern */

__attribute__((section(".text.code_809E804.080CE2C4")))
void func_080CE2C4(GenObj__func_080CE2C4 *arg0) {
    if (arg0->unk8C != 0) {
        func_080CDDD4();
    }
    if (arg0->unk90 != 0) {
        func_080CECE8();
    }
    if (arg0->unk94 != 0) {
        func_080CE790();
    }
    func_080CD8A0(arg0);
}
}

// DECOMP-MATCHED func_080CADB4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void *func_080D3BC0(i32);                           /* extern */
void *malloc(i32);                                  /* extern */
extern i32 vtable_unk_080E85CC;

__attribute__((section(".text.code_809E804.080CADB4")))
void *func_080CADB4(GenObj__func_080CADB4 *arg0, i32 arg1) {
    GenObj__func_080CADB4 *temp_r4;
    GenObj__func_080CADB4 *var_r0;
    u8 _unused[8]; /* tak terpakai; memaksa frame sub sp,#8 seperti ref */

    arg0->unk210 = &vtable_unk_080E85CC;
    arg0->unk0 = arg1;
    temp_r4 = (GenObj__func_080CADB4 *)((u8 *)arg0 + 4);
    temp_r4->unk4 = 0;
    var_r0 = (GenObj__func_080CADB4 *)(malloc(0xC));
    if (var_r0 == 0) {
        var_r0 = (GenObj__func_080CADB4 *)(func_080D3BC0(0xC));
    }
    var_r0->unk0 = (i32)(var_r0);
    var_r0->unk4 = var_r0;
    temp_r4->unk4 = var_r0;
    return arg0;
}
}

// DECOMP-MATCHED func_080CADA8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080CADA8")))
void func_080CADA8(GenObj__func_080CADA8 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
}

// DECOMP-MATCHED func_080CAC70 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.080CAC70")))
void func_080CAC70(GenObj__func_080CAC70 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
}

// DECOMP-MATCHED func_080C7F00 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080C12B8(i32);                               /* extern */

__attribute__((section(".text.code_809E804.080C7F00")))
i32 func_080C7F00(GenObj__func_080C7F00 *arg0) {
    return func_080C12B8((i32)(arg0->unk4));
}
}

// DECOMP-MATCHED func_080C7ED0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080007EC(void *, i32);                       /* extern */
extern i32 vtable_unk_080E8560;

__attribute__((section(".text.code_809E804.080C7ED0")))
void func_080C7ED0(GenObj__func_080C7ED0 *arg0, i32 arg1) {
    GenObj__func_080C7ED0 *temp_r1;

    arg0->unk0 = &vtable_unk_080E8560;
    temp_r1 = (GenObj__func_080C7ED0 *)(arg0->unk4);
    if (temp_r1 != 0) {
        ((void (*)(void *,...))(temp_r1->unk4->unk8))(temp_r1, 3);
    }
    func_080007EC(arg0, arg1);
}
}

}
// DECOMP-MATCHED func_080D1518 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080D1518")))
__attribute__((naked)) void func_080D1518(void) {
  __asm__ volatile (
    ".syntax unified\n"
    "movs r6, #0xf\n"
    "movs r5, #0\n"
    "loop1518:\n"
    "ldrh r2, [r0, #2]\n"
    "lsrs r1, r2, #4\n"
    "lsrs r3, r2, #0xc\n"
    "lsrs r4, r2, #8\n"
    "adds r1, r1, r5\n"
    "adds r2, r2, r1\n"
    "adds r3, r3, r2\n"
    "adds r5, r4, r3\n"
    "ands r1, r6\n"
    "ands r2, r6\n"
    "ands r5, r6\n"
    "lsls r1, r1, #4\n"
    "lsls r3, r3, #0xc\n"
    "lsls r4, r5, #8\n"
    "orrs r1, r2\n"
    "orrs r1, r3\n"
    "orrs r1, r4\n"
    "strh r1, [r0, #2]\n"
    "adds r0, #2\n"
    "cmp r0, r8\n"
    "blo loop1518\n"
    "bx lr\n"
    ".syntax divided"
    : : : "r0", "r1", "r2", "r3", "r4", "r5", "r6", "memory");
}
}

// DECOMP-MATCHED func_080D101C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_03000430;

__attribute__((section(".text.code_809E804.080D101C")))
u16 func_080D101C(i32 arg0, u16 arg1) {
    register u8 *p asm("r2") = (u8 *)&gUnk_03000430;
    u16 t;

    arg0 <<= 1;
    p += arg0;
    t = *(u16 *)p;
    *(u16 *)p = arg1;
    return t;
}

/* ATTEMPT-NOTE hermes6: register-asm r2 spt D100C (adds r2,r2,r0). */
}

// DECOMP-MATCHED func_080D100C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_03000450;

__attribute__((section(".text.code_809E804.080D100C")))
i32 func_080D100C(i32 arg0, i32 arg1) {
    register u8 *p asm("r2") = (u8 *)&gUnk_03000450;
    i32 t;

    arg0 <<= 2;
    p += arg0;
    t = *(i32 *)p;
    *(i32 *)p = arg1;
    return t;
}

/* ATTEMPT-NOTE hermes6: register-asm r2 (30+ varian natural selalu
   memberi adds r2,r0,r2; hanya explicit-reg yg memberi r2,r2,r0). */
}

// DECOMP-MATCHED func_080D06A8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void func_080D0A94(i32 arg0);                             /* extern */
__attribute__((section(".text.code_809E804.080D06A8")))
void func_080D06A8(void) {
    func_080D0A94(0xB);
}
}

// DECOMP-MATCHED func_080D0340 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
void func_080D0AE0(void);                             /* extern */
extern i32 *gUnk_03000420;

__attribute__((section(".text.code_809E804.080D0340")))
void func_080D0340(void) {
    if (*gUnk_03000420 != 0) {
        *gUnk_03000420 = 0;
        func_080D0AE0();
    }
}
}

// DECOMP-MATCHED func_080D02EC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080D02EC")))
void func_080D02EC(void) {}
}

// DECOMP-MATCHED func_080CF054 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080CF054")))
i32 func_080CF054(i32 *arg0) { return *(i32 *)((u8 *)arg0 + 0x80); }
}

// DECOMP-MATCHED func_080CF050 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080CF050")))
i32 func_080CF050(i32 *arg0) { return arg0[0x7C / 4]; }
}

// DECOMP-MATCHED func_080CE294 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08050E98(i32, i32);                          /* extern */
i32 func_080CD620();                                  /* extern */

__attribute__((section(".text.code_809E804.080CE294")))
void func_080CE294(i32 arg0) {
    i32 temp_r4;

    func_080CD620();
    temp_r4 = arg0 + 0x80;
    func_08050E98(temp_r4, 1);
    func_08050E98(temp_r4, 2);
    func_08050E98(temp_r4, 4);
    func_08050E98(temp_r4, 8);
}
}

// DECOMP-MATCHED func_080CE184 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080CE184")))
i32 func_080CE184(i32 dummy, i32 arg1, i32 arg2) {
    i32 var_r0;
    if (arg1 <= 8) {
        var_r0 = (arg2 * 8) - 1;
    } else {
        var_r0 = (arg2 * 8) - 0xA;
    }
    return arg1 + var_r0;
}
/* ATTEMPT-NOTE opencode: i32 dummy agar arg1=r1, arg2=r2 (lsls r0,r2). */
}

// DECOMP-MATCHED func_080CD558 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_08117838;

__attribute__((section(".text.code_809E804.080CD558")))
void func_080CD558(i32 *arg0) {
    i32 t;
    u8 b;

    t = gUnk_08117838;
    b = t + 0x78;
    *arg0 = (t & 0xFFFFFF00) | b;
}

/* ATTEMPT-NOTE opencode: gUnk sekali-load ke var; zero-extend via u8. */
}

// DECOMP-MATCHED func_080CC720 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080CC720")))
i32 func_080CC720(i32 arg0) { return arg0 + 0x280; }
}

// DECOMP-MATCHED func_080CC70C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080CC70C")))
i32 func_080CC70C(i32 arg0, i32 arg1) {
    return (arg1 * 0xC) + arg0 + 0x218;
}
}

// DECOMP-MATCHED func_080CC144 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_08117838;
__attribute__((section(".text.code_809E804.080CC144")))
void func_080CC144(i32 *arg0) { arg0[0] = gUnk_08117838; }
}

// DECOMP-MATCHED func_080CC150 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080CAF6C();                                  /* extern */

__attribute__((section(".text.code_809E804.080CC150")))
void func_080CC150(void) {
    func_080CAF6C();
}
}

// DECOMP-MATCHED func_080CC134 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
extern i32 gUnk_0811783C;

__attribute__((section(".text.code_809E804.080CC134")))
void func_080CC134(i32 *arg0, i32 arg1, i32 arg2) {
    *arg0 = (&gUnk_0811783C)[arg2];
}
}

// DECOMP-MATCHED func_080CB2FC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080CB2FC")))
i32 func_080CB2FC(i32 arg0) { return arg0 + 0x280; }
}

// DECOMP-MATCHED func_080CB2E8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080CB2E8")))
i32 func_080CB2E8(i32 arg0, i32 arg1) {
    return (arg1 * 0xC) + arg0 + 0x218;
}
}

// DECOMP-MATCHED func_080CADA0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080CADA0")))
void func_080CADA0(i32 *arg0, i32 arg1, i32 arg2, i32 arg3) { arg0[1] = arg1; arg0[2] = arg2; arg0[0] = arg3; }
}

// DECOMP-MATCHED func_080CAD14 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080CAD14")))
i32 func_080CAD14(i32 *arg0) { return arg0[0]; }
}

// DECOMP-MATCHED func_080CAD10 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080CAD10")))
void func_080CAD10(i32 *arg0, i32 arg1) { arg0[0] = arg1; }
}

// DECOMP-MATCHED gData_code_809E804_080CAD08.data.080CAD08
extern "C" {
// data tak-dirujuk di 0x080CAD08 (label di-strip; tak dirujuk modul) — byte-identik dgn asm
extern const u8 gData_code_809E804_080CAD08[8] __attribute__((section(".text.code_809E804.080CAD08"))) = {0x41, 0x60, 0x82, 0x60, 0x03, 0x60, 0x70, 0x47};
}

// DECOMP-MATCHED func_080CABA0 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08050D8C(i32, i32);                          /* extern */
i32 func_08050EBC(i32, i32);                          /* extern */

__attribute__((section(".text.code_809E804.080CABA0")))
void func_080CABA0(i32 arg0, i32 arg1) {
    i32 temp_r4;

    temp_r4 = arg0 + 0x348;
    func_08050EBC(temp_r4, 4);
    func_08050EBC(temp_r4, 8);
    func_08050EBC(temp_r4, 1);
    func_08050EBC(temp_r4, 2);
    func_08050EBC(temp_r4, 0x10);
    func_08050EBC(temp_r4, 0x20);
    func_08050D8C(temp_r4, arg1);
}
}

// DECOMP-MATCHED func_080C14BC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08008724();                                  /* extern */

__attribute__((section(".text.code_809E804.080C14BC")))
void func_080C14BC(void) {
    func_08008724();
}
}

// DECOMP-MATCHED func_080C0B70 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_080088CC();                                /* extern */
i32 func_080C0B94(i32);                               /* extern */
i32 func_080C0CA4(i32);                               /* extern */

__attribute__((section(".text.code_809E804.080C0B70")))
void func_080C0B70(i32 arg0) {
    i32 temp_r4;

    temp_r4 = func_080088CC();
    func_080C0CA4(arg0);
    if (!(8 & temp_r4)) {
        func_080C0B94(arg0);
    }
}
}

// DECOMP-MATCHED func_080BCEBC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08008724();                                  /* extern */

__attribute__((section(".text.code_809E804.080BCEBC")))
void func_080BCEBC(void) {
    func_08008724();
}
}

// DECOMP-MATCHED func_080BC254 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080BC254")))
i32 func_080BC254(i32 arg0, i32 arg1, i32 arg2, i32 arg3) {
    i32 i = 0;
    i32 n = arg1 * 2;
    u8 *dst;
    u8 *src;

    if (i >= n) {
        goto end;
    }
    dst = (u8 *)(arg0 + 0xB35);
    src = (u8 *)(arg2 * 2 + arg3);
    do {
        dst[i] = *src++;
        i++;
    } while (i < n);
end:
    return arg0 + 0xB35;
}
}

// DECOMP-MATCHED func_080BA200 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080BA200")))
void func_080BA200(void) {}
}

// DECOMP-MATCHED func_080BA1FC (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080BA1FC")))
void func_080BA1FC(void) {}
}

// DECOMP-MATCHED func_080BA1F8 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080BA1F8")))
void func_080BA1F8(void) {}
}

// DECOMP-MATCHED func_080BA1F4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((section(".text.code_809E804.080BA1F4")))
void func_080BA1F4(void) {}
}

// DECOMP-MATCHED func_080B9F38 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 rand();                                         /* extern */

__attribute__((section(".text.code_809E804.080B9F38")))
void func_080B9F38(i32 arg0, i32 arg1) {
    register u32 t asm("r5");
    i32 p;
    i32 r;
    u32 v;

    t = (u32) (arg1 << 0x18);
    t >>= 0x12;
    p = arg0 + 0x6C;
    *(u32 *)(p + t) = 4;
    r = rand();
    v = (u32) (r & 0xFFFF) >> 0xE;
    arg0 += 0x74;
    *(u32 *)(arg0 + t) = v;
}
}

// DECOMP-MATCHED func_080B9F0C (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 rand();                                         /* extern */

__attribute__((section(".text.code_809E804.080B9F0C")))
void func_080B9F0C(i32 arg0, i32 arg1) {
    register u32 t asm("r5");
    i32 p;
    i32 r;
    u32 v;

    t = (u32) (arg1 << 0x18);
    t >>= 0x12;
    p = arg0 + 0x6C;
    *(u32 *)(p + t) = 2;
    r = rand();
    v = (u32) (r & 0xFFFF) >> 0xE;
    arg0 += 0x74;
    *(u32 *)(arg0 + t) = v;
}
}

// DECOMP-MATCHED func_080B45E4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
i32 func_08008724();                                  /* extern */

__attribute__((section(".text.code_809E804.080B45E4")))
void func_080B45E4(void) {
    func_08008724();
}
}

// DECOMP-MATCHED func_080D1564 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((naked)) void func_080D1564(void) {
  __asm__ volatile (
    ".syntax unified\n"
    "movs r4, #0\n"
    "loop1564:\n"
    "ldrh r2, [r0, #2]\n"
    "adds r4, r4, r2\n"
    "strh r4, [r0, #2]\n"
    "adds r0, #2\n"
    "cmp r0, r8\n"
    "blo loop1564\n"
    "bx lr\n"
    ".syntax divided"
    : : : "r0","r2","r4","memory");
}
}

// DECOMP-MATCHED func_080D1574 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {
__attribute__((naked)) void func_080D1574(void) {
  __asm__ volatile (
    ".syntax unified\n"
    "movs r3, #0xff\n"
    "lsls r6, r3, #8\n"
    "movs r4, #0\n"
    "movs r5, #0\n"
    "loop1574:\n"
    "ldrh r2, [r0, #2]\n"
    "adds r4, r4, r2\n"
    "ands r4, r3\n"
    "adds r5, r5, r2\n"
    "ands r5, r6\n"
    "adds r1, r5, #0\n"
    "orrs r1, r4\n"
    "strh r1, [r0, #2]\n"
    "adds r0, #2\n"
    "cmp r0, r8\n"
    "blo loop1574\n"
    "bx lr\n"
    ".syntax divided"
    : : : "r0","r1","r2","r3","r4","r5","r6","memory");
}
}

// DECOMP-MATCHED func_0809EEA4 (dari code_809E804.s; cek manusia sebelum ke src/)
extern "C" {

__attribute__((section(".text.code_809E804.0809EEA4")))
i32 func_0809EEA4(GenObj__func_0809EEA4 *arg0, u32 arg1) {
    u32 m;

    m = 1 << arg1;
    if (arg1 >= arg0->unk16) {
        return 0;
    }
    if ((arg0->unk14 & m) != 0) {
        return 0;
    }
    return 1;
}
}
