#ifndef FDAT201_H
#define FDAT201_H

#include "common.h"
#include "moa/fdat206.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"
#include "ac1f/fdat201.h"  /* AC1F's types, for code ported from it (tools/ac1_types.py) */

/* fdat201 session: Phantasma's task objects keep AC1's layout (step pointers 0x70/0x74/0x78, data from 0x7C). */
typedef struct PpRec93 {
    u8 _pad0[0x93];
    s8 unk93;
} PpRec93;

/* A task whose data words point at records. */
typedef struct PpTaskP {
    u8 _pad0[0x48];
    s32 unk48;
    s32 unk4C;
    u8 _pad50[0x24];
    void (*unk74)();
    void (*unk78)();
    void *unk7C;
    void *unk80;
} PpTaskP;

extern u8 D_800B5418[];
void func_800A34E0(PpTaskP *arg0);
void func_800801DC(PpTaskP *arg0);

/* The system block's free-list of buffers past MOA's fields (main's SysPP, 0x508 on). */
/* fork: a CD request (0x30 bytes): its state byte, the buffer it loads into at 0x10 (func_8004F690). */
typedef struct PpCdReq {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0xE];
    s32 unk10;
    u8 _pad14[0x1C];
} PpCdReq;
typedef struct PpSysList {
    u8 _pad0[0x74];
    PpCdReq q[16];         /* 0x74: the CD request queue */
    u8 *w;                 /* 0x374: the CD request queue's write cursor */
    u8 *r;                 /* 0x378: its read cursor */
    u8 _pad37C[0x508 - 0x37C];
    s32 n;
    s32 buf[1];
} PpSysList;
extern PpSysList D_80040F48_l;

/* A task's data from 0x7C: a counter, a task and a limit. */
typedef struct PpSub4D0E8 {
    u8 _pad0[0x20];
    PpTaskP *unk20;
    u8 _pad24[0xC];
    s16 unk30;
} PpSub4D0E8;

/* A task's data from 0x7C: a bit-list cursor. */
typedef struct PpSubBits {
    u8 _pad0[0x8];
    u8 unk8;
    u8 _pad9[0x44];
    u8 unk4D;
} PpSubBits;

void func_8008A3B8();
void func_8008A4E8();
void func_8004D138(Obj8004DEB0 *arg0);

s32 func_8002C8C0(s32 arg0);
void func_8005DA84(void);
void func_80085AAC(u32 *arg0);
void func_80093A58(u32 *arg0);
void func_800979B8();

/* Flags in the menu blocks D_80186A40 and D_8018D5D0, set once their loaders are idle. */
typedef struct PpBlk86A40 {
    u8 _pad0[0x4];
    s8 unk4;
    u8 _pad5[0x73];
    u8 unk78;
    s8 unk79;
    s8 unk7A;
    u8 _pad7B[0x9C4 - 0x7B];
    s32 unk9C4[0x40];
    s32 unkAC4[0x40];
} PpBlk86A40;
extern PpBlk86A40 D_80186A40_n;
typedef struct PpRec2 {
    u8 _pad0[0x2];
    u8 unk2;
} PpRec2;
typedef struct PpRec3C {
    u8 _pad0[0x3C];
    PpRec2 *unk3C[1];
} PpRec3C;
typedef struct PpBlk8D5D0 {
    u8 unk0[0xC0];
    s8 unkC0;
    u8 _padC1[0x3];
    u8 unkC4;
    s8 unkC5;
    s8 unkC6;
    u8 _padC7[0x9];
    u8 unkD0[0x10C0];
    PpRec3C *unk1190;
} PpBlk8D5D0;
extern PpBlk8D5D0 D_8018D5D0_n;
/* fork: the menu blocks' item counts (the first byte of their row tables) and cursors. */
typedef struct PpCnt86A40 {
    u8 _pad0[0x7A];
    s8 unk7A;
    u8 _pad7B[0x1944 - 0x7B];
    s8 *unk1944;
} PpCnt86A40;
typedef struct PpCnt8D5D0 {
    u8 _pad0[0xC6];
    s8 unkC6;
    u8 _padC7[0x1190 - 0xC7];
    s8 *unk1190;
} PpCnt8D5D0;

/* A task with a byte flag at 0xC0. */
typedef struct PpTaskC0 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x48];
    u8 unkC0;
} PpTaskC0;

extern u8 D_8003BCDC;

/* A task with byte fields at 0xAC and 0xAF. */
typedef struct PpTaskAC {
    u8 _pad0[0xAC];
    u8 unkAC;
    u8 _padAD[0x2];
    u8 unkAF;
} PpTaskAC;

extern Blk8B D_801E49A8;
extern s32 D_800BD4AC;
extern u8 *D_800BD664[];

/* A task's data from 0x7C: the task it drives and the steps to give it. */
typedef struct PpSubSteps {
    Obj8004DEB0 *unk0;
    void (*unk4)();
    void (*unk8)();
    void (*unkC)();
} PpSubSteps;
typedef struct PpTaskSteps {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x7A];
    PpSubSteps unk7C;
} PpTaskSteps;

/* A task's data from 0x7C: where to write a byte and the byte. */
typedef struct PpSubPoke {
    u8 _pad0[0x14];
    u8 *unk14;
    u8 _pad18[0x2];
    u8 unk1A;
} PpSubPoke;
typedef struct PpTaskPoke {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x7A];
    PpSubPoke unk7C;
} PpTaskPoke;

void func_800A3388(Obj8004DEB0 *arg0);

/* A task's data from 0x7C: a list at 0x8 and its result at 0x3C. */
typedef struct PpSubList {
    u8 _pad0[0x8];
    s32 unk8;
    u8 _padC[0x30];
    s32 unk3C;
} PpSubList;
typedef struct PpTaskList {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    PpSubList unk7C;
} PpTaskList;

s32 func_800841F8(s16 arg0);
extern u8 *D_800B5560[];

/* A task's data from 0x7C: the task it drives, its step and a buffer to free. */
typedef struct PpSubFree {
    Obj8004DEB0 *unk0;
    void (*unk4)();
    u8 _pad8[0x4];
    u32 *unkC;
} PpSubFree;
typedef struct PpTaskFree {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x7A];
    PpSubFree unk7C;
} PpTaskFree;

/* A task's data from 0x7C: a position and the part record whose kind picks the sprite. */
typedef struct PpSubPart {
    s16 unk0;
    s16 unk2;
    u8 *unk4;
} PpSubPart;
typedef struct PpTaskPart {
    u8 _pad0[0xC];
    void *unkC;
    u8 _pad10[0x38];
    s32 unk48;
    s32 unk4C;
    u8 _pad50[0x2C];
    PpSubPart unk7C;
} PpTaskPart;

/* A task's data from 0x7C: a cursor's position. */
typedef struct PpSubXY {
    u8 _pad0[0x2];
    u16 unk2;
    s16 unk4;
} PpSubXY;

void func_80078004();
extern u8 D_8004A55C[];
void func_800B3714(s32 arg0);
extern s32 D_801E4918;
extern u8 D_801E48CC;
/* fork: the movie decoder's environment (AC1's DecEnv at D_8017F3FC). */
extern DecEnv D_801E48E0;
extern s32 D_80043C4C;
void func_8001BB28();
void func_800B3658();
void func_80018298();
void func_8001B8C8();
void func_8006BB5C();
void func_8006F4F8(PpTaskPart *arg0);

/* A task's data from 0x7C: two cursor bytes at 0x1E. */
typedef struct PpSub1E {
    u8 _pad0[0x1E];
    u8 unk1E;
    u8 unk1F;
} PpSub1E;
typedef struct PpTask1E {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    PpSub1E unk7C;
} PpTask1E;

/* A task whose data from 0x7C is MOA's Sub80076AC0 (a scrolling list). */
typedef struct PpTaskScroll {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    Sub80076AC0 unk7C;
} PpTaskScroll;

extern u16 D_800B3E88_t[];  /* the first table of the unit's data (0x800B3E88) */
void func_80080CF4(PpTask1E *arg0);

/* A task holding six child tasks from 0x80 and a rotation at 0xAE. */
typedef struct PpTaskKids {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x8];
    Obj8004DEB0 *unk80[6];
    Obj8004DEB0 *unk98;
    u8 _pad9C[0x12];
    s8 unkAE;
} PpTaskKids;

/* A task's data from 0x7C: two rows of child tasks. */
typedef struct PpSubRows {
    u8 _pad0[0xC];
    Obj8004DEB0 *a[6];
    Obj8004DEB0 *b[5];
} PpSubRows;

/* A task whose data from 0x7C is MOA's Sub80086260 (waits on a task). */
typedef struct PpTaskWait {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    Sub80086260 unk7C;
} PpTaskWait;

void func_80085B50(void);
void func_80093B28(void);
void func_80074BBC();
u8 func_80093C04(void);
extern u8 D_8003BCDE;
Obj8005E23C *func_8005BF30(Obj8004DEB0 *arg0, void (*arg1)(), u8 *arg2, s16 arg3);

/* The common part of a task (AC1's Obj8004DEB0 up to its data at 0x7C), with a pointer at 0xC. */
#define PP_HEAD     u8 unk0;     u8 unk1;     u8 unk2;     u8 unk3;     u8 unk4;     u8 unk5;     u8 _pad6[0x4];     s16 unkA;     void *unkC;     u8 _pad10[0x4];     s16 unk14;     s16 unk16;     u8 _pad18[0x28];     s16 unk40;     s16 unk42;     s16 unk44;     u8 _pad46[0x2];     s32 unk48;     s32 unk4C;     s32 unk50;     s32 unk54;     s32 unk58;     s32 unk5C;     s32 unk60;     u8 _pad64[0x8];     s32 unk6C;     void (*unk70)();     void (*unk74)();     void (*unk78)();

/* A task whose data words point at bytes: a flag (0x7C) and a countdown (0x80). */
typedef struct PpTaskBB {
    PP_HEAD
    u8 *unk7C;
    u8 *unk80;
} PpTaskBB;

/* A task's data from 0x7C: two buffers to free and a flag. */
typedef struct PpSubD8D0 {
    u8 _pad0[0x10];
    s32 unk10;
    u8 _pad14[0x20];
    u32 *unk34;
    u32 *unk38;
    u8 unk3C;
} PpSubD8D0;
typedef struct PpTaskD8D0 {
    PP_HEAD
    PpSubD8D0 unk7C;
} PpTaskD8D0;

/* A bare task. */
typedef struct PpTask {
    PP_HEAD
} PpTask;

typedef struct PpRecA8 {
    u8 _pad0[0xA8];
    s8 unkA8;
} PpRecA8;

/* D_8018D5D0 as func_80093A58 sees it: pairs at 0x40 refreshed from the pairs read in at 0x110. */
typedef struct PpPairs8D5D0 {
    u8 _pad0[0x40];
    PairS8 unk40[0x40];
    u8 _padC0[0x50];
    PairS8 unk110[0x40];
} PpPairs8D5D0;

/* A sprite record filled by func_8009FEDC. */
typedef struct PpSprite {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s16 unk18;
    s16 unk1A;
    u8 _pad1C[0x4];
    s16 unk20;
    s16 unk22;
    u8 _pad24[0x4];
    s32 unk28;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    u8 _pad32[0x2];
    s32 unk34;
} PpSprite;

/* Two buffers and which one is in use. */
typedef struct PpDouble {
    s32 unk0[2];
    s32 unk8;
} PpDouble;

extern Rec800CE220 D_800B608C[];
extern s32 D_801E491C;
extern s32 D_801E4920;
extern s32 D_801E4924;
extern s32 D_801E4928;
u32 *func_800A0194(DecEnv *dec);
void func_800B3B38();
void func_8001B958();
void func_8005AE30(Obj8004DEB0 *arg0);
void func_8005DC48(void);
void func_80089644();
extern u8 D_800B5DA4[];
void func_80073968();
void func_800738E0();

/* A task with flags at 0x9D and 0x9F. */
typedef struct PpTask9D {
    PP_HEAD
    u8 _pad7C[0x21];
    u8 unk9D;
    u8 _pad9E;
    u8 unk9F;
} PpTask9D;

/* D_8018D5D0's name table (0x20 bytes each at 0x190) and its row buffer pointer at 0x1190. */


extern u8 D_800BD39C;
extern u8 D_800BD4E8[];
extern u16 D_8003BD10[];
extern u8 D_80043A75;
void func_800ADD04(Obj8004DEB0 *arg0);

/* A task whose data word is another task. */
typedef struct PpTaskT {
    PP_HEAD
    PpTask *unk7C;
} PpTaskT;

/* The tasks D_80188418 keeps at 0xDC/0xE0 and 0x100/0x104. */
typedef struct PpBlk88418 {
    u8 _pad0[0x21];
    s8 unk21;
    s8 unk22;
    s8 unk23;
    u8 _pad24[0x56];
    s16 unk7A;
    u8 _pad7C[0x18];
    s16 unk94;
    u8 _pad96[0x20];
    u16 unkB6[0x13];
    PpTask *unkDC;
    PpTask *unkE0;
    u8 _padE4[0x1C];
    PpTask *unk100;
    PpTask *unk104;
    u8 _pad108[0x34];
    s8 unk13C[0x100];
    s8 unk23C[0x174];
} PpBlk88418;
extern PpBlk88418 D_80188418_n;

extern u8 D_800B4770[];
void func_80089C68();
extern u8 D_800B5D5C[];
void func_8008B590(Obj8004DEB0 *arg0);
extern u8 D_800BD43C[];
void func_8005DE7C();

/* Prompt tasks: data from 0x7C is MOA's Sub80065F7C / Sub80066980, or a shorter record. */
typedef struct PpTaskMsgA {
    PP_HEAD
    Sub80065F7C unk7C;
} PpTaskMsgA;
typedef struct PpTaskMsgB {
    PP_HEAD
    Sub80066980 unk7C;
} PpTaskMsgB;
typedef struct PpSubMsgC {
    u8 _pad0[0x8];
    u8 *unk8;
    s16 unkC;
    u8 _padE[0x2];
    Obj80056EF4 *unk10;
} PpSubMsgC;
typedef struct PpTaskMsgC {
    PP_HEAD
    PpSubMsgC unk7C;
} PpTaskMsgC;


/* A part task's data from 0x7C: a palette slot at 0xA and a row at 0x48. */
typedef struct PpSubPal {
    u8 _pad0[0xA];
    u8 unkA;
    u8 _padB[0x3D];
    u8 unk48;
} PpSubPal;
typedef struct PpTaskPal {
    PP_HEAD
    PpSubPal unk7C;
} PpTaskPal;
typedef struct PpTaskPalRef {
    PP_HEAD
    PpTaskPal *unk7C;
} PpTaskPalRef;

/* A task's data from 0x7C: the garage task it drives, its next step and an AC slot. */
typedef struct PpSubGarage {
    Obj800709D4 *unk0;
    void (*unk4)();
    u8 _pad8[0x4];
    u8 unkC;
} PpSubGarage;
typedef struct PpTaskGarage {
    PP_HEAD
    PpSubGarage unk7C;
} PpTaskGarage;

/* D_80043A40: a 0x30-byte config block and six flag bytes after it. */
typedef struct PpCfg43A40 {
    Blk30 cfg;
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
    u8 unk34;
    u8 unk35;
} PpCfg43A40;
typedef struct PpBlk41548 {
    u8 _pad0[0x28];
    u8 unk28;
    u8 _pad29;
    u8 unk2A;
} PpBlk41548;
extern PpCfg43A40 D_80043A40_n;
extern PpBlk41548 D_80041548_n;
extern Blk30 D_800BD568;
extern u8 D_8004132C;
typedef struct PpList43A78 {
    s32 n;
    s32 v[15];
} PpList43A78;
extern PpList43A78 D_80043A78;
extern s32 D_800BD6F0[];
extern u8 D_80042E60[];

/* A 0x60-byte entry of the tables at D_80186A40+0x1944 (from 0x5C) and D_8018D5D0+0x1190 (from 0x84):
   a "@0>" label and four words. */
typedef struct PpRec60 {
    u8 label[4];
    u8 _pad4[0x4C];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
} PpRec60;
typedef struct PpTbl5C {
    u8 _pad0[0x5C];
    PpRec60 rec[1];
} PpTbl5C;
typedef struct PpTbl84 {
    u8 _pad0[0x84];
    PpRec60 rec[1];
} PpTbl84;
typedef struct PpTbl86A40 {
    u8 _pad0[0x1944];
    PpTbl5C *unk1944;
} PpTbl86A40;
typedef struct PpTbl8D5D0 {
    u8 _pad0[0x1190];
    PpTbl84 *unk1190;
} PpTbl8D5D0;

/* 0x22-byte name rows of D_8018D5D0+0x1190's table, from 0x447: "@0" and a name up to '>'. */
typedef struct PpRowName {
    u8 at;
    u8 zero;
    u8 s[0x20];
} PpRowName;
typedef struct PpTbl447 {
    u8 _pad0[0x447];
    PpRowName rec[1];
} PpTbl447;
typedef struct PpNames8D5D0 {
    u8 _pad0[0x190];
    u8 name[0x80][0x20];
    PpTbl447 *unk1190;
} PpNames8D5D0;

typedef struct PpTbl264 {
    u8 _pad0[0x264];
    PpRec60 rec[1];
} PpTbl264;
typedef struct PpTbl8D5D0b {
    u8 _pad0[0x1190];
    PpTbl264 *unk1190;
} PpTbl8D5D0b;

/* A card task's data from 0x7C: its owner, the card states at 0x1C, the slot byte at 0x28, the menu letter at 0x29. */
typedef struct PpSubSlot {
    Obj8004DEB0 *unk0;
    s32 unk4;
    u8 _pad8[0x14];
    s32 unk1C[2];
    u8 _pad24[0x2];
    s8 unk26;
    u8 unk27;
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
} PpSubSlot;
typedef struct PpTaskSlot {
    PP_HEAD
    PpSubSlot unk7C;
} PpTaskSlot;

/* A task's data from 0x7C: the part task and which colour row. */
typedef struct PpTaskPalRow {
    PP_HEAD
    PpTaskPal *unk7C;
    s16 unk80;
} PpTaskPalRow;
void func_80051A14();
s32 func_80067EEC(s32 arg0);

typedef struct PpRec24 {
    u8 _pad0;
    s8 unk1;
    u8 _pad2[0x22];
    s16 unk24;
} PpRec24;
extern u8 D_800B5E28[];
extern PpRec24 *D_80188384_a[];  /* D_80188384 read as an array: its load waits for the task's stores */
extern u8 D_800B6004[];
extern PpRec24 *D_8018E760_a[];
void func_80097AE8(void);

/* A task's data from 0x7C: a target task, the step to give it, two child tasks and flag bytes from 0x30. */
typedef struct PpSubAB {
    PpTask *unk0;
    void (*unk4)();
    u8 _pad8[0x4];
    Obj8004DEB0 *unkC;
    Obj8004DEB0 *unk10;
    Obj8004DEB0 *unk14[7];
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
} PpSubAB;
typedef struct PpTaskAB {
    PP_HEAD
    PpSubAB unk7C;
} PpTaskAB;
typedef struct PpRec7E {
    u8 _pad0[0x7E];
    u8 unk7E;
    u8 unk7F;
} PpRec7E;
PpRec7E *func_800AC2D8(PpTaskAB *arg0, void (*arg1)());
void func_800AB338(Obj8004DEB0 *arg0);
void func_800AB2CC(PpTaskAB *arg0);
void func_800AB414(PpTaskAB *arg0);
void func_800AB514(Obj8004DEB0 *arg0);
extern u8 D_80043A70;
void func_800B38B8();
s32 func_800B3944(void);
s32 func_800B39D8(void);
void func_8002B490(s32 arg0, s32 arg1);
void func_800B3828(u32 *arg0, u32 arg1);
extern u8 D_80043A73;
extern u8 D_80043A74;
void func_800AA4B8(void);
void func_800B16A0(void);

/* A task's data from 0x7C: two bytes for the target's flags at 0x30/0x33, the target task and its step. */
typedef struct PpSubAD {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    PpTaskAB *unk4;
    void (*unk8)();
} PpSubAD;
typedef struct PpTaskAD {
    PP_HEAD
    PpSubAD unk7C;
} PpTaskAD;

/* A task's data from 0x7C: 12-byte rows (a byte at 8) from 0x34, a buffer at 0x38, two row indices at 0x46/0x47. */
typedef struct PpRow12 {
    u8 *unk0;
    u8 *unk4;
    u8 unk8;
    u8 _pad9[0x3];
} PpRow12;
typedef struct PpSubB0 {
    u8 _pad0[0x1C];
    Obj8004DEB0 *unk1C;
    u8 _pad20[0xC];
    u32 *unk2C;
    u32 *unk30;
    PpRow12 *unk34;
    u8 *unk38;
    u8 *unk3C;
    u8 _pad40[0x5];
    u8 unk45;
    u8 unk46;
    u8 unk47;
} PpSubB0;
typedef struct PpTaskB0 {
    PP_HEAD
    PpSubB0 unk7C;
} PpTaskB0;

/* A task's data from 0x7C: a sprite at 4 and a byte at 0xC. */
typedef struct PpSub70 {
    s32 unk0;
    Obj80056EF4 *unk4;
    s32 unk8;
    u8 unkC;
} PpSub70;
typedef struct PpTask70 {
    PP_HEAD
    PpSub70 unk7C;
} PpTask70;
extern u8 D_800B569C[];
typedef struct PpRec26 {
    u8 _pad0[0x23];
    u8 unk23;
    u8 _pad24[0x2];
    u16 unk26;
} PpRec26;
extern u8 D_800BD698[];
extern s8 D_80188439;
extern u8 D_800B5E94[];
extern s8 D_80186A41;
extern u8 D_800B5D68[];
extern u8 D_800B5FA4[];
extern u8 D_800B5D50[];
extern u8 D_800B5E64[];
extern u8 D_800B5E88[];
void func_80089C7C();
void func_80096DEC(Obj8004DEB0 *arg0);

/* A RECT of its own type, so its initializer gets its own rodata constant (as retail has two copies). */
typedef struct PpRect {
    s16 x, y, w, h;
} PpRect;

/* A task's data from 0x7C: a flag byte at 0x24. */
typedef struct PpSub24 {
    u8 _pad0[0x24];
    u8 unk24;
} PpSub24;
typedef struct PpTask24 {
    PP_HEAD
    PpSub24 unk7C;
} PpTask24;
void func_800AA0B4(Obj8004DEB0 *arg0);
extern u8 D_800BD68C[];

