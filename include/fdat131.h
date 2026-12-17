#ifndef FDAT131_H
#define FDAT131_H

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
    u8 _pad246[0x258 - 0x246];
    u32 unk258;            /* 0x258: bit 20: held below 30000 (fdat131's func_8008FD64) */
    u8 _pad25C[0x3A0 - 0x25C];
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

typedef struct StTrigB {
    u16 x;
    u16 y;
    u16 z;
    u8 _pad6[0x22 - 6];
    u8 ext[6];
    u8 unk28;
} StTrigB;

/* @decls (tools/portlib.py) */
void func_8008F9A0(OvArea *arg0);
void *func_8006ED48(s32 arg0);
void func_8008F9D8(OvZone *arg0);
void func_8004BD44(OvVec *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008FAB8(OvZone *arg0);
void *func_8007028C(s32 arg0);
void func_8008FD24(OvZone *arg0);
extern u16 D_8008F5C2;
extern StPlayerPP D_800424E8[];
s32 func_8008F790(OvArea *arg0, s32 arg1, s32 arg2, ...);
void func_8004B4BC(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3);
extern OvBurstShape D_8008FE2C;
void func_80083234(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 *arg4);
void func_80083BE0(OvActor *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80083F88(s32 arg0, OvVec *arg1, OvFxArg *arg2, s32 arg3, s32 arg4);
s32 func_8006A1E0(OvArea *arg0);
void func_8008F6F0(OvArea *arg0);
s32 func_80086C9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern OvScore D_801E8480;
void func_8006A128(OvArea *arg0);

/* An actor of the two-player stages (0x170 bytes; the table at 0x801D80E0) */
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

#endif /* FDAT131_H */
