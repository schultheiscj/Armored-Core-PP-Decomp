#ifndef FDAT010_H
#define FDAT010_H

#include "common.h"
/* AC1's mission types: its mission overlays include mission.h from their .c, not their header */
#include "ac1/mission.h"
#include "ac1/fdat060.h"  /* AC1's types, for code ported from it (tools/ac1_types.py) */
#include "moa/fdat000.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"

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

typedef struct Sub801C5798_000 {
    u8 unk0;
    u8 _pad1[0x67];
} Sub801C5798_000;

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
    Sub801C5798_000 unk64;
    u8 _padCC[0x3C];
    Elem801C52C0_fdat000 *unk108;
} Obj801C95A8;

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

typedef struct Obj801CACF8_000 {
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
} Obj801CACF8_000;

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
    Sub801C5798_000 unk64;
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
void func_800981C0(void);
void func_8009CF8C(MsnActor *arg0);
s32 func_8009ACEC(OvNode *arg0, s32 arg1);
extern OvNode D_801D9250[];
s32 func_8009ADBC(OvNode *arg0, s32 arg1, s32 arg2);
s32 func_8009CE04(OvActor *arg0, OvVec *arg1);
void func_8009978C(Obj801C4F4C *arg0);
void func_8004B464(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
extern Obj8007A19C *D_801E64E8;
void func_8004B274(s32 arg0, u8 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8009980C(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_80099834(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_800998A4(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_800998C0(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_800998E0(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_800998FC(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_80099918(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_80099938(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_80099954(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_80099974(Obj801C4F4C *arg0, s32 arg1);
void func_8004C498(Sub801C69F8 *arg0, Sub8004DE88 *arg1);
void func_80099E94(MsnActor *arg0);
void func_8007528C(Obj801C4F4C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_8009B430(Obj801C52C0 *arg0, s32 arg1);
void func_800736EC(Obj801C52C0 *arg0, s32 arg1, Sub801C55B4 *arg2);
extern Sub801C55B4 D_8003BCA4;
void func_80073850(Obj801C52C0 *arg0, s32 arg1, Elem801C89A4 *arg2);
void func_8009D728(Obj801C52C0 *arg0);
u16 func_800716AC(void);
void func_8009D7C4(Obj801CACF8 *arg0);
void func_800761DC(Obj801CACF8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80075FC8(Obj801CACF8 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_80073CF4(Obj801CACF8 *arg0);
s32 func_8004D5E4(Sub801C5798 *arg0, Sub801C55B4 *arg1);
void func_80098868(Obj801C4F4C *arg0, u8 arg1);
void func_800762F4(Obj801C4F4C *arg0);
void func_80098258(MsnActor *arg0);
void func_800985A4(Obj801C4F4C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_80099A0C(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, u16 *arg4);
void func_8007424C(MsnActor *arg0, s32 arg1, void (*arg2)());
void func_80099BC0(MsnActor *arg0);
void func_8004CF74(MsnMotion *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004C66C(MsnVec *arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80072588(MsnActor *arg0, MsnVec *arg1, MsnVec *arg2, s32 arg3);
void func_80072724(MsnActor *arg0, MsnVec *arg1, MsnVec *arg2, MsnVec *arg3);
void func_8004C600(MsnMotion *arg0, s32 arg1, MsnVec *arg2);
void func_80076258(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80073904(MsnActor *arg0, MsnVec *arg1);
void func_80015124(s32 arg0, MsnVec *arg1);
s32 func_80014DC0(void *arg0, s32 arg1, s32 arg2, void *arg3);
s32 func_8004D63C();
void func_8009A17C(MsnActor *arg0);
s32 func_8002CC30();
void func_80076090(MsnActor *arg0, s32 arg1, s32 arg2);
void func_8009A480(MsnActor *arg0, MsnDef *arg1, MsnBurst *arg2);
MsnActor *func_8006B3B8(MsnActor *arg0, MsnVec *arg1, s32 arg2, s32 arg3);
extern MsnActor D_801E2DE0[];
void func_800810D8(MsnActor *arg0, MsnActor *arg1, MsnBurst *arg2, MsnVec *arg3, MsnVec *arg4);
void func_80084F44(MsnActor *arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80084598(s32 arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 *arg4);
s32 func_80072360();
void func_80078054(MsnActor *arg0, MsnVec *arg1, MsnBurst *arg2);
void func_8009A764(MsnActor *arg0);
void func_80077E08();
void func_8009A914(MsnActor *arg0);
void func_8009ABE8(MsnActor *arg0);
void func_8009B48C(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_8009B4E4(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_8009B53C(MsnActor *arg0, u32 arg1);
s32 func_80015774(s32 arg0);
s32 func_8009BCD4(MsnActor *arg0, MsnAttack *arg1, s32 arg2, s32 arg3);
s32 func_800719CC();
void func_80015C18();
void func_8009D3E8(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80073168(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_800734E0(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4, MsnVec *arg5);
void func_80074E4C(MsnActor *arg0, s32 arg1, s32 arg2, MsnVec *arg3, void (*arg4)());
s32 func_80073498(MsnActor *arg0, s32 arg1);
void func_800755E8(MsnActor *arg0, s32 arg1, s32 arg2, MsnVec *arg3, s32 arg4, void (*arg5)());
extern u8 D_800741D0[];
void func_80075638(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, s32 arg5, u8 *arg6);
s32 func_8009D8FC(MsnActor *arg0);
s32 func_8004D1D0(MsnMotion *arg0);
void func_80074B00(MsnActor *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073EAC[];
void func_8009ED88(Obj801C4F4C *arg0);
extern Elem801C6814 D_8009EDD4;
void func_8009DA24(MsnActor *arg0, s32 arg1);
s32 func_8009B778(MsnActor *arg0, s32 arg1, ...);
s32 func_80054954(void *arg0, s32 arg1, MsnVec *arg2, MsnVec *arg3, s32 arg4, MsnPoint *arg5);
extern u8 D_8009F3CC[];
extern u8 D_80097A2E[];
extern u8 D_8009F3D4[];
extern u8 D_8009F3D8[];
MsnEffect *func_80084A9C(s32 arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
extern MsnDeath D_8009F3E0[];
s32 func_8007321C(MsnActor *arg0, MsnDeath *arg1);
extern StgWorld D_801DFC60;
extern OvKindProcs *D_80097A1C;
extern StgGraph D_801D8F50;
extern OvArea D_801BC328[];
s32 func_800714C0(MsnBot *arg0, s32 arg1);
extern MsnSpread D_8008D528[];
extern OvCannon D_8008D580[];
extern OvModels D_801A15B8;
void func_800298C0(MsnVec *v0, MsnVec *v1);
extern u8 D_8009F3B4[];
extern u8 D_8009F3B8[];
extern u8 D_8009F3BC[];
void func_800864D4();
s32 func_80075F60(MsnActor *arg0);
void func_800154D8(s32 x, s32 y, s32 z, MsnVec *rot);
void func_80084020();
void func_80085F38();
void func_80086C50();
extern u8 D_8009F3C0[];
extern u8 D_8009F3C4[];
extern u8 D_8009F3C8[];
void func_80083AA4();
extern OvVolley D_8008EB80[];
extern OvMissile D_8008EE20[];
extern OvBolt D_8008EA90[];
extern OvGun D_8008D42C[];
extern u8 D_80073E04[];
void func_8007427C(MsnBot *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073D44[];
extern u8 D_80073DA4[];

extern OvHitSet D_8009F384;
void func_80076B7C(MsnActor *arg0);

extern u8 D_8009F35C[];
extern OvSpawn D_801E01E0[];

extern MsnDeath D_8009F338[];

extern u8 D_8009F370[];

extern u8 D_8009F31C[];

extern u8 D_8009F360[];
extern u8 D_8009F364[];
extern OvScore D_801F4588;
/* A three-halfword vector (6 bytes, no pad; func_80098CC0's aim limits) */
typedef struct StgVec3 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} StgVec3;

extern s32 D_8009F378;
extern s32 D_8009F37C;
extern u8 D_8009F380;
extern u8 D_8009F381;
extern MsnVec D_8009F428;
void func_8008A558();
void func_8004A664(s32 arg0);
void func_80050ED0(s32 arg0, s32 arg1, s32 arg2);

/* PP's model bank: MOA's OvModels camera points 4 bytes earlier */
typedef struct StgModelsPP {
    u8 _pad0[0x7854];
    OvVec unk7854;
    OvVec unk785C;
} StgModelsPP;
extern OvCam D_801E6540;
extern u8 D_8009F3A8;
extern u8 D_8009F3A9;
extern u8 D_8009F3AA;
extern s32 D_8009F3B0;
void func_80088760();
s32 func_80050834();

extern u8 D_8009F324[];
extern OvKindProcs *D_80097A1C_a[];
OvNode *func_8006FB60();
void func_80014D44();
void func_8004B010();

#endif /* FDAT010_H */