/* A task's data from 0x7C: a target task, the step to give it, a flag at 0x2F. */
typedef struct PpSub2F {
    PpTask *unk0;
    void (*unk4)();
    u8 _pad8[0x27];
    u8 unk2F;
} PpSub2F;
typedef struct PpTask2F {
    PP_HEAD
    PpSub2F unk7C;
} PpTask2F;
extern s32 D_8019CEB4_a[];

/* D_800BC31C's 16-byte records: a halfword at 4, a word at 0xC. */
typedef struct PpRec16 {
    u8 _pad0[0x4];
    s16 unk4;
    u8 _pad6[0x6];
    s32 unkC;
} PpRec16;
extern PpRec16 *D_800BC31C;
extern PpRec16 *D_800BC31C_a[];
extern u8 D_800B5E34[];
extern u8 D_800B6010[];
void func_8008E9C0(s8 arg0, s16 arg1);
void func_80091440();
void func_800A0564();
void func_800AA428();

/* func_8007C354's task: its owner (0x7C), callback (0x80), a byte at 0xA8. */
typedef struct PpTaskC354 {
    PP_HEAD
    Obj8004DEB0 *unk7C;
    s32 unk80;
    u8 _pad84[0x24];
    u8 unkA8;
} PpTaskC354;
void func_80092AAC(void);
extern void (*D_800B4178[])();
void func_80081648(PpTaskGarage *arg0);
extern u8 D_800BD3B8[];
extern u8 D_800BD3C4[];
extern u8 D_8003BD2E;

/* A task's data from 0x7C: a flag byte at 0x18. */
typedef struct PpSub94 {
    Obj8004DEB0 *unk0;
    u8 _pad4[0x14];
    u8 unk18;
} PpSub94;
typedef struct PpTask94 {
    PP_HEAD
    PpSub94 unk7C;
} PpTask94;

/* 8-byte records, a word at 4. */
typedef struct PpRec8 {
    s32 unk0;
    s32 unk4;
} PpRec8;
typedef struct PpTaskA8 {
    PP_HEAD
    u8 _pad7C[0x2C];
    PpRec8 *unkA8;
} PpTaskA8;
void func_800828A4();
extern u8 D_800BD3A0[];
extern u8 D_800BD3AC[];

/* A task's data from 0x7C: two sprites (4, 8), two strings (0x10, 0x14), a position (0x18) and a task kind (0x1E). */
typedef struct PpSubBCD8 {
    u8 _pad0[0x4];
    Obj80056EF4 *unk4;
    Obj80056EF4 *unk8;
    u8 _padC[0x4];
    u8 *unk10;
    u8 *unk14;
    s16 unk18;
    u8 _pad1A[0x4];
    s16 unk1E;
} PpSubBCD8;
typedef struct PpTaskBCD8 {
    PP_HEAD
    PpSubBCD8 unk7C;
} PpTaskBCD8;
extern u8 D_800B5840[];
extern u8 D_800B5828[];
extern u8 D_800B4160[];
extern u8 D_800B4154[];

/* D_800B6B9C's 0x48-byte records: halfwords at 0x3C and 0x40. */
typedef struct PpRec48 {
    u8 _pad0[0x3C];
    u16 unk3C;
    u8 _pad3E[0x2];
    u16 unk40;
    u8 _pad42[0x6];
} PpRec48;
extern PpRec48 D_800B6B9C[];
typedef struct PpRec9 {
    u8 _pad0[0x9];
    u8 unk9;
} PpRec9;

/* A task's data from 0x7C: three sprites, a row at 0xC, a string at 0x10, a task kind at 0x18. */
typedef struct PpSubB388 {
    Obj80056EF4 *unk0;
    Obj80056EF4 *unk4;
    Obj80056EF4 *unk8;
    s16 unkC;
    u8 _padE[0x2];
    u8 *unk10;
    u8 _pad14[0x4];
    s16 unk18;
} PpSubB388;
typedef struct PpTaskB388 {
    PP_HEAD
    PpSubB388 unk7C;
} PpTaskB388;

/* A task's data from 0x7C: a speed at 2. */
typedef struct PpSubB57C {
    u8 _pad0[0x2];
    s16 unk2;
} PpSubB57C;
typedef struct PpTaskB57C {
    PP_HEAD
    PpSubB57C unk7C;
} PpTaskB57C;

/* D_800BC284's 16-byte rows point (at 8) at 16-byte records whose first halfword is a limit. */
typedef struct PpRec16c {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x6];
    s32 unkC;
} PpRec16c;
typedef struct PpRec16b {
    u8 _pad0[0x8];
    PpRec16c *unk8;
    u8 _padC[0x4];
} PpRec16b;
extern PpRec16b D_800BC284[];
typedef struct PpSubB658t {
    u8 _pad0[0x26];
    u16 unk26;
    u16 unk28;
} PpSubB658t;
typedef struct PpTaskB658t {
    PP_HEAD
    PpSubB658t unk7C;
} PpTaskB658t;

/* A task's data from 0x7C: an offset, a row (4), the target task (8) and a record (0xC, 0xFF for none). */
typedef struct PpSubB658 {
    s16 unk0;
    u8 _pad2[0x2];
    u16 unk4;
    u8 _pad6[0x2];
    PpTaskB658t *unk8;
    u16 unkC;
} PpSubB658;
typedef struct PpTaskB658 {
    PP_HEAD
    PpSubB658 unk7C;
} PpTaskB658;
extern u8 D_800BD550[];
extern u8 D_800BD55C[];

/* func_800AA758's task: from 0x7C an owner word, a callback word and flag bytes at 0x30, 0x32, 0x33. */
typedef struct PpSubA758 {
    Obj8004DEB0 *unk0;
    void (*unk4)();
    u8 _pad8[0x28];
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
} PpSubA758;
typedef struct PpTaskA758 {
    PP_HEAD
    PpSubA758 unk7C;
} PpTaskA758;
extern u8 D_800B64C0[];
void func_8005B958();

/* func_8008C4EC's task: two sprites at 0x8C/0x90. */
typedef struct PpTaskC4EC {
    PP_HEAD
    u8 _pad7C[0x10];
    Obj8004DEB0 *unk8C;
    Obj8004DEB0 *unk90;
} PpTaskC4EC;

/* func_8005B884's message task: owner (0x7C), callback (0x88), text (0x8C), two halfwords at 0x98/0x9A. */
typedef struct PpTaskB884 {
    PP_HEAD
    Obj8004DEB0 *unk7C;
    u8 _pad80[0x8];
    void (*unk88)();
    u8 *unk8C;
    u8 _pad90[0x8];
    s16 unk98;
    s16 unk9A;
} PpTaskB884;
extern u8 D_800B5E10[];
extern u8 D_800B5FEC[];
void func_8008A370();
void func_80097970();
void func_8005C004();
extern u8 D_800B5E1C[];
extern u8 D_800B5FF8[];
extern u8 D_800B529C[];
void func_8008A4A0();
void func_80097AA0();
/* D_80186A40's name rows: 0x22 bytes each from 0x23F of the table at +0x1944, names from +0x1C4. */
typedef struct PpTbl23F {
    u8 _pad0[0x23F];
    PpRowName rec[1];
} PpTbl23F;
typedef struct PpNames86A40 {
    u8 _pad0[0x4];
    s8 unk4;
    u8 _pad5[0x33];
    u8 flags[0x18C];
    u8 name[0xBC][0x20];
    PpTbl23F *unk1944;
} PpNames86A40;
typedef struct PpTask8C {
    PP_HEAD
    u8 _pad7C[0x10];
    s32 unk8C;
} PpTask8C;
struct PpM_Model8008996C *func_80072268(); /* K&R: (owner, u16 kind, a, b, u16 var) */
void func_800A2C04(Obj8004DEB0 *arg0);
typedef struct PpTask8Cp {
    PP_HEAD
    u8 _pad7C[0x10];
    Obj8004DEB0 *unk8C;
} PpTask8Cp;
extern u8 D_800BD544[];
typedef struct PpBlk43018 {
    u8 _pad0[0x78];
    s32 unk78[0xF];
} PpBlk43018;
typedef struct PpBlk42E98 {
    u8 _pad0[0x3C];
    s16 unk3C[0xF];
} PpBlk42E98;
extern PpBlk43018 D_80043018;
extern PpBlk42E98 D_80042E98;
extern u8 D_8003BCD9;
void func_800A550C(Obj800ACCC0 *arg0);
void func_8006AB88();
/* D_80186A40's head as func_80085B50 resets it (AC1's Rec801F3750 with the flag tables in the block). */
typedef struct PpInit86A40 {
    s8 unk0;
    s8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    s16 unk6;
    s16 unk8;
    s16 unkA[15];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    u8 unk38[0x40];
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 _pad7B[0x9];
    s8 unk84[0x40];
} PpInit86A40;
typedef struct PpSub835A4 {
    u8 _pad0[0x3C];
    Obj8004DEB0 *unk3C;
    u8 _pad40[0xE];
    u8 unk4E;
    u8 unk4F;
    u8 unk50;
    u8 unk51;
    u8 unk52;
    u8 unk53;
} PpSub835A4;
void func_800837B0(s32 arg0);
extern s32 D_800B5138[];
/* The paint screen's grid as PP lays it out: the cursor task at 0x1C, the canvas view task at 0x20. */
typedef struct PpPos7C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} PpPos7C;
typedef struct PpPosU7C {
    u16 unk0;
    u16 unk2;
} PpPosU7C;
typedef struct PpTaskPos {
    PP_HEAD
    PpPos7C unk7C;
} PpTaskPos;
typedef struct PpTaskPosU {
    PP_HEAD
    PpPosU7C unk7C;
} PpTaskPosU;
typedef struct PpGrid {
    u8 _pad0[0x8];
    u8 unk8;
    u8 _pad9;
    u8 unkA;
    u8 _padB;
    u8 *unkC;
    u8 _pad10[0xC];
    PpTaskPos *unk1C;
    PpTaskPosU *unk20;
} PpGrid;
typedef struct PpTaskGrid {
    PP_HEAD
    PpGrid unk7C;
} PpTaskGrid;
typedef struct PpTaskGridRef {
    PP_HEAD
    PpTaskGrid *unk7C;
} PpTaskGridRef;
void func_8006FCEC(PpGrid *arg0, s16 x, s16 y, s16 z, s32 *col, s32 zoom);
/* Obj8004DEB0's bytes 0xA3 and 0xA4 (the card menu's page and slot) as members of its data from 0x7C. */
typedef struct PpSubCard {
    u8 _pad0[0x27];
    u8 unk27;
    u8 unk28;
} PpSubCard;
/* PpSubD8D0 read as a text page: the line to start at, the text and the page buffer. */
typedef struct PpSubText {
    u8 _pad0[0x2C];
    s16 unk2C;
    u8 _pad2E[0x6];
    u8 *unk34;
    u8 *unk38;
} PpSubText;
typedef struct PpTaskText {
    PP_HEAD
    PpSubText unk7C;
} PpTaskText;
/* D_8018D5D0's head as func_80093B28 resets it. */
typedef struct PpPair {
    s8 a;
    s8 b;
} PpPair;
typedef struct PpInit8D5D0 {
    u8 unk0[0x40];
    PpPair unk40[0x40];
    u8 unkC0;
    u8 unkC1;
    u8 _padC2[0x2];
    u8 unkC4;
    u8 unkC5;
    u8 unkC6;
    u8 _padC7[0x9];
    s8 unkD0[0x40];
} PpInit8D5D0;
void func_80093AD8();
typedef struct PpSubB064C {
    u8 _pad0[0x20];
    Obj8004DEB0 *unk20;
    u8 _pad24[0x21];
    u8 unk45;
} PpSubB064C;
typedef struct PpTaskB064C {
    PP_HEAD
    PpSubB064C unk7C;
} PpTaskB064C;
/* func_800AC2D8's box task: two bytes cleared and the caller's task and step kept. */
typedef struct PpTaskAC2D8 {
    PP_HEAD
    u8 unk7C;
    u8 unk7D;
    u8 unk7E;
    u8 unk7F;
    PpTaskAB *unk80;
    void (*unk84)();
} PpTaskAC2D8;
extern u8 D_800BD4B8[];
extern u8 D_800492D0[];
extern u8 D_800492DC[];
extern u8 D_8004BCC4[];
extern u8 D_8004BCCC[];
extern u8 D_800BD598[];
/* AC1's Sub53DB4 with the save/load mode byte (0xA5) as its member. */
typedef struct PpSub51D60 {
    u8 _pad0[0x26];
    u8 unk26[0x3];
    u8 unk29;
} PpSub51D60;
typedef struct PpTask51D60 {
    PP_HEAD
    PpSub51D60 unk7C;
} PpTask51D60;
typedef struct PpTaskAC0DC {
    PP_HEAD
    PpTaskAB *unk7C;
    u8 _pad80[0x4];
    u8 unk84;
} PpTaskAC0DC;
void func_800AC1C0();
/* PpSubD8D0 with the two tasks it keeps at 0x1C and 0x20. */
typedef struct PpSubDC48 {
    u8 _pad0[0x1C];
    PpTask *unk1C;
    PpTask *unk20;
} PpSubDC48;
extern u8 D_800B64D8[];
typedef struct PpSub79F98 {
    u8 _pad0[0x8];
    u8 unk8;
    u8 unk9;
} PpSub79F98;
typedef struct PpTask79F98 {
    PP_HEAD
    PpSub79F98 unk7C;
} PpTask79F98;
extern u8 D_800424E8[];
extern u8 D_8003BCF4;
/* The system block's link fields (0x3E8 the port being polled, 0x3F4 the one read). */
typedef struct PpSysLink {
    u8 _pad0[0x3E8];
    s32 unk3E8;
    u8 _pad3EC[0x8];
    s32 unk3F4;
    s32 unk3F8;
    volatile u8 unk3FC;
    u8 _pad3FD[0x3];
    s32 unk400;
    u8 _pad404;
    volatile u8 unk405;
    u8 _pad406[0x2];
    volatile u8 unk408;
    u8 _pad409[0x3];
    volatile s32 unk40C;
    u8 _pad410;
    volatile u8 unk411;
} PpSysLink;
extern PpSysLink D_80040F48_k;
extern s32 D_8004133C;
s32 func_8002BFE0(s32 arg0, void *arg1, s32 arg2);
/* The paint cursor's data from 0x7C: its position and the grid task. */
typedef struct PpSubCur {
    u8 _pad0[0x2];
    u16 unk2;
    s16 unk4;
    u8 _pad6[0x2];
    PpTaskGrid *unk8;
} PpSubCur;
typedef struct PpTaskCur {
    PP_HEAD
    PpSubCur unk7C;
} PpTaskCur;
extern u8 D_800B5194[];
extern u8 D_800B51AC[];
extern u8 D_800B51B8[];
/* A drawing task's depth (0x14) and its two ordering tables (0x18). */
typedef struct PpTaskOT {
    u8 _pad0[0x14];
    u16 unk14;
    u8 _pad16[0x2];
    u32 *ot[2];
} PpTaskOT;
void func_8002E150(DR_MODE *p, s32 dfe, s32 dtd, s32 tpage, RECT *tw);
/* A zero word after a jump table that retail pads to 8 bytes (AC1's spelling). */
#define JTBL_PAD() __asm__(".section .rodata\n\t.word 0\n.section .text")
/* MOA's task head in Phantasma's (AC1's) layout: 4 bytes fewer before 0x44, for MOA drafts (tools/fdat201_ac1draft.py). */
#define PP_TASK_HEAD \
    u8 unk0; \
    u8 unk1; \
    u8 unk2; \
    u8 unk3; \
    u8 unk4; \
    u8 unk5; \
    u8 unk6; \
    u8 _pad7; \
    u16 unk8; \
    u16 unkA; \
    void *unkC; \
    u8 unk10; \
    u8 _pad11[0x3]; \
    s16 unk14; \
    s16 unk16; \
    u8 _pad18[0x4]; \
    void *unk1C; \
    void *unk20; \
    u8 unk24[0x1C]; \
    u16 unk44; \
    u16 unk46; \
    u16 unk48; \
    u16 unk4A; \
    s32 unk4C; \
    s32 unk50; \
    s32 unk54; \
    s32 unk58; \
    s32 unk5C; \
    s32 unk60; \
    s32 unk64; \
    s32 unk68; \
    void *unk6C; \
    s32 unk70; \
    void (*unk74)(); \
    void (*unk78)(); \
    void (*unk7C)();
