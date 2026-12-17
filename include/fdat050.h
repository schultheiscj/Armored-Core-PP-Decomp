#ifndef FDAT050_H
#define FDAT050_H

#include "common.h"
#include "moa/fdat005.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"
#include "ac1f/fdat050.h"  /* AC1F's types, for code ported from it (tools/ac1_types.py) */

typedef struct Sub801C5798_010 {
    u8 unk0;
    u8 _pad1[0x9];
    s16 unkA;
    u8 _padC[0x5C];
} Sub801C5798_010;

typedef struct Elem801C52C0_010 {
    u8 _pad0[0x30];
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
    u8 _pad34[0x6];
    u8 unk3A;
    u8 unk3B;
    u8 _pad3C[0x508];
} Elem801C52C0_010;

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
    Sub801C5798_010 unk64;
    u8 _padCC[0x3C];
    Elem801C52C0_010 *unk108;
} Obj801CACF8;

typedef struct StgWorld {
    u8 _pad0[0x580];
    OvSpawn unk580[256];
    MsnActor unk3180[16];
    u8 _pad4880[0x6888 - 0x4880];
    u8 *unk6888;       /* 0x6888: the effects' texture heap (MOA's OvWorld.unk43E8) */
    s32 unk688C;       /* 0x688C: a tick count (MOA's unk43EC) */
    s32 unk6890;       /* 0x6890: set while an actor's fall is traced (MOA's unk43F0) */
} StgWorld;

typedef struct StgKind {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    s16 unk6;
    u16 unk8[8];
} StgKind;

typedef struct StgGraph {
    StgKind unk0[0x20];
    OvNode unk300[0x200];
} StgGraph;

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

typedef struct StgHit {
    u8 unk0[0x10];
    MsnVec unk10;
    MsnVec unk18;
    u8 unk20[0x10];
} StgHit;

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
    u8 _pad43;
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
    Elem801C52C0_fdat000 *unk108;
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
    u8 _pad135;
    u8 unk136;
    u8 _pad137[0x11];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u8 _pad160[0x4];
    u16 unk164;
} Obj801C52C0_fdat000;

typedef struct Elem801C95C0 {
    u8 _pad0[0x34];
} Elem801C95C0;

typedef struct StgPlayer {
    u8 _pad0[0x10];
    u16 unk10;
    u8 _pad12[0x214];
    OvBox unk226;
    OvBox unk236;
} StgPlayer;

typedef struct Sub801C6E3C {
    u8 unk0;
    u8 _pad1[0x67];
} Sub801C6E3C;

typedef struct Sub801C7910 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C7910;

typedef struct Sub801C70F0 {
    void (*unk0)();
    void (*unk4)();
} Sub801C70F0;

typedef struct Elem801C659C {
    u8 _pad0[0x3A];
    u8 unk3A;
    u8 unk3B;
} Elem801C659C;

typedef struct Obj801C6554 {
    u8 _pad0[0x8];
    Sub801C7910 unk8;
    u8 _pad10[0x1C];
    Sub801C70F0 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x2];
    u8 unk40;
    u8 unk41;
    u8 unk42;
    u8 _pad43;
    s16 unk44;
    u8 _pad46[0xA];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C6E3C unk64;
    Sub801C7910 unkCC;
    u8 _padD4[0x34];
    Elem801C659C *unk108;
    u8 _pad10C[0x3C];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
} Obj801C6554;

