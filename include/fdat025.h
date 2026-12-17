#ifndef FDAT025_H
#define FDAT025_H

#include "common.h"
#include "moa/fdat010.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"
#include "ac1f/fdat025.h"  /* AC1F's types, for code ported from it (tools/ac1_types.py) */

typedef struct Sub801C67E8 {
    u8 _pad0[0x1C];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
} Sub801C67E8;

typedef struct Sub801C667C {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Sub801C667C;

typedef struct Sub801C66B8 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C66B8;

typedef struct Sub801C69F8 {
    u8 unk0;
    u8 _pad1[0x17];
    s16 unk18;
    u8 _pad1A[0x4E];
} Sub801C69F8;

typedef struct Elem801C6814 {
    u8 _pad0[0x3A];
    u8 unk3A;
    u8 unk3B;
} Elem801C6814;

typedef struct Obj801C4F4C {
    Sub801C67E8 *unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    u8 _pad18[0x14];
    Sub801C667C *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    Sub801C66B8 *unk38;
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x1];
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C69F8 unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x34];
    Elem801C6814 *unk108;
    u8 _pad10C[0x3C];
    u16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0xF];
    s32 unk15C;
    u8 _pad160[0x4];
    u16 unk164;
    u8 _pad166[0x2];
} Obj801C4F4C;

typedef struct Sub801C4E64 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 _pad3[0x7];
    s16 unkA;
    u8 _padC[0x5C];
} Sub801C4E64;

typedef struct Elem801C4E64 {
    u8 _pad0[0x1C];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
} Elem801C4E64;

typedef struct Sub801C50B0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C50B0;

typedef struct Elem801C6B68 {
    u8 _pad0[0x3A];
    u8 unk3A;
    u8 unk3B;
} Elem801C6B68;

typedef struct Obj801C4E64 {
    Elem801C4E64 *unk0;
    u8 _pad4[0x4];
    Sub801C50B0 unk8;
    u8 _pad10[0x2];
    u16 unk12;
    u8 _pad14[0x22];
    s16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)(struct Obj801C4E64 *, u8);
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C4E64 unk64;
    Sub801C50B0 unkCC;
    u8 _padD4[0x34];
    Elem801C6B68 *unk108;
    u8 _pad10C[0x3C];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
} Obj801C4E64;

typedef struct Sub801C6E3C {
    u8 unk0;
    u8 _pad1[0x67];
} Sub801C6E3C;

typedef struct StgWorld {
    u8 _pad0[0x580];
    OvSpawn unk580[256];
    MsnActor unk3180[16];
    u8 _pad4880[0x6888 - 0x4880];
    u8 *unk6888;
    s32 unk688C;
    s32 unk6890;
} StgWorld;

typedef struct Elem801C52C0_fdat000 {
    u8 _pad0[0x30];
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
    u8 _pad34[0x6];
    u8 unk3A;
    u8 unk3B;
    u8 _pad3C[0x508];
} Elem801C52C0_fdat000;

typedef struct Obj801C95A8 {
    u8 _pad0[0x8];
    Sub801C55B4 unk8;
    u8 _pad10[0x1A];
    u16 unk2A;
    u8 _pad2C[0x2];
    s16 unk2E;
    u8 _pad30[0x11];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C5798 unk64;
    u8 _padCC[0x3C];
    Elem801C52C0_fdat000 *unk108;
} Obj801C95A8;

typedef struct Sub801C5798_010 {
    u8 unk0;
    u8 _pad1[0x9];
    s16 unkA;
    u8 _padC[0x5C];
} Sub801C5798_010;

typedef struct StgZoneParm {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    s8 unk5;
    u8 unk6;
} StgZoneParm;

typedef struct StgPlayer {
    u8 _pad0[0x10];
    u16 unk10;
    u8 _pad12[0x214];
    OvBox unk226;
    OvBox unk236;
} StgPlayer;