typedef struct PpM_Obj800927E8 {
    u8 _pad0[0x4];
    u8 unk4;
    u8 _pad5[0x5];
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x28];
    u16 unk44;
    u16 unk46;
    u16 unk48;
    u8 _pad4A[0x2];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    u8 _pad58[0x4];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    u8 _pad68[0xC];
    void (*unk74)();
    void (*unk78)();
    void (*unk7C)();
} PpM_Obj800927E8;
typedef struct PpM_Task206 {
    PP_TASK_HEAD
    struct PpM_Task206 *unk80;
    u8 unk84[0x6C];
} PpM_Task206;
typedef struct PpM_Obj800B4FF0 {
    PP_TASK_HEAD
    u8 _pad80[0x7];
    u8 unk87;
} PpM_Obj800B4FF0;
typedef struct PpM_Obj800685F8 {
    PP_TASK_HEAD
    Sub800685F8 unk80;
} PpM_Obj800685F8;
typedef struct PpM_Obj800B5AEC {
    PP_TASK_HEAD
    u8 _pad80[0x2];
    u8 unk82;
} PpM_Obj800B5AEC;
typedef struct PpM_Obj8005A99C {
    PP_TASK_HEAD
    Sub8005A99C unk80;
} PpM_Obj8005A99C;
typedef struct PpM_Task206H {
    PP_TASK_HEAD
    s16 unk80;
} PpM_Task206H;
typedef struct PpM_Obj800B7ABC {
    PP_TASK_HEAD
    u8 _pad80[0x31];
    u8 unkB1;
} PpM_Obj800B7ABC;
typedef struct PpM_Obj80076344 {
    PP_TASK_HEAD
    Sub80076344 unk80;
} PpM_Obj80076344;
typedef struct PpM_Obj8008CDF4 {
    PP_TASK_HEAD
    Sub8008CDF4 unk80;
} PpM_Obj8008CDF4;
typedef struct PpM_Obj8008E680 {
    PP_TASK_HEAD
    u8 _pad80[0x11];
    u8 unk91;
} PpM_Obj8008E680;
typedef struct PpM_Obj8008DFA4 {
    PP_TASK_HEAD
    Sub8008DFA4 unk80;
} PpM_Obj8008DFA4;
typedef struct PpM_Obj8008FFAC {
    PP_TASK_HEAD
    Sub8008FFAC unk80;
} PpM_Obj8008FFAC;
typedef struct PpM_Obj800919F8 {
    PP_TASK_HEAD
    Sub800919F8 unk80;
} PpM_Obj800919F8;
typedef struct PpM_Obj800751AC {
    PP_TASK_HEAD
    u8 _pad80[0x10];
    u8 unk90;
    u8 unk91;
    u8 _pad92[0x2];
    u8 unk94[1];
} PpM_Obj800751AC;
typedef struct PpM_Obj800B0F94 {
    PP_TASK_HEAD
    Sub800B0F94 unk80;
} PpM_Obj800B0F94;
typedef struct PpM_Obj80076FD8 {
    PP_TASK_HEAD
    u8 _pad80[0x49];
    u8 unkC9;
} PpM_Obj80076FD8;
typedef struct PpM_Obj80079B70C {
    PP_TASK_HEAD
    Sub80079B70 unk80;
} PpM_Obj80079B70C;
typedef struct PpM_BlkA1_80068A20 {
    s32 unk0;
    s32 unk4;
    u8 unk8;
    u8 _pad9[0x1];
    u8 unkA;
    u8 _padB[0x1];
    s32 unkC;
    u8 unk10;
    u8 _pad11[0x1];
    u8 unk12;
    u8 unk13;
    u8 _pad14[0x2];
    s16 unk16;
    s16 unk18;
    u8 unk1A;
    u8 _pad1B[0x1];
    struct PpM_TaskA1_Sub8006DCEC *unk1C;
    struct PpM_TaskA1_8006FC84 *unk20;
    s32 unk24;
    s32 unk28;
    u8 _pad2C[0x1C];
    u8 unk48;
    u8 _pad49[0x5];
    u8 unk4E;
    u8 _pad4F[0x1];
    u8 unk50;
} PpM_BlkA1_80068A20;
typedef struct PpM_BlkA1_8006FC84 {
    u16 unk0;
    u16 unk2;
    struct PpM_TaskA1_80068A20 *unk4;
} PpM_BlkA1_8006FC84;
typedef struct PpM_TaskA1_80068A20 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk70;
    void (*unk74)();
    void (*unk78)();
    void (*unk7C)();
    PpM_BlkA1_80068A20 unk80;
} PpM_TaskA1_80068A20;
typedef struct PpM_TaskA1_8006FC84 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    struct Elem8006FE38 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x4];
    u8 _pad1C[0x24];
    u16 unk44;
    u16 unk46;
    u16 unk48;
    u8 _pad4A[0x2];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    u8 _pad58[0x1C];
    void (*unk74)();
    void (*unk78)();
    void (*unk7C)();
    PpM_BlkA1_8006FC84 unk80;
} PpM_TaskA1_8006FC84;
typedef struct PpM_BlkA1_Sub8006DCEC {
    u8 _pad0[0x2];
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x2];
    struct PpM_TaskA1_80068A20 *unk8;
} PpM_BlkA1_Sub8006DCEC;
typedef struct PpM_TaskA1_Sub8006DCEC {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    struct Elem8006FE38 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x4];
    u8 _pad1C[0x24];
    u16 unk44;
    u16 unk46;
    u16 unk48;
    u8 _pad4A[0x2];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    u8 _pad58[0x1C];
    void (*unk74)();
    void (*unk78)();
    void (*unk7C)();
    PpM_BlkA1_Sub8006DCEC unk80;
} PpM_TaskA1_Sub8006DCEC;
typedef struct PpM_Sub8008935C {
    PpM_Task206 *unk0;
    void (*unk4)();
} PpM_Sub8008935C;
typedef struct PpM_Obj8008935C {
    PP_TASK_HEAD
    PpM_Sub8008935C unk80;
} PpM_Obj8008935C;
typedef struct PpM_BlkA1_8004DEB0 {
    struct PpM_TaskA1_8004DEB0 *unk0;
    void (*unk4)();
    u8 unk8;
    u8 unk9;
    u8 _padA[0x2];
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF[6];
    u8 unk15;
    u8 _pad16[0x5];
    u8 unk1B;
    struct PpM_TaskA1_8004DEB0 *unk1C;
    struct PpM_TaskA1_8004DEB0 *unk20;
    u8 _pad24[0x3];
    u8 unk27;
    u8 unk28;
    u8 _pad29[0x1];
    u16 unk2A;
    u16 unk2C;
    u8 unk2E;
    u8 unk2F;
    u8 _pad30[0x2];
    s8 unk32;
    u8 _pad33[0x11];
    s32 unk44;
    s32 unk48;
    u8 _pad4C[0x8];
} PpM_BlkA1_8004DEB0;
typedef struct PpM_TaskA1_8004DEB0 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x4];
    u8 _pad1C[0x24];
    u16 unk44;
    u16 unk46;
    u16 unk48;
    u8 _pad4A[0x2];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    u8 _pad58[0x4];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    u8 _pad68[0x8];
    s32 unk70;
    void (*unk74)();
    void (*unk78)();
    void (*unk7C)();
    PpM_BlkA1_8004DEB0 unk80;
} PpM_TaskA1_8004DEB0;
typedef struct PpM_Sub80090498 {
    u8 _pad0[0x8];
    PpM_Task206 *unk8;
    PpM_Task206 *unkC;
    PpM_Task206 *unk10;
    PpM_Task206 *unk14;
    u8 _pad18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
    u8 unk1C;
    u8 unk1D;
    u8 _pad1E[0x2];
    u8 unk20;
    u8 unk21;
} PpM_Sub80090498;
typedef struct PpM_Obj80090498 {
    PP_TASK_HEAD
    PpM_Sub80090498 unk80;
} PpM_Obj80090498;
typedef struct PpM_Obj80065EA8 {
    PP_TASK_HEAD
    PpM_Task206 *unk80;
    u8 _pad84[0x8];
    void (*unk8C)();
    u8 *unk90;
    u8 *unk94;
    s16 unk98;
    s16 unk9A;
    s16 unk9C;
    s16 unk9E;
} PpM_Obj80065EA8;
typedef struct PpM_TaskA1_800ADB40 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    void *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x4];
    u8 _pad1C[0x24];
    u16 unk44;
    u16 unk46;
    u16 unk48;
    u8 _pad4A[0x2];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    u8 _pad58[0x1C];
    void (*unk74)();
    void (*unk78)();
    void (*unk7C)();
    BlkA1_800ADB40 unk80;
} PpM_TaskA1_800ADB40;
typedef struct PpM_Sub80059338 {
    PpM_Task206 *unk0;
    void (*unk4)();
    u8 *unk8;
    s16 unkC;
    u8 _padE[0x2];
    Obj80056EF4 *unk10;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
} PpM_Sub80059338;
typedef struct PpM_Obj80059338 {
    PP_TASK_HEAD
    PpM_Sub80059338 unk80;
} PpM_Obj80059338;
typedef struct PpM_Sub80091610 {
    PpM_Task206 *unk0;
    void (*unk4)();
    u8 unk8;
    u8 _pad9[0x3];
    Obj80056EF4 *unkC[6];
    PpM_Task206 *unk24[5];
    u8 _pad38[0x8];
    Obj80056EF4 *unk40;
    Obj80056EF4 *unk44;
    u8 _pad48[0x4];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
    u8 unk50;
    u8 unk51;
} PpM_Sub80091610;
typedef struct PpM_Obj80091610 {
    PP_TASK_HEAD
    PpM_Sub80091610 unk80;
} PpM_Obj80091610;
typedef struct PpM_Obj8005DAD8 {
    PP_TASK_HEAD
    Sub8005DAD8 unk80;
} PpM_Obj8005DAD8;
/* The shop task (MOA's Obj800BC420): its rows at 0xA8 here, 0xB8 in MOA. */
typedef struct PpTaskShop {
    PP_TASK_HEAD
    u8 _pad7C[0x2C];
    Row8 *unkA8;
} PpTaskShop;
typedef struct PpM_Sub800683F8 {
    s32 unk0;
    s32 unk4;
    u8 _pad8[0x14];
    PpM_Task206 *unk1C;
    PpM_Task206 *unk20;
    PpM_Task206 *unk24;
    u32 unk28;
    s16 unk2C;
    s16 _pad2E;
    s16 unk30;
    s16 unk32;
} PpM_Sub800683F8;
typedef struct PpM_Obj800683F8 {
    PP_TASK_HEAD
    PpM_Sub800683F8 unk80;
} PpM_Obj800683F8;
typedef struct PpM_BlkA1_8005DAB0 {
    struct PpM_TaskA1_8004DEB0 *unk0;
    struct PpM_TaskA1_8004DEB0 *unk4;
    struct PpM_TaskA1_8004DEB0 *unk8;
    s16 unkC;
    u8 _padE[0xA];
    s16 unk18;
    u8 unk1A;
    u8 _pad1B[0x1];
} PpM_BlkA1_8005DAB0;
typedef struct PpM_TaskA1_8005DAB0 {
    u8 _pad0[0x74];
    void (*unk78)();
    u8 _pad7C[0x4];
    PpM_BlkA1_8005DAB0 unk80;
} PpM_TaskA1_8005DAB0;
typedef struct PpM_Sub8008AC78 {
    PpM_Task206 *unk0;
    void (*unk4)();
    u8 _pad8[0x24];
    s8 unk2C;
} PpM_Sub8008AC78;
typedef struct PpM_Obj8008AC78 {
    PP_TASK_HEAD
    PpM_Sub8008AC78 unk80;
} PpM_Obj8008AC78;
typedef struct PpM_Sub800AB2FC {
    u8 _pad0[0x14];
    PpM_Task206 *unk14;
    Obj80056EF4 *unk18;
    Obj80056EF4 *unk1C;
    u8 _pad20[0x2];
    u8 unk22;
} PpM_Sub800AB2FC;
typedef struct PpM_Obj800AB2FC {
    PP_TASK_HEAD
    PpM_Sub800AB2FC unk80;
} PpM_Obj800AB2FC;
typedef struct PpM_Obj8005B7C0 {
    PP_TASK_HEAD
    Sub8005B7C0 unk80;
} PpM_Obj8005B7C0;
typedef struct PpM_Sub80065F7C {
    PpM_Task206 *unk0;
    Obj80056EF4 *unk4;
    Obj80056EF4 *unk8;
    void (*unkC)();
    u8 *unk10;
    u8 *unk14;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
} PpM_Sub80065F7C;
typedef struct PpM_Obj80065F7C {
    PP_TASK_HEAD
    PpM_Sub80065F7C unk80;
} PpM_Obj80065F7C;
typedef struct PpM_Sub80066980 {
    PpM_Task206 *unk0;
    void (*unk4)();
    s16 unk8;
    u8 _padA[0x2];
    u8 *unkC;
    s16 unk10;
    u8 _pad12[0x2];
    Obj80056EF4 *unk14;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s32 unk20;
} PpM_Sub80066980;
typedef struct PpM_Obj80066980 {
    PP_TASK_HEAD
    PpM_Sub80066980 unk80;
} PpM_Obj80066980;
typedef struct PpM_Obj800AF590 {
    PP_TASK_HEAD
    u8 _pad80[0x16];
    u8 unk96;
} PpM_Obj800AF590;
typedef struct PpM_Sub800B7290 {
    u8 _pad0[0xC];
    PpM_Task206 *unkC;
    PpM_Task206 *unk10;
    PpM_Task206 *unk14[7];
    u8 unk30;
    u8 _pad31[0x2];
    u8 unk33;
} PpM_Sub800B7290;
typedef struct PpM_Obj800B7290 {
    PP_TASK_HEAD
    PpM_Sub800B7290 unk80;
} PpM_Obj800B7290;
typedef struct PpM_Obj800B83C8 {
    PP_TASK_HEAD
    struct PpM_Obj800B7290 *unk80;
    void (*unk84)();
    u8 unk88;
    u8 unk89;
} PpM_Obj800B83C8;
typedef struct PpM_Sub800ADEB0 {
    u8 _pad0[0x8];
    PpM_Task206 *unk8;
    PpM_Task206 *unkC;
    u8 _pad10[0x4];
    u8 unk14;
    u8 unk15;
    u8 _pad16;
    s8 unk17;
    u8 unk18;
} PpM_Sub800ADEB0;
typedef struct PpM_Obj800ADEB0 {
    PP_TASK_HEAD
    PpM_Sub800ADEB0 unk80;
} PpM_Obj800ADEB0;
typedef struct PpM_Obj800AF888 {
    PP_TASK_HEAD
    u8 _pad80[0x16];
    u8 unk96;
} PpM_Obj800AF888;
typedef struct PpM_Shop8019FFE0 {
    u8 _pad0[0x21];
    s8 unk21;
    s8 unk22;
    s8 unk23;
    s8 unk24;
    u8 _pad25[0x2];
    u8 unk27[0x51];
    s16 unk78;
    u16 unk7A;
    s16 unk7C;
    s16 unk7E;
    s16 unk80[0xA];
    s16 unk94;
    s16 unk96;
    s16 unk98[0xA];
    u8 unkAC[0xA];
    s16 unkB6[0xA];
    u8 _padCA[0x12];
    PpM_Task206 *unkDC;
    PpM_Task206 *unkE0;
    PpM_Task206 *unkE4[4];
    PpM_Task206 *unkF4[3];
    PpM_Task206 *unk100[2];
    PpM_Task206 *unk108[4];
    PpM_Task206 *unk118[3];
    PpM_Task206 *unk124[3];
    u8 _pad130[0xC];
    u8 unk13C[0x100];
    u8 unk23C[0x100];
    u8 _pad33C[0x74];
    u8 unk3B0[1];
} PpM_Shop8019FFE0;
typedef struct PpM_Obj8009A738 {
    PP_TASK_HEAD
    PpM_Task206 *unk80;
    PpM_Task206 *unk84;
} PpM_Obj8009A738;
typedef struct PpM_Obj8009BD6C {
    PP_TASK_HEAD
    u8 _pad80[0x10];
    PpM_Task206 *unk90;
    PpM_Task206 *unk94;
} PpM_Obj8009BD6C;
typedef struct PpM_Obj800787F8 {
    PP_TASK_HEAD
    u8 _pad80[0xA];
    u8 unk8A;
    u8 _pad8B[0x11];
    Env206 *unk9C;
} PpM_Obj800787F8;
typedef struct PpM_Sub8008B9BC {
    u8 _pad0[0x8];
    Obj80056EF4 *unk8;
    Obj80056EF4 *unkC;
    Obj80056EF4 *unk10;
    Obj80056EF4 *unk14;
    PpM_TaskA1_8004DEB0 *unk18;
    PpM_TaskA1_8004DEB0 *unk1C;
    PpM_TaskA1_8004DEB0 *unk20;
    PpM_TaskA1_8004DEB0 *unk24;
    PpM_Task206 *unk28;
    u8 _pad2C[0x1];
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
} PpM_Sub8008B9BC;
typedef struct PpM_Obj8008B9BC {
    PP_TASK_HEAD
    PpM_Sub8008B9BC unk80;
} PpM_Obj8008B9BC;
typedef struct PpM_Blk8008996C {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x2];
    PpM_Task206 *unk8;
    u16 unkC;
} PpM_Blk8008996C;
typedef struct PpM_Model8008996C {
    u8 _pad0[0x4];
    u8 unk4;
    u8 _pad5[0x5];
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk44;
    u16 unk46;
    s16 unk48;
    u8 _pad4A[0x2];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    u8 _pad58[0x4];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    u8 _pad68[0xC];
    void (*unk74)();
    void (*unk78)();
    void (*unk7C)();
    PpM_Blk8008996C unk80;
} PpM_Model8008996C;
typedef struct PpM_Sub800862DC {
    void *unk0;
    void (*unk4)();
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    Obj8004DEB0 *unkC;
    u8 _pad10[0x4];
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u8 unk1A;
    u8 unk1B;
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
    u8 _pad1F;
    PpM_Model8008996C *unk20;
    u8 unk24;
    u8 unk25;
    u16 unk26;
    u16 unk28;
    u16 unk2A;
    u16 unk2C;
    u8 _pad2E;
    u8 unk2F;
    u16 unk30;
    u8 unk32;
    u8 _pad33;
    u16 unk34;
} PpM_Sub800862DC;
typedef struct PpM_Obj800862DC {
    PP_TASK_HEAD
    PpM_Sub800862DC unk80;
} PpM_Obj800862DC;
typedef struct PpM_Obj8005A6C0 {
    PP_TASK_HEAD
    u8 _pad80[0x27];
    u8 unkA7;
} PpM_Obj8005A6C0;
typedef struct PpM_Own80059554 {
    PP_TASK_HEAD
    u8 _pad80[0x30];
    u8 unkB0;
} PpM_Own80059554;
typedef struct PpM_Sub80059554 {
    PpM_Own80059554 *unk0;
    void (*unk4)();
    PpM_Task206 *unk8;
    u8 _padC[0x18];
    u8 unk24;
    s8 unk25;
    u8 unk26;
    u8 unk27;
    u8 _pad28;
    u8 unk29;
    u8 _pad2A[0x4];
    u8 unk2E;
    u8 unk2F;
    s32 unk30;
    PpM_Task206 *unk34;
    PpM_Task206 *unk38;
} PpM_Sub80059554;
typedef struct PpM_Obj80059554 {
    PP_TASK_HEAD
    PpM_Sub80059554 unk80;
} PpM_Obj80059554;
typedef struct PpM_Rec800639A4 {
    PP_TASK_HEAD
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 _pad8C;
    s32 unk90;
    u8 _pad94[0x28];
    u8 unkBC;
} PpM_Rec800639A4;
typedef struct PpM_Obj8007C1F4 {
    PP_TASK_HEAD
    u8 _pad80[0x1C];
    PpM_Task206 *unk9C;
} PpM_Obj8007C1F4;
typedef struct PpM_Obj8007B8BC {
    PP_TASK_HEAD
    u8 _pad80[0x2];
    s16 unk82;
    s16 unk84;
    u8 _pad86[0x2];
    void *unk88;
} PpM_Obj8007B8BC;
typedef struct PpM_Obj8007BAD4 {
    PP_TASK_HEAD
    s16 unk80;
    s16 unk82;
    void *unk84;
} PpM_Obj8007BAD4;
typedef struct PpM_Obj8007EEAC {
    PP_TASK_HEAD
    u8 _pad80[0x34];
    u8 unkB4;
    u8 unkB5;
} PpM_Obj8007EEAC;
typedef struct PpM_Obj8009AB48 {
    PP_TASK_HEAD
    u8 _pad80[0x10];
    PpM_Task206 *unk90;
    PpM_Task206 *unk94;
} PpM_Obj8009AB48;
typedef struct PpM_Obj800B38C0 {
    PP_TASK_HEAD
    Sub800B38C0 unk80;
} PpM_Obj800B38C0;
typedef struct PpM_Obj800B6010 {
    PP_TASK_HEAD
    Sub800B6010 unk80;
} PpM_Obj800B6010;
typedef struct PpM_Obj800657F8 {
    PP_TASK_HEAD
    Sub800657F8 unk80;
} PpM_Obj800657F8;
typedef struct PpM_Sub800BF6A4 {
    u8 _pad0[0x1C];
    PpM_Task206 *unk1C;
    PpM_Task206 *unk20;
    PpM_Task206 *unk24;
    PpM_Task206 *unk28;
    u8 _pad2C[0x1C];
    u8 unk48;
} PpM_Sub800BF6A4;
typedef struct PpM_Obj800BF6A4 {
    PP_TASK_HEAD
    PpM_Sub800BF6A4 unk80;
} PpM_Obj800BF6A4;
typedef struct PpM_Sub800BF85C {
    u8 _pad0[0x1C];
    PpM_Task206 *unk1C;
    PpM_Task206 *unk20;
    PpM_Task206 *unk24;
    PpM_Task206 *unk28;
    u8 _pad2C[0x18];
    Rec0C *unk44;
    u8 _pad48[0x15];
    u8 unk5D;
    u8 _pad5E[0x6];
    u16 unk64;
    u8 _pad66[0x2];
    u8 unk68;
    u8 unk69;
    u8 unk6A;
} PpM_Sub800BF85C;
typedef struct PpM_Obj800BF85C {
    PP_TASK_HEAD
    PpM_Sub800BF85C unk80;
} PpM_Obj800BF85C;
typedef struct PpM_Win800974E0 {
    u8 _pad0[0x4C];
    PpM_Task206 *panel[3];
} PpM_Win800974E0;
typedef struct PpM_Obj80089CB4 {
    PP_TASK_HEAD
    Sub80089CB4 unk80;
} PpM_Obj80089CB4;
typedef struct PpM_Blk8019FFE0 {
    u8 _pad0[0x20];
    u8 unk20;
    u8 unk21;
    s8 unk22;
    s8 unk23;
    u8 _pad24[0x52];
    u16 unk7A;
    u8 _pad7C[0x18];
    s16 unk94;
    u8 _pad96[0x20];
    u16 unkB6[0x13];
    PpM_Task206 *unkDC;
    PpM_Task206 *unkE0;
    PpM_Task206 *unkE4;
    PpM_Task206 *unkE8;
    PpM_Task206 *unkEC;
    PpM_Task206 *unkF0;
    PpM_Task206 *unkF4;
    PpM_Task206 *unkF8;
    PpM_Task206 *unkFC;
    PpM_Task206 *unk100;
    PpM_Task206 *unk104;
    PpM_Task206 *unk108;
    PpM_Task206 *unk10C;
    PpM_Task206 *unk110;
    PpM_Task206 *unk114;
    PpM_Task206 *unk118;
    PpM_Task206 *unk11C;
    PpM_Task206 *unk120;
    PpM_Task206 *unk124;
    PpM_Task206 *unk128;
    PpM_Task206 *unk12C;
    PpM_Task206 *unk130;
    PpM_Task206 *unk134;
    PpM_Task206 *unk138;
    u8 _pad13C[0x100];
    u8 unk23C[0x174];
    u8 unk3B0[0x1301];
} PpM_Blk8019FFE0;
typedef struct PpM_Obj80079FE8 {
    PP_TASK_HEAD
    u8 _pad80[0xC];
    u8 *unk8C;
} PpM_Obj80079FE8;
typedef struct PpM_Obj80079B70 {
    PP_TASK_HEAD
    u8 _pad80[0x1C];
    PpM_Obj80079B70C *unk9C;
} PpM_Obj80079B70;
typedef struct PpM_Sub8008DFA4 {
    PpM_Task206 *unk0;
    void *unk4;
    PpM_Task206 *unk8;
    PpM_Task206 *unkC;
    u8 unk10;
    u8 unk11;
    u8 unk12;
} PpM_Sub8008DFA4;
typedef struct PpM_Sub8008FD74 {
    PpM_Obj8007EEAC *unk0;
    void (*unk4)();
} PpM_Sub8008FD74;
typedef struct PpM_Obj8008FD74 {
    PP_TASK_HEAD
    PpM_Sub8008FD74 unk80;
} PpM_Obj8008FD74;
typedef struct PpM_Obj80089E4C {
    PP_TASK_HEAD
    Sub7C2F0 unk80;
} PpM_Obj80089E4C;
typedef struct PpM_Obj80088678 {
    PP_TASK_HEAD
    Sub80088678 unk80;
} PpM_Obj80088678;
typedef struct PpM_Obj80089D90C {
    PP_TASK_HEAD
    Sub80089D90C unk80;
} PpM_Obj80089D90C;
typedef struct PpM_Sub80089D90 {
    s16 unk0;
    u8 _pad2[0x2];
    u16 unk4;
    u8 _pad6[0x2];
    PpM_Obj80089D90C *unk8;
    u16 unkC;
} PpM_Sub80089D90;
typedef struct PpM_Obj80089D90 {
    PP_TASK_HEAD
    PpM_Sub80089D90 unk80;
} PpM_Obj80089D90;
typedef struct PpM_Sub80086260 {
    u8 _pad0[0x20];
    PpM_Task206 *unk20;
    u8 _pad24[0x6];
    u16 unk2A;
    u16 unk2C;
} PpM_Sub80086260;
typedef struct PpM_Obj80086260 {
    PP_TASK_HEAD
    PpM_Sub80086260 unk80;
} PpM_Obj80086260;
typedef struct PpM_Obj800887E0 {
    PP_TASK_HEAD
    Sub800887E0 unk80;
} PpM_Obj800887E0;
typedef struct PpM_Obj80066834 {
    PP_TASK_HEAD
    PpM_Task206 *unk80;
    void (*unk84)();
    s16 unk88;
    u8 _pad8A[0x2];
    u8 *unk8C;
    s16 unk90;
    u8 _pad92[0x6];
    s16 unk98;
    s16 unk9A;
    s16 unk9C;
    s16 unk9E;
    s32 unkA0;
} PpM_Obj80066834;
typedef struct PpM_Sub8005BF38 {
    u8 _pad0[0x4];
    void (*unk4)();
    u8 _pad8[0xC];
    PpM_Task206 *unk14;
    PpM_Task206 *unk18;
    u8 _pad1C[0xA];
    s8 unk26;
    u8 unk27;
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 unk2B;
} PpM_Sub8005BF38;
typedef struct PpM_Obj8005BF38 {
    PP_TASK_HEAD
    PpM_Sub8005BF38 unk80;
} PpM_Obj8005BF38;
typedef struct PpM_Obj8005D2D0 {
    PP_TASK_HEAD
    u8 _pad80[0x27];
    u8 unkA7;
    u8 _padA8[0x3];
    u8 unkAB;
} PpM_Obj8005D2D0;
typedef struct PpM_Task206S {
    PP_TASK_HEAD
    s8 *unk80;
} PpM_Task206S;
typedef struct PpM_Obj80065858 {
    PP_TASK_HEAD
    u8 _pad80[0xC];
    s16 unk8C;
    u8 _pad8E[0x2];
    s32 unk90;
    u8 *unk94;
    s16 unk98;
    u8 _pad9A[0x1];
    u8 unk9B;
} PpM_Obj80065858;
typedef struct PpM_Obj800653F4 {
    PP_TASK_HEAD
    u8 _pad80[0xC];
    s16 unk8C;
    u8 _pad8E[0x2];
    u8 *unk90;
    u8 *unk94;
    s16 unk98;
} PpM_Obj800653F4;
typedef struct PpM_Obj8005DF44 {
    PP_TASK_HEAD
    Sub8005DF44 unk80;
} PpM_Obj8005DF44;
typedef struct PpM_Obj8005E8C8 {
    PP_TASK_HEAD
    Sub8005E8C8 unk80;
} PpM_Obj8005E8C8;
typedef struct PpM_Obj800B7228 {
    PP_TASK_HEAD
    u8 _pad80[0x30];
    u8 unkB0;
    u8 _padB1[0x2];
    u8 unkB3;
} PpM_Obj800B7228;
typedef struct PpM_Sub800B7388 {
    PpM_Task206 *unk0;
    u8 _pad4[0x10];
    Obj8004DEB0 *unk14;
    Obj8004DEB0 *unk18;
    Obj8004DEB0 *unk1C;
    Obj8004DEB0 *unk20;
    Obj8004DEB0 *unk24;
    Obj8004DEB0 *unk28;
    Obj8004DEB0 *unk2C;
    u8 unk30;
    u8 _pad31[0x2];
    u8 unk33;
} PpM_Sub800B7388;
typedef struct PpM_Obj800B7388 {
    PP_TASK_HEAD
    PpM_Sub800B7388 unk80;
} PpM_Obj800B7388;
typedef struct PpM_Sub80076064 {
    u8 _pad0[0x2C];
    u8 *unk2C;
    PpM_Task206 *unk30;
    PpM_Task206 *unk34;
    PpM_Task206 *unk38;
    PpM_Task206 *unk3C;
    PpM_Task206 *unk40;
    PpM_Task206 *unk44;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    s8 unk4B;
    s8 unk4C;
    u8 _pad4D;
    u16 unk4E;
    u8 unk50;
} PpM_Sub80076064;
typedef struct PpM_Obj80076064 {
    PP_TASK_HEAD
    PpM_Sub80076064 unk80;
} PpM_Obj80076064;
typedef struct PpM_Sub80076AC0 {
    u8 _pad0[0x46];
    u8 unk4A;
    u8 _pad4B[0x3];
    u16 unk4E;
} PpM_Sub80076AC0;
typedef struct PpM_Obj80076AC0 {
    PP_TASK_HEAD
    PpM_Sub80076AC0 unk80;
} PpM_Obj80076AC0;
typedef struct PpM_Obj8008CB88P {
    PP_TASK_HEAD
    Sub8008CB88 unk80;
} PpM_Obj8008CB88P;
typedef struct PpM_Obj8008CB88 {
    PP_TASK_HEAD
    PpM_Obj8008CB88P *unk80;
} PpM_Obj8008CB88;
typedef struct PpM_Sub8008EBC4 {
    PpM_Task206 *unk0;
    void (*unk4)();
    u8 _pad8[0x10];
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 _pad1B[0x3];
    u8 unk1E;
    u8 unk1F;
} PpM_Sub8008EBC4;
typedef struct PpM_Obj8008EBC4 {
    PP_TASK_HEAD
    PpM_Sub8008EBC4 unk80;
} PpM_Obj8008EBC4;
typedef struct PpM_Sub800685F8 {
    u8 _pad0[0x10];
    s32 unk10;
    u8 _pad14[0x8];
    PpM_Task206 *unk1C;
    PpM_Task206 *unk20;
    u8 _pad24[0x4];
    s32 unk28;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 unk32;
    u32 *unk34;
    u32 *unk38;
    u8 unk3C;
} PpM_Sub800685F8;
typedef struct PpM_Obj80063B54 {
    PP_TASK_HEAD
    u8 _pad80[0xE];
    s16 unk8E;
} PpM_Obj80063B54;
typedef struct PpM_WinTask206 {
    PP_TASK_HEAD
    WinRect206 unk80;
} PpM_WinTask206;
typedef struct PpM_HudBuf206 {
    u8 _pad0[0x6C];
    HudFrame201 f[10];
    u8 _pad458[0x14458 - 0x458];
} PpM_HudBuf206;
typedef struct PpM_Hud206 {
    PpM_HudBuf206 buf[2];
    u8 id;
    u8 _pad288B1[0x3];
    u8 *cursor;
} PpM_Hud206;
typedef struct PpM_Sub8008B304 {
    PpM_Task206 *unk0;
    void (*unk4)();
    u8 _pad8[0x24];
    u8 unk2C;
    u8 unk2D;
} PpM_Sub8008B304;
typedef struct PpM_Obj8008B304 {
    PP_TASK_HEAD
    PpM_Sub8008B304 unk80;
} PpM_Obj8008B304;
typedef struct PpM_Task80081550 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 _pad3[0x3];
    u8 unk6;
    u8 _pad7[0x3];
    s16 unkA;
    u16 unkC;
    u16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk44;
    s16 unk46;
    s16 unk48;
    u8 _pad4A[0x2];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    u8 _pad58[0x18];
    void *unk70;
    void (*unk74)();
    void (*unk78)();
    void (*unk7C)();
    Sub80081550 unk80;
} PpM_Task80081550;
typedef struct PpM_Own80081550 {
    u8 _pad0[0x84];
    u8 unk88;
    u8 unk89;
    u8 _pad8A[0x2];
    PpM_Task80081550 *unk8C;
    PpM_Task80081550 *unk90;
    u8 _pad94[0x4];
    u16 unk98;
} PpM_Own80081550;
typedef struct PpM_Obj800BE794 {
    PP_TASK_HEAD
    u16 unk80;
} PpM_Obj800BE794;
typedef struct PpM_Obj800B2F9C {
    PP_TASK_HEAD
    u8 unk80;
    u8 unk81;
    u8 unk82;
    u8 unk83;
    u8 unk84;
    u8 unk85;
} PpM_Obj800B2F9C;
typedef struct PpM_Blk800AD7B0 {
    s32 unk0;
    s32 unk4;
    u8 _pad8[0x48];
    s32 unk50;
    s32 unk54;
} PpM_Blk800AD7B0;
typedef struct PpM_Obj800AF038 {
    PP_TASK_HEAD
    u8 _pad80[0x15];
    u8 unk95;
} PpM_Obj800AF038;
typedef struct PpM_Buf80088924 {
    u8 _pad0[0x200];
    DrawEnvPsx draw;
    u8 _padEnd[0x14458 - 0x200 - sizeof(DrawEnvPsx)];
} PpM_Buf80088924;
typedef struct PpM_Sub80091904 {
    u8 _pad0[0x8];
    u8 unk8;
    u8 _pad9[0x33];
    PpM_Task206 *unk3C;
    u8 _pad40[0xD];
    u8 unk4D;
    u8 _pad4E[0x2];
    u8 unk50;
    u8 unk51;
    u8 unk52;
    u8 unk53;
} PpM_Sub80091904;
typedef struct PpM_Obj80091904 {
    PP_TASK_HEAD
    PpM_Sub80091904 unk80;
} PpM_Obj80091904;
typedef struct PpM_Sub80092020 {
    PpM_Task206 *unk0;
    void (*unk4)();
    u8 unk8;
    u8 _pad9[0x33];
    PpM_Task206 *unk3C;
    PpM_Task206 *unk40;
    PpM_Task206 *unk44;
    u8 _pad48[0x4];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
    u8 unk50;
    u8 unk51;
    u8 unk52;
    u8 unk53;
} PpM_Sub80092020;
typedef struct PpM_Obj80092020 {
    PP_TASK_HEAD
    PpM_Sub80092020 unk80;
} PpM_Obj80092020;
typedef struct PpM_Obj800B0FE4 {
    PP_TASK_HEAD
    u8 _pad80[0x10];
    Obj80056EF4 *unk90;
} PpM_Obj800B0FE4;
typedef struct PpM_Sub8005AABC {
    PpM_Task206 *unk0;
    s32 unk4;
    PpM_Task206 *unk8;
    PpM_Task206 *unkC;
    PpM_Task206 *unk10;
    u8 _pad14[0x8];
    s32 stat[2];
    s8 unk24;
    u8 _pad25[0x3];
    u8 unk28;
    u8 unk29;
} PpM_Sub8005AABC;
typedef struct PpM_Obj8005AABC {
    PP_TASK_HEAD
    PpM_Sub8005AABC unk80;
} PpM_Obj8005AABC;
typedef struct PpM_Obj8005D464 {
    PP_TASK_HEAD
    u8 _pad80[0x27];
    u8 unkA7;
    u8 unkA8;
} PpM_Obj8005D464;
typedef struct PpM_Sub8005DA2C {
    PpM_Task206 *unk0;
    void (*unk4)();
    u8 _pad8[0x27];
    u8 unk2F;
} PpM_Sub8005DA2C;
typedef struct PpM_Obj8005DA2C {
    PP_TASK_HEAD
    PpM_Sub8005DA2C unk80;
} PpM_Obj8005DA2C;
typedef struct PpM_Obj8007B3F4 {
    PP_TASK_HEAD
    u8 _pad80[0xC];
    u32 *unk8C;
} PpM_Obj8007B3F4;
typedef struct PpM_Obj800762FC {
    PP_TASK_HEAD
    u8 _pad80[0x50];
    u8 unkD0;
} PpM_Obj800762FC;
typedef struct PpM_Obj8006808C {
    PP_TASK_HEAD
    Sub8006808C unk80;
} PpM_Obj8006808C;
/* fork: the six-panel menu task (func_8004CC58): its panels at 0x80, the lit one at 0xAE, the slide direction and step. */
typedef struct PpPanelCC58 {
    u8 _pad0;
    u8 unk1;
    u8 unk2;
    u8 _pad3[0x13];
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    s16 unk42;
    u8 _pad44[0x30];
    void (*unk74)();
    u8 _pad78[0x4];
    s16 unk7C;
    u8 _pad7E[0x2];
    struct PpPanelCC58 *unk80;
} PpPanelCC58;
typedef struct PpTaskCC58 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x8];
    PpPanelCC58 *unk80[6];
    PpPanelCC58 *unk98;
    u8 _pad9C[0x4];
    PpPanelCC58 *unkA0;
    PpPanelCC58 *unkA4;
    u8 _padA8[0x6];
    s8 unkAE;
    s8 unkAF;
    u8 unkB0;
} PpTaskCC58;
typedef struct PpM_Obj8008DA5C {
    u8 _pad0[0xA];
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x28];
    u16 unk44;
    u16 unk46;
    u16 unk48;
    u8 _pad4A[0x2];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    u8 _pad58[0x18];
    void *unk70;
    void (*unk74)();
    void (*unk78)();
    void (*unk7C)();
} PpM_Obj8008DA5C;
typedef struct PpM_Own8005CE68 {
    PP_TASK_HEAD
    u8 _pad80[0x30];
    u8 unkB0;
} PpM_Own8005CE68;
typedef struct PpM_Sub8005CE68 {
    PpM_Own8005CE68 *unk0;
    s32 unk4;
    u8 _pad8[0x14];
    s32 unk1C[2];
    u8 _pad24[0x2];
    s8 unk26;
    u8 _pad27;
    u8 unk28;
    u8 _pad29;
    u8 unk2A;
    u8 _pad2B[0x3];
    u8 unk2E;
} PpM_Sub8005CE68;
typedef struct PpM_Obj8005CE68 {
    PP_TASK_HEAD
    PpM_Sub8005CE68 unk80;
} PpM_Obj8005CE68;
typedef struct PpM_Obj8005D280Sub {
    PP_TASK_HEAD
    u8 unk80;
    u8 unk81;
    u8 _pad82[0x1E];
    u8 unkA0;
    u8 _padA1[0xF];
    u8 unkB0;
} PpM_Obj8005D280Sub;
typedef struct PpM_Obj8005D280 {
    PP_TASK_HEAD
    PpM_Obj8005D280Sub *unk80;
    void (*unk84)();
} PpM_Obj8005D280;
typedef struct PpM_Sub800C028C {
    u8 _pad0[0x40];
    Rec0C *unk44;
    s32 unk48;
    u8 *unk4C;
    u8 _pad50[0xD];
    u8 unk5D;
    u8 _pad5E[0x3];
    u8 unk61;
    u8 _pad62[0x6];
    u8 unk68;
    u8 unk69;
} PpM_Sub800C028C;
typedef struct PpM_Obj800C028C {
    PP_TASK_HEAD
    PpM_Sub800C028C unk80;
} PpM_Obj800C028C;
typedef struct PpM_Obj800C0878 {
    PP_TASK_HEAD
    Sub800C0878 unk80;
} PpM_Obj800C0878;
/* fdat201 session: end of MOA-layout types */
void func_800A8BC0(PpM_TaskA1_8004DEB0 *arg0);
extern u8 D_800B64E4[];
extern u8 D_800B64F0[];
extern u8 D_800B3FAC[];
void func_8005A8B4(PpM_Task206H *arg0);
void func_800ABA6C(PpM_TaskA1_8004DEB0 *arg0);
extern u8 D_800B51C4[];
extern u8 D_8004A860[];
void func_800AD9F8(PpM_TaskA1_8004DEB0 *arg0);
void func_80081E54(PpM_Obj80090498 *arg0);
extern u8 D_800B5834[];
extern Part2C D_800B9898[];
extern u8 D_800B5290[];
void func_800A460C(Obj8004DEB0 *arg0);
extern Name800900E8 D_800B58F4[];
extern Line8019F3F0 D_80186688[];
extern u8 D_800B53D0[];
extern u8 D_800B53D8[];
extern s32 D_800B513C;
extern s32 D_801B7304;
extern s32 D_801B7308;
void func_8005BCD8(PpTaskBCD8 *arg0);
void func_8004D44C(Obj8004DEB0 *arg0);
void func_8006F094(PpTaskPalRow *arg0);
extern u8 D_800B5440[];
void func_8004FFD0(PpTaskMsgC *arg0);
void func_8008367C(PpTaskList *arg0);
extern CardDir800C32A4 D_801E0548[];
s32 func_800B30F4(u8 port);
void func_80053E64(Obj8004DEB0 *arg0);
extern u8 D_800342BF;
extern u8 D_800342B7;
extern u8 D_800342B6;
extern u8 D_800342BD;
extern u8 D_800342BC;
extern Part3C D_800B64FC[];
extern Part38 D_800B6934[];
extern Part34 D_800B76DC[];
extern Part30 D_800B95C8[];
extern Part60 D_800B8FC8[];
extern Part30 D_800B8D28[];
extern Part34 D_800B7F58[];
extern Part34 D_800B8710[];
extern Part2C D_800B7BBC[];
extern RECT D_800B46D0;
extern RECT D_800B46D8;
extern RECT D_800B46E8;
extern RECT D_800B46E0;
void func_8005D8D0(PpTaskD8D0 *arg0);
void func_800AE940(PpTaskA8 *arg0);
extern u8 D_800BD72C[];
extern u8 D_800BD738[];
void func_8005B67C(PpTaskPoke *arg0);
extern u8 D_800BD3F4[];
extern u8 D_800BD3E8[];
void func_80050180(PpTaskSteps *arg0);
extern u8 D_800B3FF4[][12];
extern u8 D_800492E8[];
extern u8 D_800492F4[];
void func_8005BB70(PpTaskSteps *arg0);
void func_8005BED4(PpTaskSteps *arg0);
void func_8005C1B4(PpTaskSteps *arg0);
void func_8005C588(PpTaskSteps *arg0);
void func_800A3328(Obj8004DEB0 *arg0);
extern s32 D_801E4968[];
extern KeyCfg206 D_80043A40_k;
extern s32 D_801E4948[];
extern PpM_Shop8019FFE0 D_80188418_l;
extern Fit80099EAC D_800342B4_f;
extern Part34 D_800B8B54[];
extern u8 D_800B5EC4[];
extern u8 D_800B5E58[];
extern MATRIX D_800B608C_m[];
void func_80089658(void);
PpTask *func_8008A29C(void);
PpTask *func_8008A3CC(void);
void func_80097AFC(void);
void func_80097BBC(void);
void func_8008A4FC(void);
void func_8008A5BC(void);
extern Obj80088334 *D_80188384_w[];
extern u8 D_800342B4_a[];
void func_8008BCB8(void);
extern s32 D_80188410[];
extern u8 D_800B5EF4[][12];
extern u8 D_800B5F18[][12];
extern u8 D_800B5E7C[];
void func_8008D710(PpM_Obj8009BD6C *arg0);
extern RECT D_800B53E0;
extern RECT D_800B5130;
extern u8 D_800B513C_u[];
extern u8 D_800B5138_u[];
extern u8 D_800B512C_u[];
extern Gfx206F D_801B7C90_f;
extern u8 D_8018E770[];
extern u8 D_80191370[];
extern u8 D_80193F70[];
extern u8 D_80196B70[];
extern u8 D_80199770[];
extern u8 D_80199878[];
extern u8 D_80199978[];
extern u8 D_80199A78[];
extern u8 D_80199B78[];
extern u8 D_80199C78[];
extern u8 D_800B5750[];
extern u8 D_800B56C0[];
extern u8 D_800B56CC[];
extern u8 D_800B575C[];
extern u8 D_800B5768[];
extern u8 D_800B5774[];
extern u8 D_800B5780[];
extern u8 *D_800B5888;
extern u8 D_800B578C[];
extern u8 D_800B5798[];
extern u8 *D_800B5530;
extern u8 *D_800B5534;
extern u8 *D_800B5538;
extern u8 *D_800B553C;
extern Blk3 D_801B7C60_b[4][4];
extern Blk3 D_800342C0_b[4][4];
void func_8007D708(PpM_Obj8008B9BC *arg0);
extern u8 D_800BA4DC[];
extern Rec3C_m2 D_800B64FC_r[];
extern Rec38_m2 D_800B6934_r[];
extern Rec48_m2 D_800B6B9C_r[];
extern Rec34_m2 D_800B76DC_r[];
extern Rec2C_m2 D_800B7BBC_r[];
extern Rec34_m2 D_800B7F58_r[];
extern Rec34_m2 D_800B8B54_r[];
extern Rec30_m2 D_800B8D28_r[];
extern Rec60_m2 D_800B8FC8_r[];
extern Rec30_m2 D_800B95C8_r[];
extern Obj8004DEB0 *D_80186668_a[7];
extern u8 D_801864F8[];
extern Blk8004B710 D_80043BA0_s;
extern Part38_m7 D_800B6934_p[];
extern Part48_m7 D_800B6B9C_p[];
extern Part30_m7 D_800B95C8_p[];
extern Part3C_m7 D_800B64FC_p[];
extern Part34_m7 D_800B76DC_p[];
extern Part2C_m7 D_800B7BBC_p[];
extern Part34_m7 D_800B7F58_p[];
extern Part34_m7 D_800B8B54_p[];
extern Part30_m7 D_800B8D28_p[];
extern Part60_m7 D_800B8FC8_p[];
/* D_80186A40's head as the mission list sees it (AC1's Rec801F3750 with its tables): the chosen mission at 0, the rank
   at 2, the mode at 4, the wins and losses at 0x30/0x34, the mission flags at 0x38, the list at 0x84 and each mission's
   rank range at 0xC4. */
