#ifndef FDAT101_H
#define FDAT101_H

#include "common.h"
#include "moa/fdat166.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"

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

typedef struct MsnNode {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u16 unkE;
    void *unk10;
    u8 unk14[0x8];
    u16 unk1C;
    u8 unk1E[0x4];
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    u8 unk30[0x4];
} MsnNode;

typedef struct MsnMineTask {
    void (*unk0)();
    void (*unk4)();
    u8 unk8;
    u8 unk9;
    u8 unkA[0x2];
    MsnNode *unkC;
} MsnMineTask;

typedef struct MsnMine {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u16 unkE;
    u8 unk10[0x4];
    struct MsnMineTask *unk14;
    u8 unk18[0x4];
    u16 unk1C;
    u8 unk1E[0x2];
    u16 unk20;
    u8 unk22;
    u8 unk23;
    u8 unk24;
    u8 unk25;
    u16 unk26;
    u16 unk28;
    u16 unk2A;
    s16 unk2C;
    u8 unk2E[0x6];
} MsnMine;

typedef struct MsnVec {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} MsnVec;

typedef struct OvNode {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u16 unkE;
    void *unk10;
    u8 unk14[0x8];
    u16 unk1C;
    u8 unk1E[0x4];
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    u8 unk30[0x4];
} OvNode;

typedef struct OvMineTask {
    void (*unk0)();
    s32 (*unk4)();
    u8 unk8;
    u8 unk9;
    u8 unkA[0x2];
    OvNode *unkC;
} OvMineTask;

typedef struct OvMine {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u16 unkE;
    u8 unk10[0x4];
    struct OvMineTask *unk14;
    u8 unk18[0x4];
    u16 unk1C;
    u8 unk1E[0x2];
    u16 unk20;
    u8 unk22;
    u8 unk23;
    u8 unk24;
    u8 unk25;
    u16 unk26;
    u16 unk28;
    u16 unk2A;
    s16 unk2C;
    u8 unk2E[0x6];
} OvMine;

typedef struct OvShot {
    u8 unk0[0x2];
    u16 unk2;
    u8 unk4;
    u8 unk5[0x3];
} OvShot;

typedef struct OvVec {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} OvVec;

/* @decls (tools/portlib.py) */
void func_8008F808(Obj801C6870 *arg0);
void func_8008FE14(StTrig *arg0);
void func_8004BD44(SVECTOR *a, SVECTOR *b, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008FEF4(Obj801C6800 *arg0);
Sub801C6800 *func_8007028C(s32 arg0);
extern u16 D_8008F5C2;
extern StPlayerPP D_800424E8[];  /* the exe's two player records */
void func_8008F81C(MsnMine *arg0);
s16 func_80013D28(s16 arg0, s16 arg1, s32 arg2);
void func_80014D44(MsnVec *arg0, s32 arg1, MsnVec *arg2);
extern OvNode D_801D1618[];
s16 func_8006B40C(s16 arg0, MsnMine *arg1);
void func_8008FD0C(OvMine *arg0);
s32 func_8008FB4C(OvMine *arg0, OvShot *arg1, OvVec *arg2, OvVec *arg3, s32 arg4);
void func_8008FA44(OvMine *arg0);
s32 func_8002CC30(void);

/* An actor of the two-player stages (0x170 bytes) */
typedef struct StActorPP {
    void *unk0;            /* 0x00: its program, NULL when free */
    u8 _pad4[4];
    s16 x;
    s16 y;
    s16 z;
    s16 unkE;
    u8 _pad10[0x160];
} StActorPP;
extern StActorPP D_801D80E0[];

/* func_8008F6F0 / func_8008FB4C (MOA fdat010 func_800A2950 / func_800A2E20) */
typedef struct OvFxArg {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5[0x3];
} OvFxArg;
typedef struct OvFxPos {
    OvFxArg unk0;
    OvVec unk8;
} OvFxPos;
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
typedef struct StgVis {
    u8 _pad0[0x6710];
    u32 unk6710[0x10]; /* 0x6710: the visibility bitmap */
} StgVis;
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
typedef struct StgWorldPP {
    u8 _pad0[0xB0];
    StActorPP unkB0[2]; /* 0xB0: the two actors (D_801C8E28) */
} StgWorldPP;
extern StgVis D_80199C90;
extern StgWorldPP D_801D8030;
extern StgGraph D_801D1318;
extern s32 D_800901A0;
extern s32 D_800901A4;
void func_8008F6F0(OvMine *arg0);
StgFx *func_80083088(s32 arg0, OvVec *arg1, s32 *arg2);

#endif /* FDAT101_H */
