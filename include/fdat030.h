#ifndef FDAT030_H
#define FDAT030_H

#include "common.h"
#include "moa/fdat030.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"
#include "ac1f/fdat030.h"  /* AC1F's types, for code ported from it (tools/ac1_types.py) */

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
void func_8009C200(s32 arg0, s32 arg1);
s32 func_80015774(s32 arg0);
void func_800736EC(s32 arg0, s32 arg1, Sub801C4C94 *arg2);
void func_8009C8C4(OvArea *arg0, s32 arg1);
extern OvArea D_801BC328[];
s32 func_8009CA60(OvLift *arg0);
extern OvActor D_801E2DE0[];
s32 func_800131F4(OvVec *arg0, u16 arg1, u16 arg2, s32 arg3, OvVec *arg4, u16 arg5, u16 arg6);
s32 func_8009CAAC(OvArea *arg0, s32 arg1);
extern OvTurn D_800A47D4;
void func_80014260(OvTurn *arg0, s16 *arg1, s32 arg2, s32 arg3);
s32 func_8006FF40(OvArea *arg0);
void func_8009CEA0(OvArea *arg0);
void *func_8006FED8(s32 arg0);
void func_8009CDC8(MsnArea *arg0);
s32 func_8009C914(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...);
void func_80013C24(u16 *arg0, s32 arg1, s32 arg2);
s32 func_8009D048(OvArea *arg0, s32 arg1, s32 arg2, ...);
void func_8004B464(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3);
extern OvBurstShape D_800A47DC;
void func_80084598(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 *arg4);
void func_80084F44(OvActor *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_800852EC(s32 arg0, OvVec *arg1, OvFxArg *arg2, s32 arg3, s32 arg4);
s32 func_8006B260(OvArea *arg0);
void func_8009CFA8(OvArea *arg0);
s32 func_80088030(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8009D258(OvArea *arg0);
s32 func_8009FA9C(OvNode *arg0, s32 arg1);
extern OvNode D_801D9250[];
s32 func_8009FB6C(OvNode *arg0, s32 arg1, s32 arg2);
s32 func_800A1BB4(OvActor *arg0, OvVec *arg1);
void func_8009E53C(Obj801C52C0 *arg0);
extern Obj8007A19C *D_801E64E8;
void func_8004B274(s32 arg0, u8 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8009E5BC(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009E654(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009E670(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009E690(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009E6AC(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009E6C8(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009E6E8(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009E704(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009E724(Obj801C52C0 *arg0, s32 arg1);
void func_8004C498(Sub801C5458 *arg0, Sub8004DE88 *arg1);
void func_8009EC44(MsnActor *arg0);
void func_8007528C(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_800A01E0(Obj801C52C0_fdat000 *arg0, s32 arg1);
extern Sub801C55B4 D_8003BCA4;
void func_80073850(Obj801C52C0_fdat000 *arg0, s32 arg1, Elem801C8BB8 *arg2);
void func_800A24D8(Obj801C52C0_fdat000 *arg0);
u16 func_800716AC(void);
void func_800997A8(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_800734E0(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4, MsnVec *arg5);
void func_80098C1C(MsnActor *arg0);
void func_800986BC(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, void (*arg5)());
void func_80073168(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80073498(MsnActor *arg0, s32 arg1);
void func_8009E7BC(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, u16 *arg4);
void func_8007424C(MsnActor *arg0, s32 arg1, void (*arg2)());
void func_8009E970(MsnActor *arg0);
void func_8004CF74(MsnMotion *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_80029760(s32 arg0);
s32 func_8004C66C(MsnVec *arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80072588(MsnActor *arg0, MsnVec *arg1, MsnVec *arg2, s32 arg3);
void func_80072724(MsnActor *arg0, MsnVec *arg1, MsnVec *arg2, MsnVec *arg3);
void func_8004C600(MsnMotion *arg0, s32 arg1, MsnVec *arg2);
void func_80076258(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_80073CF4(Obj801C95A8 *arg0);
void func_80073904(MsnActor *arg0, MsnVec *arg1);
void func_8009E5E4(MsnActor *arg0, MsnDef *arg1);
void func_80015124(s32 arg0, MsnVec *arg1);
s32 func_80014DC0(void *arg0, s32 arg1, s32 arg2, void *arg3);
s32 func_8004D63C();
void func_8009F514(MsnActor *arg0);
void func_8009F230(MsnActor *arg0, MsnDef *arg1, MsnBurst *arg2);
s32 func_80072360();
void func_80077E08();
void func_8009F6C4(MsnActor *arg0);
void func_8009F998(MsnActor *arg0);
void func_800A023C(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_800A0294(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_800A02EC(MsnActor *arg0, u32 arg1);
s32 func_8002CC30(void);
s32 func_800A0A84(MsnActor *arg0, MsnAttack *arg1, s32 arg2, s32 arg3);
s32 func_800719CC();
void func_80015C18();
void func_800A2198(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80074E4C(MsnActor *arg0, s32 arg1, s32 arg2, MsnVec *arg3, void (*arg4)());
void func_800755E8(MsnActor *arg0, s32 arg1, s32 arg2, MsnVec *arg3, s32 arg4, void (*arg5)());
extern u8 D_800741D0[];
void func_80075638(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, s32 arg5, u8 *arg6);
void func_800A3B38(Obj801C52C0 *arg0);
void func_800A27D4(MsnActor *arg0, s32 arg1);
s32 func_800A0528(MsnActor *arg0, s32 arg1, ...);
void func_800A1D3C(MsnActor *arg0);
void func_8009EF2C(MsnActor *arg0);
void func_80075FC8(Obj801CACF8 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80076090(MsnActor *arg0, s32 arg1, s32 arg2);
void func_800A2574(Obj801CACF8 *arg0);
void func_800761DC(Obj801CACF8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_8004D5E4(Sub801C5798_010 *arg0, Sub801C55B4 *arg1);
s32 func_800A26AC(MsnActor *arg0);
s32 func_8004D1D0(MsnMotion *arg0);
void func_80074B00(MsnActor *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073EAC[];
s32 func_80054954(void *arg0, s32 arg1, MsnVec *arg2, MsnVec *arg3, s32 arg4, MsnPoint *arg5);
extern u8 D_800A4840[];
extern u8 D_80097A2E[];
extern u8 D_800A4848[];
extern u8 D_800A484C[];
MsnEffect *func_80084A9C(s32 arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
extern MsnDeath D_800A4854[];
s32 func_8007321C(MsnActor *arg0, MsnDeath *arg1);
extern Elem801C6814 D_800A4190;
void func_80099FDC(MsnActor *arg0);
s32 func_800157A4(s32 arg0);
s32 func_80015730(s32 arg0);
void func_80073760(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C55B4 *arg2);
void func_8007379C(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C55B4 *arg2);
extern StgWorld D_801DFC60;
extern OvKindProcs *D_80097A1C;
extern s32 D_800A46D4;
extern OvKindProcs *D_80097A1C_a[];
MsnActor *func_8006B3B8(MsnActor *arg0, MsnVec *arg1, s32 arg2, s32 arg3);
void func_800810D8(MsnActor *arg0, MsnActor *arg1, MsnBurst *arg2, MsnVec *arg3, MsnVec *arg4);
void func_80078054(MsnActor *arg0, MsnVec *arg1, MsnBurst *arg2);
extern StgGraph D_801D8F50;
void func_800762F4(MsnActor *arg0);
s32 func_800714C0(MsnBot *arg0, s32 arg1);
extern MsnSpread D_8008D528[];
extern OvCannon D_8008D580[];
extern OvModels D_801A15B8;
void func_800298C0(MsnVec *v0, MsnVec *v1);
extern u8 D_800A4828[];
extern u8 D_800A482C[];
extern u8 D_800A4830[];
void func_800864D4();
s32 func_80075F60(MsnActor *arg0);
void func_800154D8(s32 x, s32 y, s32 z, MsnVec *rot);
void func_80084020();
void func_80085F38();
void func_80086C50();
extern u8 D_800A4834[];
extern u8 D_800A4838[];
extern u8 D_800A483C[];
void func_80083AA4();
extern OvVolley D_8008EB80[];
extern OvMissile D_8008EE20[];
extern OvBolt D_8008EA90[];
extern OvGun D_8008D42C[];

extern Elem801C52C0 D_800A3C20;
void func_80099A84(MsnActor *arg0);
extern OvScore D_801F4588;
void func_8006B1A8(OvArea *arg0);
extern u8 D_800A3BC8[];
extern u8 D_800A3BD4[];
extern u8 D_800A3BE0[];
extern u8 D_800A3BE4[];
extern u8 D_800A3BE8[];
extern u8 D_800A3BEC[];
extern u8 D_800A3BF0[];
extern u8 D_800A3BF4[];
extern u8 D_800A3BF8[];
extern u8 D_800A3BFC[];
extern u8 D_800A3C00[];
extern u8 D_800A3C04[];
extern u8 D_800A3C08[];
extern u8 D_800A3C0C[];
extern u8 D_800A3C10[];
extern u8 D_800A3C14[];
extern u8 D_800A3C18[];
extern u8 D_800A3C1C[];
void func_8007427C(MsnBot *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073D44[];
extern u8 D_80073E04[];
extern u8 D_80073DA4[];

extern s32 D_801E64F0;

void func_8009A5C8(MsnActor *arg0);
void func_800A1C08(MsnActor *arg0);

void func_8009A918(MsnActor *arg0, s32 arg1);
s32 func_8009C260(MsnActor *arg0, s32 arg1, ...);
void func_8009BB40(MsnActor *arg0);
void func_8009C4E8(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8009920C(MsnActor *arg0);

extern s32 D_800A4164;
s32 func_8002CC50(char *fmt, ...);
s32 func_800A1CE4(MsnActor *arg0);
void func_8004B010();
extern u8 D_800A3B84[];
void func_80076B7C(MsnActor *arg0);
extern OvVec D_800A3BA8;
void func_800758A0();

void func_80099C64(MsnActor *arg0);

extern MsnDeath D_800A416C[];
extern u8 D_800A4168;

extern u8 D_800A47F0;
extern u8 D_800A47F8;
extern MsnVec D_800A489C;
extern u8 D_800A47FC;
extern u8 D_800A47FD;
void func_80076A64(OvSpawn *arg0);
void func_8008A558();
void func_8004A664(s32 arg0);
void func_80050ED0(s32 arg0, s32 arg1, s32 arg2);

extern OvGun D_800A4800[];
/* A three-halfword vector (6 bytes, no pad; func_8009D3A0's shot spread) */
typedef struct StgVec3 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} StgVec3;
/* An aim mark (fdat040's StgMark, an OvHit view): the actor marked, its distance, its centre (unk10.unk6: 1 marked,
   2 in view) and its angles off the view. */
typedef struct StgMark {
    MsnActor *unk0;
    s32 unk4;
    u8 unk8[0x8];
    OvVec unk10;
    OvVec unk18;
} StgMark;

extern u8 D_800A47EC;
extern u8 D_800A47F4;
extern u8 D_800A46F0[];
extern u8 D_800A4730[];
extern MsnDeath D_800A4770;
extern u8 D_800A4794[];

extern u8 D_80097A18;
void func_800743D8(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
extern u8 D_800A46D8[];
extern u8 D_800A46E0[];
extern u8 D_800A46E8[];

extern u8 D_800A481C, D_800A481D, D_800A481E, D_800A481F, D_800A47FA, D_800A47FB, D_8003BCDF;
extern u8 D_800A47E0[], D_800A47E4[], D_800A47E8[], D_800A4820[], D_800A47EC_a[];
extern OvSpawn D_801E01E0[];
extern OvArea D_801BD9A8;
s32 func_80050834(void);
void func_80088760(void);

#endif /* FDAT030_H */