typedef struct PpLoHi {
    s8 lo;
    s8 hi;
    u8 _pad2[2];
} PpLoHi;
typedef struct PpList86A40 {
    s8 unk0;
    u8 _pad1;
    s8 count;
    u8 _pad3;
    s8 mode;
    s8 unk5;
    u8 _pad6[0x22];
    s32 unk28;
    u8 _pad2C[0x4];
    u32 unk30;
    u32 unk34;
    u8 flags[0x40];
    u8 _pad78;
    u8 unk79;
    u8 unk7A;
    u8 _pad7B[0x9];
    s8 list[0x40];
    PpLoHi rec[0x40];
} PpList86A40;
extern s32 D_8003BF28;
extern u8 D_8003BCF5;
extern u8 D_8003BCDF;
/* func_800AE330's task: three file buffers at 0xA8-0xB0 (0x2C-0x34 of its data). */
typedef struct PpSubAE330 {
    u8 _pad0[0x14];
    Obj80056EF4 *unk14;
    u8 _pad18[0x14];
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    u8 _pad38[0x8];
    s32 unk40;
    u8 unk44;
    u8 _pad45;
    u8 unk46;
    u8 unk47;
} PpSubAE330;
typedef struct PpTaskAE330 {
    PP_HEAD
    PpSubAE330 unk7C;
} PpTaskAE330;
extern void *D_801E5278[3][6];
extern u8 D_800BD680[];
void func_800B0EFC(PpTaskB0 *arg0);
/* D_80186A40 in MOA's names (Mis8019F7A8) at Phantasma's offsets: MOA's 0x8-0x14 sit at 0x2C-0x38, its flags (0x14),
   cursor (0x2D), scroll (0x2E) and list (0x38) at 0x38, 0x79, 0x7A and 0x84, 0x40 entries each where MOA has 0x18; its
   tables from 0x3B0 at 0x9C4 and the window (0x7A0) at 0x1944. */
