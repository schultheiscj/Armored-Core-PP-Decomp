#ifndef FDAT167_H
#define FDAT167_H

#include "common.h"
#include "moa/fdat005.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"

typedef struct StBox {
    SVECTOR a;
    SVECTOR b;
} StBox;

typedef struct StActor {
    u8 _pad0[8];
    s16 x;
    s16 y;
    s16 z;
    s16 unkE;
    u8 _pad10[0x18];
    u16 unk28;
    u16 unk2A;
} StActor;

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

typedef struct Sub801C6800 {
    void (*unk0)();
    void (*unk4)();
    u8 unk8;
    u8 unk9;
    u8 _padA[0x2];
    u32 unkC;
} Sub801C6800;

typedef struct StTrigB {
    u16 x;
    u16 y;
    u16 z;
    u8 _pad6[0x22 - 6];
    u8 ext[6];
    u8 unk28;
} StTrigB;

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

/* @decls (tools/portlib.py) */
void func_80095AC0(OvArea *arg0);
void *func_80070918(s32 arg0);
void func_80095AF8(OvZone *arg0);
void func_8004C1DC(OvVec *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80095BD8(OvZone *arg0);
void *func_80071E5C(s32 arg0);
extern u16 D_800956E2;
extern StPlayerPP D_800424E8[];
s32 func_800958B0(OvArea *arg0, s32 arg1, s32 arg2, ...);
void func_8004B97C(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3);
extern OvBurstShape D_80095E84;
void func_800885E0(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 *arg4);
void func_80088F8C(OvActor *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80089334(s32 arg0, OvVec *arg1, OvFxArg *arg2, s32 arg3, s32 arg4);
s32 func_8006BDB0(OvArea *arg0);
void func_80095810(OvArea *arg0);
s32 func_8008C048(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern OvScore D_801E9AF8;
void func_8006BCF8(OvArea *arg0);

#endif /* FDAT167_H */
