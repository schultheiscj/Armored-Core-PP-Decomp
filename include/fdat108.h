#ifndef FDAT108_H
#define FDAT108_H

#include "common.h"
#include "moa/fdat170.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"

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

typedef struct OvTurn {
    s32 unk0;
    u16 unk4;
} OvTurn;

typedef struct MsnVec {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} MsnVec;

typedef struct MsnLift {
    void (*unk0)();
    void (*unk4)();
    u8 unk8[0x2];
    s16 unkA;
    u8 unkC[0x4];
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
    MsnVec unk22;
    u8 unk2A[0x2];
} MsnLift;

typedef struct MsnSwitch {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
} MsnSwitch;

typedef struct MsnArea {
    u8 unk0[0x6];
    s16 unk6;
    u8 unk8[0x8];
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
    struct MsnLift *unk2C;
    s32 unk30;
    s32 unk34;
    struct MsnSwitch *unk38;
    u8 unk3C;
    u8 unk3D;
    u8 unk3E[0x2];
} MsnArea;

typedef struct OvMsgSrc {
    u8 unk0[0xC];
    s32 unkC;
} OvMsgSrc;

typedef struct StMActorPP {
    void *unk0;
    void *unk4;
    StVec unk8;
    StVec unk10;
    u8 _pad18[0x10];
    u16 unk28;
    u16 unk2A;
    u8 _pad2C[0x34];
    void *unk60;
    u8 _pad64[0x10C];
} StMActorPP;

/* @decls (tools/portlib.py) */
void func_800900A0(StArea *arg0);
extern StArea D_801A47B0[];
extern StVis D_80189EF0;
void func_8004BC94(SVECTOR *a, SVECTOR *b, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008F970(OvArea *arg0, s32 arg1);
s32 func_8008FBA4(OvArea *arg0, s32 arg1);
extern OvTurn D_80090188;
void func_80014260(OvTurn *arg0, s16 *arg1, s32 arg2, s32 arg3);
s32 func_8006ED54(OvArea *arg0);
s32 func_8008FAFC(StArea *arg0);
void func_8008FEC0(MsnArea *arg0);
s32 func_8004B244(s32 arg0, u8 *arg1, OvVec *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004B434(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3);
void func_8008FF98(OvArea *arg0);
void *func_8006ECEC(s32 arg0);
s32 func_8008F9C0(StArea *arg0, s32 arg1, StMsgSrc **arg2, ...);
void func_80013C24(u16 *arg0, s32 arg1, s32 arg2);
extern StMActorPP D_801C81A0[];
s32 func_800131F4(StVec *arg0, u16 arg1, u16 arg2, s32 arg3, StVec *arg4, u16 arg5, u16 arg6);

#endif /* FDAT108_H */