typedef struct Obj801C52C0_fdat000 {
    u8 _pad0[0x8];
    Sub801C55B4 unk8;
    u8 _pad10[0x1C];
    Sub801C5550 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 unk42;
    u8 _pad43[0x1];
    s16 unk44;
    u8 _pad46[0xA];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C5798 unk64;
    Sub801C55B4 unkCC;
    u8 _padD4[0x2C];
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C52C0 *unk108;
    u8 _pad10C[0x18];
    s16 unk124;
    s16 unk126;
    s16 unk128;
    s16 unk12A;
    s16 unk12C;
    s16 unk12E;
    u8 unk130;
    u8 unk131;
    u8 unk132;
    u8 unk133;
    u8 unk134;
    u8 _pad135[0x1];
    u8 unk136;
    u8 _pad137[0x11];
    u16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0xF];
    s32 unk15C;
    u8 _pad160[0x4];
    u16 unk164;
    u8 _pad166[0x2];
} Obj801C52C0_fdat000;

typedef struct Obj801CACF8 {
    u8 _pad0[0x8];
    Sub801C55B4 unk8;
    u8 _pad10[0x1A];
    u16 unk2A;
    u8 _pad2C[0x2];
    s16 unk2E;
    u8 _pad30[0x11];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C5798 unk64;
    u8 _padCC[0x3C];
    Elem801C52C0 *unk108;
} Obj801CACF8;

