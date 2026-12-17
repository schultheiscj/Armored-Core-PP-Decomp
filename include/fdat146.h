#ifndef FDAT146_H
#define FDAT146_H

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

typedef struct MsnVec {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} MsnVec;

typedef struct MsnTask {
    void (*unk0)();
    void (*unk4)();
    u8 unk8[0x8];
    u16 unk10;
    u8 unk12[0x2];
} MsnTask;

typedef struct MsnObj {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u16 unkE;
    MsnVec unk10;
    MsnVec unk18;
    MsnVec unk20;
    u8 unk28[0x4];
    MsnTask *unk2C;
    u8 unk30[0x8];
    void *unk38;
} MsnObj;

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

typedef struct MsnSpinTask {
    void (*unk0)();
    void (*unk4)();
    MsnVec unk8;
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
} MsnSpinTask;

typedef struct MsnSpinArg {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u16 unkC;
    u8 unkE;
    u8 unkF;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u16 unk14;
} MsnSpinArg;

typedef struct MsnFx {
    u32 unk0 : 17;
    u32 unk11 : 10;
    u32 unk1B : 5;
} MsnFx;

typedef struct MsnFxArg {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5[0x3];
} MsnFxArg;

/* @decls (tools/portlib.py) */
void func_8008FCB0(OvZone *arg0);
void func_8004BD44(OvVec *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008FD90(OvZone *arg0);
void *func_8007028C(s32 arg0);
extern u16 D_8008F5C2;
extern StPlayerPP D_800424E8[];
void func_8008FB48(MsnObj *arg0);
void *func_8006ED48(s32 arg0);
extern Sub801C55B4 D_8003BCA4;
void func_8008F6F0(MsnArea *arg0);
s32 func_8008F968(MsnObj *arg0, s32 arg1, s32 arg2, ...);
s32 func_8006F60C();
void func_8004B4BC(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3);
extern MsnFx D_80090040;
extern MsnFx D_8009003C;
void func_80083234(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 *arg4);
void func_80083BE0(OvActor *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80083F88(s32 arg0, OvVec *arg1, OvFxArg *arg2, s32 arg3, s32 arg4);
void func_8006A128(Obj801C52C0 *arg0);

#endif /* FDAT146_H */
