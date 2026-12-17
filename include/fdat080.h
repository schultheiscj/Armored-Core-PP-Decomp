#ifndef FDAT080_H
#define FDAT080_H

#include "common.h"
#include "moa/fdat005.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"
#include "ac1f/fdat080.h"  /* AC1F's types, for code ported from it (tools/ac1_types.py) */

typedef struct Sub801C6E3C {
    u8 unk0;
    u8 _pad1[0x67];
} Sub801C6E3C;

typedef struct StgWorld {
    u8 _pad0[0x580];
    OvSpawn unk580[256];
    MsnActor unk3180[16];
    u8 _pad4880[0x6888 - 0x4880];
    u8 *unk6888;
    s32 unk688C;
    s32 unk6890;
} StgWorld;

typedef struct StgPlayer {
    u8 _pad0[0x10];
    u16 unk10;
    u8 _pad12[0x214];
    OvBox unk226;
    OvBox unk236;
    u8 _pad246[0x12];
    s32 unk258;
} StgPlayer;

typedef struct Task801C712C {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
} Task801C712C;

typedef struct Sub801C712C {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u16 unk8;
} Sub801C712C;

typedef struct Obj801C712C {
    u8 _pad0[0x2C];
    Task801C712C *unk2C;
    u8 _pad30[0x8];
    Sub801C712C *unk38;
} Obj801C712C;

typedef struct Sub801C6AA0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C6AA0;

typedef struct Obj801CB4AC {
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
    Elem801C52C0 *unk108;
} Obj801CB4AC;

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