/* @decls (tools/portlib.py) */
s32 func_8009C460(OvArea *arg0, s32 arg1, s32 arg2, ...);
void func_8004B464(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3);
extern OvBurstShape D_8009EB54;
void func_80084598(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 *arg4);
void func_80084F44(OvActor *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_800852EC(s32 arg0, OvVec *arg1, OvFxArg *arg2, s32 arg3, s32 arg4);
s32 func_8006B260(OvArea *arg0);
void func_8009C3C0(OvArea *arg0);
s32 func_80088030(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8009C670(OvArea *arg0);
void *func_8006FED8(s32 arg0);
void func_8009D118(OvMine *arg0);
s32 func_8009D45C(OvMine *arg0, OvShot *arg1, OvVec *arg2, OvVec *arg3, s32 arg4);
void func_80070F10();
extern OvModels D_801A15B8;
extern s32 D_8009EB5C;
OvFx *func_800843EC(s32 arg0, OvVec *arg1, s32 *arg2);
extern OvGraph D_801D8F50;
void func_8009D000(OvMine *arg0);
void func_8009D61C(OvMine *arg0);
void *func_8007141C(s32 arg0);
void func_8009D12C(MsnMine *arg0);
extern OvNode D_801D9250[];
void func_8009D354(MsnMine *arg0);
s32 func_8002CC30(void);
void func_8009D804(OvZone *arg0);
void func_8009D724(MsnZone *arg0);
void func_8009DBA0(OvZone *arg0);
void func_8009D83C(OvTrigBox *arg0);
void func_80097DE0(Obj801C4EB8 *arg0);
void func_80097E54(Obj801C4EB8 *arg0);
void func_80097EA4(Obj801C4EB8 *arg0);
s32 func_80097EF4(MsnBot *arg0);
void func_80074B00(MsnActor *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073EAC[];
s32 func_8004D1D0(MsnMotion *arg0);
void func_8004CF74(MsnMotion *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80098B04(s32 arg0, s32 arg1);
s32 func_80015774(s32 arg0);
void func_800736EC(Obj801C52C0 *arg0, s32 arg1, u8 *arg2);
s16 func_80013D28(s16 arg0, s16 arg1, s32 arg2);
void func_80014D44(MsnVec *arg0, s32 arg1, MsnVec *arg2);
s16 func_8006C48C(s16 arg0, MsnMine *arg1);
extern MsnActor D_801E2DE0[];
void func_8004BC80(MsnVec *arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_800994A8(Obj801C4F4C *arg0, u8 arg1);
void func_800762F4(Obj801C4F4C *arg0);
void func_800991F4(MsnActor *arg0);
void func_80075004(Obj801C4F4C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_80099D4C(Obj801C4F4C *arg0, u8 arg1);
void func_80099B90(MsnActor *arg0);
void func_8009A584(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, void (*arg5)());
void func_8007424C(MsnActor *arg0, s32 arg1, void (*arg2)());
extern StgWorld D_801DFC60;
s32 func_8004C66C(MsnVec *arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8004C600(MsnMotion *arg0, s32 arg1, MsnVec *arg2);
s32 func_80073CF4(Obj801C95A8 *arg0);
s32 func_8004D5E4(Sub801C5798_010 *arg0, Sub801C55B4 *arg1);
extern OvArea D_801BC328[];
extern OvScore D_801F4588;
void func_8006B1A8(OvArea *arg0);
extern u16 D_80097A2A;
extern StgPlayer D_800424E8;
extern s32 D_8009EB84;
extern u8 D_80097A18;
s32 func_800714C0(MsnBot *arg0, s32 arg1);
extern u8 D_8009EAE0[];
extern u8 D_8009EAE8[];
extern u8 D_8009EAF0[];
extern u8 D_8009EAF4[];
extern u8 D_8009EAF8[];
extern u8 D_8009EAFC[];
extern u8 D_8009EB00[];
extern u8 D_8009EB04[];
extern u8 D_8009EB08[];
extern u8 D_8009EB0C[];
extern u8 D_8009EB10[];
extern u8 D_8009EB14[];
extern u8 D_8009EB18[];
extern u8 D_8009EB1C[];
extern u8 D_8009EB20[];
extern u8 D_8009EB24[];
extern u8 D_8009EB28[];
extern u8 D_8009EB2C[];
void func_8009B614(MsnActor *arg0, s32 arg1);
void func_8004B274(s32 arg0, u8 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
s32 func_80072360();
s32 func_800719CC();

void func_800981E4(MsnActor *arg0, s32 arg1);
s32 func_80098B64(MsnBot *arg0, s32 arg1, ...);
void func_80098660(MsnActor *arg0);
void func_80098E10(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
u16 func_800716AC(void);
extern u8 D_8003BCA4[];

/* func_8009D000 (MOA fdat010 func_800A2950): the smoke it puts out (MOA's OvFx with its sizes 4 bytes earlier) */
typedef struct StgFx {
    u8 unk0[0x10];
    u8 unk10;          /* 0x10: kind (5: smoke) */
    u8 unk11[0x5];
    s16 unk16;
    u8 unk18[0xA2];
    s16 unkBA;         /* 0xBA-0xBE: sizes (MOA's OvFx 4 bytes further on) */
    s16 unkBC;
    s16 unkBE;
} StgFx;

extern s32 D_8009EB58;
s32 func_80029760(s32 arg0);

extern u8 D_8009E89C[];
s32 func_8004D0B0(OvMotion *arg0);
void func_800743D8(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());

extern u8 D_80073D44[];
extern u8 D_800741D0[];
void func_800999B4(MsnActor *arg0);
void func_80073168(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_800157A4(s32 arg0);
s32 func_80015730(s32 arg0);
void func_80073760(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_8007379C(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_8009AEB4(MsnActor *arg0, s32 arg1);
s32 func_8009B7E8(MsnActor *arg0, s32 arg1, ...);
void func_8009B2E0(MsnActor *arg0);
void func_8009BCF8(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_8009A1D0(MsnActor *arg0, s32 arg1, ...);
void func_80099FC4(MsnActor *arg0);
void func_80073850(Obj801C52C0_fdat000 *arg0, s32 arg1, Elem801C7308 *arg2);
extern u8 D_8009EA00[];
s32 func_800157F0(s32 arg0, u8 *arg1, s32 arg2);
extern u8 D_8009EA08[];
extern u8 D_8009EA10[];
extern u8 D_8009EA1C[];
void func_8009AB48(MsnActor *arg0);
void func_8007427C(MsnBot *arg0, s32 arg1, s32 arg2, void *arg3);
s32 func_80073BE8(MsnActor *arg0);
void func_80015124(s32 arg0, MsnVec *arg1);
s32 func_80014DC0(void *arg0, s32 arg1, s32 arg2, void *arg3);
s32 func_80013DF0(s32 arg0, s32 arg1, s32 arg2);
void func_8004B010();
s32 func_8004D63C();
extern u8 D_8009EA28[];
extern OvKindProcs *D_80097A1C;
s32 func_800734E0(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4, MsnVec *arg5);
s32 func_80073498(MsnActor *arg0, s32 arg1);
s32 func_8007321C(MsnActor *arg0, MsnDeath *arg1);
extern MsnDeath D_8009E99C;
void func_80076B7C(MsnActor *arg0);
extern OvVec D_8009E9C0;
void func_800758A0();
extern OvVec D_8009E9E0;
extern u8 D_8009EA90[];
extern u8 D_8009EA98[];
extern u8 D_8009EAA0[];
extern u8 D_8009EAA4[];
extern u8 D_8009EAA8[];
extern u8 D_8009EAAC[];
extern u8 D_8009EAB0[];
extern u8 D_8009EAB4[];
extern u8 D_8009EAB8[];
extern u8 D_8009EABC[];
extern u8 D_8009EAC0[];
extern u8 D_8009EAC4[];
extern u8 D_8009EAC8[];
extern u8 D_8009EACC[];
extern u8 D_8009EAD0[];
extern u8 D_8009EAD4[];
extern u8 D_8009EAD8[];
extern u8 D_8009EADC[];
void func_80076258(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80073904(MsnActor *arg0, MsnVec *arg1);
s32 func_8009BA88(MsnActor *arg0, s32 arg1, ...);
extern OvHitSet D_8009EA2C;
void func_800154D8(s32 x, s32 y, s32 z, MsnVec *rot);
extern OvVec D_8009EA50;
extern OvVec D_8009EA70;

extern u8 D_8009EB68;
extern u8 D_8009EB69;
extern u8 D_8009EB6A;

void func_8009973C(MsnActor *arg0);

extern MsnDeath D_8009EB30[];

/* a zone area's task (func_8009CE48) and parameters */
typedef struct StgTask25 {
    void (*unk0)();
    u8 _pad4[0xC];
    s16 unk10;
    s16 unk12;
} StgTask25;
typedef struct StgSwitch25 {
    u8 unk0;           /* 0x00: the node whose link bytes it sets (0: none) */
    u8 unk1[9];        /* 0x01, 0x0A: the link bytes at the start and the end */
    u8 unkA[9];
    u8 unk13;          /* 0x13: the lamp record it sets (0xFF: none), blended from unk14 to unk15 */
    u8 unk14;
    u8 unk15;
    u16 unk16;
    u16 unk18;
    u8 unk1A;
} StgSwitch25;
void func_8009C6A8(OvArea *arg0);
/* A lamp record (0x68 bytes) of the models bank at 0x6B4C: three matrices func_80014040 builds from the first */
typedef struct StgLamp25 {
    s16 unk0[9];
    u8 _pad12[0x2];
    u8 unk14[0x14];
    u8 unk28[0x14];
    u8 unk3C[0x14];
    s16 unk50[9];
    u8 unk62;
    u8 unk63;
    u8 unk64;
    u8 _pad65;
    u16 unk66;
} StgLamp25;
typedef struct StgModels25 {
    u8 _pad0[0x6B4C];
    StgLamp25 unk6B4C[1];
} StgModels25;
void func_80014040(MATRIX *src, MATRIX *dst, s32 rot);

extern MsnDeath D_8009E960[];

extern u8 D_801E01E0[];
extern u8 D_8009E984[];
extern u8 D_8009E98C[];

extern u8 D_8009E898[];

OvNode *func_8006FB60();
extern void *D_801E64E8;

extern MsnMuzzle D_8009E8BC[];
extern MsnDeath D_8009E8FC;
extern MsnMuzzle D_8009E920[];
extern u8 D_8009E990[];
extern u8 D_8009E994[];
extern u8 D_8009E998[];

extern s32 D_80097A24;
extern u8 D_8009EB60[];
extern u8 D_8009EB64[];
extern u8 D_8009EB6C[];
extern u8 D_8009EB70;
extern u8 D_8009EB71;
extern u8 D_8009EB72;
extern u8 D_8009EB73;
extern s32 D_8009EB74;
extern u8 D_8009EB78[];
extern u8 D_8009EB7C[];
extern u8 D_8009EB80[];
extern u8 D_8009EB83;
extern u8 D_801E2E46;
extern OvCam D_801E6540;
typedef struct StgModelsPP25 {
    u8 _pad0[0x7854];
    OvVec unk7854;
    OvVec unk785C;
} StgModelsPP25;
typedef struct StgActor25 {
    u8 _pad0[0x108];
    s32 unk108;
    s32 unk10C;
    s32 unk110;
    u8 _pad114[0x5C];
} StgActor25;
typedef struct StgWorld25 {
    u8 _pad0[0x580];
    OvSpawn unk580[256];
    StgActor25 unk3180[16];
} StgWorld25;
void func_80070EA0(void);
s32 func_80050834(void);
void func_8008A558();
void func_8004A664(s32 arg0);
void func_80088760(void);
void func_80050ED0(s32 arg0, s32 arg1, s32 arg2);

#endif /* FDAT025_H */