typedef struct PpMis86A40 {
    s8 unk0;
    s8 unk1;
    s8 unk2;
    u8 _pad3;
    s8 unk4;
    s8 unk5;
    u16 h6;
    u16 h8;
    u8 _padA[0x22];
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u8 unk14[0x40];
    u8 unk2C;
    s8 unk2D;
    s8 unk2E;
    u8 _pad7B[0x9];
    s8 unk38[0x40];
    u8 _padC4[0x900];
    s32 unk3B0[0x40];
    s32 unk410[0x40];
    u8 unk470[0x40];
    u8 unk488[0x40];
    Pic4D0 unk4A0[0x40];
    u8 _pad1444[0x40];
    u16 unk1484[0x40];
    u16 unk1504[0x40];
    u8 _pad1584[0x3C0];
    Obj80088334 *unk7A0;
} PpMis86A40;
typedef struct Blk17 {
    u8 b[17];
} Blk17;
extern u8 D_80034502[];
typedef struct PpSubName {
    Obj8004DEB0 *unk0;
    void (*unk4)();
    u8 _pad8[0x11];
    u8 unk19;
    u8 unk1A;
    u8 _pad1B[0x3];
    u8 unk1E;
    u8 unk1F;
} PpSubName;
typedef struct PpTaskName {
    PP_HEAD
    PpSubName unk7C;
} PpTaskName;
extern const u8 D_8004AAA4[];
typedef struct PpPadRec {
    u8 _pad0[0x3E];
    u16 unk3E;
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u16 unk46;
    u16 unk48;
    u16 unk4A;
    u16 unk4C;
    u16 unk4E;
    u16 unk50;
    u16 unk52;
    u16 unk54;
    u8 _pad56[0x3A8 - 0x56];
} PpPadRec;
extern PpPadRec D_80042740_r[2];
typedef struct PpTbl50 {
    u8 _pad0[0x50];
    Obj80056EF4 *unk50[2];
    u8 _pad58[0x2C];
    PpRec60 rec[2];
} PpTbl50;
typedef struct PpTbl8D5D0c {
    u8 _pad0[0x1190];
    PpTbl50 *unk1190;
} PpTbl8D5D0c;
typedef struct PpSubCFDC {
    u8 _pad0[0x20];
    Obj80056EF4 *unk20;
    u8 _pad24[0xC];
    s16 unk30;
    s8 unk32;
} PpSubCFDC;
typedef struct PpTaskCFDC {
    PP_HEAD
    PpSubCFDC unk7C;
} PpTaskCFDC;
void func_8004D0E8();
void func_80073258();
void func_80017EE8(s32 arg0);
void func_80017ED8(s32 arg0);
typedef struct PpTask7F {
    PP_HEAD
    u8 _pad7C[0x3];
    u8 unk7F;
} PpTask7F;
/* D_80042C50: the two players' seven-byte blocks. */
typedef struct PpBlk7Pair {
    Blk7 p[2];
} PpBlk7Pair;
extern u8 D_80042C38[];
extern u8 D_8003BDB0[];
extern u8 D_80042FD0[];
extern u8 D_8003BDD4[];
extern u8 D_80042FF4[];
void func_800A6458(PpTask7F *arg0);
void func_800A654C(PpM_Obj800B2F9C *arg0);
typedef struct PpTaskF230 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 _pad5[0x5];
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x4];
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    u8 _pad64[0x8];
    void *unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
} PpTaskF230;
void func_8008173C(PpTaskGarage *arg0);
void func_800538A8(Obj8004DEB0 *arg0);
extern u8 D_8003BCD8;
extern u8 D_8004BDE0[];
extern u8 D_801E4A6C[];
void func_800AF650(PpTaskB0 *arg0);
extern Snd206 D_801B72D8_s;
extern RECT D_800B4060;
extern u8 D_8003BCDD;
extern RECT D_800B4070;
extern RECT D_800B4068;
void func_80050A9C(Obj8004DEB0 *arg0);
void func_8005D350(void);
extern s32 D_8019CEAC;
extern SVECTOR D_800B6040;
extern CVECTOR D_800B4820;
extern RECT D_800B52B0;
extern RECT D_800B52B8;
extern Elem8006F708 D_80185CE0;
PpM_TaskA1_800ADB40 *func_8006EF80(PpM_TaskA1_80068A20 *arg0, s16 arg1);
extern s16 D_800B5CDC[];
extern u32 *D_800B5CB4[];
extern Own8004B508 D_800439E0_o;
extern PpMis86A40 D_80186A40_p;
extern s32 D_800B5D3C;
extern s32 D_800B5D40;
extern u8 D_80042C60[];
extern Blk3 D_80043BC0_b[2][4][4];
extern u8 D_80042C38_2[2][12];
extern s32 D_80043018_2[2][30];
extern s16 D_80042E98_2[2][30];
extern u16 D_8003BD20[];
extern u8 D_8003BD2C[];
extern u8 D_8003BD18[];
void func_800A9E58(PpTaskPoke *arg0);
extern MATRIX D_800B610C;
extern u8 D_800BD6BC[];
void func_800B08E0(PpM_Obj800BF6A4 *arg0);
/* The mission window at D_80186A40+0x1944: its three info panels at 0x50, where MOA has them too. */
typedef struct PpWin50 {
    u8 _pad0[0x50];
    PpM_Task206 *panel[3];
} PpWin50;
extern u8 D_8003BC85_a[];
extern Blk8003EC48 D_8003BF20;
void func_80086580(Obj8004DEB0 *arg0);
extern s8 D_8018D691;
extern u8 D_800B5D80[];
extern CVECTOR D_800B6048;
extern Gfx206 D_801B7C90_g;
void func_8007B57C(PpTaskB57C *arg0);
/* A HUD window's rectangle at 0x7C (MOA's WinRect206 without its unkE): the rectangle, sprite and palette,
   the frame layout, the target rectangle. */
typedef struct PpWinRect {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    s16 spr;
    s16 pal;
    s16 idx;
    s16 tx;
    s16 ty;
    s16 tw;
    s16 th;
} PpWinRect;
typedef struct PpWinTask {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 _pad6[0x2];
    s16 unk8;
    s16 unkA;
    u8 _padC[0x8];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    PpWinRect unk7C;
} PpWinTask;
extern CVECTOR D_800B4824;
extern CVECTOR D_800B4828;
typedef struct PpBlk8 {
    u8 b[8];
} PpBlk8;
typedef struct PpSprTex {
    PpBlk8 uv;
    s32 tpage;
} PpSprTex;
extern CVECTOR D_800B64AC;
extern RECT D_800B482C[];
void func_8002E040();
typedef struct PpText {
    u8 _pad0[0xC];
    u8 *unkC;
    u8 unk10;
    u8 _pad11[0x37];
    s32 unk48;
    s32 unk4C;
} PpText;
void func_8006512C();
void func_800653C0(PpTaskOT *arg0);
typedef struct PpSpr {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 _pad3[0x13];
    s16 unk16;
} PpSpr;
typedef struct PpSubAE1DC {
    Obj80056EF4 *unk0;
    Obj80056EF4 *unk4;
    Obj80056EF4 *unk8;
    PpSpr *unkC;
    PpSpr *unk10;
} PpSubAE1DC;
typedef struct PpTaskAE1DC {
    PP_HEAD
    PpSubAE1DC unk7C;
} PpTaskAE1DC;
extern u8 D_8004BDE8[];
typedef struct PpRowP {
    u8 *unk0;
    u8 *unk4;
    u8 unk8;
    u8 _pad9[0x3];
} PpRowP;
typedef struct PpSubE59C {
    u8 _pad0[0x18];
    void *unk18;
    u8 _pad1C[0x14];
    u8 *unk30;
    PpRowP *unk34;
    u8 _pad38[0xC];
    u8 unk44;
    u8 _pad45;
    u8 unk46;
    u8 unk47;
} PpSubE59C;
typedef struct PpTaskE59C {
    PP_HEAD
    PpSubE59C unk7C;
} PpTaskE59C;
void func_800AE84C();
typedef struct PpSprB {
    u8 unk0;
    u8 unk1;
    u8 unk2;
} PpSprB;
typedef struct PpSubEBCC {
    u8 _pad0[0xC];
    PpSprB *unkC;
    PpSprB *unk10;
    u8 _pad14[0x1C];
    u8 *unk30;
    PpRowP *unk34;
    u8 _pad38[0xC];
    u8 unk44;
    u8 _pad45;
    u8 unk46;
    u8 unk47;
} PpSubEBCC;
typedef struct PpTaskEBCC {
    PP_HEAD
    PpSubEBCC unk7C;
} PpTaskEBCC;
extern Obj80056EF4 *D_801E5278_o[3][6];
extern u8 D_801E4A58[];
extern u8 *D_800BD770[];
s32 func_8002BFD0(void *name, s32 mode);
void func_8002C000(s32 fd);
void func_8002CBD0(void *a, void *b);
extern RECT D_800BD7A4;
extern RECT D_800BD79C;
extern s32 D_8004BF00[];
extern s32 D_8004BF14[];
extern s32 D_8004BF28[];
extern s32 D_8004BF3C[];
extern RECT D_800BD89C;
extern RECT D_800BD8A4;
extern u8 D_800344FE[];
extern u8 D_80034510[];
extern s16 D_80188492;
/* func_8007CA70's parts-menu task: owner at 0x7C, its return step at 0x80, a byte at 0xA8. */
typedef struct PpTaskCA70 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    Obj8004DEB0 *unk7C;
    s32 unk80;
    u8 _pad84[0x24];
    u8 unkA8;
} PpTaskCA70;
extern const char D_8004A89C[];
extern u8 D_800BD52C[];
extern Obj80056EF4 *D_801E49E0;
extern u8 D_801E49D0[4][4];
extern u8 D_800B5F3C[];
extern u8 D_800B5E70[];
void func_80092748(void);
/* func_8004D51C's camera task: angles at 0x40-0x44, offsets at 0x48-0x50, its view task at 0x80. */
typedef struct PpTaskD51C {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x3C];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u8 _pad7C[0x2];
    u8 unk7E;
    u8 unk7F;
    Obj8004F6DC *unk80;
} PpTaskD51C;
extern u8 D_80049554[];
extern u8 D_80049574[];
extern u8 D_80049588[];
extern u8 D_800495C4[];
extern u8 D_800495D8[];
void func_8005A254(PpWinTask *arg0);
void func_80059AF8(PpWinTask *arg0);
extern CVECTOR D_800B483C;
extern CVECTOR D_800B4840;
extern CVECTOR D_800B47E8;
extern RECT D_800B47EC[2];
extern CVECTOR D_800B47FC;
extern CVECTOR D_800B4800;
extern RECT D_800B4804[2];
void func_80092E74(void);
PpTaskC4EC *func_8008C4EC(void);
Obj8004DEB0 *func_8008E7C4(void);
void func_8009171C(Obj8004DEB0 *arg0);
extern s32 D_800B5414;
extern u8 D_800B5410;
void func_8007FCA8(Obj8004DEB0 *arg0);
void func_8007FDB8(PpTaskAB *arg0);
u8 func_800B27DC();
s32 func_800B2DCC(u8 port, s16 n);
extern Cnt800A01B4 D_800342F0_o;
void func_800B20D8(u8 port);
char *func_8002CC00(char *dst, char *src); /* strcpy */
extern u8 D_800BD7AC[];
extern s32 D_800BD7EC[];
extern s32 D_800BD80C[];
extern RECT D_800BD88C;
extern RECT D_800BD894;
/* The pilot record's sortie, success and failure counts (func_80050608). */
typedef struct PpRec43108 {
    u8 _pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    s32 unk34;
} PpRec43108;
extern u8 D_80185B10[];
extern u8 D_80185B20[][4];
void func_800A7F18(PpM_Task206 *arg0);
void func_800A8728(Obj8004DEB0 *arg0);
void func_800AD224(PpM_Task206 *arg0);
void func_800AD6EC(PpTaskAD *arg0);
extern u8 D_800B56B4[];
void func_80077CB0(PpTaskWait *arg0);
extern u8 D_800B5708[];
void func_80053AEC(Obj8004DEB0 *arg0);
void func_80053B4C(Obj8004DEB0 *arg0);
void func_80052248(Obj8004DEB0 *arg0);
void func_800522A8(Obj8004DEB0 *arg0);
extern u8 D_800B3F88[];
/* The card menu task's data from 0x7C as func_800501DC starts it: owner, callback, name label, the cleared bytes at
   0x24-0x26, the two letters (0x29, 0x2E) and the light flag (0x2F). */
typedef struct PpSubShop {
    Obj8004DEB0 *unk0;
    void (*unk4)();
    Obj80056EF4 *unk8;
    u8 _padC[0x18];
    u8 unk24;
    u8 unk25;
    u8 unk26;
    u8 _pad27[0x2];
    u8 unk29;
    u8 _pad2A[0x4];
    u8 unk2E;
    u8 unk2F;
} PpSubShop;
extern u8 D_800B3F94[];
void func_80050608(PpM_Obj80059554 *arg0);
extern const char D_80049300[];
extern RECT D_800490D4;
extern RECT D_800490DC;
PpM_Obj800927E8 *func_8004D33C(s16 arg0, s16 arg1, s16 arg2, u16 arg3, s32 arg4, s32 arg5, s16 arg6);
extern RECT D_80185BE0;
extern u8 D_800B45F4[];
extern u8 D_800B45FC[];
extern RECT D_800B52D0[];
extern RECT D_800B5350[];
extern u8 D_800B52C0[];
extern u8 D_800B52C8[];
void func_80068860(PpM_Obj800751AC *arg0);
void func_8006ABF4(PpM_TaskA1_80068A20 *arg0);
/* func_8009E5B8's data from 0x7C: AC1's Sub800A310C with the skip flag at 0x23. */
typedef struct PpSub9E5B8 {
    Obj8004DEB0 *unk0;
    Obj8004DEB0 *unk4;
    s16 unk8;
    s16 unkA;
    u8 _padC[0x4];
    Obj8004DEB0 *unk10;
    Obj80056EF4 *unk14;
    Obj80056EF4 *unk18;
    Obj80056EF4 *unk1C;
    u8 _pad20[0x3];
    u8 unk23;
} PpSub9E5B8;
extern u8 D_8003BCD5;
extern u8 D_800BD3DC[];
extern u8 D_800BD418[];
void func_8009E7CC(PpM_Obj800AB2FC *arg0);
/* func_8006D568's data from 0x7C: the zoom step (8), the tool (0x10), the drag flag (0x12), the picked cell (0x16, 0x18),
   the cursor and canvas tasks (0x1C, 0x20; their positions from 0x7C). */
typedef struct PpPos6D568 {
    s16 unk0;
    u16 unk2;
    s16 unk4;
} PpPos6D568;
typedef struct PpSub6D568 {
    s32 unk0;
    s32 unk4;
    u8 unk8;
    u8 _pad9[0x7];
    u8 unk10;
    u8 _pad11;
    u8 unk12;
    u8 _pad13[0x3];
    s16 unk16;
    s16 unk18;
    u8 _pad1A[0x2];
    u8 *unk1C;
    u8 *unk20;
} PpSub6D568;
void func_8006DCC0(PpM_TaskA1_80068A20 *arg0, s16 fill);
void func_8006E144(PpM_TaskA1_80068A20 *arg0, s16 fill);
void func_8006E458(PpM_TaskA1_80068A20 *arg0, s16 fill);
void func_8006E760(PpM_TaskA1_80068A20 *arg0, s16 fill);
/* fork: D_8018D5D0's busy flag, cursor and slot bytes, and its list window at 0x1190 (AC1 D_8017F794/95/7A0). */
typedef struct PpWin94734 {
    s8 unk0;
    s8 unk1;
    u8 _pad2[0x22];
    u16 unk24;
} PpWin94734;
typedef struct PpBlk94734 {
    u8 unk0[0xC4];
    u8 unkC4;
    s8 unkC5;
    u8 _padC6[0xA];
    s8 unkD0[0x40];
    u8 _pad110[0x1190 - 0x110];
    PpWin94734 *unk1190;
} PpBlk94734;
void func_80093D84(void);
void func_800949B4(Obj8004DEB0 *arg0);
/* fork: D_80186A40's busy flag, cursor and slot bytes, and its list window at 0x1944 (AC1 D_801F37C8/C9/D4). */
typedef struct PpBlk86580 {
    u8 _pad0[0x78];
    u8 unk78;
    s8 unk79;
    u8 _pad7A[0xA];
    s8 unk84[0x40];
    u8 _padC4[0x1944 - 0xC4];
    PpWin94734 *unk1944;
} PpBlk86580;
void func_80086A7C(Obj8004DEB0 *arg0);
/* fork: the shop block's label tasks (0xDC, 0xE0, then BUY and SELL at 0x100). */
typedef struct PpShop8AE3C {
    u8 _pad0[0x100];
    Obj8004DEB0 *unk100[2];
} PpShop8AE3C;
extern u8 D_800B5EAC[];
extern u8 D_800B5E40[];
void func_800AF864(PpTaskB0 *arg0);
extern u8 D_800BD6A4[];
extern u8 D_800BD6B0[];
void func_800AF978(void);
extern SprDesc201 D_800B4814;
extern u8 D_8019CEB8;
int func_8002FF80(void *p0, void *p1);
/* fork: func_800AEEA8's task data from 0x7C: the labels, the name task at 0x1C, the rows at 0x34, the picture at 0x3C,
   the key repeat speed (a 16.16 word at 0x40 read by its high half) and the row and scroll at 0x46/0x47. */
typedef union PpRep40 {
    u32 w;
    u16 h[2];
} PpRep40;
typedef struct PpSubEEA8 {
    Obj8004DEB0 *unk0;
    Obj8004DEB0 *unk4;
    Obj8004DEB0 *unk8;
    Obj8004DEB0 *unkC;
    Obj8004DEB0 *unk10;
    Obj8004DEB0 *unk14;
    u8 _pad18[0x4];
    s32 unk1C;
    u8 _pad20[0xC];
    u32 *unk2C;
    u32 *unk30;
    PpRow12 *unk34;
    u8 _pad38[0x4];
    s32 unk3C;
    PpRep40 unk40;
    u8 _pad44[0x2];
    u8 unk46;
    u8 unk47;
} PpSubEEA8;
typedef struct PpTaskEEA8 {
    PP_HEAD
    PpSubEEA8 unk7C;
} PpTaskEEA8;
void func_800AC0DC(PpTaskAC0DC *arg0);
void func_80096D00(void);
PpTask *func_8009789C(void);
PpTask *func_800979CC(void);
Obj8004DEB0 *func_800951B4(void);
Obj8004DEB0 *func_80095B34(void);
/* A list of up to 64 entries' presence bits, low word first (func_8007B714), at 4 in D_800BC284's 16-byte rows. */
typedef struct PpBitRec7B714 {
    u8 _pad0[0x4];
    u32 *bits;
    u8 _pad8[0x8];
} PpBitRec7B714;
typedef struct PpSub7B714 {
    u8 _pad0[0x14];
    u16 unk14;
    u8 _pad16[0x14];
    u16 unk2A;
} PpSub7B714;
typedef struct PpTask7B714 {
    u8 _pad0[0x7C];
    PpSub7B714 unk7C;
} PpTask7B714;
typedef struct PpSub9E9D0 {
    u8 _pad0[0x14];
    Obj8004DEB0 *unk14;
    u8 _pad18[0xA];
    u8 unk22;
} PpSub9E9D0;
typedef struct PpTask9E9D0 {
    PP_HEAD
    PpSub9E9D0 unk7C;
} PpTask9E9D0;
void func_800AE088(void);
void func_800A42DC(void);
void func_800A04A8(void);
extern u16 D_80185CE8[4][256];
extern RECT D_800B5868[];
void func_80094734(Obj8004DEB0 *arg0);
extern s32 D_800B5F90;
extern s32 D_800B5F94;
extern s32 D_8019CEA4;
extern u8 D_800B601C[];
extern u8 D_800B5F98[];
void func_80094CB4(Obj8004DEB0 *arg0);
/* D_8018D5D0's picture and page numbers per entry at 0x990 (MOA D_801A4F98's at 0x4D0). */
typedef struct PpPics8D5D0 {
    u8 _pad0[0x990];
    Pic4D0 unk990[0x20];
} PpPics8D5D0;
extern RECT D_801E49C0;
extern s32 *D_801B72D0_p;
extern s32 *D_801E1688_p;
extern u8 D_800BD4F4[];
extern u8 D_800BD4FC[];
extern RECT D_800BD504;
extern RECT D_800BD50C;
extern u8 D_80042AED;
extern u8 D_801E4988[];
extern u8 D_801E4998[];
extern const Rect800AD7B0 D_8004B65C;
extern const Rect800AD7B0 D_8004B664;
extern s8 D_80042745_a[];
extern u8 *D_800B588C;
extern u8 *D_800B5890;
extern u8 *D_800B5894;
extern u8 *D_800B5898[];
void func_8007E70C(PpM_Obj8008CDF4 *arg0);
extern ShopHead D_800B64FC_m5[];
extern u8 *D_800BA6A0[];
extern u8 D_80188388[16][10];
extern u8 *D_800BA738[];
extern u8 *D_800BA744[];
extern u8 *D_800BA6F0[];
extern u8 *D_800BA6F8[];
extern ShopCore D_800B6934_m5[];
extern ShopLegs D_800B6B9C_m5[];
extern ShopRec52 D_800B76DC_m5[];
extern ShopWpn D_800B9BDC[];
extern u8 *D_800BA710[];
extern u8 *D_800BA708;
extern u8 *D_800BA70C;
extern ShopRec52 D_800B8B54_m5[];
extern ShopRec44 D_800B7BBC_m5[];
extern ShopWpn D_800B9D5C[];
extern ShopRec52b D_800B7F58_m5[];
extern ShopWpn D_800B9F54[];
extern ShopRec48 D_800B8D28_m5[];
extern ShopRec96 D_800B8FC8_m5[];
extern u8 *D_800BA724[];
extern ShopRec48 D_800B95C8_m5[];
extern ShopRec44b D_800B9898_m5[];
extern u8 *D_800BA504[], *D_800BA544[], *D_800BA5AC[], *D_800BA578[], *D_800BA66C[], *D_800BA64C[], *D_800BA68C[], *D_800BA62C[], *D_800BA5E8[], *D_800BA5D0[], *D_800BA60C[];
extern u8 **D_800BA6C4[];
extern ShopHead D_800B64FC_h[];
extern ShopRec52b D_800B7F58_h[];
extern u8 D_80186558[16][10];
extern ShopCore D_800B6934_h[];
extern ShopLegs D_800B6B9C_h[];
extern ShopRec52 D_800B76DC_h[];
extern ShopRec44 D_800B7BBC_h[];
extern ShopRec52 D_800B8B54_h[];
extern ShopRec48 D_800B8D28_h[];
extern ShopRec96 D_800B8FC8_h[];
extern ShopRec48 D_800B95C8_h[];
extern s32 D_800B4914_t[][0x20];
extern u8 D_800B48B4[];
extern s32 D_800B48F4[];
extern RECT D_800B48AC;
extern u16 D_80043134;
extern u8 D_80185C68[];
extern s32 D_80049A94[];
extern s32 D_80049AA8[];
extern RECT D_800B48A4;
void func_80052F3C(PpM_TaskA1_8004DEB0 *arg0);
void func_80052AF4(PpM_TaskA1_8004DEB0 *arg0);
extern u8 D_800B407C;
extern const char D_800494FC[];
extern const char D_80049518[];
void func_8005464C(PpM_TaskA1_8004DEB0 *arg0);
void func_800549DC(Obj8004DEB0 *arg0);
void func_800ADC7C(PpTaskC0 *arg0);
void func_800AB48C(PpTaskAB *arg0);
void func_800AB8C8(PpTaskAB *arg0);
void func_800AB368(PpTaskAB *arg0);
void func_800AD868(PpTaskAB *arg0);
void func_800AB220(PpTaskAB *arg0);
void func_8006A524(PpTaskScroll *arg0);
void func_8006A598(Obj80068A20 *arg0);
void func_8006A4B0(PpTaskScroll *arg0);
extern Obj80056EF4 *D_801E49B8;
extern u8 D_801E4938[];
extern s32 D_800B40E4;
void func_8002CB90(s32 arg0) __attribute__((noreturn));
void func_800814C8(PpTask94 *arg0);
extern u8 D_8004AC28[];
/* D_80186A40 as the message printer reads it: the page's picture numbers (16 per row from 0xC44, the row from
   0x84 by the page at 0x79) and the window at 0x1944. */
