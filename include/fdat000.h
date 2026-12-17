#ifndef FDAT000_H
#define FDAT000_H

#include "common.h"
#include "moa/fdat005.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"
#include "ac1f/fdat000.h"  /* AC1F's types, for code ported from it (tools/ac1_types.py) */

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

typedef struct Sub801C5FDC {
    void (*unk0)();
} Sub801C5FDC;

typedef struct Obj801C5F00 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0xC];
    Sub801C5FDC *unk14;
    u8 _pad18[0x4];
    u16 unk1C;
    u8 _pad1E[0x4];
    u8 unk22;
    u8 unk23;
    u16 unk24;
} Obj801C5F00;

typedef struct Elem801C5F00 {
    u8 _pad0[0x26];
    s16 unk26;
    u16 *unk28;
    Sub801C5EA8 *unk2C;
    u8 _pad30[0x8];
    Sub801C6050 *unk38;
    u8 _pad3C[0x4];
} Elem801C5F00;

typedef struct Sub801C6360 {
    void (*unk0)();
    u8 _pad4[0x4];
    s32 unk8;
} Sub801C6360;

typedef struct Obj801C6360 {
    u8 _pad0[0x14];
    Sub801C6360 *unk14;
    u8 _pad18[0xA];
    u8 unk22;
    u8 _pad23[0x5];
    u8 unk28;
} Obj801C6360;