/* @decls (tools/portlib.py) */
void func_8009A5A0(OvZone *arg0);
void *func_8007141C(s32 arg0);
void func_8009A23C(OvTrigBox *arg0);
s32 func_8009BF24(OvNode *arg0, s32 arg1);
extern OvNode D_801D9250[];
s32 func_8009BFF4(OvNode *arg0, s32 arg1, s32 arg2);
s32 func_8009E03C(OvActor *arg0, OvVec *arg1);
void func_8004CF74(Sub801C4E64 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8004B464(s32 arg0, Sub801C50B0 *arg1, s32 arg2, s32 arg3);
extern Obj801C6B68 *D_801E64E8;
void func_8004B274(s32 arg0, u8 *arg1, Sub801C50B0 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004C498(Sub801C4E64 *arg0, Sub801C50B0 *arg1);
void func_8009B0CC(MsnActor *arg0);
void func_8007528C(Obj801C4E64 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C50B0 *arg4, void (*arg5)());
void func_8009C668(Obj801C52C0 *arg0, s32 arg1);
void func_800736EC(Obj801C52C0 *arg0, s32 arg1, u8 *arg2);
extern u8 D_8003BCA4[];
void func_80073850(Obj801C52C0 *arg0, s32 arg1, Elem801C9158 *arg2);
void func_8009E960(Obj801C52C0 *arg0);
u16 func_800716AC(void);
void func_8007424C(MsnActor *arg0, s32 arg1, void (*arg2)());
void func_8009ADF8(MsnActor *arg0);
s32 func_8004C66C(MsnVec *arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80072588(MsnActor *arg0, MsnVec *arg1, MsnVec *arg2, s32 arg3);
void func_80072724(MsnActor *arg0, MsnVec *arg1, MsnVec *arg2, MsnVec *arg3);
void func_8004C600(MsnMotion *arg0, s32 arg1, MsnVec *arg2);
void func_80076258(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_80073CF4(Obj801CB4AC *arg0);
void func_80073904(MsnActor *arg0, MsnVec *arg1);
void func_80015124(s32 arg0, MsnVec *arg1);
s32 func_80014DC0(void *arg0, s32 arg1, s32 arg2, void *arg3);
void func_80075FC8(Obj801CB4AC *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80076090(MsnActor *arg0, s32 arg1, s32 arg2);
void func_8009B6B8(MsnActor *arg0, MsnDef *arg1, MsnBurst *arg2);
MsnActor *func_8006B3B8(MsnActor *arg0, MsnVec *arg1, s32 arg2, s32 arg3);
extern MsnActor D_801E2DE0[];
void func_800810D8(MsnActor *arg0, MsnActor *arg1, MsnBurst *arg2, MsnVec *arg3, MsnVec *arg4);
void func_80084F44(MsnActor *arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80084598(s32 arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 *arg4);
s32 func_80072360();
void func_80078054(MsnActor *arg0, MsnVec *arg1, MsnBurst *arg2);
void func_8009B99C(MsnActor *arg0);
void func_80077E08();
void func_8009BB4C(MsnActor *arg0);
void func_8009BE20(MsnActor *arg0);
void func_8009C6C4(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_8009C71C(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_8009C774(MsnActor *arg0, u32 arg1);
s32 func_80015774(s32 arg0);
s32 func_8009CF0C(MsnActor *arg0, MsnAttack *arg1, s32 arg2, s32 arg3);
s32 func_800719CC();
void func_80015C18();
void func_8009E620(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80073168(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_800734E0(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4, MsnVec *arg5);
void func_80074E4C(MsnActor *arg0, s32 arg1, s32 arg2, MsnVec *arg3, void (*arg4)());
s32 func_80073498(MsnActor *arg0, s32 arg1);
void func_800755E8(MsnActor *arg0, s32 arg1, s32 arg2, MsnVec *arg3, s32 arg4, void (*arg5)());
extern u8 D_800741D0[];
void func_80075638(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, s32 arg5, u8 *arg6);
s32 func_8009EB34(MsnActor *arg0);
s32 func_8004D1D0(MsnMotion *arg0);
void func_80074B00(MsnActor *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073EAC[];
void func_8009FFC0(Obj801C4E64 *arg0);
void func_8009EC5C(MsnActor *arg0, s32 arg1);
s32 func_8009C9B0(MsnActor *arg0, s32 arg1, ...);
void func_8009E1C4(MsnActor *arg0);
void func_8009E9FC(Obj801CACF8 *arg0);
void func_800761DC(Obj801CACF8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_8004D5E4(Sub801C5798_010 *arg0, Sub801C55B4 *arg1);
s32 func_80054954(void *arg0, s32 arg1, MsnVec *arg2, MsnVec *arg3, s32 arg4, MsnPoint *arg5);
extern u8 D_800A0148[];
extern u8 D_80097A2E[];
extern u8 D_800A0150[];
extern u8 D_800A0154[];
s32 func_8002CC30();
MsnEffect *func_80084A9C(s32 arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
extern MsnDeath D_800A015C[];
s32 func_8007321C(MsnActor *arg0, MsnDeath *arg1);
s32 func_800157A4(s32 arg0);
void func_80073760(Obj801C52C0 *arg0, s32 arg1, u8 *arg2);
void func_8007379C(Obj801C52C0 *arg0, s32 arg1, u8 *arg2);
extern StgWorld D_801DFC60;
extern OvKindProcs *D_80097A1C;
extern StgGraph D_801D8F50;
extern OvArea D_801BC328[];
s32 func_8004D63C();
void func_800762F4(MsnActor *arg0);
s32 func_800714C0(MsnBot *arg0, s32 arg1);
extern MsnSpread D_8008D528[];
extern OvCannon D_8008D580[];
extern OvModels D_801A15B8;
void func_800298C0(MsnVec *v0, MsnVec *v1);
void func_8009AC44(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, u16 *arg4);
extern u8 D_800A0130[];
extern u8 D_800A0134[];
extern u8 D_800A0138[];
void func_800864D4();
s32 func_80075F60(MsnActor *arg0);
void func_800154D8(s32 x, s32 y, s32 z, MsnVec *rot);
void func_80084020();
void func_80085F38();
void func_80086C50();
extern u8 D_800A013C[];
extern u8 D_800A0140[];
extern u8 D_800A0144[];
void func_80083AA4();
extern OvVolley D_8008EB80[];
extern OvMissile D_8008EE20[];
extern OvBolt D_8008EA90[];
extern OvGun D_8008D42C[];
extern u16 D_80097A2A;
extern StgPlayer D_800424E8;
extern s32 D_800A01A8;
extern u8 D_80097A18;
extern u8 D_800A00B0[];
extern u8 D_800A00BC[];
extern u8 D_800A00C8[];
extern u8 D_800A00CC[];
extern u8 D_800A00D0[];
extern u8 D_800A00D4[];
extern u8 D_800A00D8[];
extern u8 D_800A00DC[];
extern u8 D_800A00E0[];
extern u8 D_800A00E4[];
extern u8 D_800A00E8[];
extern u8 D_800A00EC[];
extern u8 D_800A00F0[];
extern u8 D_800A00F4[];
extern u8 D_800A00F8[];
extern u8 D_800A00FC[];
extern u8 D_800A0100[];
extern u8 D_800A0104[];
void func_8009ABAC(Obj801C4E64 *arg0, s32 arg1);
extern u8 D_80073E04[];
void func_8007427C(MsnBot *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073D44[];
void func_8009AA44(Obj801C52C0 *arg0, Sub801C5634 *arg1);
extern u8 D_80073DA4[];
void func_8009B3B4(MsnActor *arg0);

typedef struct StgFx84 {
    u8 unk0[0xE];
    s16 unkE;
    u8 unk10[0x2];
    s16 unk12;
    void (*unk14)();
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u8 unk1E[0x8A];
    MsnActor *unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    s16 unkB8;
    s16 unkBA;
} StgFx84;
StgFx84 *func_8008475C(s32 arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_80098764(StgFx84 *arg0);

/* PP's model bank: MOA's OvModels camera points 4 bytes earlier */
typedef struct StgModelsPP {
    u8 _pad0[0x7854];
    OvVec unk7854;
    OvVec unk785C;
} StgModelsPP;
extern u8 D_800A012C;
extern OvCam D_801E6540;
void func_80076A64(OvSpawn *arg0);
void func_8009A7C0(s32 arg0);
void func_8009A818(s32 arg0);
void func_8008A558();

void func_8009A5D8(MsnActor *arg0);
void func_8004A664(s32 arg0);
extern u16 D_80097A28;

typedef struct StgB4 {
    u8 b[4];
} StgB4;
typedef struct StgB8 {
    u8 b[8];
} StgB8;
extern u8 D_80097B58[];
s16 func_8006C48C(s16 arg0, void *arg1);
void func_80054F8C(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, StgB4 *arg5, s32 arg6);
void func_80099FD8(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_800992F0(MsnActor *arg0);

void func_80098458(StgFx84 *arg0);

extern s32 D_800A01A4;
void func_80098B60(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, void (*arg5)());
void func_80098E14(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, void (*arg5)());
void func_800988A4(MsnActor *arg0);
extern s32 D_801E64F0;

extern MsnDeath D_800A0108;
void func_8008467C(s32 arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4);
void *func_800843EC(s32 arg0, MsnVec *arg1, s32 *arg2);
void func_8009E090(MsnActor *arg0);
extern OvScore D_801F4588;

void func_8004D078();

/* The stage block's visible-actor bits (fdat202's D_801DFC60_b.visible) */
typedef struct StgVis {
    u8 _pad0[0x68A0];
    u32 unk68A0[1];
} StgVis;
/* A shot's damage record (MOA's OvDmg) */
typedef struct StgDmg {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
} StgDmg;
/* A bot's gun (func_80098240's fourth argument) */
typedef struct StgGun {
    u16 unk0;          /* 0x00: flags; the low byte is the muzzle marker */
    u16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 unk12[6];
    u8 unk18[4];
    u8 unk1C[4];
} StgGun;
void func_80098240(MsnActor *arg0, s8 arg1, s16 arg2, s8 arg3, StgGun *arg4, s32 arg5, ...);

/* The boss's words at 0x10C (func_800992F0, func_8009A0C4) */
typedef struct StgBoss50 {
    u8 _pad0[0x10C];
    s32 unk10C;        /* 0x10C: the attack (0 none, 1 shots, 2 jump, 3 charge) */
    s32 unk110;        /* 0x110: the wind-up count before it */
    s32 unk114;        /* 0x114: set once dying */
    s32 unk118;        /* 0x118: the attack's count */
    s32 unk11C;        /* 0x11C: the glow's handle */
    s32 unk120;        /* 0x120: set while charging */
    u32 unk124;        /* 0x124: the charge count */
    s32 unk128;
    s32 unk12C;        /* 0x12C: the charge's shots left */
    s32 unk130;        /* 0x130: the saved unk160 */
} StgBoss50;
void func_800758A0();
void func_8004B010();
void func_80083ED0();
void func_8002CC20();
s16 func_80013D28(s16 arg0, s16 arg1, s32 arg2);
extern MsnDeath D_800A000C;
extern StgB4 D_800A0030[];
extern StgGun D_800A004C;
extern u8 D_800A006C[];
extern u8 D_800A008C[];
extern u8 D_800A00AC;
extern OvKindProcs *D_80097A1C_a[];

#endif /* FDAT050_H */
