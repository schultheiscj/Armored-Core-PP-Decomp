#ifndef FDAT135_H
#define FDAT135_H

#include "common.h"
#include "moa/fdat190.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"

typedef struct Sub801C6800 {
    void (*unk0)();
    void (*unk4)();
    u8 unk8;
    u8 unk9;
    u8 _padA[0x2];
    u32 unkC;
} Sub801C6800;

typedef struct Obj801C6800 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x6];
    u16 unkE;
    u8 _pad10[0x4];
    Sub801C6800 *unk14;
    u8 _pad18[0xA];
    u8 unk22;
    u8 unk23;
    u16 unk24;
    u8 _pad26[0x2];
    u16 unk28;
    u8 unk2A;
    u8 _pad2B[0x1];
    u16 unk2C;
    u8 _pad2E[0x2];
} Obj801C6800;

typedef struct StPlayerPP {
    u8 _pad0[0x10];
    u16 unk10;
    u8 _pad12[0x226 - 0x12];
    StBox box1;
    StBox box2;
    u8 _pad246[0x3A0 - 0x246];
    StActor *unk3A0;
    u8 _pad3A4[4];
} StPlayerPP;

typedef struct OvVec {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} OvVec;

typedef struct OvLift {
    void (*unk0)();
    s32 (*unk4)();
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 unkE[0x2];
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 unk14[0x2];
    s16 unk16;
    s16 unk18;
    u16 unk1A;
    s16 unk1C;
    u16 unk1E;
    u16 unk20;
    OvVec unk22;
    u8 unk2A[0x2];
} OvLift;

typedef struct OvSwitch {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
} OvSwitch;

typedef struct OvArea {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    s16 unk26;
    u16 *unk28;
    OvLift *unk2C;
    s32 unk30;
    s32 unk34;
    OvSwitch *unk38;
    u8 unk3C;
    u8 unk3D;
    u8 unk3E[0x2];
} OvArea;

typedef struct OvBurstShape {
    u32 unk0 : 17;
    u32 unk11 : 10;
    u32 unk1B : 5;
} OvBurstShape;

typedef struct OvPart {
    u8 unk0[0x8];
    s16 unk8;
    u8 unkA[0x1C];
    u16 unk26;
    u8 unk28[0x54];
} OvPart;

typedef struct OvInst {
    u8 unk0[0xE];
    s16 unkE;
    u8 unk10[0x10];
    OvPart *unk20;
} OvInst;

typedef struct OvMotion {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    u8 unk1A[0x6];
    s16 unk20;
    u8 _pad22[0x6];
    s16 unk28;
    u8 _pad2A[0x6];
    s16 unk30;
    u8 _pad32[0x36];
} OvMotion;

typedef struct OvBurst {
    u16 unk0;
    u16 unk2;
    s16 unk4;
} OvBurst;

typedef struct OvAttack {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9[0x2];
    s8 unkB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    u8 unk10;
    u8 unk11;
    s16 unk12;
    u16 unk14;
    s16 unk16;
    u16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    u8 unk20;
    u8 unk21;
    u8 unk22;
    u8 unk23;
    u16 unk24;
    u8 unk26;
    u8 unk27;
} OvAttack;

typedef struct OvBandHalf {
    u8 unk0[0xC];
    u16 unkC[0xC];
} OvBandHalf;

typedef struct OvBand {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    OvBandHalf unkE[2];
    u8 unk56[0x2];
} OvBand;

typedef struct OvDef {
    u8 unk0;
    u8 unk1[0x5];
    u8 unk6;
    u8 unk7[0x2];
    u8 unk9;
    u8 unkA[0x3];
    u8 unkD[0x9];
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u8 unk26[0x6];
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
    u8 unk34[0x4];
    u16 unk38;
    u8 unk3A;
    u8 unk3B;
    OvBurst unk3C;
    u16 unk42;
    u16 unk44;
    u8 unk46;
    u8 unk47;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u16 unk4C;
    OvAttack unk4E[3];
    u8 unkC6[0x2];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[0x9];
    OvBand unkD8[7];
    u8 unk340[0x57];
    u8 unk397[0x21];
    u8 unk3B8[12][0x21];
} OvDef;

