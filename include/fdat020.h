#ifndef FDAT020_H
#define FDAT020_H

#include "common.h"
#include "moa/fdat030.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"
#include "ac1f/fdat020.h"  /* AC1F's types, for code ported from it (tools/ac1_types.py) */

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

typedef struct Obj801CACF8_010 {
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
} Obj801CACF8_010;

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

typedef struct StgWorld {
    u8 _pad0[0x580];
    OvSpawn unk580[256];
    MsnActor unk3180[16];
    u8 _pad4880[0x6888 - 0x4880];
    u8 *unk6888;
    s32 unk688C;
    s32 unk6890;       /* 0x6890: set while an actor's fall is traced (MOA's unk43F0) */
} StgWorld;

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

typedef struct Sub801C6E3C {
    u8 unk0;
    u8 _pad1[0x67];
} Sub801C6E3C;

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

typedef struct Obj801C52C0_fdat000_005 {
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
} Obj801C52C0_fdat000_005;

typedef struct Elem801C7308 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0x2C];
} Elem801C7308;

/* @decls (tools/portlib.py) */
void func_80098260(s32 arg0);
void func_8009F5F0(MsnActor *arg0);
void func_8009B508(OvZone *arg0);
void func_8004BC80(OvVec *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8009B5E8(OvZone *arg0);
void *func_8007141C(s32 arg0);
void func_8009B984(OvZone *arg0);
void func_8009B620(OvTrigBox *arg0);
s32 func_8009D350(OvNode *arg0, s32 arg1);
extern OvNode D_801D9250[];
s32 func_8009D420(OvNode *arg0, s32 arg1, s32 arg2);
s32 func_8009F468(OvActor *arg0, OvVec *arg1);
void func_8009BDF0(Obj801C4F4C *arg0);
void func_8004B464(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
extern Obj8007A19C *D_801E64E8;
void func_8004B274(s32 arg0, u8 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8009BE70(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_8009BF08(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_8009BF24(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_8009BF44(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_8009BF60(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_8009BF7C(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_8009BF9C(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_8009BFB8(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_8009BFD8(Obj801C4F4C *arg0, s32 arg1);
void func_8004C498(Sub801C69F8 *arg0, Sub8004DE88 *arg1);
void func_8009C4F8(MsnActor *arg0);
void func_8007528C(Obj801C4F4C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_8009DA94(Obj801C52C0 *arg0, s32 arg1);
void func_800736EC(Obj801C52C0 *arg0, s32 arg1, Sub801C55B4 *arg2);
extern Sub801C55B4 D_8003BCA4;
void func_80073850(Obj801C52C0 *arg0, s32 arg1, Elem801C89A4 *arg2);
void func_8009FD8C(Obj801C52C0 *arg0);
u16 func_800716AC(void);
void func_80098578(Obj801C4F4C *arg0, u8 arg1);
void func_800762F4(Obj801C4F4C *arg0);
void func_800982C4(MsnActor *arg0);
void func_80075004(Obj801C4F4C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_80098FB8(Obj801C4F4C *arg0, u8 arg1);
void func_80098DFC(MsnActor *arg0);
void func_8009C070(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, u16 *arg4);
void func_8007424C(MsnActor *arg0, s32 arg1, void (*arg2)());
void func_8009C224(MsnActor *arg0);
void func_8004CF74(MsnMotion *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004C66C(MsnVec *arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80072588(MsnActor *arg0, MsnVec *arg1, MsnVec *arg2, s32 arg3);
void func_80072724(MsnActor *arg0, MsnVec *arg1, MsnVec *arg2, MsnVec *arg3);
void func_8004C600(MsnMotion *arg0, s32 arg1, MsnVec *arg2);
void func_80076258(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_80073CF4(Obj801CACF8 *arg0);
void func_80073904(MsnActor *arg0, MsnVec *arg1);
void func_8009BE98(MsnActor *arg0, MsnDef *arg1);
void func_80015124(s32 arg0, MsnVec *arg1);
s32 func_80014DC0(void *arg0, s32 arg1, s32 arg2, void *arg3);
s32 func_8004D63C();
void func_8009C7E0(MsnActor *arg0);
s32 func_8002CC30();
void func_80075FC8(Obj801CACF8 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80076090(MsnActor *arg0, s32 arg1, s32 arg2);
void func_8009CAE4(MsnActor *arg0, MsnDef *arg1, MsnBurst *arg2);
MsnActor *func_8006B3B8(MsnActor *arg0, MsnVec *arg1, s32 arg2, s32 arg3);
extern MsnActor D_801E2DE0[];
void func_800810D8(MsnActor *arg0, MsnActor *arg1, MsnBurst *arg2, MsnVec *arg3, MsnVec *arg4);
void func_80084F44(MsnActor *arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80084598(s32 arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 *arg4);
s32 func_80072360();
void func_80078054(MsnActor *arg0, MsnVec *arg1, MsnBurst *arg2);
void func_8009CDC8(MsnActor *arg0);
void func_80077E08();
void func_8009CF78(MsnActor *arg0);
void func_8009D24C(MsnActor *arg0);
void func_8009DAF0(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_8009DB48(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_8009DBA0(MsnActor *arg0, u32 arg1);
s32 func_80015774(s32 arg0);
s32 func_8009E338(MsnActor *arg0, MsnAttack *arg1, s32 arg2, s32 arg3);
s32 func_800719CC();
void func_80015C18();
void func_8009FA4C(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80073168(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_800734E0(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4, MsnVec *arg5);
void func_80074E4C(MsnActor *arg0, s32 arg1, s32 arg2, MsnVec *arg3, void (*arg4)());
s32 func_80073498(MsnActor *arg0, s32 arg1);
void func_800755E8(MsnActor *arg0, s32 arg1, s32 arg2, MsnVec *arg3, s32 arg4, void (*arg5)());
extern u8 D_800741D0[];
void func_80075638(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, s32 arg5, u8 *arg6);
s32 func_8009FF60(MsnActor *arg0);
s32 func_8004D1D0(MsnMotion *arg0);
void func_80074B00(MsnActor *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073EAC[];
void func_800A13EC(Obj801C4F4C *arg0);
void func_800A0088(MsnActor *arg0, s32 arg1);
s32 func_8009DDDC(MsnActor *arg0, s32 arg1, ...);
void func_8009FE28(Obj801CACF8_010 *arg0);
void func_800761DC(Obj801CACF8_010 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_8004D5E4(Sub801C5798_010 *arg0, Sub801C55B4 *arg1);
s32 func_80054954(void *arg0, s32 arg1, MsnVec *arg2, MsnVec *arg3, s32 arg4, MsnPoint *arg5);
extern u8 D_800A1B8C[];
extern u8 D_80097A2E[];
extern u8 D_800A1B94[];
extern u8 D_800A1B98[];
MsnEffect *func_80084A9C(s32 arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
extern MsnDeath D_800A1BA0[];
s32 func_8007321C(MsnActor *arg0, MsnDeath *arg1);
extern Elem801C6814 D_800A1438;
extern StgGraph D_801D8F50;
extern OvArea D_801BC328[];
extern StgWorld D_801DFC60;
s32 func_800714C0(MsnBot *arg0, s32 arg1);
void func_800997F0(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, void (*arg5)());
extern MsnSpread D_8008D528[];
extern OvCannon D_8008D580[];
extern OvModels D_801A15B8;
void func_800298C0(MsnVec *v0, MsnVec *v1);
extern u8 D_800A1B74[];
extern u8 D_800A1B78[];
extern u8 D_800A1B7C[];
void func_800864D4();
s32 func_80075F60(MsnActor *arg0);
void func_800154D8(s32 x, s32 y, s32 z, MsnVec *rot);
void func_80084020();
void func_80085F38();
void func_80086C50();
extern u8 D_800A1B80[];
extern u8 D_800A1B84[];
extern u8 D_800A1B88[];
void func_80083AA4();
extern OvVolley D_8008EB80[];
extern OvMissile D_8008EE20[];
extern OvBolt D_8008EA90[];
extern OvGun D_8008D42C[];
void *func_8006FED8(s32 arg0);
extern u16 D_80097A2A;
extern StgPlayer D_800424E8;
extern s32 D_800A1BE8;
extern u8 D_80097A18;
extern u8 D_80073E04[];
void func_8007427C(MsnBot *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073D44[];
extern u8 D_80073DA4[];

/* func_8009ACF4 (MOA fdat005 func_800A297C): the moves' weights and tables by the actor's kind */
extern u8 D_800A1AF0[];
extern u8 D_800A1AF8[];
extern u8 D_800A1B00[];
extern u8 D_800A1B04[];
extern u8 D_800A1B08[];
extern u8 D_800A1B0C[];
extern u8 D_800A1B10[];
extern u8 D_800A1B14[];
extern u8 D_800A1B18[];
extern u8 D_800A1B1C[];
extern u8 D_800A1B20[];
extern u8 D_800A1B24[];
extern u8 D_800A1B28[];
extern u8 D_800A1B2C[];
extern u8 D_800A1B30[];
extern u8 D_800A1B34[];
extern u8 D_800A1B38[];
extern u8 D_800A1B3C[];
void func_8009A880(MsnActor *arg0, s32 arg1);
void func_80098C20(MsnActor *arg0);

s32 func_800157A4(s32 arg0);
s32 func_80015730(s32 arg0);
void func_80073760(MsnActor *arg0, s32 arg1, MsnVec *arg2);

void func_8009A120(MsnActor *arg0, s32 arg1);
s32 func_8009AA54(MsnActor *arg0, s32 arg1, ...);
void func_8009A54C(MsnActor *arg0);
void func_8009AF64(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_8009943C(MsnActor *arg0, s32 arg1, ...);
void func_80099230(MsnActor *arg0);
s16 func_80013D28(s16 arg0, s16 arg1, s32 arg2);
extern u8 D_800A1A10[];
s32 func_800157F0(s32 arg0, u8 *arg1, s32 arg2);
extern u8 D_800A1A18[];
extern u8 D_800A1A20[];
extern u8 D_800A1A2C[];

void func_80099DB4(MsnActor *arg0);
s32 func_80073BE8(MsnActor *arg0);
void func_80014D44();
s32 func_80013DF0(s32 arg0, s32 arg1, s32 arg2);
void func_8004B010();

extern u8 D_800A1A38[];
extern OvKindProcs *D_80097A1C;
extern MsnDeath D_800A19AC;
void func_80076B7C(MsnActor *arg0);
extern OvVec D_800A19D0;
void func_800758A0();
extern OvVec D_800A19F0;

extern u8 D_800A1AA0[];
extern u8 D_800A1AA8[];
extern u8 D_800A1AB0[];
extern u8 D_800A1AB4[];
extern u8 D_800A1AB8[];
extern u8 D_800A1ABC[];
extern u8 D_800A1AC0[];
extern u8 D_800A1AC4[];
extern u8 D_800A1AC8[];
extern u8 D_800A1ACC[];
extern u8 D_800A1AD0[];
extern u8 D_800A1AD4[];
extern u8 D_800A1AD8[];
extern u8 D_800A1ADC[];
extern u8 D_800A1AE0[];
extern u8 D_800A1AE4[];
extern u8 D_800A1AE8[];
extern u8 D_800A1AEC[];

extern OvHitSet D_800A1A3C;
extern OvVec D_800A1A60;
extern OvVec D_800A1A80;

s32 func_8009ACF4(MsnActor *arg0, s32 arg1, ...);

void func_8007379C(MsnActor *arg0, s32 arg1, MsnVec *arg2);

extern s32 D_800A1B5C;
extern s32 D_800A1B58;
extern u8 D_800A1B60[];
extern u8 D_800A1B63;

extern MsnDeath D_800A197C;

OvNode *func_8006FB60();
extern u8 D_800A19A0[];
extern u8 D_800A19A4[];
extern u8 D_800A19A8[];
extern u8 D_800A1B40[];
extern s32 D_800A1B64;
extern s32 D_800A1B68;
extern s32 D_800A1B6C;
extern s32 D_800A1B70;
void func_80076A64(OvSpawn *arg0);
void func_80088760(void);
void func_8004A664(s32 arg0);
void func_80050ED0(s32 a, s32 b, s32 id);

#endif /* FDAT020_H */
