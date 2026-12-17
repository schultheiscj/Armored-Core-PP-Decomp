#ifndef FDAT100_H
#define FDAT100_H

#include "common.h"
#include "moa/fdat165.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"

/* The exe's player record as the stage triggers see it (0x3A8 bytes; MOA's StPlayer, 8 bytes on) */
typedef struct StPlayerPP {
    u8 _pad0[0x10];
    u16 unk10;             /* bit n set while the actor is inside trigger box n */
    u8 _pad12[0x226 - 0x12];
    StBox box1;            /* 0x226 */
    StBox box2;            /* 0x236 */
    u8 _pad246[0x3A0 - 0x246];
    StActor *unk3A0;       /* 0x3A0: its actor */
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
void func_800906E8(Obj801C6870 *arg0);
void func_80090CF4(StTrig *arg0);
void func_8004BEF4(SVECTOR *a, SVECTOR *b, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80090DD4(Obj801C6800 *arg0);
Sub801C6800 *func_80070AA8(s32 arg0);
void func_80090F50(StTrigB *arg0);
extern u16 D_800904A2;
extern StPlayer *D_8003BD04;
extern StPlayer *D_8003BD08;
void func_800906FC(MsnMine *arg0);
s16 func_80013D28(s16 arg0, s16 arg1, s32 arg2);
void func_80014D44(MsnVec *arg0, s32 arg1, MsnVec *arg2);
extern OvNode D_801C2360[];
s16 func_8006BC28(s16 arg0, MsnMine *arg1);
void func_80090BEC(OvMine *arg0);
s32 func_80090A2C(OvMine *arg0, OvShot *arg1, OvVec *arg2, OvVec *arg3, s32 arg4);
void func_80090924(OvMine *arg0);
s32 func_8002CC30(void);

/* An actor of the two-player stages (0x170 bytes; the table at 0x801C8E28) */
typedef struct StActorPP {
    void *unk0;            /* 0x00: its program, NULL when free */
    u8 _pad4[4];
    s16 x;
    s16 y;
    s16 z;
    s16 unkE;
    u8 _pad10[0x160];
} StActorPP;
extern StActorPP D_801C8E28[];

/* func_80090A2C (MOA fdat010 func_800A2E20): its effect argument, the node graph, the visibility bitmap */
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
    u8 _pad0[0x6598];
    u32 unk6598[0x10]; /* 0x6598: the visibility bitmap (MOA stage2's D_8019D4F0.unk6598) */
} StgVis;

extern StgVis D_8018AB78;
extern s32 D_8009107C;
extern StgGraph D_801C2060;

void func_800905D0(OvMine *arg0);

/* func_800905D0 (MOA fdat010 func_800A2950): the smoke it puts out, and the stage block with the player's actor */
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
extern StgWorldPP D_801C8D78;
extern s32 D_80091078;
StgFx *func_8008437C(s32 arg0, OvVec *arg1, s32 *arg2);

#endif /* FDAT100_H */
