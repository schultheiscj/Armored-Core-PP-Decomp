#ifndef FDAT005_H
#define FDAT005_H

#include "common.h"
#include "moa/fdat005.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"
#include "ac1f/fdat005.h"  /* AC1F's types, for code ported from it (tools/ac1_types.py) */

typedef struct Sub801C67E8 {
    u8 _pad0[0x1C];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
} Sub801C67E8;

typedef struct Sub801C667C {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Sub801C667C;

typedef struct Sub801C66B8 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C66B8;

typedef struct Sub801C69F8 {
    u8 unk0;
    u8 _pad1[0x17];
    s16 unk18;
    u8 _pad1A[0x4E];
} Sub801C69F8;

typedef struct Elem801C6814 {
    u8 _pad0[0x3A];
    u8 unk3A;
    u8 unk3B;
} Elem801C6814;

typedef struct Obj801C4F4C {
    Sub801C67E8 *unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    u8 _pad18[0x14];
    Sub801C667C *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    Sub801C66B8 *unk38;
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x1];
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C69F8 unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x34];
    Elem801C6814 *unk108;
    u8 _pad10C[0x3C];
    u16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0xF];
    s32 unk15C;
    u8 _pad160[0x4];
    u16 unk164;
    u8 _pad166[0x2];
} Obj801C4F4C;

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

typedef struct Obj801C52C0_010 {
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
    u8 _pad43[0x1];
    s16 unk44;
    u8 _pad46[0xA];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C5798_010 unk64;
    Sub801C55B4 unkCC;
    u8 _padD4[0x2C];
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C52C0_010 *unk108;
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
} Obj801C52C0_010;

typedef struct Obj8007A19C {
    u8 _pad0[0x1000];
    u8 unk1000[1];
} Obj8007A19C;

typedef struct Sub801C6B04 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Sub801C6B04;

typedef struct Sub801C6D0C {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C6D0C;

typedef struct Obj801C6D0C {
    u8 _pad0[0x2C];
    Sub801C6B04 *unk2C;
    u8 _pad30[0x8];
    Sub801C6D0C *unk38;
} Obj801C6D0C;

typedef struct StgKind {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    s16 unk6;
    u16 unk8[8];
} StgKind;

typedef struct StgGraph {
    StgKind unk0[0x20];
    OvNode unk300[0x200];
} StgGraph;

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

typedef struct StgWorld {
    u8 _pad0[0x580];
    OvSpawn unk580[256];
    MsnActor unk3180[16];
    u8 _pad4880[0x6888 - 0x4880];
    u8 *unk6888;
    s32 unk688C;
    s32 unk6890;       /* 0x6890: set while an actor's fall is traced (MOA's unk43F0) */
} StgWorld;

typedef struct StgHit {
    u8 unk0[0x10];
    MsnVec unk10;
    MsnVec unk18;
    u8 unk20[0x10];
} StgHit;

typedef struct Obj801C52C0_fdat000_000 {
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
} Obj801C52C0_fdat000_000;

typedef struct Elem801C95C0 {
    u8 _pad0[0x34];
} Elem801C95C0;

typedef struct StgPlayer {
    u8 _pad0[0x10];
    u16 unk10;
    u8 _pad12[0x214];
    OvBox unk226;
    OvBox unk236;
} StgPlayer;

typedef struct Sub801C6E3C {
    u8 unk0;
    u8 _pad1[0x67];
} Sub801C6E3C;

typedef struct Sub801C7910 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C7910;

typedef struct Sub801C70F0 {
    void (*unk0)();
    void (*unk4)();
} Sub801C70F0;

typedef struct Elem801C659C {
    u8 _pad0[0x3A];
    u8 unk3A;
    u8 unk3B;
} Elem801C659C;

typedef struct Obj801C6554 {
    u8 _pad0[0x8];
    Sub801C7910 unk8;
    u8 _pad10[0x1C];
    Sub801C70F0 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x2];
    u8 unk40;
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
    Sub801C6E3C unk64;
    Sub801C7910 unkCC;
    u8 _padD4[0x34];
    Elem801C659C *unk108;
    u8 _pad10C[0x3C];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
} Obj801C6554;