typedef struct PpPicRowC44 {
    s16 pic[0x10];
} PpPicRowC44;
typedef struct PpTxt86A40 {
    u8 _pad0[0x79];
    s8 unk79;
    s8 unk7A;
    u8 _pad7B[0x9];
    s8 unk84[0x20];
    u8 _padA4[0xC44 - 0xA4];
    PpPicRowC44 unkC44[0x68];
    u8 *unk1944;
} PpTxt86A40;
extern PpTxt86A40 D_80186A40_t;
void func_80086D24(PpM_Task206 *arg0);
extern u8 D_800B5DD4[];
extern u8 D_800B5D44[];
void func_8005D6D0(PpM_Obj800683F8 *arg0);
void func_80081588(PpTask94 *arg0);
/* D_801B7C90's two banks of 0x64-byte draw environments (from 0x70 and 0x144C8), as the window maker sets them. */
typedef struct PpEnv64 {
    RECT r;
    s16 ox;
    s16 oy;
    u8 _padC[0x58];
} PpEnv64;
typedef struct PpEnvBank {
    PpEnv64 f[0x33E];
    u8 _pad[0x14458 - 0x33E * 0x64];
} PpEnvBank;
typedef struct PpEnv7C90 {
    u8 _pad0[0x70];
    PpEnvBank buf[2];
} PpEnv7C90;
extern PpEnv7C90 D_801B7C90_h;
extern u8 D_8019CC60[];
extern u8 D_8019DF00[];
extern u8 D_8019F010[];
extern u8 D_8019CC98[];
extern u8 D_801A1A50[];
extern u8 D_8019CCD0[];
extern u8 D_801A4490[];
extern u8 D_8019CD08[];
extern u8 D_801A7F10[];
extern u8 D_8019CD40[];
extern u8 D_801AB990[];
extern u8 D_8019CD78[];
extern u8 D_801AF410[];
extern u8 D_8019CDB0[];
extern u8 D_801B1E50[];
extern u8 D_8019CDE8[];
extern u8 D_801B3850[];
extern u8 D_8019CE20[];
extern u8 D_801B5250[];
extern MATRIX D_800B3F68;
extern u8 D_801B6C50[];
extern u8 D_8019CE58[];
/* A task slot as func_8004E3A8 claims it (PP's 0xD0-byte head: the two buffers at 0x18, the matrix at 0x20, the
   list at 0x68). */
