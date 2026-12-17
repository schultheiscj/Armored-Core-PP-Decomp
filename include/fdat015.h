#ifndef FDAT015_H
#define FDAT015_H

#include "common.h"
#include "moa/fdat005.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"
#include "ac1f/fdat015.h"  /* AC1F's types, for code ported from it (tools/ac1_types.py) */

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

typedef struct Sub801C67E8 {
    u8 _pad0[0x1C];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
} Sub801C67E8;

typedef struct Sub8004DE88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004DE88;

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

typedef struct Obj801C52C0_010 {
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
    Sub801C5798_010 unk64;
    Sub801C55B4 unkCC;
    u8 _padD4[0x2C];
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C52C0_010 *unk108;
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
} Obj801C52C0_010;

typedef struct Obj8007A19C {
    u8 _pad0[0x1000];
    u8 unk1000[1];
} Obj8007A19C;

typedef struct Sub801C5B54 {
    void (*unk0)();
    void (*unk4)();
    s32 unk8;
} Sub801C5B54;

typedef struct Obj801C5B54 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0xC];
    Sub801C5B54 *unk14;
    u8 _pad18[0xA];
    u8 unk22;
    u8 _pad23;
    u16 unk24;
    u8 _pad26[0x2];
    u8 unk28;
    u8 _pad29;
    u8 unk2A;
    u8 _pad2B;
    u16 unk2C;
} Obj801C5B54;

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

typedef struct StgHit {
    u8 unk0[0x10];
    MsnVec unk10;
    MsnVec unk18;
    u8 unk20[0x10];
} StgHit;