/* @decls (tools/portlib.py) */
void func_8009B780(OvArea *arg0, s32 arg1);
extern OvArea D_801BC328[];
s32 func_8009B91C(OvLift *arg0);
extern OvActor D_801E2DE0[];
s32 func_800131F4(OvVec *arg0, u16 arg1, u16 arg2, s32 arg3, OvVec *arg4, u16 arg5, u16 arg6);
s32 func_8009B968(OvArea *arg0, s32 arg1);
extern OvTurn D_800A2B64;
void func_80014260(OvTurn *arg0, s16 *arg1, s32 arg2, s32 arg3);
s32 func_8006FF40(OvArea *arg0);
void func_8009BD5C(OvArea *arg0);
void *func_8006FED8(s32 arg0);
void func_8009BC84(MsnArea *arg0);
s32 func_8009B7D0(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...);
void func_80013C24(u16 *arg0, s32 arg1, s32 arg2);
void func_8009BE64(OvArea *arg0, OvVec *arg1, s32 arg2);
void func_8004B464(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3);
s32 func_8009BF04(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...);
s32 func_8009BF7C(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...);
void func_8009BFF4(OvArea *arg0);
s32 func_8007079C(OvArea *arg0);
s32 func_8004B274(s32 arg0, u8 *arg1, OvVec *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8009C260(OvArea *arg0);
void func_8009C2F8(OvArea *arg0);
s32 func_8009C3D0(OvArea *arg0, s32 arg1, s32 arg2, ...);
extern OvBurstShape D_800A2B6C;
void func_80084598(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 *arg4);
void func_80084F44(OvActor *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_800852EC(s32 arg0, OvVec *arg1, OvFxArg *arg2, s32 arg3, s32 arg4);
s32 func_8006B260(OvArea *arg0);
void func_8009C330(OvArea *arg0);
s32 func_80088030(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8009C5E0(OvArea *arg0);
void func_8009C924(OvZone *arg0);
void func_8004BC80(OvVec *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8009CA04(OvZone *arg0);
void *func_8007141C(s32 arg0);
void func_8009CDA0(OvZone *arg0);
void func_8009CA3C(OvTrigBox *arg0);
s32 func_8009E788(OvNode *arg0, s32 arg1);
extern OvNode D_801D9250[];
s32 func_8009E858(OvNode *arg0, s32 arg1, s32 arg2);
s32 func_800A08A0(OvActor *arg0, OvVec *arg1);
void func_80098D94(Obj801C4EB8 *arg0);
void func_8004D280(Sub801C4EB8 *arg0);
void func_80098E08(Obj801C5624 *arg0);
void func_80098E58(Obj801C5624 *arg0);
void func_80099800(s32 arg0, s32 arg1);
s32 func_80015774(s32 arg0);
void func_800736EC(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C55B4 *arg2);
void func_8009D228(Obj801C6554 *arg0);
extern Obj801C7910 *D_801E64E8;
void func_8009D2A8(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009D340(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009D35C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009D37C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009D398(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009D3B4(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009D3D4(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009D3F0(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009D410(Obj801C6554 *arg0, s32 arg1);
void func_8004C498(Sub801C6E3C *arg0, Sub801C7910 *arg1);
void func_8009D930(MsnActor *arg0);
void func_8007528C(Obj801C6554 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C7910 *arg4, void (*arg5)());
void func_8009EECC(Obj801C52C0_fdat000 *arg0, s32 arg1);
extern Sub801C55B4 D_8003BCA4;
void func_80073850(Obj801C52C0_fdat000 *arg0, s32 arg1, Elem801C95C0 *arg2);
void func_800A11C4(Obj801C52C0_fdat000 *arg0);
u16 func_800716AC(void);
s32 func_80098EA8(MsnBot *arg0);
void func_80074B00(MsnActor *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073EAC[];
s32 func_8004D1D0(MsnMotion *arg0);
void func_8004CF74(Sub801C6E3C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800991CC(MsnBot *arg0, s32 arg1);
void func_800762F4(MsnActor *arg0);
void func_80098FF8(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8007427C(MsnBot *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073D44[];
void func_8007424C(MsnActor *arg0, s32 arg1, void (*arg2)());
void func_80074354(MsnBot *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)());
extern u8 D_800741D0[];
void func_80075638(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, s32 arg5, u8 *arg6);
s32 func_80099860(MsnBot *arg0, s32 arg1, ...);
s32 func_800714C0(MsnBot *arg0, s32 arg1);
void func_80099A84(MsnBot *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80073168(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_800734E0(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4, MsnVec *arg5);
s32 func_80073498(MsnActor *arg0, s32 arg1);
void func_8009B60C(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
extern u16 D_80097A2A;
void func_8009C6C8(MsnObj *arg0);
void func_8009C618(Obj801C712C *arg0);
void func_8009D2D0(MsnActor *arg0, MsnDef *arg1);
void func_8009D4A8(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, u16 *arg4);
void func_8009D65C(MsnActor *arg0);
s32 func_8004C66C(MsnVec *arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80072588(MsnActor *arg0, MsnVec *arg1, MsnVec *arg2, s32 arg3);
void func_80072724(MsnActor *arg0, MsnVec *arg1, MsnVec *arg2, MsnVec *arg3);
void func_8004C600(MsnMotion *arg0, s32 arg1, MsnVec *arg2);
void func_80076258(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_80073CF4(Obj801C95A8 *arg0);
void func_80073904(MsnActor *arg0, MsnVec *arg1);
void func_80015124(s32 arg0, MsnVec *arg1);
s32 func_80014DC0(void *arg0, s32 arg1, s32 arg2, void *arg3);
void func_8009E200(MsnActor *arg0);
void func_8009DF1C(MsnActor *arg0, MsnDef *arg1, MsnBurst *arg2);
s32 func_80072360();
void func_80077E08();
void func_8009E3B0(MsnActor *arg0);
void func_8009E684(MsnActor *arg0);
void func_8009EF28(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_8009EF80(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_8009EFD8(MsnActor *arg0, u32 arg1);
s32 func_8009F770(MsnActor *arg0, MsnAttack *arg1, s32 arg2, s32 arg3);
s32 func_800719CC();
void func_80015C18();
void func_800A0E84(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80074E4C(MsnActor *arg0, s32 arg1, s32 arg2, MsnVec *arg3, void (*arg4)());
void func_800755E8(MsnActor *arg0, s32 arg1, s32 arg2, MsnVec *arg3, s32 arg4, void (*arg5)());
void func_800A2824(Obj801C52C0 *arg0);
void func_800A14C0(MsnActor *arg0, s32 arg1);
s32 func_8009F214(MsnActor *arg0, s32 arg1, ...);
void func_800A0A28(MsnActor *arg0);
void func_8009DC18(MsnActor *arg0);
s32 func_8002CC30();
void func_80075FC8(Obj801CACF8 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80076090(MsnActor *arg0, s32 arg1, s32 arg2);
s32 func_8004D63C();
void func_800A1260(Obj801CACF8 *arg0);
void func_800761DC(Obj801CACF8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_8004D5E4(Sub801C5798_010 *arg0, Sub801C55B4 *arg1);
s32 func_800A1398(MsnActor *arg0);
void func_8009AEB0(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8009A324(MsnActor *arg0);
void func_80099DC4(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, void (*arg5)());
void func_8009C7F8(Obj801C5F00 *arg0);
void func_8009C8C4(Obj801C6360 *arg0);
void func_8009C854(Obj801C5F00 *arg0);

s32 func_80054954(void *arg0, s32 arg1, MsnVec *arg2, MsnVec *arg3, s32 arg4, MsnPoint *arg5);
MsnEffect *func_80084A9C(s32 arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
extern u8 D_800A2BA0[];
extern u8 D_80097A2E[];
extern u8 D_800A2BA8[];
extern u8 D_800A2BAC[];
extern MsnDeath D_800A2BB4[];
s32 func_8007321C(MsnActor *arg0, MsnDeath *arg1);

s32 func_800157A4(s32 arg0);
s32 func_80015730(s32 arg0);
void func_80073760(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C55B4 *arg2);
void func_8007379C(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C55B4 *arg2);

/* The stage block at 0x801DFC60 (MOA's OvWorld at 0x801E65E8): the spawn records at 0x580, the actors at
   0x3180 (D_801E2DE0) */
typedef struct StgWorld {
    u8 _pad0[0x580];
    OvSpawn unk580[256];
    MsnActor unk3180[16];
    u8 _pad4880[0x6888 - 0x4880];
    u8 *unk6888;       /* 0x6888: the effects' texture heap (MOA's OvWorld.unk43E8) */
    s32 unk688C;       /* 0x688C: a tick count (MOA's unk43EC) */
    s32 unk6890;       /* 0x6890: set while an actor's fall is traced (MOA's unk43F0) */
} StgWorld;
extern StgWorld D_801DFC60;
extern OvKindProcs *D_80097A1C;
MsnActor *func_8006B3B8(MsnActor *arg0, MsnVec *arg1, s32 arg2, s32 arg3);
void func_800810D8(MsnActor *arg0, MsnActor *arg1, MsnBurst *arg2, MsnVec *arg3, MsnVec *arg4);
void func_80078054(MsnActor *arg0, MsnVec *arg1, MsnBurst *arg2);


/* The stage's area kinds and node graph, one block (MOA's OvGraph at D_801E46D8): code that reads both reaches
   the kinds from the nodes' base (D_801D9250 = unk300) */
typedef struct StgKind {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    s16 unk6;          /* 0x06: 0xF8 marks the kind whose nodes may be picked */
    u16 unk8[8];
} StgKind;

typedef struct StgGraph {
    StgKind unk0[0x20];
    OvNode unk300[0x200];
} StgGraph;
extern StgGraph D_801D8F50;

/* What func_800719CC reports of a line of sight (MOA's OvHit) */
typedef struct StgHit {
    u8 unk0[0x10];
    MsnVec unk10;      /* 0x10: the hit point; unk10.unk6 bit 1 = hit */
    MsnVec unk18;
    u8 unk20[0x10];
} StgHit;

extern MsnSpread D_8008D528[];

/* func_8009F9F8 (MOA func_800A5870): the cannons' table, the model bank and the shot calls */
extern OvCannon D_8008D580[];
extern OvModels D_801A15B8;
extern u8 D_800A2B88[];
extern u8 D_800A2B8C[];
extern u8 D_800A2B90[];
extern u8 D_800A2B94[];
extern u8 D_800A2B98[];
extern u8 D_800A2B9C[];
void func_800864D4();
s32 func_80075F60(MsnActor *arg0);
void func_800298C0(MsnVec *v0, MsnVec *v1);
void func_800154D8(s32 x, s32 y, s32 z, MsnVec *rot);
void func_80084020();
void func_80085F38();
void func_80086C50();
void func_80083AA4();

/* func_800A01C8 (MOA func_800A604C): the guns' tables */
extern OvVolley D_8008EB80[];
extern OvMissile D_8008EE20[];
extern OvBolt D_8008EA90[];
extern OvGun D_8008D42C[];

/* A zone area's parameters (MOA's StZoneParm), drawn by func_8009C718 */
typedef struct StgZoneParm {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    s8 unk5;
    u8 unk6;
} StgZoneParm;

extern OvScore D_801F4588;
void func_8006B1A8(OvArea *arg0);

/* The player record at 0x800424E8 (MOA's OvPlayer D_80045198, 8 bytes further on): the trigger boxes' bits and boxes */
typedef struct StgPlayer {
    u8 _pad0[0x10];
    u16 unk10;         /* 0x10: bit n set while the player is inside trigger box n */
    u8 _pad12[0x214];
    OvBox unk226;      /* 0x226: trigger box 1 */
    OvBox unk236;      /* 0x236: trigger box 2 */
} StgPlayer;
extern StgPlayer D_800424E8;
extern u8 D_80097A18;
extern s32 D_800A2BFC; /* the player is inside box trigger 0 */

extern s16 D_801E2DF6;

/* func_8009AC40 (MOA fdat005 func_800A297C): the moves' weights and tables by the actor's kind */
extern u8 D_800A2A00[];
extern u8 D_800A2A0C[];
extern u8 D_800A2A18[];
extern u8 D_800A2A1C[];
extern u8 D_800A2A20[];
extern u8 D_800A2A24[];
extern u8 D_800A2A28[];
extern u8 D_800A2A2C[];
extern u8 D_800A2A30[];
extern u8 D_800A2A34[];
extern u8 D_800A2A38[];
extern u8 D_800A2A3C[];
extern u8 D_800A2A40[];
extern u8 D_800A2A44[];
extern u8 D_800A2A48[];
extern u8 D_800A2A4C[];
extern u8 D_800A2A50[];
extern u8 D_800A2A54[];

extern u8 D_80073E04[];
extern u8 D_80073DA4[];

extern OvHitSet D_800A2870;
extern OvVec D_800A2894;

void func_80099650(MsnActor *arg0);

void func_800987C0(MsnActor *arg0);
void func_80098A04(MsnActor *arg0);

extern OvHitSet D_800A2B38;
extern OvRideStep D_800A2A58[];
extern u8 D_800A2B5C[];
extern s32 D_801E64F0;
extern OvCam D_801E6540;
OvTarget *func_8006B2BC(s32 arg0);
void func_80076B7C(MsnActor *arg0);
void func_80050ED0(s32 arg0, s32 arg1, s32 arg2);
void func_8004B80C(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4);
s16 func_8006C48C(s16 arg0, void *arg1);
OvTarget *func_80072D94(MsnActor *arg0, s32 arg1);
extern u8 D_800A2B60[];

s32 func_80029760(s32 arg0);

extern OvHitSet D_800A2998[];
extern OvFire D_800A2918[];
void func_800758A0();

extern s32 D_801A7FAC;
void func_80076880(MsnActor *arg0, OvSpawn *arg1);

extern u8 D_800A28F8[];
void func_800743D8(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
s32 func_8004D0B0(MsnMotion *arg0);

void func_8009A914(MsnActor *arg0);

extern MsnDeath D_800A28B4;
extern OvVec D_800A28D8;
s32 func_80098874(MsnActor *arg0);

void func_8004B010();
extern u8 D_800A29BC[];
extern OvVec D_800A29E0;

extern u8 D_800A2B70;
extern u8 D_800A2B71;
extern u8 D_800A2B72;
extern u8 D_800A2B73;
extern s32 D_800A2B78;
extern s32 D_800A2B7C;
extern u8 D_800A2B80[];
extern OvArea D_801BE2E8;
void func_800886F8();
void func_8004A664(s32 arg0);

#endif /* FDAT000_H */
