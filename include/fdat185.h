#ifndef FDAT185_H
#define FDAT185_H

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

/* @decls (tools/portlib.py) */
void func_800909D4(StHazard *arg0);
Sub801C6360 *func_80070AA8(s32 arg0);
s32 func_80015774(s32 n);
void func_80090A24(StTrig *arg0);
void func_8004BEF4(SVECTOR *a, SVECTOR *b, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80090B04(Obj801C6360 *arg0);
void func_80090C80(StTrigB *arg0);
extern u16 D_800904A2;
extern StPlayer *D_8003BD04;
extern StPlayer *D_8003BD08;
void func_800908A0(StHazard *arg0);
void func_800905D0(Obj801C63CC *arg0);

/* func_8009069C (MOA fdat150 func_80099370): PP's actor (0x170 bytes, its instance at 0x60) and particle effect
   (MOA's StFx 4 bytes earlier from 0x12 on, AC1's MsnEffect layout) */
typedef struct StMActorPP {
    void *unk0;
    void *unk4;
    StVec unk8;            /* 0x08: position */
    StVec unk10;           /* 0x10: angles */
    u8 _pad18[0x10];
    u16 unk28;
    u16 unk2A;
    u8 _pad2C[0x34];
    void *unk60;           /* 0x60: its model instance (MOA's unk68) */
    u8 _pad64[0x10C];
} StMActorPP;
typedef struct StFxPP {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0xC];
    s16 unk12;             /* 0x12: lifetime */
    void (*unk14)();       /* 0x14: its step */
    u8 _pad18[0xE];
    s16 unk26;
    u8 _pad28[0x96];
    s16 unkBE;             /* 0xBE: size (unk26 >> 4) */
    s16 unkC0;
} StFxPP;
extern SVECTOR D_8003BCA4;
extern u8 D_80090DA8[];
extern u8 D_80090DB0[];
extern u8 D_80090DB8[];
extern u8 D_80090DBC[];
void func_80081024(StMActor *src, StMActor *a, StHitArg *h, SVECTOR *p, SVECTOR *q);
s32 func_800157A4(s32 n);
void *func_8008437C(s32 arg0, StVec *pos, s32 *spec);
s32 func_80054620(void *inst, s32 area, StVec *pos, StVec *ang, s32 n, StPoint *out);
StFxPP *func_80084A2C(s32 arg0, StVec *pos, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
extern StMActorPP D_801C8E28[];
extern StPlayer *D_8003BD00;
extern StPlayerPP D_800424E8[];
void func_8009069C(StMActorPP *a, StHazard *hz, StBox *box);

#endif /* FDAT185_H */