typedef struct OvActor {
    void *unk0;
    void *unk4;
    OvVec unk8;
    OvVec unk10;
    OvVec unk18;
    OvVec unk20;
    u16 unk28;
    u16 unk2A;
    u16 unk2C;
    s16 unk2E;
    s16 unk30;
    u16 unk32;
    u8 _pad34[0x2];
    u16 unk36;
    u16 unk38;
    s16 unk3A;
    s16 unk3C;
    u8 _pad3E[0x4];
    u8 unk42;
    u8 _pad43[0x2];
    u8 unk45;
    u8 unk46;
    u8 unk47;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    s16 unk4C;
    u8 _pad4E[0x2];
    struct OvActor *unk50;
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    void (*unk60)();
    void (*unk64)();
    OvInst *unk68;
    OvMotion unk6C;
    OvVec unkD4;
    u8 _padDC[0x8];
    u8 unkE4;
    u8 _padE5[0x3];
    s32 unkE8;
    u8 _padEC[0x8];
    u8 unkF4;
    u8 _padF5[0x3];
    s32 unkF8;
    u8 _padFC[0x8];
    u16 unk104;
    u8 unk106;
    u8 unk107;
    u8 unk108;
    u8 _pad109[0x7];
    OvDef *unk110;
    OvVec unk114;
    OvVec unk11C;
    u8 _pad124[0x6];
    s16 unk12A;
    s16 unk12C;
    s16 unk12E;
    s16 unk130;
    s16 unk132;
    s16 unk134;
    u16 unk136;
    u8 unk138;
    u8 unk139;
    u8 unk13A;
    u8 unk13B;
    u8 unk13C;
    u8 unk13D;
    u8 unk13E;
    u8 _pad13F[0xD];
    s32 unk14C;
    u16 unk150;
    u8 unk152;
    u8 unk153;
    u8 unk154;
    u8 unk155;
    u8 unk156[0x3];
    u8 _pad159[0xB];
    u32 unk164;
    u16 unk168;
    u16 unk16A;
    u16 unk16C;
    u8 unk16E;
    u8 _pad16F;
    s32 unk170;
    s32 unk174;
} OvActor;

typedef struct OvFxArg {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5[0x3];
} OvFxArg;

typedef struct OvTrig {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u16 unk8;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u16 unkE;
    u16 unk10;
    s16 unk12;
    OvVec unk14;
    OvVec unk1C;
} OvTrig;

typedef struct OvScore {
    u8 unk0[0xE];
    u16 unkE;
    u8 _pad10[0x14];
    s32 unk24;
    s32 unk28;
} OvScore;

typedef struct StPlayerPP_130 {
    u8 _pad0[0x10];
    u16 unk10;
    u8 _pad12[0x226 - 0x12];
    StBox box1;
    StBox box2;
    u8 _pad246[0x258 - 0x246];
    u32 unk258;
    u8 _pad25C[0x3A0 - 0x25C];
    StActor *unk3A0;
    u8 _pad3A4[4];
} StPlayerPP_130;

/* @decls (tools/portlib.py) */
void func_8009089C(StArea *arg0);
void *func_8006F564(s32 arg0);
void func_80090D14(StHazard *arg0);
Sub801C6360 *func_80070AA8(s32 arg0);
s32 func_80015774(s32 n);
void func_80090D64(StTrig *arg0);
void func_8004BEF4(SVECTOR *a, SVECTOR *b, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80090E44(Obj801C6360 *arg0);
void func_800910A8(Obj801C6360 *arg0);
void func_80090FC0(StTrigB *arg0);
extern u16 D_800904A2;
extern StPlayer *D_8003BD04;
extern StPlayer *D_8003BD08;
s32 func_8009068C(OvArea *arg0, s32 arg1, s32 arg2, ...);
void func_8004B6BC(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3);
extern OvBurstShape D_800911D8;
void func_80084528(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 *arg4);
void func_80084ED4(OvActor *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_8008527C(s32 arg0, OvVec *arg1, OvFxArg *arg2, s32 arg3, s32 arg4);
s32 func_8006A9FC(OvArea *arg0);
void func_800905EC(OvArea *arg0);
s32 func_80087F90(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern OvScore D_801D91A0;
void func_8006A944(OvArea *arg0);

/* A vent zone (MOA's StVent with its count at 0x26): func_800908D4 ticks it every unk28 frames */
typedef struct StVentPP {
    u16 x;
    u16 y;
    u16 z;
    u8 _pad6[2];
    StVec unk8;        /* 0x08: its facing */
    u8 _pad10[4];
    StTask *unk14;     /* 0x14: its task */
    u8 _pad18[0xA];
    u8 unk22;          /* 0x22: kind 0-6 */
    u8 _pad23;
    u16 unk24;         /* 0x24: strength (4.12) */
    u16 unk26;         /* 0x26: kind 6: how many */
    u8 unk28;          /* 0x28: the period, in frames */
    u8 unk29;
    u16 unk2A;
} StVentPP;
extern u8 D_800911DC[];
extern u8 D_800911E0[];
extern u8 D_800911E4[];
extern u8 D_800911E8[];
extern u8 D_800911EC[];
extern u8 D_800911F0[];
void func_8001516C(StVec *arg0, StVec *arg1);
void func_800840E8();
void func_80086464();
void func_80087588(StVentPP *arg0, StVec *arg1, s32 arg2, s32 arg3);
void func_80087800();
void func_800879C4(StVentPP *arg0, StVec *arg1);
void func_80087B6C(StVec *arg0, StVec *arg1, s32 arg2);
void func_800908D4(StVentPP *arg0);

#endif /* FDAT135_H */
