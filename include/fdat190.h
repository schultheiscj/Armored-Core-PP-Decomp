#ifndef FDAT190_H
#define FDAT190_H

#include "common.h"
#include "moa/fdat120.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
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

typedef struct OvZone {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8[0xC];
    struct OvLift *unk14;
    u8 unk18[0xA];
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    u16 unk28;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    s8 unk2D;
    u8 unk2E;
    u8 unk2F;
} OvZone;

/* @decls (tools/portlib.py) */
void func_800905D0(StTrig *arg0);
void func_8004BEF4(SVECTOR *a, SVECTOR *b, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8009082C(StTrigB *arg0);
extern u16 D_800904A2;
extern StPlayer *D_8003BD04;
void func_800906B0(OvZone *arg0);
extern StPlayer *D_8003BD08;
void func_80090914(Obj801C6734 *arg0);
Sub801C5FDC *func_80070AA8(s32 arg0);

#endif /* FDAT190_H */
