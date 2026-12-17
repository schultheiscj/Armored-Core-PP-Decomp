#ifndef FDAT045_H
#define FDAT045_H

#include "common.h"
#include "moa/fdat005.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"
#include "ac1f/fdat045.h"  /* AC1F's types, for code ported from it (tools/ac1_types.py) */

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

typedef struct Sub801C73EC {
    u8 _pad0[0xA];
    s16 unkA;
    u8 _padC[0x10];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
    u8 _pad21[0x1];
} Sub801C73EC;

typedef struct Sub801C6C1C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C6C1C;

typedef struct Sub801C6060 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Sub801C6060;

typedef struct Sub801C6A5C {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C6A5C;

typedef struct Sub801C53A0 {
    u8 _pad0[0x18];
    s16 unk18;
    u8 _pad1A[0x1E];
} Sub801C53A0;

typedef struct Obj801C53A0 {
    Sub801C73EC *unk0;
    u8 _pad4[0xC];
    Sub801C6C1C unk10;
    u8 _pad18[0x14];
    Sub801C6060 *unk2C;
    s32 unk30;
    u8 _pad34[0x2];
    s16 unk36;
    Sub801C6A5C *unk38;
    u8 _pad3C[0x2];
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    s8 unk42;
    u8 _pad43[0x1];
    s16 unk44;
    u8 _pad46[0xA];
    void (*unk50)(struct Obj801C53A0 *, u8);
    void (*unk54)(struct Obj801C53A0 *, s32);
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C53A0 unk64;
    u8 _pad9C[0x60];
    u16 unkFC;
    u8 _padFE[0xC];
    s8 unk10A;
    s8 unk10B;
    u8 _pad10C[0x3C];
    u16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0xF];
    s32 unk15C;
    u16 unk160;
    u8 _pad162[0x2];
} Obj801C53A0;

typedef struct Sub801C5C6C {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
} Sub801C5C6C;

typedef struct Obj801C5B1C {
    u8 _pad0[0x2C];
    void *unk2C;
    u8 _pad30[0x8];
    Sub801C5C6C *unk38;
} Obj801C5B1C;

typedef struct Elem801C5C6C {
    u8 _pad0[0xC];
    s32 unkC;
} Elem801C5C6C;

typedef struct Elem801C6814 {
    u8 _pad0[0x3A];
    u8 unk3A;
    u8 unk3B;
} Elem801C6814;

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

typedef struct StgWorld {
    u8 _pad0[0x580];
    OvSpawn unk580[256];
    MsnActor unk3180[16];
    u8 _pad4880[0x6888 - 0x4880];
    u8 *unk6888;
    s32 unk688C;
    s32 unk6890;       /* 0x6890: set while an actor's fall is traced (MOA's unk43F0) */
} StgWorld;

typedef struct StgHit {
    u8 unk0[0x10];
    MsnVec unk10;
    MsnVec unk18;
    u8 unk20[0x10];
} StgHit;

typedef struct Elem801C95C0 {
    u8 _pad0[0x34];
} Elem801C95C0;

typedef struct Sub801C6E3C {
    u8 unk0;
    u8 _pad1[0x67];
} Sub801C6E3C;

typedef struct StgPlayer {
    u8 _pad0[0x10];
    u16 unk10;
    u8 _pad12[0x214];
    OvBox unk226;
    OvBox unk236;
} StgPlayer;

typedef struct Task801C712C {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
} Task801C712C;

typedef struct Sub801C712C {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u16 unk8;
} Sub801C712C;

typedef struct Obj801C712C {
    u8 _pad0[0x2C];
    Task801C712C *unk2C;
    u8 _pad30[0x8];
    Sub801C712C *unk38;
} Obj801C712C;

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

typedef struct Obj801CB4AC {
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
} Obj801CB4AC;