/* @decls (tools/portlib.py) */
void func_80099AF0(OvArea *arg0, s32 arg1);
extern OvArea D_801BC328[];
s32 func_80099C8C(OvLift *arg0);
extern OvActor D_801E2DE0[];
s32 func_800131F4(OvVec *arg0, u16 arg1, u16 arg2, s32 arg3, OvVec *arg4, u16 arg5, u16 arg6);
s32 func_80099CD8(OvArea *arg0, s32 arg1);
extern OvTurn D_8009B570;
void func_80014260(OvTurn *arg0, s16 *arg1, s32 arg2, s32 arg3);
s32 func_8006FF40(OvArea *arg0);
void func_8009A0CC(OvArea *arg0);
void *func_8006FED8(s32 arg0);
void func_80099FF4(MsnArea *arg0);
s32 func_80099B40(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...);
void func_80013C24(u16 *arg0, s32 arg1, s32 arg2);
void func_8009A1D4(OvArea *arg0, OvVec *arg1, s32 arg2);
void func_8004B464(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3);
s32 func_8009A274(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...);
s32 func_8009A2EC(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...);
void func_8009A364(OvArea *arg0);
s32 func_8007079C(OvArea *arg0);
s32 func_8004B274(s32 arg0, u8 *arg1, OvVec *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8009A5D0(OvArea *arg0);
void func_8009A668(OvArea *arg0);
s32 func_8009A740(OvArea *arg0, s32 arg1, s32 arg2, ...);
extern OvBurstShape D_8009B578;
void func_80084598(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 *arg4);
void func_80084F44(OvActor *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_800852EC(s32 arg0, OvVec *arg1, OvFxArg *arg2, s32 arg3, s32 arg4);
s32 func_8006B260(OvArea *arg0);
void func_8009A6A0(OvArea *arg0);
s32 func_80088030(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8009A950(OvArea *arg0);
void func_8009ACA8(OvZone *arg0);
void func_8004BC80(OvVec *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8009AD88(OvZone *arg0);
void *func_8007141C(s32 arg0);
void func_8009B124(OvZone *arg0);
void func_8009ADC0(OvTrigBox *arg0);
void func_8009AB44(Obj801C53A0 *arg0);
s32 func_8009AA88(Obj801C5B1C *arg0, s32 arg1, Elem801C5C6C **arg2, ...);
void func_8009AB7C(Obj801C5F00 *arg0);
void func_8009AC48(Obj801C6360 *arg0);
void func_8009ABD8(Obj801C5F00 *arg0);
void func_80098224(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80073168(MsnBot *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8009AA38(MsnObj *arg0);
void func_8009A988(Obj801C712C *arg0);
void func_80097E1C(MsnActor *arg0, s32 arg1);
void func_80014D44(Sub801C55B4 *arg0, s32 arg1, Sub801C55B4 *arg2);
s32 func_8006FB60(MsnBox *arg0, s32 arg1);
s32 func_80098150(MsnActor *arg0, s32 arg1, ...);
void func_800762F4(MsnActor *arg0);
void func_80097C5C(MsnActor *arg0);
void func_80075004(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, void (*arg5)());
s32 func_80015774(s32 arg0);
void func_800736EC(Obj801C52C0 *arg0, s32 arg1, u8 *arg2);
s32 func_800157A4(s32 arg0);
void func_80073760(Obj801C52C0 *arg0, s32 arg1, u8 *arg2);
void func_8007379C(Obj801C52C0 *arg0, s32 arg1, u8 *arg2);
void func_80098310(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, void (*arg5)());
void func_8007424C(MsnActor *arg0, s32 arg1, void (*arg2)());
void func_8004CF74(Sub801C6E3C *arg0, s32 arg1, s32 arg2, s32 arg3);
extern StgWorld D_801DFC60;
s32 func_8004C66C(MsnVec *arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8004C600(MsnMotion *arg0, s32 arg1, MsnVec *arg2);
s32 func_800714C0(MsnBot *arg0, s32 arg1);
extern OvScore D_801F4588;
void func_8006B1A8(OvArea *arg0);
extern u16 D_80097A2A;
extern StgPlayer D_800424E8;
extern s32 D_8009B584;
extern u8 D_80097A18;
extern s16 D_801E2DF6;
extern OvNode D_801D9250[];
s32 func_8002CC30();
extern u8 D_8009B4D4[];
extern u8 D_8009B4E0[];
extern u8 D_8009B4EC[];
extern u8 D_8009B4F0[];
extern u8 D_8009B4F4[];
extern u8 D_8009B4F8[];
extern u8 D_8009B4FC[];
extern u8 D_8009B500[];
extern u8 D_8009B504[];
extern u8 D_8009B508[];
extern u8 D_8009B50C[];
extern u8 D_8009B510[];
extern u8 D_8009B514[];
extern u8 D_8009B518[];
extern u8 D_8009B51C[];
extern u8 D_8009B520[];
extern u8 D_8009B524[];
extern u8 D_8009B528[];
s32 func_80072360();
s32 func_800719CC();
void func_80099570(MsnActor *arg0);
void func_800997B4(MsnActor *arg0);
s32 func_8004D1D0(MsnMotion *arg0);
void func_8007427C(MsnBot *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073DA4[];
void func_80098008(MsnActor *arg0);
void func_8009888C(MsnActor *arg0, s32 arg1);
void func_80098C9C(MsnActor *arg0);
void func_80099330(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80076258(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_80073CF4(Obj801CB4AC *arg0);
void func_80073904(MsnActor *arg0, MsnVec *arg1);
void func_80015124(s32 arg0, MsnVec *arg1);
s32 func_80029760(s32 arg0);
s32 func_80014DC0(void *arg0, s32 arg1, s32 arg2, void *arg3);
s32 func_8004D63C();
extern u8 D_8009B458[];
s32 func_800157F0(s32 arg0, u8 *arg1, s32 arg2);
extern u8 D_8009B464[];
extern u8 D_8003BCA4[];
s32 func_800734E0(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4, MsnVec *arg5);
s32 func_80073498(MsnActor *arg0, s32 arg1);
s32 func_8007321C(MsnActor *arg0, MsnDeath *arg1);
extern MsnDeath D_8009B414;
void func_80076B7C(MsnActor *arg0);
extern u8 D_8009B438[];
void func_800758A0();
s32 func_80075F60(MsnActor *arg0);
s32 func_80099624(MsnActor *arg0);
extern MsnDeath D_8009B52C;
extern OvKindProcs *D_80097A1C;
extern OvVec D_8009B550;
extern u8 D_80073D44[];
s32 func_80073BE8(MsnActor *arg0);
s16 func_80013D28(s16 arg0, s16 arg1, s32 arg2);
void func_8004B010();
extern MsnDeath D_8009B470;
void func_800154D8(s32 x, s32 y, s32 z, MsnVec *rot);
extern OvVec D_8009B494;
extern OvVec D_8009B4B4;

/* the game's stage block D_80097A18 (MOA's OvStage) */
typedef struct StgStage80 {
    u8 _pad0[0x10];
    u16 unk10;
    u16 unk12;
    u16 unk14;
} StgStage80;
void func_80050ED0(s32 arg0, s32 arg1, s32 arg2);
void func_800886DC(s16 arg0, s16 arg1, u8 arg2);
void func_8004A664(s32 arg0);

extern u8 D_8009B57C;
extern s32 D_8009B580;
extern u16 D_80097A2C;
void func_80088760();
void func_8008A558();
void func_8004B68C(s32 arg0, s32 arg1);
void *func_800843EC(s32 arg0, MsnVec *arg1, s32 *arg2);

#endif /* FDAT080_H */
