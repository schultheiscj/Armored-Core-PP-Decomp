#ifndef FDAT150_H
#define FDAT150_H

#include "common.h"
#include "moa/fdat195.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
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

/* @decls (tools/portlib.py) */
void func_800905D0(StArea *arg0);
extern StArea D_801A5438[];
extern StVis D_8018AB78;
void func_8004BEF4(SVECTOR *a, SVECTOR *b, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_800906B0(Obj801C6720 *arg0);
void func_800906C4(Obj801C6734 *arg0);
Sub801C5FDC *func_80070AA8(s32 arg0);
void func_800906FC(StTrig *arg0);
void func_800907DC(Obj801C6734 *arg0);
void func_80090A40(Obj801C6734 *arg0);
void func_80090958(StTrigB *arg0);
extern u16 D_800904A2;
extern StPlayer *D_8003BD04;
extern StPlayer *D_8003BD08;
void *func_8006F564(s32 arg0);

#endif /* FDAT150_H */