/* @decls (tools/portlib.py) */
void func_8009A7CC(OvArea *arg0, s32 arg1);
extern OvArea D_801BC328[];
s32 func_8009A968(OvLift *arg0);
extern OvActor D_801E2DE0[];
s32 func_800131F4(OvVec *arg0, u16 arg1, u16 arg2, s32 arg3, OvVec *arg4, u16 arg5, u16 arg6);
s32 func_8009A9B4(OvArea *arg0, s32 arg1);
extern OvTurn D_800A2298;
void func_80014260(OvTurn *arg0, s16 *arg1, s32 arg2, s32 arg3);
s32 func_8006FF40(OvArea *arg0);
void func_8009ADA8(OvArea *arg0);
void *func_8006FED8(s32 arg0);
void func_8009ACD0(MsnArea *arg0);
s32 func_8009A81C(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...);
void func_80013C24(u16 *arg0, s32 arg1, s32 arg2);
void func_8009B0A4(OvZone *arg0);
void func_8004BC80(OvVec *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8009B184(OvZone *arg0);
void *func_8007141C(s32 arg0);
void func_8009B520(OvZone *arg0);
void func_8009B1BC(OvTrigBox *arg0);
s32 func_8009CB94(OvNode *arg0, s32 arg1);
extern OvNode D_801D9250[];
s32 func_8009CC64(OvNode *arg0, s32 arg1, s32 arg2);
s32 func_8009ECAC(OvActor *arg0, OvVec *arg1);
void func_80099DC0(Obj801C52C0_fdat000 *arg0, s32 arg1);
void func_800736EC(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C55B4 *arg2);
extern Sub801C55B4 D_8003BCA4;
void func_80073850(Obj801C52C0_fdat000 *arg0, s32 arg1, Elem801C8750 *arg2);
void func_8009B634(Obj801C52F0 *arg0);
void func_8004B464(s32 arg0, Sub801C6AA0 *arg1, s32 arg2, s32 arg3);
extern Obj801C6AA0 *D_801E64E8;
void func_8004B274(s32 arg0, u8 *arg1, Sub801C6AA0 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8009B6B4(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009B74C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009B768(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009B788(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009B7A4(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009B7C0(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009B7E0(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009B7FC(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009B81C(Obj801C52F0 *arg0, s32 arg1);
void func_8004C498(Sub801C6C84 *arg0, Sub801C6AA0 *arg1);
void func_8009BD3C(MsnActor *arg0);
void func_8007528C(Obj801C52F0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C6AA0 *arg4, void (*arg5)());
void func_8009D2D8(Obj801C52C0_fdat000 *arg0, s32 arg1);
void func_8009F5D0(Obj801C52C0_fdat000 *arg0);
u16 func_800716AC(void);
void func_80099E1C(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_80099E74(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_8009AF60(MsnObj *arg0);
void func_8009AEB0(Obj801C712C *arg0);
void func_8009B6DC(MsnActor *arg0, MsnDef *arg1);
void func_8009B8B4(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, u16 *arg4);
void func_8007424C(MsnActor *arg0, s32 arg1, void (*arg2)());
void func_8009BA68(MsnActor *arg0);
void func_8004CF74(Sub801C4D98 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004C66C(MsnVec *arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80072588(MsnActor *arg0, MsnVec *arg1, MsnVec *arg2, s32 arg3);
void func_80072724(MsnActor *arg0, MsnVec *arg1, MsnVec *arg2, MsnVec *arg3);
void func_8004C600(MsnMotion *arg0, s32 arg1, MsnVec *arg2);
void func_80076258(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_80073CF4(Obj801C95A8 *arg0);
void func_80073904(MsnActor *arg0, MsnVec *arg1);
void func_80015124(s32 arg0, MsnVec *arg1);
s32 func_80014DC0(void *arg0, s32 arg1, s32 arg2, void *arg3);
void func_8009C024(MsnActor *arg0);
void func_80075FC8(Obj801C95A8 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80076090(MsnActor *arg0, s32 arg1, s32 arg2);
void func_8009C60C(MsnActor *arg0);
void func_8009C328(MsnActor *arg0, MsnDef *arg1, MsnBurst *arg2);
s32 func_80072360();
void func_80077E08();
void func_8009C7BC(MsnActor *arg0);
void func_8009CA90(MsnActor *arg0);
void func_8009D334(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_8009D38C(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_8009D3E4(MsnActor *arg0, u32 arg1);
s32 func_80015774(s32 arg0);
s32 func_8009DB7C(MsnActor *arg0, MsnAttack *arg1, s32 arg2, s32 arg3);
s32 func_800719CC();
void func_80015C18();
void func_8009F290(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80073168(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_800734E0(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4, MsnVec *arg5);
void func_80074E4C(MsnActor *arg0, s32 arg1, s32 arg2, MsnVec *arg3, void (*arg4)());
s32 func_80073498(MsnActor *arg0, s32 arg1);
void func_800755E8(MsnActor *arg0, s32 arg1, s32 arg2, MsnVec *arg3, s32 arg4, void (*arg5)());
extern u8 D_800741D0[];
void func_80075638(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, s32 arg5, u8 *arg6);
s32 func_8009F7A4(MsnActor *arg0);
s32 func_8004D1D0(MsnMotion *arg0);
void func_80074B00(MsnActor *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073EAC[];
void func_800A0C30(Obj801C52F0 *arg0);
void func_8009F8CC(MsnActor *arg0, s32 arg1);
s32 func_8009D620(MsnActor *arg0, s32 arg1, ...);
void func_8009EE34(MsnActor *arg0);
void func_8009F66C(Obj801CACF8 *arg0);
void func_800761DC(Obj801CACF8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_8004D5E4(Sub801C5798_010 *arg0, Sub801C55B4 *arg1);
void func_8009B06C(Obj801C53A0 *arg0);
s32 func_8009AFB0(Obj801C5B1C *arg0, s32 arg1, Elem801C5C6C **arg2, ...);
s32 func_80054954(void *arg0, s32 arg1, MsnVec *arg2, MsnVec *arg3, s32 arg4, MsnPoint *arg5);
extern u8 D_800A22C4[];
extern u8 D_80097A2E[];
extern u8 D_800A22CC[];
extern u8 D_800A22D0[];
s32 func_8002CC30();
MsnEffect *func_80084A9C(s32 arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
extern MsnDeath D_800A22D8[];
s32 func_8007321C(MsnActor *arg0, MsnDeath *arg1);
s32 func_800157A4(s32 arg0);
void func_80073760(Obj801C52C0 *arg0, s32 arg1, u8 *arg2);
void func_8007379C(Obj801C52C0 *arg0, s32 arg1, u8 *arg2);
extern Elem801C6814 D_800A0D7C;
void func_80099BB4(MsnActor *arg0);
extern Elem801C6814 D_800A12C0;
void func_80099CF8(MsnActor *arg0);
MsnActor *func_8006B3B8(MsnActor *arg0, MsnVec *arg1, s32 arg2, s32 arg3);
void func_800810D8(MsnActor *arg0, MsnActor *arg1, MsnBurst *arg2, MsnVec *arg3, MsnVec *arg4);
void func_80084F44(OvActor *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80084598(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 *arg4);
void func_80078054(MsnActor *arg0, MsnVec *arg1, MsnBurst *arg2);
extern StgGraph D_801D8F50;
extern StgWorld D_801DFC60;
s32 func_8004D63C();
void func_800762F4(MsnActor *arg0);
s32 func_800714C0(MsnBot *arg0, s32 arg1);
void func_80098228(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, void (*arg5)());
extern MsnSpread D_8008D528[];
extern OvCannon D_8008D580[];
extern OvModels D_801A15B8;
void func_800298C0(MsnVec *v0, MsnVec *v1);
extern u8 D_800A22AC[];
extern u8 D_800A22B0[];
extern u8 D_800A22B4[];
void func_800864D4();
s32 func_80075F60(MsnActor *arg0);
void func_800154D8(s32 x, s32 y, s32 z, MsnVec *rot);
void func_80084020();
void func_80085F38();
void func_80086C50();
extern u8 D_800A22B8[];
extern u8 D_800A22BC[];
extern u8 D_800A22C0[];
void func_80083AA4();
extern OvVolley D_8008EB80[];
extern OvMissile D_8008EE20[];
extern OvBolt D_8008EA90[];
extern OvGun D_8008D42C[];
extern MsnDef D_800A1D54;
void func_8009A5AC(MsnActor *arg0);
s32 func_8009A108(MsnActor *arg0, s32 arg1, ...);
extern u16 D_80097A2A;
extern StgPlayer D_800424E8;
extern s32 D_800A2324;
extern u8 D_80097A18;
extern s16 D_801E2DF6;
s32 func_80088030(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern u8 D_800A0CE0[];
extern u8 D_800A0CEC[];
extern u8 D_800A0CF8[];
extern u8 D_800A0CFC[];
extern u8 D_800A0D00[];
extern u8 D_800A0D04[];
extern u8 D_800A0D08[];
extern u8 D_800A0D0C[];
extern u8 D_800A0D10[];
extern u8 D_800A0D14[];
extern u8 D_800A0D18[];
extern u8 D_800A0D1C[];
extern u8 D_800A0D20[];
extern u8 D_800A0D24[];
extern u8 D_800A0D28[];
extern u8 D_800A0D2C[];
extern u8 D_800A0D30[];
extern u8 D_800A0D34[];
extern MsnDef D_800A1810;
extern u8 D_80073E04[];
void func_8007427C(MsnBot *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073D44[];
extern u8 D_80073DA4[];
void func_80099488(MsnActor *arg0);
void func_800996CC(MsnActor *arg0);
void func_8009ED00(MsnActor *arg0);
void func_800987A4(MsnActor *arg0, s32 arg1);
void func_80098BB4(MsnActor *arg0);
void func_80099248(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80029760(s32 arg0);
s32 func_8009953C(MsnActor *arg0);
extern MsnDeath D_800A0D38;
extern OvKindProcs *D_80097A1C;
void func_80076B7C(MsnActor *arg0);
extern OvVec D_800A0D5C;
void func_800758A0();
void func_8004B010();
extern MsnDeath D_800A0C7C;
s16 func_80013D28(s16 arg0, s16 arg1, s32 arg2);
extern OvVec D_800A0CA0;
extern OvVec D_800A0CC0;
void func_80099B8C(void);
extern MsnActor *D_800A2320;
void func_80099A88(MsnActor *arg0, s32 arg1, void (*arg2)());
void func_80099BDC(void);

extern u16 D_80097A28;
void func_8009B5A4(void);
void func_8008A558(s32 arg0, void (*arg1)());

extern s32 D_800A22A0;
void func_80088760(void);
extern s32 D_800A1804;
s32 func_8009EDDC(MsnActor *arg0);

extern OvScore D_801F4588;
extern s32 D_800A1808;
extern u8 D_800A180C[];
void *func_800843EC(s32 arg0, OvVec *arg1, s32 *arg2);
void func_80050ED0(s32 arg0, s32 arg1, s32 arg2);

#endif /* FDAT045_H */