typedef struct PpTaskInit {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 _pad7;
    s16 unk8;
    u8 _padA[0xE];
    u8 *unk18;
    u8 *unk1C;
    MATRIX unk20;
    u8 _pad40[0x28];
    u8 *unk68;
    s32 unk6C;
    u8 _pad70[0x60];
} PpTaskInit;
extern Blk8019F3D0 D_80186668;
extern u8 D_800B5714[];
extern Obj8004DEB0 *D_80186680;
extern u8 D_800342B9;
PpM_Obj800BE794 *func_800AFCB4(s32 kind, void *a, void *b, s32 v, s32 depth);
void func_800A69F8(Obj8004DEB0 *arg0);
extern Pad206 D_80042AE8;
extern Blk100 D_80042C60_v[2];
extern Blk24 D_80042FD0_v[2];
void func_800A95B8(PpM_Obj800B5AEC *arg0);
void func_800A744C(PpM_Obj800B38C0 *arg0);
void func_800A6360(PpTask7F *arg0);
/* D_80043980: the two players' 0x30-byte key blocks. */
typedef struct PpBlk30Pair {
    Blk30 p[2];
} PpBlk30Pair;
Dir201 *func_8002C1C0(char *pat, Dir201 *dir);
Dir201 *func_8002C020(Dir201 *dir);
extern const s32 D_80049A24[];
extern const s32 D_80049A38[];
extern const s32 D_80049A4C[];
extern const s32 D_80049A60[];
extern PpM_Blk800AD7B0 D_800439E0_c;
extern const char D_8004B618[];
extern const char D_8004B638[];
extern const char D_8004B66C[];
extern const char D_8004B68C[];
extern const char D_8004B6B0[];
void func_800A15D0(PpM_Obj800ADEB0 *arg0);
void func_800A1A24(Obj8004DEB0 *arg0);
void func_800A2718(Obj8004DEB0 *arg0);
extern PpM_Buf80088924 D_801B7C90_pv[2];
extern u8 D_800B56D8[];
extern u8 D_800B56E4[];
extern u8 D_800B56F0[];
extern u8 D_800B56FC[];
void func_8007ABF0(PpM_Obj8008935C *arg0);
extern u8 D_800342BA;
extern u8 D_800342BB;
void func_8007AF9C(Obj8004DEB0 *arg0);
extern const char D_8004A544[];
extern u8 D_801864E8[];
extern u8 D_800B5D2C[];
extern u8 D_800B5D34[];
extern s32 D_801B7334;
extern u8 D_800BD538[];
void func_800A4C68(Obj8004DEB0 *arg0);
extern s32 D_800B4078;
void func_80053704(Obj8004DEB0 *arg0);
void func_80053BCC(PpTask2F *arg0);
void func_80069AEC(PpM_Obj80076064 *arg0);
void func_8006AA34(PpM_Obj80076FD8 *arg0);
void func_8006A95C(Obj8006AB34 *arg0);
extern const char D_80049B14[];
extern const char D_80049B2C[];
extern s16 D_801E4930;
extern s32 D_801E492C;
extern s32 D_800BD49C;
extern s32 D_800BD4A0;
extern u16 D_801E48CA;
void func_8005DA34(void);
extern s16 D_800B3F48[];
void func_8004CC58(PpTaskCC58 *arg0);
void func_8004CF5C(PpTaskKids *arg0);
extern u8 D_8003BCF3;
void func_800AA2B4(PpM_Task206 *arg0);
extern Pos8 D_800BB6F4[];
extern Pos8 D_800BB74C[][5];
extern Pos8 D_800BBB04[];
extern Pos8 D_800BBBC4[];
extern Pos8 D_800BC04C[];
s32 func_80066C44(u8 slot, s16 part);
extern u8 D_800B4080[];
extern u8 D_800B4088[];
/* fork: the garage's state block at +0x7C of func_800531B0's task (AC1 Garage7C with the slot bytes at 0x26-0x2A). */
typedef struct PpGarage7C {
    Obj8004DEB0 *unk0;
    s32 unk4;
    u8 _pad8[0x14];
    s32 unk1C[2];
    u8 _pad24[2];
    u8 unk26;
    u8 _pad27;
    u8 unk28;
    u8 _pad29;
    u8 unk2A;
} PpGarage7C;
void func_80050E14(PpM_Obj8005A6C0 *arg0);
void func_80050FB0(PpTask24 *arg0);
/* fork: the save list's task (func_80051E44): the card port at 0xA4, the top row 0xA6, the 'new save' row flag 0xA7. */
typedef struct PpSub51E44 {
    u8 _pad0[0x28];
    u8 unk28;
    u8 _pad29;
    u8 unk2A;
    u8 unk2B;
} PpSub51E44;
typedef struct PpTask51E44 {
    PP_HEAD
    PpSub51E44 unk7C;
} PpTask51E44;
extern u8 D_800B3FC4[];
extern u8 D_800B3FD0[];
extern u8 D_80185B40[];
extern u8 D_80185B52[];
extern Save800C3E3C D_801E45E8[];
extern u8 D_80042AEC;
void func_800B13C0(PpTaskB0 *arg0);
extern u8 D_800BD6C8[];
extern u8 D_800BD744[];
extern u8 D_800BD760[];
extern u8 D_800BD764[];
void func_800AEB28(Obj8004DEB0 *arg0);
extern s32 D_801E48D0;
extern s16 D_801E48C8;
extern u8 D_801E4880[];
extern u8 D_800BD4A4[];
extern u8 D_800BD498[];
extern Movie201 D_800BD448[];
void func_80020138(s32 arg0, s32 arg1, s32 arg2);
void func_80021968(s32 arg0, s32 arg1, s32 arg2);
void func_80018980(u8 *arg0);
void func_8002D1E4(s32 arg0);
void func_8002CEC4(u8 *env, s32 x, s32 y, s32 w, s32 h);
void func_8002DAAC(u8 *env);
s32 func_8009FA50(u8 *file, u8 arg1, u8 mode);
/* fork: a POLY_FT4 (psyq_gpu.h's layout) with its tag's length byte. */
typedef struct PpPolyFT4 {
    u8 _tag[3];
    u8 len;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u8 u0, v0;
    u16 clut;
    s16 x1, y1;
    u8 u1, v1;
    u16 tpage;
    s16 x2, y2;
    u8 u2, v2;
    u16 pad1;
    s16 x3, y3;
    u8 u3, v3;
    u16 pad2;
} PpPolyFT4;
extern PpPolyFT4 D_801E48A0;
void func_8009FEDC(PpSprite *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8009FF60(u8 *arg0, s32 arg1);
s32 func_800A0110(PpDouble *arg0);
void func_8009FFD0(void);
void func_800B35DC(u32 *arg0, s32 arg1);
s32 func_8001B864(u8 *arg0);
void func_8002D814(void *p);
void func_8002D8E0(DrawEnvPsx *env);
s32 func_800175AC(s32 arg0);
void func_8001B758(void);
void func_8002CE10(DrawEnvPsx *env, s32 x, s32 y, s32 w, s32 h);
/* fork: D_8018D5D0 as the mail scans see it: the read flags (bit 0, arrival number from bit 2), each mail's condition
   pair, the arrival count (0xC0) and the debug switch (0xC1). */
typedef struct PpMail8D5D0 {
    u8 flags[0x40];
    PairS8 pairs[0x40];
    u8 count;
    s8 debug;
} PpMail8D5D0;
extern u8 D_800B56A8[];
void func_800B064C(PpTaskB064C *arg0);
void func_800B0D30(PpTaskC0 *arg0);
extern u8 D_8004A0FC[];
extern u8 D_8004A118[];
extern u8 D_800B5858[];
extern u8 D_800B5860[];
void func_800717BC(PpM_Task206 *arg0);
void func_80082BD0(Obj8004DEB0 *arg0);
/* fdat201 session: end of fork types */
void func_80081860(PpTask1E *arg0);

/* @decls (tools/portlib.py) */
void func_8004EA2C(s16 arg0, s16 arg1);
u32 *func_8004F2D8(s16 arg0, s16 arg1);
void func_8004EA78(u32 *addr);
void func_8002D27C(s32 arg0);
void func_8004F114(u32 *arg0);
extern RECT D_800CEA30;
void func_8002D528(RECT *rect, u32 *p);
void func_8004EB7C(s32 arg0);
void func_8004EBF8(s16 arg0, u16 arg1);
extern s32 D_801E4570[];
s32 func_80016974(s32 arg0, s32 arg1);
extern s32 D_801B7300[];
void func_8004EC98(s32 arg0, s32 arg1);
s32 func_800168A0(s32 arg0, s32 arg1, Obj800513F0 *arg2);
s32 func_8004F0C4(s32 arg0);
void func_8004ED40(s32 arg0);
void func_800167A0();
void func_8004ED60(void);
s16 func_800286B8(u32 *arg0, s32 arg1);
extern s16 D_8019CC58;
void func_80028E78(u32 *arg0, s16 arg1);
s16 func_80029248(s32 arg0);
void func_8004EDBC(void);
void func_80020578();
extern u8 D_80043A71;
extern Snd206 D_801B72D8;
void func_80024278();
void func_800241E8();
void func_800205C8();
void func_80024458();
void func_8004EE58(void);
extern Blk801B1CB8 D_8019CE90;
void func_8004EE9C(void);
void func_80021908(s16 seq);
void func_8001D624(s16 seq);
void func_800282B8(s16 vab);
void func_800221C8(s32 mode);
void func_8004EFB8(void);
void func_8002BFB0(void);
u32 *func_8002CAE0(s32 arg0);
void func_8002BFC0(void);
void func_8004F148(void);
void func_8004F194(void);
void func_8002C870(u8 *arg0, s32 arg1);
extern u8 D_800CEA40[];
s32 func_8004F1D0(s32 arg0);
s32 func_8001A308(Obj80051138 *arg0, s32 arg1);
void func_8004F238(u8 *arg0, u32 *arg1, s32 arg2);
void func_800166AC();
s32 func_800185C4(s32 arg0, u8 *arg1, s32 arg2);
s32 func_8001B378(s32 arg0, u32 *arg1, s32 arg2);
s32 func_8001B514(s32 arg0, u8 *arg1);
void func_800171B4(u16 arg0, u16 arg1, u32 *arg2);
void func_8004F478(u16 arg0, u16 arg1, void (*arg2)());
void func_8004F52C(s32 arg0);
void func_8004F654(void);
void func_8004F668(void);
void func_8004F67C(void);
void func_8004F900(u32 *arg0);
void func_8004F934(void);
s32 func_800305F8(s32 arg0, s32 arg1, s32 arg2);
void func_8004F970(u32 *arg0);
void func_8004F9A0(u8 *arg0, s32 arg1);
void func_8004FA70(u8 *arg0, s32 arg1);
void func_8004FB40(u8 *arg0, s32 arg1);
void func_80054FD8(u32 *ot, s32 idx, s32 model, MATRIX *m);
void func_8002A630();
extern u8 *D_80185BC8;
void func_8002A6C0();
extern s32 D_80199D74[];
extern s32 D_801E168C[];
extern void (*D_800B4090[])(u32 *ot, SVECTOR *normals);
void func_80055110(u32 *ot, SVECTOR *normals);
extern Gfx206 D_801B7C90;
extern s32 D_80199D78[];
extern s32 D_801E1690[];
void func_800552F8(u32 *ot, SVECTOR *normals);
void func_8005548C(u32 *ot, SVECTOR *normals);
void func_80055674(u32 *ot, SVECTOR *normals);
extern CVECTOR D_800B40DC;
void func_8005589C(u32 *ot, SVECTOR *normals);
extern CVECTOR D_800B40E0;
void func_80055AC4(u32 *ot, SVECTOR *normals);
void func_80055CE0(u32 *ot, SVECTOR *normals);
void func_80056110(u32 *ot, SVECTOR *normals);
extern CVECTOR D_800B40E8;
void func_80056368(u32 *ot, SVECTOR *normals);
void func_80056584(u32 *ot, SVECTOR *normals);
void func_80056780(u32 *ot, SVECTOR *normals);
void func_8005697C(u32 *ot, SVECTOR *normals);
void func_80056BE0(u32 *ot, SVECTOR *normals);
void func_80056E44(u32 *ot, SVECTOR *normals);
extern CVECTOR D_800B40EC;
void func_80057088(u32 *ot, SVECTOR *normals);
extern CVECTOR D_800B40F0;
void func_8005733C(u32 *ot, SVECTOR *normals);
extern CVECTOR D_800B40F4;
void func_80057580(u32 *ot, SVECTOR *normals);
extern CVECTOR D_800B40F8;
void func_80057834(u32 *ot, s32 idx, s32 model, MATRIX *m);
extern u8 *D_80185BD0;
extern void (*D_800B40FC[])(u32 *ot, SVECTOR *normals);
void func_8005796C(u32 *ot);
extern SVECTOR D_800B414C;
extern CVECTOR D_800B4148;
void func_80057B18(u32 *ot);
void func_80057CC4(u32 *ot);
void func_8005802C(u32 *ot);
void func_80058278(u32 *ot);
void func_800584C4(u32 *ot);
void func_80058710(u32 *ot);
void func_8005895C(void);
extern u8 D_800342B4[];
extern u8 D_800B41C4[];
extern u8 D_800342F0[];
extern u8 D_800B41D4[];
extern s16 D_800B41D0;
extern s16 D_8003BCCC;
void func_80058B04(void);
extern u8 D_800B43D4[];
extern u8 D_800B43E4[];
extern s16 D_800B43E0;
void func_80058CAC(void);
extern RECT D_80185BD8;
void func_8002D5E8(u8 *, s32, s32);
extern RECT D_800B45E4;
extern RECT D_800B45EC;
void func_80058F08(void);
extern Blk3 D_800342C0[4][4];
extern Blk3 D_800B4628[4][4];
extern u8 D_8003BCCE;
extern u8 D_8003BCCF;
extern RECT D_800B4660;
void func_8002D588(u8 *arg0, u32 *arg1);
extern u32 D_80043B80[];
extern u8 D_8003BD25;
extern u8 D_8004310C;
extern RECT D_800B4658;
extern u32 D_80043180[];
extern u8 D_800344F0[];
extern u8 D_800B4604[];
extern u8 D_800B4668[];
Obj80056EF4 *func_8005A63C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern u8 D_800B4674[];
void func_8005AB44(u8 *arg0, s32 arg1, s32 arg2);
extern Obj8005D15C D_800B4680;
void func_8005AC10(u8 *arg0, s16 arg1, s16 arg2);
extern Obj8005D15C D_800B4688;
void func_8005ACDC(u8 *arg0, s16 arg1, s16 arg2);
extern Obj8005D15C D_800B4690;
void func_8005AF20(Task206 *arg0);
s16 func_8001DB28(u32 *seq, s16 vab);
extern u8 D_80043A72[];
void func_80021E78();
void func_8001FF98(s16 seq, s32 mode, s32 count);
extern u8 D_801B72D4;
void func_8005B0C8(void);
extern u8 D_800B4698[];
void func_8002D400(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8005B6DC(s16 arg0, s16 arg1, s16 arg2);
extern u8 D_800B46A0[];
extern u8 D_800B46A8[];
extern u8 D_800B46B0[];
void func_8005B7B0(s16 arg0, s16 arg1, s16 arg2);
extern u8 D_800B46B8[];
extern u8 D_800B46C0[];
extern u8 D_800B46C8[];
void func_8005C788(Task206 *arg0);
extern s16 D_8019CEA0;
void func_8005CF70(u8 arg0);
extern u8 D_800342B5;
s32 func_80079D54(s32 arg0);
void func_8004F4D4(u16 arg0, u16 arg1);
void func_80073F08(void);
extern GlyphRange D_800B46F0[];
extern GlyphRange D_800B4844[];
void func_800648C8(DrawEnv201 *env, s16 tpage, u16 clut, s16 x, u16 y, u16 u, u16 v);
void func_80064BDC(DrawEnv201 *env, u8 ch, s16 x, s16 y, u8 font, u8 flag);
void func_8005D208(s16 x, s16 kind, s16 dx, s16 dy, s32 ox, s32 oy);
extern u32 D_800B4750[];
extern u32 D_80185BE8[];
void func_8005EEE0(DrawEnv201 *env, SVECTOR *c);
void func_800631C8(DrawEnv201 *env, SVECTOR *pts, u16 *tex);
void func_8005F638(DrawEnv201 *env, SVECTOR *c);
void func_8005F984(DrawEnv201 *env, SVECTOR *c);
void func_8005FCD0(DrawEnv201 *env, SVECTOR *c);
void func_8006030C(DrawEnv201 *env, SVECTOR *c);
void func_8006065C(DrawEnv201 *env, SVECTOR *c);
void func_800609AC(DrawEnv201 *env, SVECTOR *c);
void func_800618A4(DrawEnv201 *env, SVECTOR *c);
void func_80062008(DrawEnv201 *env, SVECTOR *c);
void func_80062358(DrawEnv201 *env, SVECTOR *c);
void func_80062A90(DrawEnv201 *env, SVECTOR *c);
void func_800654B0(u32 *arg0);
void func_80068020();
s32 func_80065E7C(u8 *arg0);
s32 func_80065EA4(u8 *arg0);
void func_80017FB4(void);
void func_80017EB8(void);
void func_80067ECC(u32 *arg0);
void func_80017FEC();
s32 func_8002BF30(u32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_80185C7C;
extern s32 D_80185C80;
extern s32 D_80185C84;
extern s32 D_80185C88;
extern s32 D_80185C8C;
extern s32 D_80185C90;
extern s32 D_80185C94;
void func_8002BF70();
extern s32 D_80185C98;
void func_800681D4(void);
void func_8002BF40();
s32 func_8006826C(void);
s32 func_8002BF60(s32 arg0);
s32 func_80068304(void);
void func_8006839C(void);
void func_800683F4(void);
void func_8006844C(void);
extern u8 D_800B52A8[];
void func_8006BA10(TaskA1_8004DEB0 *arg0);
extern Obj8004DEB0 D_801B7378;
void func_8006B830(u32 *arg0);
extern RECT D_800B53F0;
extern RECT D_800B53F8;
extern Elem8006F708 D_80185CA0[];
extern Elem8006F708 D_800B512C;
extern RECT D_800B53E8;
void func_8006ED48(void);
extern Elem8006F708 D_800B50EC[];
extern RECT D_800B5400;
extern RECT D_800B5408;
void func_8006BC44(Sub80068A20 *arg0, s32 x, s32 y);
s32 func_8006BCFC(Sub80068A20 *arg0, s16 arg1, s16 arg2);
void func_8006FFDC(void);
void func_800700D8();
Obj8004DEB0 *func_80059658();
void func_80022F98();
extern s32 D_8019CEB4;
void func_80071EB4(Obj8004DEB0 *arg0);
void func_80071F04(); /* K&R: func_80071EB4 calls it with no arguments */
void func_80071EE4(u32 *arg0);
PpM_Model8008996C *func_80071F60(u32 *arg0);
void func_80072E08(void);
void func_80072C3C(void);
void func_800741B8(u8 *arg0, s32 arg1);
void func_800742C0(u8 *arg0, s32 arg1);
void func_80074870(void);
void func_8004E91C(s32 arg0);
extern u8 D_80186518[][7];
extern Blk8004B710 D_80043BA0;
Obj80056EF4 *func_8005B1B4(s16 arg0, u8 *arg1, s16 arg2, s16 arg3, s32 arg4, s16 arg5);
extern u8 D_8004A264[];
extern u8 D_8004A268[];
extern u8 D_8004A270[];
extern u8 D_8004A278[];
extern u8 D_8004A27C[];
void func_80077B28();
/* fork: the option row task's data from 0x7C (AC1's Obj8007AAF0 fields, read through the held data pointer). */
typedef struct PpSub79E30 {
    u8 _pad0[0x14];
    s16 unk14;
    s16 unk16;
    s16 unk18;
    u8 unk1A;
    u8 _pad1B[0xA];
    u8 unk25;
    u8 _pad26[0x4];
    u16 unk2A;
    u16 unk2C;
    u8 _pad2E;
    u8 unk2F;
    s16 unk30;
} PpSub79E30;
extern u8 D_800B54E8[];
extern u8 D_800B54F4[];
extern u8 D_800B5500[];
extern u16 D_800B550C[];
extern u8 D_800B5524[];
extern u32 D_80043A08[];
extern u32 D_800439F0[];
extern u32 D_800439E0[];
extern u32 D_800439E8[];
extern u32 D_80043A38[];
extern u32 D_80043A10[];
extern u32 D_80043A28[];
void func_8007BB1C(Task206 *arg0);
extern u8 D_800B5720[];
Obj80056EF4 *func_8005B100(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4);
extern u8 D_800B572C[];
void func_8007F17C(s8 *arg0);
void func_8007C410(Task206 *arg0);
extern u8 D_800B57BC[];
extern u8 D_800B5738[];
extern u8 *D_800B55A0[][4];
void func_8007F06C(s8 *arg0);
void func_8007CB74(Obj8004DEB0 *arg0);
extern u8 D_800B5744[];
void func_8007F73C(Obj8004DEB0 *arg0);
extern u8 D_800B57C8[];
extern u8 D_800B57D4[];
extern u8 D_800B57E0[];
extern u8 D_800B57EC[];
extern u8 D_800B57F8[];
extern u8 D_800B5804[];
extern u8 D_800B5810[];
void func_80080130(Sub80080080 *arg0);
u8 func_80080380(Elem80081260 *arg0);
void func_800803B0(void);
extern u8 *D_800B58C0[];
Obj80056EF4 *func_8005A6EC(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80080430(void);
extern u8 *D_800B58D4[];
u8 func_8008312C(u8 arg0);
extern u32 D_80043A30;
u8 func_8008317C(u8 arg0);
u8 func_800831C8(void);
u8 func_80083208(void);
u8 func_80083248(u8 arg0);
void func_800836E0(u8 *arg0, s32 arg1);
/* fork: the cores as func_800837B0 reads them, 0x38 bytes each, the option slots at 0x36 (`_s` alias in c_syms). */
typedef struct PpCore38 {
    u8 _pad0[0x36];
    u8 slots;
    u8 _pad37;
} PpCore38;
extern PpCore38 D_800B6934_s[];
/* fork: the option parts with AC1's OptPart layout (`_p` alias in c_syms). */
extern OptPart D_800B9898_p[];
extern const char D_8004AC94[];
extern u8 D_801865E0[];
void func_800842BC(u8 arg0, u8 *arg1, s32 arg2);
u8 func_80085844(void);
extern u8 D_8003BD26;
void func_80086718(s32 arg0, u8 *arg1);
void func_800870F0(Obj8004DEB0 *arg0);
Obj8004DEB0 *func_8004E260(void (*arg0)());
void func_800895BC(void);
void func_8009A238(s32 arg0);
void func_8005C5E4(void);
void func_80087144(void);
extern u32 *D_80188384;
void func_80087170(u8 *buf);
void func_800871F0(u32 *addr, s16 x, s16 y, s16 cx, s16 cy);
void func_80088C0C(Obj8004DEB0 *arg0);
Obj8004DEB0 *func_80059E94(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8008957C(Obj8004DEB0 *arg0);
void func_8008964C(Obj8004DEB0 *arg0);
void func_800896FC(u8 *dst, u8 *src);
void func_80089BD0(Obj8004DEB0 *arg0);
void func_80089C70(Obj8004DEB0 *arg0);
void func_80089DE0(Obj8004DEB0 *arg0);
void func_80089F3C(Obj8004DEB0 *arg0);
void func_8008A0CC(Obj8004DEB0 *arg0);
void func_8008A25C(Obj8004DEB0 *arg0);
void func_8008A3C0(Obj8004DEB0 *arg0);
void func_8008A4F0(Obj8004DEB0 *arg0);
void func_8008A5B0(Obj8004DEB0 *arg0);
void func_8008A688(Obj8004DEB0 *arg0);
void func_8008A9B0(void);
extern Blk8019FFE0 D_80188418;
s16 func_8008B050(s8 arg0, s8 arg1);
extern Tab10 D_8004AFFC;
void func_8008BDA0(u8 arg0, u8 arg1);
void func_8008C4AC(Obj8004DEB0 *arg0);
void func_8008C658(s32 n, u8 *buf);
void func_8008C9E8(s32 arg0, u8 *arg1);
void func_8008CC2C(u8 *dst, u8 *src);
void func_8008CFC0(u8 arg0, u8 arg1, u8 arg2);
s32 func_8008CE2C(u8 arg0, u8 arg1);
void func_8008D018(u8 arg0, u8 arg1, u8 arg2);
void func_8008D088(u8 arg0, u8 arg1, u8 arg2);
u8 *func_8008CC74(u8 arg0, u8 arg1);
s32 func_8008D5B4(void);
extern s32 D_8003BCD0;
void func_8008D614(void);
extern Blk801FBEC0 D_801E49E8;
void func_8008A7DC(void);
extern u8 D_800B5F60[];
void func_800A9FAC(void);
s32 func_8008D680(u8 arg0, u16 arg1);
void func_8008DE80(Obj8004DEB0 *arg0);
void func_8008DFC8(Obj8004DEB0 *arg0);
void func_8008E784(Obj8004DEB0 *arg0);
s16 func_8004F860(void);
void func_8004F690(void);
void func_8008E89C(s32 arg0, u8 *arg1);
void func_80091468(Obj8004DEB0 *arg0);
void func_80091744(Obj8004DEB0 *arg0);
void func_80091908(void);
void func_800924E0(Obj8004DEB0 *arg0);
void func_80092750(Obj8004DEB0 *arg0);
void func_80092824(Obj8004DEB0 *arg0);
void func_80092AA0(Obj8004DEB0 *arg0);
void func_80092E68(Obj8004DEB0 *arg0);
void func_8009359C(Obj8004DEB0 *arg0);
void func_80093704(Obj8004DEB0 *arg0);
void func_80094FBC(void);
extern u32 *D_8018E760;
void func_80095544(Obj8004DEB0 *arg0);
void func_80095584(u8 *buf);
void func_80095604(u32 *addr, s16 x, s16 y, s16 cx, s16 cy);
void func_80096C20(Obj8004DEB0 *arg0);
void func_80096CF4(Obj8004DEB0 *arg0);
void func_80096DA4(u8 *dst, u8 *src);
void func_80097340(Obj8004DEB0 *arg0);
void func_800973E0(Obj8004DEB0 *arg0);
void func_8009753C(Obj8004DEB0 *arg0);
void func_800976CC(Obj8004DEB0 *arg0);
void func_8009785C(Obj8004DEB0 *arg0);
void func_800979C0(Obj8004DEB0 *arg0);
void func_80097AF0(Obj8004DEB0 *arg0);
void func_80097BB0(Obj8004DEB0 *arg0);
void func_80097C88(Obj8004DEB0 *arg0);
void func_80097C94(void);
void func_8002A850(s32 arg0);
void func_8002A830(s32 arg0, s32 arg1);
extern Blk801B0978 D_80199870;
void func_8002A7F0(s32 arg0, s32 arg1, s32 arg2);
void func_80099F9C(void);
extern s32 D_8003BD1C;
s32 func_800A0410(void);
extern s32 D_800BD4B0;
s32 func_80016E80(s32 arg0);
extern u8 D_800BD4B4;
void func_800A0454(void);
void func_800A0480(void);
void func_800A0CC4(u8 *arg0, u16 arg1);
void func_800A2774(Task206 *arg0);
PpM_Task206 *func_8005A79C(void);
Obj800709D4 *func_80071E48();  /* makes the task; its callers pass nothing */
Task206 *func_8005DD30(void);
Obj8004DEB0 *func_8004E344(s32 arg0);
extern u8 D_8003BCDA;
extern u8 D_8003BCDB;
Task206 *func_8009E308(u8 arg0);
s32 func_800A29D8(void);
extern Blk8B D_801E49B0;
extern s32 D_80041340;
void func_8002BFF0(s32 arg0, Blk8B *arg1, s32 arg2, s32 arg3);
void func_800A3208(u32 *arg0);
void func_800A3288(u32 *arg0);
void func_800A3308(u32 *arg0);
s32 func_800A402C(void);
void func_8002B220(s32 arg0);
u8 func_800A40D8(s32 arg0);
extern s32 D_801E1688;
extern s32 D_801B72D0;
u8 func_800A410C(s32 *arg0, s32 *arg1, s32 arg2);
void func_800A5438(void);
void func_800A5880(u8 *arg0, u16 arg1);
void func_800A8314(void);
void func_800AA3E8(Obj8004DEB0 *arg0);
void func_800AF418(Task206 *arg0);
void func_8004D28C(void);
extern u8 D_8003BC86;
s32 func_800AF46C(u16 arg0);
void func_800B1CD8(u8 (*arg0)[4][3]);
extern u16 D_801E4A78[4][256];
extern RECT D_800BD77C[];
s32 func_800B27B4(u8 *arg0);
void func_800B3478(s32 arg0);
void func_8002B430(void);
void func_800B3738(s32 arg0);
u16 func_800B35D0(u16 *arg0);
void func_8004C1AC(Obj8004DEB0 *arg0);
Obj8004F924 *func_8004DB68(void);
void func_8004D4E4(Obj8004DEB0 *arg0);
void func_8004C200(Obj8004DF10 *arg0);
void func_8004C49C(Obj8004DEB0 *arg0);
void func_8004C600(PpTaskCC58 *arg0);
void func_8004D198(Obj8004DEB0 *arg0);
extern u8 D_8003BCD7;
PpTask70 *func_80070038(u8 arg0);
Obj80052134 *func_800501DC(Obj8004DEB0 *arg0, void (*arg1)());
Obj8004DEB0 *func_80094098(void);
PpM_Task206 *func_8008A9C4(void);
extern s8 D_800B64B0;
PpM_Task206 *func_80085D74(void);
void *func_800AE330(void);
void func_8004EA24(void);
Obj8004DEB0 *func_8004BFA0(void);
void func_8004D6F4(Obj8004F4A4 *arg0);
void func_8004D7D8(Obj8004F588 *arg0);
void func_8004D878(Obj8004DEB0 *arg0, s16 arg1, s16 arg2, s16 arg3);
Obj8004F6DC *func_8004D930(s16 kind, s16 arg1, Obj8004DEB0 *arg2);
void *func_8004E3A8(s32 arg0);
extern u8 D_800B57A4[];
void func_8007EB34(Obj8007F9C4 *arg0, s32 arg1, u8 a, u8 b);
void func_8007EED4(Obj8007F9C4 *arg0, s32 arg1, u8 a, u8 b);
extern u8 D_800B57B0[];
void func_8004EA1C(void);
void func_8004DA34(Obj8004DEB0 *arg0);
Obj8004FB28 *func_8004DA5C(Obj8004FB28 *arg0, s16 arg1);
void func_8004DF6C(Obj8004DEB0 *arg0);
void func_8004DC18(Obj8004F9D8 *arg0);
void func_8004DC7C(Obj8004F9D8 *arg0);
void func_8004DCF8(Obj8004F9D8 *arg0);
Obj8004FB28 *func_8004DD58(s8 arg0);
void func_8004DE54(void);
extern Ent12 D_800B3EE8[];
Obj8004FB28 *func_8004DE64(s16 arg0);
void func_8004DE5C(void);
extern Ent12 D_800B3E94[];
void func_8004DF5C(Obj8004DEB0 *arg0);
void func_8004E008(void);
void func_8004E16C(Obj8004FF14 *arg0);
void func_8004E1C4(Obj8004FF14 *arg0);
void func_8004E1F0(Task206 *arg0);
void func_8004E128(Obj8004FF14 *arg0);
extern Obj8004DEB0 D_8019CEC0[];
Obj8004DEB0 *func_8004E2D4(void (*arg0)(), Obj8004DEB0 *arg1);
extern Obj800505F0 D_8019DFD0[];
extern Obj800505F0 D_8019F1B0[];
extern Obj800505F0 D_801A1BF0[];
extern Obj800505F0 D_801A4630[];
extern Obj800505F0 D_801A80B0[];
extern Obj800505F0 D_801ABB30[];
extern Obj800505F0 D_801AF5B0[];
extern Obj800505F0 D_801B1FF0[];
extern Obj800505F0 D_801B39F0[];
extern Obj800505F0 D_801B53F0[];
u8 *func_8004F360(u32 *arg0);
void func_8004FC58(s8 *arg0);
void func_8004FCE8(Obj80051C20 *arg0);
extern u8 D_800B3FB8[];
Obj80051C20 *func_8004FD0C(s8 *arg0, u8 arg1);
void func_8004FDD4(Obj80051C20 *arg0);
extern u8 D_800B3FDC[];
extern u8 D_800B3FE8[];
void func_8004FDF8(s8 *arg0);
void func_8004FE88(Obj80051C20 *arg0);
extern u8 D_800B3FA0[];
void func_80051058(Obj80052334 *arg0);
void func_800510E8(PpM_Obj8005A99C *arg0);
void func_800511F8(Obj8004DEB0 *arg0);
void func_80051208(PpM_Obj8005AABC *arg0);
void func_80051878(Obj8005552C *arg0);
void func_8009ECF8(Obj8004DEB0 *arg0);
void func_8005191C(Obj8004DEB0 *arg0);
void func_8005197C(PpTaskSlot *arg0);
void func_80051A70(Obj8004DEB0 *arg0);
void func_80051A9C(PpTaskSlot *arg0);
void func_80053C78(PpM_Obj8005DAD8 *arg0);
void func_80051C48(Obj80053C98 *arg0);
extern u16 D_8019CEBC;
void func_80051D60(PpTask51D60 *arg0);
void func_80052308(Obj80052334 *arg0);
void func_800528F0(Obj80053C98 *arg0);
void func_80052A20(Obj80052334 *arg0);
void func_80052AB0(Obj8004DEB0 *arg0);
void func_80052398(PpM_Obj8005BF38 *arg0);
void func_80052C68(Obj8004DEB0 *arg0);
void func_80052CFC(Obj8004DEB0 *arg0);
extern u8 D_80049528[];
void func_80052D58(Obj8004DEB0 *arg0);
void func_80052D68(PpTaskSlot *arg0);
void func_800530B0(Obj8004DEB0 *arg0);
void func_80053144(Obj8004DEB0 *arg0);
void func_800531A0(Obj8004DEB0 *arg0);
void func_800531B0(Obj800551B0 *arg0);
void func_80053520(Obj8005552C *arg0);
Obj800B04BC *func_8004E010(void);
void func_80053570(Obj8004DEB0 *arg0);
void func_8005368C(PpTaskSteps *arg0);
void func_80053764(Obj8004DEB0 *arg0);
void func_80053904(Obj8004DEB0 *arg0);
void func_80053914(PpTaskSlot *arg0);
void func_80053EC4(Obj8004DEB0 *arg0);
void func_80053F84(PpM_Obj8005B7C0 *arg0);
void func_80054548(Obj8004DEB0 *arg0);
void func_80054608(Obj8004DEB0 *arg0);
void func_800540C0(PpM_Obj8005DF44 *arg0);
void func_80054760(Obj8004DEB0 *arg0);
void func_800547F4(Obj8004DEB0 *arg0);
void func_80054850(Obj8004DEB0 *arg0);
void func_80054860(PpTaskSlot *arg0);
void func_80054AB8(Obj8004DEB0 *arg0);
void func_80054B4C(Obj8004DEB0 *arg0);
void func_80054BA8(Obj8004DEB0 *arg0);
void func_80054BB8(PpTaskSlot *arg0);
void func_80054D54(u8 *arg0, u8 *arg1);
void func_80054E20(Obj80056FC4 *arg0);
extern u8 D_800B4054[];
void func_80054F00(Obj8004DEB0 *arg0);
Obj8004DEB0 *func_800AA758(Obj8004DEB0 *arg0, void (*arg1)());
void func_80054F54(Obj8004DEB0 *arg0);
void func_8005AEE4(Obj8004DEB0 *arg0);
Obj8005D8D4 *func_8005B278(u8 *arg0, u8 *arg1, s16 arg2, u8 arg3);
void func_8005B388(PpTaskB388 *arg0);
Obj8005E528 *func_8005C210(Obj8004DEB0 *arg0, void (*arg1)(), u8 *arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7);
void func_8005C35C(PpTaskMsgB *arg0);
void func_8005C750(Obj8004DEB0 *arg0);
extern Elem8006FE38 D_800B416C[];
void func_8005DE8C(void);
void func_8005DEDC(void);
void func_8005DF2C(void);
void func_8005DF7C(void);
void func_8005DFCC(void);
void func_8005E01C(void);
void func_8005E06C(void);
void func_8005E0BC(void);
void func_8005E10C(void);
void func_8005E15C(void);
void func_8005E1AC(void);
s32 func_80067FE4(u8 arg0);
void func_80017EC8(s32 arg0);
void func_8006862C(Obj8004DEB0 *arg0);
void func_8006B324();
void func_8006866C(Obj8004DEB0 *arg0);
void func_80068EC0(Obj8004DEB0 *arg0);
void func_80068F54(Obj8004DEB0 *arg0);
void func_80068F9C(Obj8004DEB0 *arg0);
void func_80068FFC(PpM_TaskA1_80068A20 *arg0);
void func_8006F88C(void);
void func_8006F990(s16 arg0, u8 *arg1, s16 arg2, s16 arg3);
void func_80069658(Obj8004DEB0 *arg0);
void func_80068A08(PpM_TaskA1_80068A20 *arg0);
void func_800696A0(Obj8004DEB0 *arg0);
void func_80069700(PpM_TaskA1_80068A20 *arg0);
void func_8006F90C(void);
void func_8006A7B8(Obj8004DEB0 *arg0);
void func_8006A800(Obj8004DEB0 *arg0);
void func_8006A848(s8 *arg0, s8 *arg1);
void func_8006A914(Obj80051C20 *arg0);
extern Elem8006FE38 D_800B5284[];
void func_8006AB40(Obj8004DEB0 *arg0);
void func_8006D970();
u8 *func_8006EAC8(Obj80068A20 *arg0, u8 *arg1, s32 arg2);
void func_8006ED7C(Obj8006B1E8 *arg0);
extern u8 D_800B5420[];
void func_8006EDD0(void);
extern Elem8006FE38 D_800B5428[];
void func_8006EE5C(struct Obj80068A20 *arg0);
void func_8006EEF0(PpTaskPalRef *arg0);
extern Elem8006FE38 D_800B5434[];
void func_8006F12C(void);
extern Elem8006FE38 D_800B544C[];
void func_8006F1B8(void);
extern Elem8006FE38 D_800B5458[];
Sub8006DCEC *func_8006F244(struct Obj80068A20 *arg0);
void func_8006F2EC(PpTaskCur *arg0);
extern Elem8006FE38 D_800B51A0[];
void func_8006F3D8(void);
extern Elem8006FE38 D_800B5464[];
Obj8006FC84 *func_8006F45C(struct Obj80068A20 *arg0);
extern Elem8006FE38 D_800B5470[];
void func_8006F568(struct Obj80068A20 *arg0);
void func_8006F5FC(Obj8006FE38 *arg0);
extern Elem8006FE38 D_800B5494[];
Obj8004FB28 *func_8006F61C(s16 arg0);
extern u8 D_800B54A0[];
void func_8006F744(struct Obj80068A20 *arg0);
void func_8006F7DC(Obj8006FE38 *arg0);
extern Elem8006FE38 D_800B5140[];
extern u8 D_800B54B8[];
extern u8 D_800B54C4[];
extern Elem8006FE38 D_800B54D0[];
void func_8006FA5C(Obj800702A8 *arg0);
extern u8 D_800B54DC[];
void func_8006FB50(Obj800702A8 *arg0);
void func_8006FB7C(Obj80068A20 *arg0);
void func_8006FC14(PpTaskGridRef *arg0);
void func_80070AA8(Obj80071328 *arg0);
extern u8 D_8003BEF8[];
u8 func_80070C5C(u8 *arg0, u8 *arg1);
void func_80070BC8(Task206 *arg0);
void func_800701E4(Obj800709D4 *arg0);
extern u8 D_8004A0DC[];
Obj8005E23C *func_8005B884(Obj8004DEB0 *arg0, void (*arg1)(), u8 *arg2, s16 arg3);
void func_800718F4(Obj8004DEB0 *arg0);
void func_8007017C(Obj800709D4 *arg0);
void func_8007192C(Obj8004DEB0 *arg0);
void func_800719EC(Obj8004DEB0 *arg0);
extern s32 D_8019CEA8;
extern u8 D_8003BD24;
void func_80080210(Obj8004DEB0 *arg0, void (*arg1)(), s32 arg2);
void func_80071A8C(Obj8004DEB0 *arg0);
void func_80071B48(PpM_Task206 *arg0);
void func_80071C70(Obj8004DEB0 *arg0);
void func_80071D00(Obj8004DEB0 *arg0);
Obj800A8974 *func_8007BAB0(void);
void func_80071D50(Obj8004DEB0 *arg0);
s32 func_80071D9C(u8 arg0);
void func_80071E2C(Obj8007281C *arg0);
extern u8 D_800B5690[];
void func_80072BEC(Obj8004DEB0 *arg0);
void func_8007B00C(Obj8004DEB0 *arg0);
void func_8007B09C(Obj8004DEB0 *arg0);
void func_80085400(void);
Obj8004FB28 *func_8007B120(u8 arg0);
extern u8 D_800B64CC[];
extern u8 D_800B64B4[];
void func_8007B644(Obj8004DEB0 *arg0);
void func_8007BBF4(PpM_TaskA1_8004DEB0 *arg0);
void func_8007BF98(Obj8004DEB0 *arg0);
void func_8007C028(Obj8004DEB0 *arg0);
void func_8007C0A8(Obj8004DEB0 *arg0);
void func_8007C138(Obj8004DEB0 *arg0);
PpM_Task206 *func_8007F610(PpM_Task206 *arg0, void *arg1);
void func_8007C18C(Obj8004DEB0 *arg0);
void func_8007C21C(Obj8004DEB0 *arg0);
Obj800804F0 *func_8007CA70(Obj8004DEB0 *arg0, s32 arg1);
void func_8007C270(Obj8004DEB0 *arg0);
void func_8007C300(Obj8004DEB0 *arg0);
struct Obj800804F0 *func_8007C354(Obj8004DEB0 *arg0, s32 arg1);
void func_8007C994(Obj8004DEB0 *arg0);
void func_8007C9D8(Obj8004DEB0 *arg0);
void func_8007CA2C(Obj8004DEB0 *arg0);
void func_8007C5D8(PpM_Obj8008AC78 *arg0);
void func_8007D118(Obj8004DEB0 *arg0);
void func_8007D1A8(Obj8004DEB0 *arg0);
void func_8007D218(Obj8004DEB0 *arg0);
void func_8007D2D4(PpM_Obj8008B9BC *arg0);
Obj8004DEB0 *func_8007E440(void *arg0);
void func_8007E4A0(PpM_Obj8008CB88 *arg0);
void func_8007E834(Obj8004DEB0 *arg0);
void func_8007E8C4(Obj8004DEB0 *arg0);
void func_8007CC64(PpM_Obj8008B304 *arg0);
void func_8007F0FC(PpTaskP *arg0);
void func_8007F20C(Obj80080080 *arg0);
void func_8007F5FC(Obj8004DEB0 *arg0);
void func_8007FD04(Obj8004DEB0 *arg0);
void func_8007FD74(Obj8004DEB0 *arg0);
void func_8007F8EC(PpM_Obj8008DFA4 *arg0);
void func_8007FE74(Obj8004DEB0 *arg0);
void func_8007FF04(Obj8004DEB0 *arg0);
void func_80080C60(Obj8004DEB0 *arg0);
void func_800817CC(Obj8004DEB0 *arg0);
void func_800818D4(Obj8004DEB0 *arg0);
void func_80081968(PpM_Obj8008FFAC *arg0);
void func_800826EC(Obj8004DEB0 *arg0);
void func_80082780(Obj80081BEC *arg0);
void func_800827E0(u8 *arg0, u8 *arg1, s32 arg2);
void func_800804B0(PpM_Obj8008EBC4 *arg0);
void func_800828D8(Obj8005DCDC *arg0);
void func_80082978(Obj80081010 *arg0);
extern u8 D_800B581C[];
void func_80082CB8(Obj8004DEB0 *arg0);
void func_80082D58(Obj8004DEB0 *arg0);
void func_800832E4(void);
void func_80082DF8(Obj8004DEB0 *arg0);
void func_80082E98(Obj8004DEB0 *arg0);
PpM_Obj80091610 *func_80082FA4(PpM_Task206 *arg0, void (*arg1)());
void func_800841A8(Obj8004DEB0 *arg0);
void func_80082EEC(s32 *arg0);
void func_80082F80(Obj80056FC4 *arg0);
extern u8 D_800B584C[];
void func_800839B8(s32 arg0);
s32 func_80083298(s32 arg0);
extern u8 *D_800B5CFC[];
void func_800842A8(Obj8004DEB0 *arg0);
void func_80084444(Obj8004DEB0 *arg0);
void func_80084500(Obj8004DEB0 *arg0);
Obj8004DEB0 *func_80084554(Obj8004DEB0 *arg0, void (*arg1)());
void func_800845C4(Obj8004DEB0 *);
void func_800852DC(Obj8004DEB0 *arg0);
void func_8008536C(PpTaskGarage *arg0);
void func_8008565C(void);
void func_800856AC(void);
void func_800856FC(void);
extern s8 D_80043108;
extern Blk78 D_80186A40;
extern s8 D_80186A40_s[]; /* fork: a byte view of D_80186A40 */
void func_800857A4(void);
void func_80085A7C(void);
PpM_Task206 *func_80087750(void);
void func_80087B3C(Obj8004DEB0 *arg0);
void func_80086FB8(Obj8004DEB0 *arg0);
void func_80087034(Obj8004DEB0 *arg0);
void func_80087AAC(Obj8004DEB0 *arg0);
Obj8004DEB0 *func_80089BDC(void);
void func_800880CC(PpM_Task206 *arg0);
Obj8004DEB0 *func_80088C4C(void);
void func_80088CA0(Obj8004DEB0 *arg0);
void func_80088D2C(PpTask *arg0);
Obj8004DEB0 *func_80089DEC(void);
void func_80089E40(Obj8004DEB0 *arg0);
void func_80089ED0(Obj8004DEB0 *arg0);
extern u8 D_800B5DB0[];
void func_80089F34(void);
Obj8004DEB0 *func_80089F7C(void);
void func_80089FD0(Obj8004DEB0 *arg0);
void func_8008A060(Obj8004DEB0 *arg0);
extern u8 D_800B5DBC[];
void func_8008A0C4(void);
void func_8008A10C(void);
void func_8008A160(Obj8004DEB0 *arg0);
void func_8008A1F0(Obj8004DEB0 *arg0);
extern u8 D_800B5DC8[];
void func_8008A254(void);
void func_8008A598(Obj8004DEB0 *arg0);
void func_8008A5A8(void);
void func_8008A670(Obj8004DEB0 *arg0);
void func_8008A680(void);
void func_8008ADB0(Obj8004DEB0 *arg0);
void func_8008AE3C(Obj8004DEB0 *arg0);
void func_8008BC2C(Obj8004DEB0 *arg0);
void func_8008B86C(void);
void func_80092790(void);
void func_80058D94(void);
void func_8008BCC0(void);
void func_8008BD14(Obj8004DEB0 *arg0);
void func_8008BED0(PpM_Obj8009A738 *arg0);
void func_8008C5BC(Obj8004DEB0 *arg0);
extern s8 D_8018843C;
void func_8008D0F4(PpM_Task206 *arg0);
Obj8004DEB0 *func_8008DEC0(void);
void func_8008DF14(Obj8004DEB0 *arg0);
void func_8008DF7C(Obj8004DEB0 *arg0);
void func_8008DFC0(void);
void func_8008E6BC(void);
void func_8008E72C(Obj8004DEB0 *arg0);
void func_8008E204(void);
void func_8008E454(void);
void func_8008E764(Obj8004DEB0 *arg0);
void func_8008E828(Obj8004DEB0 *arg0);
Obj80090CEC *func_800592B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_80091388(PpTask *arg0);
Obj8004DEB0 *func_80091474(void);
void func_800914C8(Obj8004DEB0 *arg0);
void func_80091558(Obj8004DEB0 *arg0);
Obj8004DEB0 *func_80091784(void);
void func_800917D8(Obj8004DEB0 *arg0);
void func_80091864(PpTask *arg0);
void func_80092520(void);
void func_80092574(Obj8004DEB0 *arg0);
void func_800925D8(PpM_Task206 *arg0);
void func_8009281C(void);
extern u8 D_800B5F84[];
void func_80092830(void);
void func_800928B4(PpM_Task206 *arg0);
extern u8 D_800B5E4C[];
void func_800935A8(void);
void func_80093634(Obj8008AF0C *arg0);
extern u8 D_800B5EA0[];
void func_80093778(void);
extern u8 D_80043AB8[];
extern u8 D_8018D5D0[];
extern s8 D_8018D5D0_s[]; /* fork: a signed view of D_8018D5D0 */
void func_80093830(void);
void func_800938E8(void);
void func_800939A0(void);
void func_80094F40(Obj8004DEB0 *arg0);
void func_80096C60(void);
void func_800952A8(Obj8004DEB0 *arg0);
void func_80095338(Obj8004DEB0 *arg0);
void func_8009537C(Obj8004E2BC *arg0);
void func_80095EB8(Obj8004DEB0 *arg0);
void func_80095F48(Obj8004DEB0 *arg0);
Obj8004DEB0 *func_8009734C(void);
void func_80095F9C(Obj8004DEB0 *arg0);
void func_80096CEC(void);
extern u8 D_800B5FBC[];
void func_800973D8(void);
extern u8 D_800B5FB0[];
Obj8004DEB0 *func_800973EC(void);
void func_80097440(Obj8004DEB0 *arg0);
void func_800974D0(Obj8004DEB0 *arg0);
extern u8 D_800B5FC8[];
void func_80097534(void);
Obj8004DEB0 *func_8009757C(void);
void func_800975D0(Obj8004DEB0 *arg0);
void func_80097660(Obj8004DEB0 *arg0);
extern u8 D_800B5FD4[];
void func_800976C4(void);
Obj8004DEB0 *func_8009770C(void);
void func_80097760(Obj8004DEB0 *arg0);
void func_800977F0(Obj8004DEB0 *arg0);
extern u8 D_800B5FE0[];
void func_80097854(void);
void func_80097B98(Obj8004DEB0 *arg0);
void func_80097BA8(void);
void func_80097C70(Obj8004DEB0 *arg0);
void func_80097C80(void);
void func_8009E390(Obj8004DEB0 *arg0);
void func_8009E408(Obj8004DEB0 *arg0);
void func_8009E3C8(Obj8004DEB0 *arg0);
void func_8009E3D8(Obj8004DEB0 *arg0);
void func_8009E3E8(Obj8004DEB0 *arg0);
void func_8009E3F8(Obj8004DEB0 *arg0);
void func_8009E53C(Obj800A3088 *arg0);
Obj8004DEB0 *func_8009F69C(u8 arg0);
Obj8004DEB0 *func_8009F75C(void);
void func_8009E5B8(Obj800A3088 *arg0);
void func_8009E9C0(Obj8004DEB0 *arg0);
void func_8009E9D0(PpTask9E9D0 *arg0);
void func_8009EC44(s8 *arg0);
extern const char D_8004B52C[];
extern u8 D_800BD424[];
void func_8009EDF8(PpM_TaskA1_8004DEB0 *arg0);
void func_8009ECD4(Obj80051C20 *arg0);
extern u8 D_800BD430[];
void func_8009F100(Obj800A3D30 *arg0);
void func_8009E4DC(Obj8004DEB0 *arg0);
void func_8009F158(Obj8004DEB0 *arg0);
void func_8009F344(Obj8004DEB0 *arg0);
void func_8009F220(Obj8004DEB0 *arg0);
void func_8009F274(Obj800A3EBC *arg0);
void func_8009F3C0(Obj8004DEB0 *arg0);
void func_8009F43C(Obj8004DEB0 *arg0);
void func_8009F4C8(Obj8004DEB0 *arg0);
void func_8009F560(Obj8004DEB0 *arg0);
extern u8 D_800BD3D0[];
void func_800A030C(DecEnv *dec);
void func_800A05A4(Obj8004DEB0 *arg0);
extern u8 D_800BD4D0[];
void func_800A0628(PpM_Task206 *arg0);
void func_800A075C(Obj8004DEB0 *arg0);
void func_8005C828(s32 arg0);
void func_800A07B0(Obj8004DEB0 *arg0);
void func_800A07F4(Obj8004DEB0 *arg0);
void func_800A087C(Obj800A5318 *arg0);
void func_800A08C8(void);
void func_800A099C(Obj8004DEB0 *arg0);
void func_800A1858(Obj8004DEB0 *arg0);
void func_800A193C(PpTask *arg0);
void func_800A19D8(Obj8004DEB0 *arg0);
void func_800A2678(Obj8004DEB0 *arg0);
Task744A8 *func_800739E8(Obj8004DEB0 *arg0, void (*arg1)(), u8 arg2);
void func_800A1B0C(Obj8004DEB0 *arg0);
void func_800A1BAC(Obj8004DEB0 *arg0);
void func_800A1C4C(Obj8004DEB0 *arg0);
void func_800A1CEC(Obj8004DEB0 *arg0);
void func_800A1D4C(Obj8004DEB0 *arg0);
void func_800A1E04(Obj8004DEB0 *arg0);
void func_800A1E84(Obj8004DEB0 *arg0);
void func_8004E824(s32 arg0, s32 arg1);
void func_800A1EE0(Obj8004DEB0 *arg0);
void func_800A2274(Obj8004DEB0 *arg0);
void func_800A22D4(Obj8004DEB0 *arg0);
void func_800A0E38(PpM_Obj800ADEB0 *arg0);
void func_800A2324(Obj8004DEB0 *arg0);
void func_800A23CC(Obj8004DEB0 *arg0);
void func_800A2378(Obj8004DEB0 *arg0);
void func_800A2420(Obj8004DEB0 *arg0);
void func_800A0A08(void *arg0);
void func_800A247C(Obj8004DEB0 *arg0);
void func_800A2554(Obj8004DEB0 *arg0);
void func_800A2600(Obj8004DEB0 *arg0);
void func_800A26C8(Obj8004DEB0 *arg0);
void func_800A2918(Obj8004DEB0 *arg0);
void func_800A2B30(PpTask8C *arg0);
void func_800A2E54(Obj8004DEB0 *arg0);
void func_800A2E64(PpTask *arg0);
void func_800A2EFC(Obj8004DEB0 *arg0);
void func_800A2F40(PpM_Obj800AF888 *arg0);
void func_800A30B8(Obj8004DEB0 *arg0);
void func_800A3134(Obj8004DEB0 *arg0);
extern u8 D_800BD4DC[];
void func_800A3198(Obj8004DEB0 *arg0);
void func_800A3504(Obj8004DEB0 *arg0);
void func_800A31A8(Obj8004DEB0 *arg0);
extern u8 D_8004B72C[];
void func_800A3228(Obj8004DEB0 *arg0);
void func_800A32A8(Obj8004DEB0 *arg0);
void func_800A3400(Obj8004DEB0 *arg0);
void func_800A3450(s8 *arg0);
extern u8 D_800BD4C4[];
void func_800A3F78(u8 *arg0);
void func_800A4008(Obj80056FC4 *arg0);
void func_800A4CD4(Obj8004DEB0 *arg0);
void func_800A4CCC(void);
void func_800A4D30(Obj8004DEB0 *arg0);
void func_800A4D74(Obj8004DEB0 *arg0);
void func_800A5320(Obj8004DEB0 *arg0);
void func_800A5364(PpTask8Cp *arg0);
void func_800A6DEC(void);
void func_800A77D4(Obj8004DEB0 *arg0);
void func_800A7830(Obj800B5DF0 *arg0);
void func_800A79A0(PpM_Task206 *arg0);
void func_800A83F4(Obj8004DEB0 *arg0);
void func_800A84CC(Obj8004DEB0 *arg0);
void func_800A8578(Obj8004DEB0 *arg0);
void func_800A8630(Obj8004DEB0 *arg0);
void func_800A86B0(Obj8004DEB0 *arg0);
void func_800A94E0(Obj8004DEB0 *arg0);
void func_800A8810(Obj8004DEB0 *arg0);
void func_800A88B0(Obj8004DEB0 *arg0);
void func_800A8950(Obj8004DEB0 *arg0);
void func_800A89F0(Obj8004DEB0 *arg0);
void func_800A8A50(Obj8004DEB0 *arg0);
void func_800A8AC8(PpM_Obj800B4FF0 *arg0);
void func_800A8EA0(Obj8004DEB0 *arg0);
void func_800A8F48(Obj800AD198 *arg0);
void func_800A8EF4(Obj8004DEB0 *arg0);
extern Blk30 D_80043A40;
extern u8 D_80042C50[];
extern u8 D_80043980[];
void func_800A9060(Obj8004DEB0 *arg0);
void func_800A5564(u8 *arg0);
void func_800A90D0(Obj8004DEB0 *arg0);
void func_800A9130(Obj8004DEB0 *arg0);
void func_800A9180(Obj8004DEB0 *arg0);
void func_800A9264(PpM_TaskA1_8004DEB0 *arg0);
void func_800A9494(Obj8004DEB0 *arg0);
void func_800A9554(Obj8004DEB0 *arg0);
void func_800A988C(u8 *arg0, s16 arg1, s16 arg2, s16 arg3);
void func_800A9960(Obj800702A8 *arg0);
extern u8 D_800BD520[];
Obj800ADC4C *func_800A998C(s32 arg0, u8 *arg1, s16 arg2, u8 arg3, u8 arg4);
void func_800A9AAC(PpTaskB388 *arg0);
void func_800AA66C(Obj80056FC4 *arg0);
void func_800AA690(u8 *arg0, s16 arg1);
void func_800AA734(Obj80056FC4 *arg0);
extern u8 D_800BD5A4[];
void func_800AB884(Obj8004DEB0 *arg0);
void func_800AADE0(Obj8004DEB0 *arg0);
void func_800ABE20(Obj8004DEB0 *arg0);
extern u8 D_800BD5BC;
void func_800AC220(u8 *arg0);
void func_800ABE8C(Obj8004DEB0 *arg0);
void func_800AC2BC(Obj800702A8 *arg0);
extern u8 D_800BD5C8[];
void func_800AC3B8(Obj8004DEB0 *arg0);
extern SprDesc201 D_800BD5D4[12];
extern DrawEnv201 *D_801E49F8[];
extern DrawEnv201 *D_801E4A28[];
void func_800AD76C(u8 *arg0, u8 *arg1);
void func_800ACAD4(PpM_Task206 *arg0);
void func_800AD82C(Obj80056FC4 *arg0);
extern u8 D_800BD5B0[];
void func_800AE044(Obj8004DEB0 *arg0);
void func_800AE1B8(Obj80056FC4 *arg0);
void func_800AEB88(Obj8004DEB0 *arg0);
void func_800AEEA8(PpTaskEEA8 *arg0);
void func_800AF4C4(Obj8004DEB0 *arg0);
void func_800AF558(PpTaskB0 *arg0);
void func_800B0344(Obj8004DEB0 *arg0);
void func_800B0C80(Obj8004DEB0 *arg0);
void func_800B0D84(Obj8004DEB0 *arg0);
void func_800B0360(PpTaskB0 *arg0);
void func_800B1FE8(void);
void func_800B2038(void);
void func_800B2088(void);
u32 func_800B3A6C(void);
extern volatile u32 *D_800BD9F0;
void func_8008A960(void);
void func_8008A90C(u32 *arg0);
void func_80015E78(void *arg0, void *arg1, s32 arg2);
u8 func_80082B6C(u16 arg0, s8 arg1);
extern u8 D_8003BDF8[];
extern s8 D_800B5CF0[];
void func_800B0CC4(void);
extern u8 D_8003BCD4;
extern u8 D_800BD6D4[][2];
s32 func_8009F7E4(s16 arg0, u8 arg1);
extern s8 D_8003BCD6;
void func_80085750(void);
extern s8 D_80042745;
extern u8 D_8003BC85;
void func_8006D8D4(Obj80079FE8 *arg0);
void func_800B1538(u8 *arg0, u8 arg1);
extern u8 D_800BD514[];
void func_800730A4(void);
void func_80073324(void);
void func_80098604(Obj8004DEB0 *arg0);
void func_8004C3B8(Obj8004E044 *arg0);
void func_8004C41C(Obj8004DEB0 *arg0);
void func_800A03A0(u8 *arg0);
s32 func_8001B648(s32 arg0);
void func_8005D4FC(Obj8004DEB0 *arg0);
void func_8005D578(PpM_Obj800685F8 *arg0);
void func_800503D4(Obj80052334 *arg0);
void func_8004C578(Obj8004F9D8 *arg0);
extern u8 D_800B3F3C[];
void func_8004C4E0(Obj8004F9D8 *arg0);
void func_80089D08(Obj8008AF0C *arg0);
extern Elem8006FE38 D_800B5D74[];
void func_800517E8(Obj80052334 *arg0);
void func_80054E68(Obj8004DEB0 *arg0);
void func_8005C094(PpM_Obj80065F7C *arg0);
void func_800AA010(PpTask *arg0);
void func_800AE4F0(PpTask *arg0);
void func_8005DDBC(PpTask94 *arg0);
void func_800AB94C(PpM_Obj800B7ABC *arg0);
void func_80069D3C(PpM_Obj80076344 *arg0);
void func_800AD8EC(PpM_Obj800B7ABC *arg0);
void func_800833AC(PpM_Obj800919F8 *arg0);
PpM_Obj80059338 *func_8004FEAC(PpM_Task206 *arg0, void (*arg1)(), u8 *arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7);
void func_8005B454(PpM_TaskA1_8005DAB0 *arg0);
void func_80050060(PpM_Obj80059338 *arg0);
void func_8005B9E8(PpM_Obj80065F7C *arg0);
void func_8005BD9C(PpM_Obj80065F7C *arg0);
void func_8005C3EC(PpM_Obj80066980 *arg0);
void func_800A2C5C(PpM_Obj800AF590 *arg0);
void func_800AA824(PpM_Obj800B7290 *arg0);
void func_800ADDE8(PpM_TaskA1_8004DEB0 *arg0);
void func_80092B50(PpM_Task206 *arg0);
void func_800B0DF0(PpTaskB0 *arg0);
void func_8004CFDC(PpTaskCFDC *arg0);
void func_800537A8(PpTaskSlot *arg0);
void func_80059104(PpM_Task206 *arg0);
void func_80089744(PpM_Task206 *arg0);
void func_8008C0DC(PpM_Obj8009A738 *arg0);
void func_800A9B78(PpM_Obj800B6010 *arg0);
void func_800AB5F8(PpM_TaskA1_8004DEB0 *arg0);
void func_800B0728(PpM_Obj800BF6A4 *arg0);
void func_80088DD0(PpM_Task206 *arg0);
void func_800AE1DC(PpTaskAE1DC *arg0);
void func_800AE59C(PpTaskE59C *arg0);
void func_800AEBCC(PpTaskEBCC *arg0);
void func_80092F18(PpM_Task206 *arg0);
void func_800A1FC0(PpM_TaskA1_8004DEB0 *arg0);
void func_80091940(PpM_Task206 *arg0);
void func_80069E64(PpM_Obj80076064 *arg0);
void func_80080D68(PpM_Obj8008EBC4 *arg0);
void func_80077D2C(PpM_Obj800862DC *arg0);
void func_800AA958(PpM_Obj800B7388 *arg0);
void func_800A5944(PpM_Obj800B38C0 *arg0);
void func_8007A080(PpM_Obj800862DC *arg0);
void func_80083A10(PpM_Obj80092020 *arg0);
void func_8005D3A4(PpM_Obj8006808C *arg0);
void func_80051E44(PpTask51E44 *arg0);
void func_800B0F7C(PpTaskB0 *arg0);
void func_800AEA00(PpTaskA8 *arg0);

#endif /* FDAT201_H */
