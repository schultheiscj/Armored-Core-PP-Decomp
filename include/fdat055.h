#ifndef FDAT055_H
#define FDAT055_H

#include "common.h"
#include "moa/fdat030.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"
#include "ac1f/fdat055.h"  /* AC1F's types, for code ported from it (tools/ac1_types.py) */

typedef struct StgWorld {
    u8 _pad0[0x580];
    OvSpawn unk580[256];
    MsnActor unk3180[16];
    u8 _pad4880[0x6888 - 0x4880];
    u8 *unk6888;
    s32 unk688C;
    s32 unk6890;
} StgWorld;

typedef struct Sub801C6E3C {
    u8 unk0;
    u8 _pad1[0x67];
} Sub801C6E3C;

typedef struct Sub801C5458 {
    u8 _pad0[0x18];
    s16 unk18;
    u8 _pad1A[0x1E];
} Sub801C5458;

typedef struct Sub8004DE88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004DE88;

typedef struct Obj801C52C0_fdat000 {
    u8 _pad0[0x8];
    Sub801C55B4 unk8;
    u8 _pad10[0x1C];
    Sub801C5550_fdat000 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 unk42;
    u8 _pad43[0x1];
    s16 unk44;
    u8 _pad46[0xA];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C5798 unk64;
    Sub801C55B4 unkCC;
    u8 _padD4[0x2C];
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C52C0 *unk108;
    u8 _pad10C[0x18];
    s16 unk124;
    s16 unk126;
    s16 unk128;
    s16 unk12A;
    s16 unk12C;
    s16 unk12E;
    u8 unk130;
    u8 unk131;
    u8 unk132;
    u8 unk133;
    u8 unk134;
    u8 _pad135[0x1];
    u8 unk136;
    u8 _pad137[0x11];
    u16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0xF];
    s32 unk15C;
    u8 _pad160[0x4];
    u16 unk164;
    u8 _pad166[0x2];
} Obj801C52C0_fdat000;

typedef struct Sub801C5798_010 {
    u8 unk0;
    u8 _pad1[0x9];
    s16 unkA;
    u8 _padC[0x5C];
} Sub801C5798_010;

typedef struct Elem801C52C0_010 {
    u8 _pad0[0x30];
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
    u8 _pad34[0x6];
    u8 unk3A;
    u8 unk3B;
    u8 _pad3C[0x508];
} Elem801C52C0_010;

typedef struct Obj801CACF8 {
    u8 _pad0[0x8];
    Sub801C55B4 unk8;
    u8 _pad10[0x1A];
    u16 unk2A;
    u8 _pad2C[0x2];
    s16 unk2E;
    u8 _pad30[0x11];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C5798_010 unk64;
    u8 _padCC[0x3C];
    Elem801C52C0_010 *unk108;
} Obj801CACF8;

typedef struct Elem801C52C0_fdat000 {
    u8 _pad0[0x30];
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
    u8 _pad34[0x6];
    u8 unk3A;
    u8 unk3B;
    u8 _pad3C[0x508];
} Elem801C52C0_fdat000;

typedef struct Obj801C95A8 {
    u8 _pad0[0x8];
    Sub801C55B4 unk8;
    u8 _pad10[0x1A];
    u16 unk2A;
    u8 _pad2C[0x2];
    s16 unk2E;
    u8 _pad30[0x11];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C5798 unk64;
    u8 _padCC[0x3C];
    Elem801C52C0_fdat000 *unk108;
} Obj801C95A8;

typedef struct Obj801C52C0_fdat000_030 {
    u8 _pad0[0x8];
    Sub801C55B4 unk8;
    u8 _pad10[0x1C];
    Sub801C5550 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 unk42;
    u8 _pad43;
    s16 unk44;
    u8 _pad46[0xA];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C5798 unk64;
    Sub801C55B4 unkCC;
    u8 _padD4[0x2C];
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C52C0_fdat000 *unk108;
    u8 _pad10C[0x18];
    s16 unk124;
    s16 unk126;
    s16 unk128;
    s16 unk12A;
    s16 unk12C;
    s16 unk12E;
    u8 unk130;
    u8 unk131;
    u8 unk132;
    u8 unk133;
    u8 unk134;
    u8 _pad135;
    u8 unk136;
    u8 _pad137[0x11];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u8 _pad160[0x4];
    u16 unk164;
} Obj801C52C0_fdat000_030;

typedef struct Elem801C8BB8 {
    u8 _pad0[0x34];
} Elem801C8BB8;