typedef struct Obj801C52C0_fdat000_000 {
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
} Obj801C52C0_fdat000_000;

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
void func_800997E4(OvArea *arg0, s32 arg1);
extern OvArea D_801BC328[];
s32 func_80099980(OvLift *arg0);
extern OvActor D_801E2DE0[];
s32 func_800131F4(OvVec *arg0, u16 arg1, u16 arg2, s32 arg3, OvVec *arg4, u16 arg5, u16 arg6);
s32 func_800999CC(OvArea *arg0, s32 arg1);
extern OvTurn D_800A1558;
void func_80014260(OvTurn *arg0, s16 *arg1, s32 arg2, s32 arg3);
s32 func_8006FF40(OvArea *arg0);
void func_80099DC0(OvArea *arg0);
void *func_8006FED8(s32 arg0);
void func_80099CE8(MsnArea *arg0);
s32 func_80099834(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...);
void func_80013C24(u16 *arg0, s32 arg1, s32 arg2);
void func_80099EC8(OvArea *arg0, OvVec *arg1, s32 arg2);
void func_8004B464(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3);
s32 func_80099F68(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...);
s32 func_80099FE0(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...);
void func_8009A058(OvArea *arg0);
s32 func_8007079C(OvArea *arg0);
s32 func_8004B274(s32 arg0, u8 *arg1, OvVec *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8009A2C4(OvArea *arg0);
void func_8009A35C(OvArea *arg0);
s32 func_8009A434(OvArea *arg0, s32 arg1, s32 arg2, ...);
extern OvBurstShape D_800A1560;
void func_80084598(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 *arg4);
void func_80084F44(OvActor *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_800852EC(s32 arg0, OvVec *arg1, OvFxArg *arg2, s32 arg3, s32 arg4);
s32 func_8006B260(OvArea *arg0);
void func_8009A394(OvArea *arg0);
s32 func_80088030(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8009A644(OvArea *arg0);
void func_8009ACA8(OvZone *arg0);
void func_8004BC80(OvVec *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8009AD88(OvZone *arg0);
void *func_8007141C(s32 arg0);
void func_8009B124(OvZone *arg0);
void func_8009ADC0(OvTrigBox *arg0);
s32 func_8009C93C(OvNode *arg0, s32 arg1);
extern OvNode D_801D9250[];
s32 func_8009CA0C(OvNode *arg0, s32 arg1, s32 arg2);
s32 func_8009EA54(OvActor *arg0, OvVec *arg1);
void func_8009B3DC(Obj801C52C0 *arg0);
extern Obj801C75B4 *D_801E64E8;
void func_8009B45C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009B484(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009B4F4(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009B510(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009B530(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009B54C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009B568(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009B588(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009B5A4(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009B5C4(Obj801C52C0 *arg0, s32 arg1);
void func_8004C498(Sub801C5798 *arg0, Sub801C55B4 *arg1);
void func_8009BAE4(MsnActor *arg0);
void func_8007528C(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C55B4 *arg4, void (*arg5)());
void func_8009D080(Obj801C52C0_fdat000 *arg0, s32 arg1);
void func_800736EC(Obj801C52C0_fdat000 *arg0, s32 arg1, u8 *arg2);
extern u8 D_8003BCA4[];
void func_80073850(Obj801C52C0_fdat000 *arg0, s32 arg1, Elem801C878C *arg2);
void func_8009F378(Obj801C52C0_fdat000 *arg0);
u16 func_800716AC(void);
void func_80098450(MsnActor *arg0, s32 arg1);
void func_80014D44(Sub801C55B4 *arg0, s32 arg1, Sub801C55B4 *arg2);
s32 func_8006FB60(MsnBox *arg0, s32 arg1);
s32 func_80098784(MsnActor *arg0, s32 arg1, ...);
void func_800762F4(MsnActor *arg0);
void func_80098290(MsnActor *arg0);
void func_80075004(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, void (*arg5)());
void func_80098858(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80073168(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8009B65C(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, u16 *arg4);
void func_8007424C(MsnActor *arg0, s32 arg1, void (*arg2)());
void func_8009B810(MsnActor *arg0);
void func_8004CF74(Sub801C5798 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004C66C(MsnVec *arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80072588(MsnActor *arg0, MsnVec *arg1, MsnVec *arg2, s32 arg3);
void func_80072724(MsnActor *arg0, MsnVec *arg1, MsnVec *arg2, MsnVec *arg3);
void func_8004C600(MsnMotion *arg0, s32 arg1, MsnVec *arg2);
void func_80076258(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_80073CF4(Obj801C93D4 *arg0);
void func_80073904(MsnActor *arg0, MsnVec *arg1);
void func_80015124(s32 arg0, Sub801C55B4 *arg1);
s32 func_80014DC0(Sub801C55B4 *arg0, s32 arg1, s32 arg2, Sub801C55B4 *arg3);
s32 func_8004D63C(Sub801C5798 *arg0, Sub801C55B4 *arg1);
void func_8009C3B4(MsnActor *arg0);
void func_8009C0D0(MsnActor *arg0, MsnDef *arg1, MsnBurst *arg2);
s32 func_80072360();
void func_80077E08();
void func_8009C564(MsnActor *arg0);
void func_8009C838(MsnActor *arg0);
void func_8009D0DC(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_8009D134(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_8009D18C(MsnActor *arg0, u32 arg1);
s32 func_80015774(s32 arg0);
s32 func_8009D924(MsnActor *arg0, MsnAttack *arg1, s32 arg2, s32 arg3);
s32 func_800719CC();
void func_80015C18();
void func_8009F038(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_800734E0(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4, MsnVec *arg5);
void func_80074E4C(MsnActor *arg0, s32 arg1, s32 arg2, MsnVec *arg3, void (*arg4)());
s32 func_80073498(MsnActor *arg0, s32 arg1);
void func_800755E8(MsnActor *arg0, s32 arg1, s32 arg2, MsnVec *arg3, s32 arg4, void (*arg5)());
extern u8 D_800741D0[];
void func_80075638(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, s32 arg5, u8 *arg6);
void func_800A09D8(Obj801C52C0 *arg0);
void func_8009F674(MsnActor *arg0, s32 arg1);
s32 func_8009D3C8(MsnActor *arg0, s32 arg1, ...);
void func_8009EBDC(MsnActor *arg0);
void func_8009BDCC(MsnActor *arg0);
s32 func_8002CC30();
void func_80075FC8(Obj801CACF8 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80076090(MsnActor *arg0, s32 arg1, s32 arg2);
void func_8009F414(Obj801CACF8 *arg0);
void func_800761DC(Obj801CACF8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_8004D5E4(Sub801C5798_010 *arg0, Sub801C55B4 *arg1);
s32 func_8009F54C(MsnActor *arg0);
s32 func_8004D1D0(MsnMotion *arg0);
void func_80074B00(MsnActor *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073EAC[];
void func_8009AC58(Obj801C5B54 *arg0);
/* An emitter zone (a map object, AC1 fdat050 func_801C706C's task): every unk28 frames a kind-unk22 effect along its
   angles (unk8), scaled by unk24, while its area (unk8.unk6) is in view for some kinds; hits carry unk29 and unk2A. */
typedef struct StgEmitter {
    s16 unk0;          /* 0x00: position */
    s16 unk2;
    s16 unk4;
    u8 unk6[0x2];
    MsnVec unk8;       /* 0x08: angles; unk8.unk6 the area */
    u8 unk10[0x4];
    MsnHazardTask *unk14; /* 0x14: its task */
    u8 unk18[0xA];
    u8 unk22;          /* 0x22: kind */
    u8 unk23;
    u16 unk24;         /* 0x24: scale, x4096 */
    u16 unk26;         /* 0x26: kind 6's count */
    u8 unk28;          /* 0x28: frames between shots */
    u8 unk29;
    u16 unk2A;         /* 0x2A: the damage */
} StgEmitter;
/* The model bank's visible-area bits (D_801A15B8.unk6A48) */
typedef struct StgVisPP {
    u8 _pad0[0x6A48];
    u32 unk6A48[1];
} StgVisPP;
void func_8009A77C(StgEmitter *arg0);
void func_8009A72C(MsnObj *arg0);
void func_8009A67C(Obj801C712C *arg0);
s32 func_80054954(void *arg0, s32 arg1, MsnVec *arg2, MsnVec *arg3, s32 arg4, MsnPoint *arg5);
extern u8 D_800A15A0[];
extern u8 D_80097A2E[];
extern u8 D_800A15A8[];
extern u8 D_800A15AC[];
MsnEffect *func_80084A9C(s32 arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
extern MsnDeath D_800A15B4[];
s32 func_8007321C(MsnActor *arg0, MsnDeath *arg1);
extern Elem801C6814 D_800A0AC4;
void func_800995D8(MsnActor *arg0);
extern Elem801C6814 D_800A1008;
void func_8009971C(MsnActor *arg0);
MsnActor *func_8006B3B8(MsnActor *arg0, MsnVec *arg1, s32 arg2, s32 arg3);
void func_800810D8(MsnActor *arg0, MsnActor *arg1, MsnBurst *arg2, MsnVec *arg3, MsnVec *arg4);
void func_80078054(MsnActor *arg0, MsnVec *arg1, MsnBurst *arg2);
extern StgGraph D_801D8F50;
extern StgWorld D_801DFC60;
s32 func_800714C0(MsnBot *arg0, s32 arg1);
extern MsnSpread D_8008D528[];
extern OvCannon D_8008D580[];
extern OvModels D_801A15B8;
void func_800298C0(MsnVec *v0, MsnVec *v1);
extern u8 D_800A1588[];
extern u8 D_800A158C[];
extern u8 D_800A1590[];
void func_800864D4();
s32 func_80075F60(MsnActor *arg0);
void func_800154D8(s32 x, s32 y, s32 z, MsnVec *rot);
void func_80084020();
void func_80085F38();
void func_80086C50();
extern u8 D_800A1594[];
extern u8 D_800A1598[];
extern u8 D_800A159C[];
void func_80083AA4();
extern OvVolley D_8008EB80[];
extern OvMissile D_8008EE20[];
extern OvBolt D_8008EA90[];
extern OvGun D_8008D42C[];
extern OvScore D_801F4588;
void func_8006B1A8(OvArea *arg0);
extern u16 D_80097A2A;
extern StgPlayer D_800424E8;
extern s32 D_800A1600;
extern u8 D_80097A18;
extern s16 D_801E2DF6;
extern u8 D_80073E04[];
void func_8007427C(MsnBot *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073D44[];
extern u8 D_80073DA4[];

void func_8009EAA8(MsnActor *arg0);

void func_8009863C(MsnActor *arg0);

s32 func_800157F0(s32 arg0, u8 *arg1, s32 arg2);
extern u8 D_800A0A68[];
extern u8 D_800A0A74[];

extern MsnDeath D_800A0A24;
extern u8 D_800A0A48[];
void func_80076B7C(MsnActor *arg0);
void func_800758A0();

s16 func_80013D28(s16 arg0, s16 arg1, s32 arg2);
s32 func_80073BE8(MsnActor *arg0);

extern MsnActor *D_800A15FC;
void func_800994AC(MsnActor *arg0, s32 arg1, void (*arg2)());
void func_80099600(void);
void func_800995B0(void);
void func_80098A08(MsnActor *arg0);

void func_800990A8(MsnActor *arg0);

s32 func_800991E0(MsnActor *arg0, s32 arg1, ...);
s32 func_80099308(MsnActor *arg0, s32 arg1, ...);

extern s32 D_800A1584;
void func_80054D98(void);
void func_80054E94(void);

typedef struct Stg801BE320 {
    u8 unk0[6];
    u8 unk6;
} Stg801BE320;
extern Stg801BE320 *D_801BE320;
extern s32 D_800A157C;
void func_80050ED0(s32 arg0, s32 arg1, s32 arg2);
void func_8009B1A8(s32 arg0);

typedef struct StgRec68 {
    u8 _pad0[0x50];
    s16 unk50[3];
    s16 unk56[3];
    s16 unk5C[3];
    u8 unk62;
    u8 unk63;
    u8 unk64;
    u8 _pad65[3];
} StgRec68;
extern StgRec68 D_801A8104[];
void func_8009B164(s16 *arg0, s16 *arg1, s16 *arg2);

extern u16 D_80097A28;
extern s32 D_800A1580;
void func_80088760(void);
void func_8008A558(s32 arg0, void (*arg1)());

extern s32 D_800A154C;
s32 func_8009EB84(MsnActor *arg0);

extern s32 D_800A1550;
extern u8 D_800A1554[];
s32 func_800157A4(s32 arg0);
void *func_800843EC(s32 arg0, OvVec *arg1, s32 *arg2);

extern MsnMuzzle D_800A0A80;
extern MsnDeath D_800A0AA0;

extern s32 *D_801BC754;

extern u8 D_800A1564[];
extern u8 D_800A1568[];
extern u8 D_800A156C[];
extern u8 D_800A1570[];
extern u8 D_800A1574[];
extern u8 D_800A1578[];
void func_8001516C();
void func_80084158();
void func_800875F8();
void func_80087870();
void func_80087A34();
void func_80087BDC();

/* @hand: func_80098A08's lift flags at D_80097A18 (c_syms D_80097A18_s) and callees */
typedef struct StgFlags {
    u8 unk0;
    u8 unk1[0xB];
    s32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
} StgFlags;
extern StgFlags D_80097A18_s;
extern s16 D_801BC73A;
extern OvArea D_801C0268;
extern u8 D_801D4334[];
void *func_8006E388(s32 *, Sub801C55B4 *, s32, s32);
s16 func_8006C48C(s16, void *);
void func_800886DC(s32, s32, s32);

#endif /* FDAT015_H */
