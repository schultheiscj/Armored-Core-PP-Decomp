#ifndef FDAT140_H
#define FDAT140_H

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

typedef struct Sub801C5B54 {
    void (*unk0)();
    void (*unk4)();
    s32 unk8;
} Sub801C5B54;

typedef struct Obj801C5B54 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0xC];
    Sub801C5B54 *unk14;
    u8 _pad18[0xA];
    u8 unk22;
    u8 _pad23;
    u16 unk24;
    u8 _pad26[0x2];
    u8 unk28;
    u8 _pad29;
    u8 unk2A;
    u8 _pad2B;
    u16 unk2C;
} Obj801C5B54;

typedef struct MsnHazardTask {
    u8 unk0[0x8];
    s32 unk8;
} MsnHazardTask;

typedef struct MsnHazard {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 unk6[0xE];
    struct MsnHazardTask *unk14;
    u8 unk18[0xA];
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    u8 unk28;
    u8 unk29;
    u16 unk2A;
} MsnHazard;

typedef struct StVentPP {
    u16 x;
    u16 y;
    u16 z;
    u8 _pad6[2];
    StVec unk8;
    u8 _pad10[4];
    StTask *unk14;
    u8 _pad18[0xA];
    u8 unk22;
    u8 _pad23;
    u16 unk24;
    u16 unk26;
    u8 unk28;
    u8 unk29;
    u16 unk2A;
} StVentPP;

/* @decls (tools/portlib.py) */
void func_80090A7C(StTrig *arg0);
void func_8004BEF4(SVECTOR *a, SVECTOR *b, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80090B5C(Obj801C6360 *arg0);
Sub801C6360 *func_80070AA8(s32 arg0);
void func_80090CD8(StTrigB *arg0);
extern u16 D_800904A2;
extern StPlayer *D_8003BD04;
extern StPlayer *D_8003BD08;
void func_80090A2C(Obj801C5B54 *arg0);
void func_800905EC(StVentPP *arg0);
s32 func_80015774(s32 arg0);
void func_8001516C(StVec *arg0, StVec *arg1);
extern u8 D_80090E00[];
extern u8 D_80090E04[];
void func_800840E8();
void func_80086464();
void func_80087588(StVentPP *arg0, StVec *arg1, s32 arg2, s32 arg3);
extern u8 D_80090E08[];
extern u8 D_80090E0C[];
void func_80087800();
extern u8 D_80090E10[];
extern u8 D_80090E14[];
void func_800879C4(StVentPP *arg0, StVec *arg1);
void func_80087B6C(StVec *arg0, StVec *arg1, s32 arg2);

#endif /* FDAT140_H */