/* @decls (tools/portlib.py) */
s32 func_80099E28(OvArea *arg0, s32 arg1, s32 arg2, ...);
void func_8004B464(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3);
extern OvBurstShape D_800A0B1C;
void func_80084598(s32 arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 *arg4);
void func_80084F44(OvActor *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_800852EC(s32 arg0, OvVec *arg1, OvFxArg *arg2, s32 arg3, s32 arg4);
s32 func_8006B260(OvArea *arg0);
void func_80099D88(OvArea *arg0);
s32 func_80088030(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8009A038(OvArea *arg0);
void *func_8006FED8(s32 arg0);
void func_8009A19C(OvZone *arg0);
void func_8004BC80(OvVec *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8009A27C(OvZone *arg0);
void *func_8007141C(s32 arg0);
void func_8009A618(OvZone *arg0);
void func_8009A2B4(OvTrigBox *arg0);
s32 func_8009BF0C(OvNode *arg0, s32 arg1);
extern OvNode D_801D9250[];
s32 func_8009BFDC(OvNode *arg0, s32 arg1, s32 arg2);
s32 func_8009E024(OvActor *arg0, OvVec *arg1);
void func_800981EC(Obj801C52C0_fdat000 *arg0, s32 arg1);
void func_800736EC(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C55B4 *arg2);
extern Sub801C55B4 D_8003BCA4;
void func_80073850(Obj801C52C0_fdat000 *arg0, s32 arg1, Elem801C7308 *arg2);
void func_80098248(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_800982A0(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_800997C8(MsnArea *arg0);
s32 func_8007079C();
s32 func_80099A40(MsnObj *arg0, s32 arg1, s32 arg2, ...);
extern MsnFx D_800A0B18;
extern MsnFx D_800A0B14;
void func_8006B1A8(Obj801C52C0 *arg0);
void func_80099C20(MsnObj *arg0);
s32 func_8009A108(Obj801C730C *arg0, s32 arg1, s32 arg2, ...);
void func_8009A9AC(Obj801C52C0 *arg0);
extern Obj801C53D0 *D_801E64E8;
void func_8004B274(s32 arg0, u8 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8009AA2C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009AA54(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009AAC4(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009AAE0(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009AB00(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009AB1C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009AB38(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009AB58(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009AB74(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_8009AB94(Obj801C52C0 *arg0, s32 arg1);
void func_8004C498(Sub801C605C *arg0, Sub8004DE88 *arg1);
void func_8009B0B4(MsnActor *arg0);
void func_8007528C(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_8009AC2C(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, u16 *arg4);
void func_8007424C(MsnActor *arg0, s32 arg1, void (*arg2)());
void func_8009ADE0(MsnActor *arg0);
void func_8004CF74(Sub801C605C *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004C66C(MsnVec *arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80072588(MsnActor *arg0, MsnVec *arg1, MsnVec *arg2, s32 arg3);
void func_80072724(MsnActor *arg0, MsnVec *arg1, MsnVec *arg2, MsnVec *arg3);
void func_8004C600(MsnMotion *arg0, s32 arg1, MsnVec *arg2);
void func_80076258(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_80073CF4(Obj801C93D4 *arg0);
void func_80073904(MsnActor *arg0, MsnVec *arg1);
void func_80015124(s32 arg0, MsnVec *arg1);
s32 func_80014DC0(void *arg0, s32 arg1, s32 arg2, void *arg3);
void func_8009B6A0(MsnActor *arg0, MsnDef *arg1, MsnBurst *arg2);
MsnActor *func_8006B3B8(MsnActor *arg0, MsnVec *arg1, s32 arg2, s32 arg3);
extern MsnActor D_801E2DE0[];
void func_800810D8(MsnActor *arg0, MsnActor *arg1, MsnBurst *arg2, MsnVec *arg3, MsnVec *arg4);
s32 func_80072360();
void func_80078054(MsnActor *arg0, MsnVec *arg1, MsnBurst *arg2);
void func_8009B984(MsnActor *arg0);
void func_80077E08();
void func_8009BB34(MsnActor *arg0);
void func_8009BE08(MsnActor *arg0);
void func_8009C650(Obj801C52C0_fdat000 *arg0, s32 arg1);
void func_8009C6AC(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_8009C704(MsnActor *arg0, s32 arg1, MsnVec *arg2);
void func_8009C75C(MsnActor *arg0, u32 arg1);
s32 func_80015774(s32 arg0);
s32 func_8002CC30(void);
s32 func_8009CEF4(MsnActor *arg0, MsnAttack *arg1, s32 arg2, s32 arg3);
s32 func_800719CC();
void func_80015C18();
void func_8009E608(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80073168(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_800734E0(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4, MsnVec *arg5);
void func_80074E4C(MsnActor *arg0, s32 arg1, s32 arg2, MsnVec *arg3, void (*arg4)());
s32 func_80073498(MsnActor *arg0, s32 arg1);
void func_800755E8(MsnActor *arg0, s32 arg1, s32 arg2, MsnVec *arg3, s32 arg4, void (*arg5)());
extern u8 D_800741D0[];
void func_80075638(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, s32 arg5, u8 *arg6);
void func_8009E948(Obj801C52C0_fdat000 *arg0);
u16 func_800716AC(void);
void func_8009FFA8(Obj801C52C0 *arg0);
void func_8009EC44(MsnActor *arg0, s32 arg1);
s32 func_8009C998(MsnActor *arg0, s32 arg1, ...);
void func_8009E1AC(MsnActor *arg0);
void func_80098F90(Obj801C4F4C *arg0, u8 arg1);
void func_800762F4(Obj801C4F4C *arg0);
void func_80098DD4(MsnActor *arg0);
void func_80075004(Obj801C4F4C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_8009B39C(MsnActor *arg0);
void func_80075FC8(Obj801CACF8 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80076090(MsnActor *arg0, s32 arg1, s32 arg2);
s32 func_8004D63C();
void func_8009E9E4(Obj801CACF8 *arg0);
void func_800761DC(Obj801CACF8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_8004D5E4(Sub801C5798_010 *arg0, Sub801C55B4 *arg1);
s32 func_8009EB1C(MsnActor *arg0);
s32 func_8004D1D0(MsnMotion *arg0);
void func_80074B00(MsnActor *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073EAC[];
void func_8009A12C(Obj801C6D0C *arg0);
void func_8009A070(Obj801C730C *arg0);
s32 func_80054954(void *arg0, s32 arg1, MsnVec *arg2, MsnVec *arg3, s32 arg4, MsnPoint *arg5);
extern u8 D_800A0B48[];
extern u8 D_80097A2E[];
extern u8 D_800A0B50[];
extern u8 D_800A0B54[];
MsnEffect *func_80084A9C(s32 arg0, MsnVec *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
extern MsnDeath D_800A0B5C[];
s32 func_8007321C(MsnActor *arg0, MsnDeath *arg1);
extern StgGraph D_801D8F50;
extern OvArea D_801BC328[];
extern StgWorld D_801DFC60;
s32 func_800714C0(MsnBot *arg0, s32 arg1);
extern MsnSpread D_8008D528[];
extern OvCannon D_8008D580[];
extern OvModels D_801A15B8;
void func_800298C0(MsnVec *v0, MsnVec *v1);
extern u8 D_800A0B30[];
extern u8 D_800A0B34[];
extern u8 D_800A0B38[];
void func_800864D4();
s32 func_80075F60(MsnActor *arg0);
void func_800154D8(s32 x, s32 y, s32 z, MsnVec *rot);
void func_80084020();
void func_80085F38();
void func_80086C50();
extern u8 D_800A0B3C[];
extern u8 D_800A0B40[];
extern u8 D_800A0B44[];
void func_80083AA4();
extern OvVolley D_8008EB80[];
extern OvMissile D_8008EE20[];
extern OvBolt D_8008EA90[];
extern OvGun D_8008D42C[];

extern MsnDef D_800A0538;
void func_800989D8(MsnActor *arg0);
s32 func_80098534(MsnActor *arg0, s32 arg1, ...);
extern OvScore D_801F4588;
extern u16 D_80097A2A;
extern StgPlayer D_800424E8;
extern s32 D_800A0BA4;
extern u8 D_80097A18;

extern MsnDef D_8009FFF4;
extern u8 D_80073E04[];
void func_8007427C(MsnBot *arg0, s32 arg1, s32 arg2, void *arg3);
extern u8 D_80073D44[];
extern u8 D_80073DA4[];

void func_80098BF8(MsnActor *arg0);

s32 func_80099414(MsnActor *arg0, s32 arg1, ...);
void func_80099208(MsnActor *arg0);

s16 func_80013D28(s16 arg0, s16 arg1, s32 arg2);

s32 func_800157F0(s32 arg0, u8 *arg1, s32 arg2);
extern u8 D_800A0AEC[];
extern u8 D_800A0AF4[];
extern u8 D_800A0AFC[];
extern u8 D_800A0B08[];

extern u8 D_800A0A7C[];
extern u8 D_800A0A80[];
extern u8 D_800A0A84[];

s32 func_80073BE8(MsnActor *arg0);
s32 func_80013DF0(s32 arg0, s32 arg1, s32 arg2);
void func_80014D44();
void func_8004B010();

extern MsnDeath D_800A0A88;
extern OvVec D_800A0AAC;
extern OvVec D_800A0ACC;
void func_800758A0();
void func_80076B7C(MsnActor *arg0);

extern u8 D_800A0B24[];
extern OvSpawn D_801E01E0[];

extern u8 D_800A0B20;
extern u8 D_800A0B21;
void func_80050ED0(s32 arg0, s32 arg1, s32 arg2);
void func_8004A664(s32 arg0);

/* PP's model bank: MOA's OvModels camera points 4 bytes earlier */
typedef struct StgModelsPP {
    u8 _pad0[0x7854];
    OvVec unk7854;
    OvVec unk785C;
} StgModelsPP;
extern OvCam D_801E6540;
extern u8 D_800A0B2A;
extern u8 D_800A0B2B;
extern u8 D_800A0B2C;
extern u8 D_800A0B2D;
extern u8 D_800A0B29;
extern u16 D_80097A2C;
void func_8008A558();
void func_800886DC(s32 arg0, s32 arg1, s32 arg2);
s32 func_80050834(void);

#endif /* FDAT005_H */