/* @decls (tools/portlib.py) */
void func_8009A89C(s32 arg0, s32 arg1);
s32 func_80015774(s32 arg0);
void func_800736EC(s32 arg0, s32 arg1, Sub801C4C94 *arg2);
void func_8009B4E0(OvArea *arg0, s32 arg1);
extern OvArea D_801BC328[];
s32 func_8009B67C(OvLift *arg0);
extern OvActor D_801E2DE0[];
s32 func_800131F4(OvVec *arg0, u16 arg1, u16 arg2, s32 arg3, OvVec *arg4, u16 arg5, u16 arg6);
s32 func_8009B6C8(OvArea *arg0, s32 arg1);
extern OvTurn D_8009C214;
void func_80014260(OvTurn *arg0, s16 *arg1, s32 arg2, s32 arg3);
s32 func_8006FF40(OvArea *arg0);
void func_8009BABC(OvArea *arg0);
void *func_8006FED8(s32 arg0);
void func_8009B9E4(MsnArea *arg0);
s32 func_8009B530(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...);
void func_80013C24(u16 *arg0, s32 arg1, s32 arg2);
s32 func_8009BC64(OvArea *arg0, s32 arg1, s32 arg2, ...);
void func_8004B464(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3);
extern OvBurstShape D_8009C21C;
void func_80084598(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 *arg4);
void func_80084F44(OvActor *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_800852EC(s32 arg0, OvVec *arg1, OvFxArg *arg2, s32 arg3, s32 arg4);
s32 func_8006B260(OvArea *arg0);
void func_8009BBC4(OvArea *arg0);
s32 func_80088030(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8009BE74(OvArea *arg0);
s32 func_8009BF44(Obj801C730C *arg0, s32 arg1, s32 arg2, ...);
void func_8009BF68(Obj801C6D0C *arg0);
void func_8009BEAC(Obj801C730C *arg0);
void func_80098244(MsnActor *arg0, s32 arg1);
void func_80014D44(Sub801C4C94 *arg0, s32 arg1, Sub801C4C94 *arg2);
s32 func_8006FB60(MsnBox *arg0, s32 arg1);
s32 func_80098578(MsnActor *arg0, s32 arg1, ...);
void func_800762F4(Obj801C4C94 *arg0);
void func_80098084(MsnActor *arg0);
void func_80075004(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, void (*arg5)());
void func_8009864C(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80073168(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8004B274(s32 arg0, u8 *arg1, Sub801C4C94 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
s32 func_800714C0(MsnBot *arg0, s32 arg1);
extern OvScore D_801F4588;
void func_8006B1A8(OvArea *arg0);
void func_8007424C(MsnActor *arg0, s32 arg1, void (*arg2)());
void func_8004CF74(MsnMotion *arg0, s32 arg1, s32 arg2, s32 arg3);
extern StgWorld D_801DFC60;
s32 func_8004C66C(MsnVec *arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8004C600(MsnMotion *arg0, s32 arg1, MsnVec *arg2);
void func_8009AF60(MsnActor *arg0);
void func_8009B1A4(MsnActor *arg0);
void func_8004C498(Sub801C5458 *arg0, Sub8004DE88 *arg1);
void func_80098C64(MsnActor *arg0);
s32 func_8004D1D0(MsnMotion *arg0);
void func_8007427C(MsnBot *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073DA4[];
void func_80098430(MsnActor *arg0);
void func_80098FB4(MsnActor *arg0, s32 arg1);
s32 func_8009A8FC(MsnActor *arg0, s32 arg1, ...);
void func_8009A1DC(MsnActor *arg0);
void func_8009AB84(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
u16 func_800716AC(void);
extern Sub801C55B4 D_8003BCA4;
extern u8 D_8009C0BC[];
s32 func_800157F0(s32 arg0, u8 *arg1, s32 arg2);
extern u8 D_8009C0C8[];
void func_800761DC(Obj801CACF8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_80073CF4(Obj801C95A8 *arg0);
s32 func_8004D5E4(Sub801C5798_010 *arg0, Sub801C55B4 *arg1);
s32 func_80072360();
s32 func_800719CC();
s32 func_8007321C(MsnActor *arg0, MsnDeath *arg1);
extern MsnDeath D_8009C078;
void func_80076B7C(MsnActor *arg0);
extern u8 D_8009C09C[];
void func_800758A0();
s32 func_8002CC30();
s32 func_80075F60(MsnActor *arg0);
s32 func_8009B014(MsnActor *arg0);
extern MsnDeath D_8009C1D0;
extern OvKindProcs *D_80097A1C;
extern OvVec D_8009C1F4;
void func_80074B00(MsnActor *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073EAC[];
s32 func_80073BE8(MsnActor *arg0);
s16 func_80013D28(s16 arg0, s16 arg1, s32 arg2);
void func_80015124(s32 arg0, Sub801C55B4 *arg1);
s32 func_80014DC0(Sub801C55B4 *arg0, s32 arg1, s32 arg2, Sub801C55B4 *arg3);
s32 func_8004D63C(Sub801C5798 *arg0, Sub801C55B4 *arg1);
s32 func_800734E0(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4, MsnVec *arg5);
s32 func_80073498(MsnActor *arg0, s32 arg1);
extern u8 D_800741D0[];
void func_80075638(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, s32 arg5, u8 *arg6);
void func_80076258(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80073904(MsnActor *arg0, MsnVec *arg1);
s32 func_80029760(s32 arg0);
void func_80073850(Obj801C52C0_fdat000_030 *arg0, s32 arg1, Elem801C8BB8 *arg2);

void func_80050ED0(s32 arg0, s32 arg1, s32 arg2);
void func_8004A664(s32 arg0);

extern u8 D_8009C220;
extern u8 D_801E2E46;
void func_80088760(void);
void func_8008A558(s32 arg0, void (*arg1)());
extern MsnDeath D_8009C16C;
extern u8 D_8009C12C[];
void func_800154D8(s32 x, s32 y, s32 z, MsnVec *rot);
extern u8 D_8009C190[];
extern u8 D_80073D44[];
extern u8 D_8009C0EC[];
extern OvNode D_801D9250[];
extern u8 D_80097A18;
extern u8 D_80073E04[];
void func_800743D8(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
extern u8 D_8009C0D4[];
extern u8 D_8009C0DC[];
extern u8 D_8009C0E4[];

#endif /* FDAT055_H */
