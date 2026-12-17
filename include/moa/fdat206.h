/* AC1's fdat206.h, types and macros only (tools/ac1_types.py; generated, do not edit). */
#ifndef AC1_FDAT206_H
#define AC1_FDAT206_H

#include "common.h"
#include "psyq_gte.h"
#include "gte.h"
#include "ac1/fdat201.h"  /* AC1's types, for code ported from AC1 (tools/ac1_types.py) */

/* a matched function whose retail jump table ends in a zero pad word is followed by JTBL_PAD() */
#ifndef JTBL_PAD
#define JTBL_PAD() __asm__(".section .rodata\n\t.word 0\n.section .text")
#endif

/* @types */
/* MOA's task object (0xF0 bytes, pools walked by func_80057470/func_800575B8): AC1's Obj8004DEB0 with 4 more
   bytes before 0x1C, so AC1's step pointers 0x70/0x74/0x78 are 0x74/0x78/0x7C here and the per-type data starts
   at 0x80. TASK_HEAD is the common part; each task kind types its own data after it. */
#define TASK_HEAD \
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
    u8 unk24[0x20]; \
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

/* A task whose data word is another task (its parent or child). */
typedef struct Task206 {
    TASK_HEAD
    struct Task206 *unk80;
    u8 unk84[0x6C];
} Task206;

/* A task whose data word points at a byte record (a menu cursor, a list entry). */
typedef struct Task206B {
    TASK_HEAD
    u8 *unk80;
    s16 unk84;
    s16 unk86;
} Task206B;

/* A task whose data word points at a signed byte. */
typedef struct Task206S {
    TASK_HEAD
    s8 *unk80;
} Task206S;

/* A task whose data starts with bytes of its own. */
typedef struct Task206C {
    TASK_HEAD
    u8 unk80;
    u8 unk81;
    u8 unk82;
    u8 unk83;
} Task206C;

/* The tasks func_8005C920 and func_8005CE34 step: a mode byte at 0xAE. */
typedef struct Obj8005C920 {
    TASK_HEAD
    u8 _pad80[0x2E];
    u8 unkAE;
} Obj8005C920;

/* A task whose two data words point at bytes. */
typedef struct Task206BB {
    TASK_HEAD
    u8 *unk80;
    u8 *unk84;
} Task206BB;

/* func_800552C0's task: a child task at 0xA4. */
typedef struct Obj80056528 {
    TASK_HEAD
    u8 _pad80[0x24];
    Task206 *unkA4;
} Obj80056528;

typedef struct Obj8007EEAC {
    TASK_HEAD
    u8 _pad80[0x34];
    u8 unkB4;
    u8 unkB5;
} Obj8007EEAC;

typedef struct Obj800ACED0 {
    TASK_HEAD
    u8 _pad80[0x17];
    u8 unk97;
} Obj800ACED0;

/* A task whose two data words point at signed bytes. */
typedef struct Task206SS {
    TASK_HEAD
    s8 *unk80;
    s8 *unk84;
} Task206SS;

typedef struct Obj800762FC {
    TASK_HEAD
    u8 _pad80[0x50];
    u8 unkD0;
} Obj800762FC;

/* A task that resumes at a step kept at 0x84 once func_80064348's task is gone (func_800C4FB0). */
typedef struct Obj800C4FB0 {
    TASK_HEAD
    u8 _pad80[0x4];
    void (*unk84)();
    u8 _pad88[0x2];
    u8 unk8A;
} Obj800C4FB0;

/* A state block at 0x801B1CB8, cleared by func_80058134. */
typedef struct Blk801B1CB8 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 _pad12;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20;
    u8 _pad21[0x3];
    s32 unk24;
    u8 unk28;
    u8 unk29;
} Blk801B1CB8;

/* A task whose data block at 0x80 is reached through a pointer to it (addiu rX, a0, 0x80). */
typedef struct Sub80091904 {
    u8 _pad0[0x8];
    u8 unk8;
    u8 _pad9[0x33];
    Task206 *unk3C;
    u8 _pad40[0xD];
    u8 unk4D;
    u8 _pad4E[0x2];
    u8 unk50;
    u8 unk51;
    u8 unk52;
    u8 unk53;
} Sub80091904;

typedef struct Obj80091904 {
    TASK_HEAD
    Sub80091904 unk80;
} Obj80091904;

typedef struct Sub80056364 {
    u8 _pad0[0x2C];
    Task206 *unk2C;
    u8 _pad30[0xC];
    s16 unk3C;
    s8 unk3E;
} Sub80056364;

typedef struct Obj80056364 {
    TASK_HEAD
    Sub80056364 unk80;
} Obj80056364;

/* A task holding a child task at 0x84. */
typedef struct Obj800AD1F4 {
    TASK_HEAD
    void *unk80;
    Task206 *unk84;
} Obj800AD1F4;

typedef struct Obj8005D280Sub {
    TASK_HEAD
    u8 unk80;
    u8 unk81;
    u8 _pad82[0x1E];
    u8 unkA0;
    u8 _padA1[0xF];
    u8 unkB0;
} Obj8005D280Sub;

/* A task that hands its parent (0x80) the step kept at 0x84 and ends (func_8005D280). */
typedef struct Obj8005D280 {
    TASK_HEAD
    Obj8005D280Sub *unk80;
    void (*unk84)();
} Obj8005D280;

/* A 0x60-byte slot record: a flag byte at 0, four words at 0x50. */
typedef struct Rec60 {
    u8 unk0;
    u8 _pad1[0x4F];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
} Rec60;

/* The block at 0x8019F7A8 (an s8 array in the first C, D_8019F7A8_s is its struct view in c_syms):
   a flag at 0x2C, a pointer to its slot records at 0x7A0. */
typedef struct Sub8019F7A8 {
    s8 unk0;
    u8 _pad1[0x5B];
    Rec60 unk5C[1];
} Sub8019F7A8;

/* A row of four signed bytes (func_800942BC's range at 0x50 of 0x8019F7A8). */
typedef struct Row4S8 {
    s8 unk0;
    s8 unk1;
    s8 unk2;
    s8 unk3;
} Row4S8;

typedef struct Blk8019F7A8 {
    u8 _pad0[0x2];
    s8 unk2;
    u8 _pad3[0x1];
    s8 unk4;
    u8 _pad5[0xF];
    u8 unk14[0x18];
    u8 unk2C;
    u8 _pad2D;
    s8 unk2E;
    u8 _pad2F[0x9];
    s8 unk38[0x18];
    Row4S8 unk50[0x18];
    u8 unkB0[0x10][0x20];
    u8 _pad2B0[0x100];
    s32 unk3B0[0x18];
    s32 unk410[0xE4];
    Sub8019F7A8 *unk7A0;
} Blk8019F7A8;

typedef struct Item801A4F98 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 _pad3[0x13];
    s16 unk16;
} Item801A4F98;

typedef struct Sub801A4F98 {
    s8 unk0;
    u8 _pad1;
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x38];
    Item801A4F98 *unk3C[18];
    Rec60 unk84[5];
    Rec60 unk264[5];
    u8 _pad444[0x3];
    u8 unk447[1][0x22];
} Sub801A4F98;

/* The two frame buffers at 0x801D1500, 0x14458 bytes each, DRAWENVs at 0xD4 (func_8007ED74) and 0x32C
   (func_800BF6A4). */
typedef struct Buf801D1500 {
    u8 _pad0[0xD4];
    DrawEnvPsx draw;
    u8 _pad130[0x32C - 0x130];
    DrawEnvPsx draw2;
    u8 _pad388[0x14458 - 0x388];
} Buf801D1500;

/* main's CD request (CdRq in include/main.h) and the system block's queue, as func_80058864 sees them. */
typedef struct CdRq206 {
    u8 kind;
    u8 state;
    u8 _pad2[0xE];
    u8 *dst;
    u8 _pad14[0x1C];
} CdRq206;

typedef struct Sys80043C70 {
    u8 _pad0[0x78];
    CdRq206 queue[16];
    CdRq206 *w;
    CdRq206 *r;
    u8 _pad380[0x10];
    s32 unk390;
    u8 _pad394[0x8];
    s32 unk39C;
} Sys80043C70;

/* A pair of signed bytes (func_800A2248's copy of 0x801A5028's pairs to 0x801A4FB8). */
typedef struct PairS8 {
    s8 unk0;
    s8 unk1;
} PairS8;

/* 0x801A4F98 as func_800A2248 sees it: pairs at 0x20 refreshed from the pairs read in at 0x90. */
typedef struct Pairs801A4F98 {
    u8 _pad0[0x20];
    PairS8 unk20[0x20];
    u8 _pad60[0x30];
    PairS8 unk90[0x20];
} Pairs801A4F98;

/* The block at 0x801A4F98 (an s8 array in the first C, D_801A4F98_s is its struct view in c_syms):
   flag bytes from 0, a count at 0x60, an order table at 0x70. */
typedef struct Blk801A4F98 {
    u8 unk0[0x60];
    s8 unk60;
    u8 _pad61[0x3];
    u8 unk64;
    u8 _pad65;
    s8 unk66;
    u8 _pad67[0x9];
    s8 unk70[0x20];
    u8 _pad90[0x40];
    u8 unkD0[0x40][0x20];
    Sub801A4F98 *unk8D0;
} Blk801A4F98;

typedef struct Blk801B0978 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
} Blk801B0978;

typedef struct Sub800B0F94 {
    u8 unk0;
    u8 _pad1[0x3];
    u8 unk4;
    u8 unk5;
} Sub800B0F94;

typedef struct Obj800B0F94 {
    TASK_HEAD
    Sub800B0F94 unk80;
} Obj800B0F94;

typedef struct Obj80068038 {
    TASK_HEAD
    u8 _pad80[0x3C];
    u8 unkBC;
} Obj80068038;

typedef struct Obj8005A22C {
    TASK_HEAD
    u8 _pad80[0x30];
    s32 unkB0;
} Obj8005A22C;

typedef struct Sub800646E8 {
    u8 _pad0[0xE];
    s16 unkE;
} Sub800646E8;

typedef struct Obj800646E8 {
    TASK_HEAD
    Sub800646E8 unk80;
} Obj800646E8;

typedef struct Obj8007B3F4 {
    TASK_HEAD
    u8 _pad80[0xC];
    u32 *unk8C;
} Obj8007B3F4;

/* func_80076344's task data (AC1's Sub6A2C4, its halfword at 0x4C moved to 0x4E). */
typedef struct Sub80076344 {
    u8 _pad0[0x2C];
    u8 *unk2C;
    u8 _pad30[0x1E];
    u16 unk4E;
} Sub80076344;

typedef struct Obj80076344 {
    TASK_HEAD
    Sub80076344 unk80;
} Obj80076344;

/* A list's presence bits (func_80089E4C): AC1's BitRec with the pointer at 4. */
/* A 16-byte row whose first halfword is a limit (func_80089D90). */
typedef struct LimRow206 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x6];
    s32 unkC;
} LimRow206;

typedef struct BitRec206 {
    u8 _pad0[0x4];
    u32 *bits;
    LimRow206 *unk8;
    u8 _padC[0x4];
} BitRec206;

/* func_80089E4C's task: AC1's Sub7C2F0 (the list at 0x14, the current entry at 0x2A) at 0x80. */
typedef struct Obj80089E4C {
    TASK_HEAD
    Sub7C2F0 unk80;
} Obj80089E4C;

/* The paint-slider tasks' step (func_8008D21C, func_8008D5BC): AC1's Sub7F9C4 (the part record, the channel) at 0x80. */
typedef struct Obj8008D21C {
    TASK_HEAD
    Sub7F9C4 unk80;
} Obj8008D21C;

/* The memory-card check task's data (func_8005D708): the card results by slot at 0x1C, the slot at 0x28. */
typedef struct Sub8005D708 {
    struct Obj8005D280Sub *unk0;
    s32 unk4;
    u8 _pad8[0x14];
    s32 unk1C[2];
    u8 _pad24[0x2];
    s8 unk26;
    u8 unk27;
    u8 unk28;
    u8 _pad29;
    u8 unk2A;
    u8 _pad2B;
    u8 unk2C;
    u8 unk2D;
} Sub8005D708;

typedef struct Obj8005D708 {
    TASK_HEAD
    Sub8005D708 unk80;
} Obj8005D708;

/* A 0x100-byte block copied whole (func_800808A0: D_80036FEC to D_8003EB20; AC1 copied 0xA0, BlkA0). */
typedef struct Blk100 {
    u8 b[0x100];
} Blk100;

/* The file system's queue (exe, 0x80043C70): read and write cursors at 0x378/0x37C. */
typedef struct Blk80043C70 {
    u8 _pad0[0x378];
    u8 *unk378;
    u8 *unk37C;
} Blk80043C70;

typedef struct Blk8B {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} Blk8B;

/* func_800B5470's task: the slot byte at 0x85. */
typedef struct Obj800B5470 {
    TASK_HEAD
    u8 _pad80[0x5];
    u8 unk85;
} Obj800B5470;

/* The save-file list at 0x801FC838 (func_800CA4C8): nine entries, a record in D_80045970 and its index (0xFF free). */
typedef struct Ent801FC838 {
    u8 *unk0;
    u8 unk4;
} Ent801FC838;

/* func_800CA4C8's task: the mode byte at 0xB0. */
typedef struct Sub800CA4C8 {
    u8 _pad0[0x26];
    u8 unk26;
    u8 _pad27;
    u8 unk28;
    u8 _pad29[0x7];
    u8 unk30;
} Sub800CA4C8;

typedef struct Obj800CA4C8 {
    TASK_HEAD
    Sub800CA4C8 unk80;
} Obj800CA4C8;

typedef struct Blk80045958 {
    u8 _pad0[0x14];
    u8 unk14;
    u8 unk15;
    u8 _pad16[0x2];
    u8 unk18[9][0x8B4];
    u8 unk4E6C;
    u8 _pad4E6D[0xB];
} Blk80045958;

/* The save block's name ("Custom>" in full-width letters, func_800C566C): copied as a 2-aligned whole. */
typedef union Name206 {
    u8 s[14];
    u16 h;
} Name206;

/* A task whose data block starts with its parent task and the steps to hand it (func_800594F8). */
typedef struct Sub800594F8 {
    Task206 *unk0;
    void (*unk4)();
    void (*unk8)();
    void (*unkC)();
} Sub800594F8;

typedef struct Obj800594F8 {
    TASK_HEAD
    Sub800594F8 unk80;
} Obj800594F8;

typedef struct Blk2C {
    s32 w[11];
} Blk2C;

/* The view func_80054A1C sets up (D_800CB638 points at it). */
typedef struct Obj80054A1C {
    u8 _pad0[0x2C];
    s16 unk2C;
    s16 unk2E;
    u8 _pad30[0x4];
    s16 unk34;
    s16 unk36;
    u8 _pad38[0x4];
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s16 unk48;
    s16 unk4A;
    s16 unk4C;
    u8 _pad4E[0x2];
    s32 unk50;
    s32 unk54;
    u8 _pad58[0x8];
    u8 unk60;
} Obj80054A1C;

typedef struct Obj800AF038 {
    TASK_HEAD
    u8 _pad80[0x15];
    u8 unk95;
} Obj800AF038;

/* A task whose data starts with a halfword counter. */
typedef struct Task206H {
    TASK_HEAD
    s16 unk80;
} Task206H;

typedef struct Obj80090DB4 {
    TASK_HEAD
    u8 _pad80[0x1E];
    u8 unk9E;
    u8 unk9F;
} Obj80090DB4;

typedef struct Obj8007EFCC {
    TASK_HEAD
    u8 _pad80[0x4];
    u8 unk84;
} Obj8007EFCC;

/* func_800B8298's pad task: the page task at 0x80, the step to hand back at 0x84, the kind byte at 0x88. */
typedef struct Obj800B83C8 {
    TASK_HEAD
    struct Obj800B7290 *unk80;
    void (*unk84)();
    u8 unk88;
    u8 unk89;
} Obj800B83C8;

/* A task carrying a pointer and a callback (func_80092B44). */
typedef struct Obj80092B44 {
    TASK_HEAD
    void *unk80;
    void (*unk84)();
} Obj80092B44;

/* The window task func_80063B54 creates: a flag at 0x8E. */
typedef struct Obj80063B54 {
    TASK_HEAD
    u8 _pad80[0xE];
    s16 unk8E;
} Obj80063B54;

typedef struct Obj800B79BC {
    TASK_HEAD
    Task206 *unk80;
    void (*unk84)();
    u8 _pad88[0x2A];
    u8 unkB2;
} Obj800B79BC;

typedef struct Obj800AB04C {
    TASK_HEAD
    s32 unk80;
    s32 unk84;
    s16 unk88;
    s16 unk8A;
    u8 _pad8C[0x4];
    Task206 *unk90;
    u8 _pad94[0xF];
    u8 unkA3;
} Obj800AB04C;

/* func_800AB0C8's link wait (AC1 func_800A310C's Sub800A310C, MOA's block at 0x80): the two prompts, a frame count,
   the blink count, the blinking label, the two choices and the cursor, and the mode byte at 0x23. */
typedef struct Sub800AB0C8 {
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
} Sub800AB0C8;
typedef struct Obj800AB0C8 {
    TASK_HEAD
    Sub800AB0C8 unk80;
} Obj800AB0C8;
/* func_800AB2FC's yes/no cursor (AC1 func_800A3334's Sub800A3334, MOA's block at 0x80): the cursor task (its y at 0x50)
   and the two choices' labels; a byte at 0x22 func_800AB500 clears. */
typedef struct Sub800AB2FC {
    u8 _pad0[0x14];
    Task206 *unk14;
    Obj80056EF4 *unk18;
    Obj80056EF4 *unk1C;
    u8 _pad20[0x2];
    u8 unk22;
} Sub800AB2FC;
typedef struct Obj800AB2FC {
    TASK_HEAD
    Sub800AB2FC unk80;
} Obj800AB2FC;
/* func_8009A738's buy-list task (AC1 ObjE260): its two arrow tasks at 0x80 and 0x84. */
typedef struct Obj8009A738 {
    TASK_HEAD
    Task206 *unk80;
    Task206 *unk84;
} Obj8009A738;
/* func_800AF590's link handshake task: the waiting flag at 0x96. */
typedef struct Obj800AF590 {
    TASK_HEAD
    u8 _pad80[0x16];
    u8 unk96;
} Obj800AF590;
/* func_800ADEB0's task: two child tasks at 0x88/0x8C and a saved byte at 0x94, read through its block at 0x80. */
typedef struct Sub800ADEB0 {
    u8 _pad0[0x8];
    Task206 *unk8;
    Task206 *unkC;
    u8 _pad10[0x4];
    u8 unk14;
    u8 unk15;
    u8 _pad16;
    s8 unk17;
    u8 unk18;
} Sub800ADEB0;
typedef struct Obj800ADEB0 {
    TASK_HEAD
    Sub800ADEB0 unk80;
} Obj800ADEB0;
/* func_800ABEEC's caption fader: two captions and their two old copies (sprites with colour bytes at 0x18), a frame
   count, the caption fading in (0x14) and out (0x18), and the caption count. */
typedef struct Spr800ABEEC {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x8];
    s16 unkA;
    u8 _padC[0xC];
    u8 unk18;
    u8 unk19;
    u8 unk1A;
} Spr800ABEEC;
typedef struct Sub800ABEEC {
    Spr800ABEEC *unk0[4];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Sub800ABEEC;
typedef struct Obj800ABEEC {
    TASK_HEAD
    Sub800ABEEC unk80;
} Obj800ABEEC;
/* func_80093808's garage menu labels at 0x8C-0xB0 of its task and the top row at 0xB4. */
typedef struct Sub80093808 {
    u8 _pad0[0xC];
    Obj80056EF4 *unkC;
    Obj80056EF4 *unk10;
    Obj80056EF4 *unk14;
    Obj80056EF4 *unk18;
    Obj80056EF4 *unk1C;
    Obj80056EF4 *unk20;
    Obj80056EF4 *unk24;
    Obj80056EF4 *unk28;
    Task206 *unk2C;
    Task206 *unk30;
    u8 unk34;
} Sub80093808;
typedef struct Obj80093808 {
    TASK_HEAD
    Sub80093808 unk80;
} Obj80093808;
/* func_800ABEEC's captions: 12-byte records whose halfword at 6 is the width. */
typedef struct Rec800ABEEC {
    u8 _pad0[0x6];
    u16 unk6;
    u8 _pad8[0x4];
} Rec800ABEEC;
/* func_800AB92C's credits captions (func_800ABEEC's twin): two background sprites at 0x88, the captions and their old
   copies at 0x90, a frame count, the caption fading in and out, the caption count and the background's fade mode. */
typedef struct Sub800AB92C {
    u8 _pad0[0x8];
    Spr800ABEEC *unk8[2];
    Spr800ABEEC *unk10[4];
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
} Sub800AB92C;
typedef struct Obj800AB92C {
    TASK_HEAD
    Sub800AB92C unk80;
} Obj800AB92C;

/* A task waiting for its eight children (0x84) while the one at 0xA4 sits in func_800571C8. */
typedef struct Obj8005623C {
    TASK_HEAD
    u8 _pad80[0x4];
    Task206 *unk84[8];
    Task206 *unkA4;
    Task206 *unkA8;
    Task206 *unkAC;
    Task206 *unkB0;
    Task206 *unkB4;
    u8 _padB8[0x6];
    s8 unkBE;
} Obj8005623C;

typedef struct Obj800ACF10 {
    TASK_HEAD
    u8 _pad80[0x4];
    Obj80056EF4 *unk84;
} Obj800ACF10;

typedef struct Obj8008E680 {
    TASK_HEAD
    u8 _pad80[0x11];
    u8 unk91;
} Obj8008E680;

/* func_8008DFA4's list task (func_8008E680's) through its data block: the caller at 0x80, the two arrows at
   0x88/0x8C, the cursor at 0x90 and the first row shown at 0x91. */
typedef struct Sub8008DFA4 {
    Task206 *unk0;
    void *unk4;
    Task206 *unk8;
    Task206 *unkC;
    u8 unk10;
    u8 unk11;
    u8 unk12;
} Sub8008DFA4;

typedef struct Obj8008DFA4 {
    TASK_HEAD
    Sub8008DFA4 unk80;
} Obj8008DFA4;

/* func_800919F8's list task (AC1's Sub84474 rearranged): marks at 0x8C, labels at 0xA4, the first slot shown at
   0xCD. */
typedef struct Sub800919F8 {
    u8 _pad0[0xC];
    Obj80056EF4 *unkC[6];
    Obj80056EF4 *unk24[5];
    u8 _pad38[0x15];
    u8 unk4D;
} Sub800919F8;

typedef struct Obj800919F8 {
    TASK_HEAD
    Sub800919F8 unk80;
} Obj800919F8;

/* func_80091B78's data block: two rows of child tasks. */
typedef struct Obj80091B78 {
    u8 _pad0[0xC];
    Task206 *a[6];
    Task206 *b[5];
} Obj80091B78;

typedef struct Obj8007C1F4 {
    TASK_HEAD
    u8 _pad80[0x1C];
    Task206 *unk9C;
} Obj8007C1F4;

typedef struct Obj8007BAD4 {
    TASK_HEAD
    s16 unk80;
    s16 unk82;
    void *unk84;
} Obj8007BAD4;

typedef struct Obj8007B8BC {
    TASK_HEAD
    u8 _pad80[0x2];
    s16 unk82;
    s16 unk84;
    u8 _pad86[0x2];
    void *unk88;
} Obj8007B8BC;

typedef struct Blk64 {
    u8 b[0x64];
} Blk64;

/* A dialog task (func_80065EA8): its parent, a callback and text, and a line count at 0x9E. */
typedef struct Obj80065EA8 {
    TASK_HEAD
    Task206 *unk80;
    u8 _pad84[0x8];
    void (*unk8C)();
    u8 *unk90;
    u8 *unk94;
    s16 unk98;
    s16 unk9A;
    s16 unk9C;
    s16 unk9E;
} Obj80065EA8;

/* The save/load list task's data block (func_8005B7C0): a cursor at 0x26, 'S'ave or load at 0x29. */
typedef struct Sub8005B7C0 {
    u8 _pad0[0x26];
    s8 unk26[3];
    u8 unk29;
    u8 _pad2A[0x1];
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
} Sub8005B7C0;

typedef struct Obj8005B7C0 {
    TASK_HEAD
    Sub8005B7C0 unk80;
} Obj8005B7C0;

typedef struct Obj800AE800 {
    TASK_HEAD
    u8 _pad80[0x18];
    u8 unk98;
} Obj800AE800;

typedef struct Obj800B7ABC {
    TASK_HEAD
    u8 _pad80[0x31];
    u8 unkB1;
} Obj800B7ABC;

/* The parts tables (one per category, records of 0x2C-0x60 bytes); func_8009B488 reads the word at 0x24. */
typedef struct Part2C {
    u8 _pad0[0x24];
    s32 unk24;
    u8 _pad28[0x4];
} Part2C;
typedef struct Part30 {
    u8 _pad0[0x24];
    s32 unk24;
    u8 _pad28[0x8];
} Part30;
typedef struct Part34 {
    u8 _pad0[0x24];
    s32 unk24;
    u8 _pad28[0xC];
} Part34;
typedef struct Part38 {
    u8 _pad0[0x24];
    s32 unk24;
    u8 _pad28[0x10];
} Part38;
typedef struct Part3C {
    u8 _pad0[0x24];
    s32 unk24;
    u8 _pad28[0x14];
} Part3C;
typedef struct Part48 {
    u8 _pad0[0x24];
    s32 unk24;
    u8 _pad28[0x20];
} Part48;
typedef struct Part60 {
    u8 _pad0[0x24];
    s32 unk24;
    u8 _pad28[0x38];
} Part60;

/* func_8009AB48's task: two child sprites. */
typedef struct Obj8009AB48 {
    TASK_HEAD
    u8 _pad80[0x10];
    Task206 *unk90;
    Task206 *unk94;
} Obj8009AB48;

typedef struct Obj800AC93C {
    TASK_HEAD
    u8 _pad80[0x20];
    u8 unkA0;
} Obj800AC93C;

/* func_800653F4's dialog task: a flag, two byte pointers and a kind. */
typedef struct Obj800653F4 {
    TASK_HEAD
    u8 _pad80[0xC];
    s16 unk8C;
    u8 _pad8E[0x2];
    u8 *unk90;
    u8 *unk94;
    s16 unk98;
} Obj800653F4;

/* func_80065858's dialog task (func_800B5EF0 too): func_800653F4's with a word and one more byte. */
typedef struct Obj80065858 {
    TASK_HEAD
    u8 _pad80[0xC];
    s16 unk8C;
    u8 _pad8E[0x2];
    s32 unk90;
    u8 *unk94;
    s16 unk98;
    u8 _pad9A[0x1];
    u8 unk9B;
} Obj80065858;

/* The shop-list steps func_8005D2D0 and func_8005C4A8: a mode byte at 0xA7 and a flag at 0xAB. */
typedef struct Obj8005D2D0 {
    TASK_HEAD
    u8 _pad80[0x27];
    u8 unkA7;
    u8 _padA8[0x3];
    u8 unkAB;
} Obj8005D2D0;

/* func_80066834's dialog task: parent, resume step, text, kind, window placement. */
typedef struct Obj80066834 {
    TASK_HEAD
    Task206 *unk80;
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
} Obj80066834;

/* func_800751AC's task (the emblem editor's menu step): two bytes and a cursor block at 0x94. */
typedef struct Obj800751AC {
    TASK_HEAD
    u8 _pad80[0x10];
    u8 unk90;
    u8 unk91;
    u8 _pad92[0x2];
    u8 unk94[1];
} Obj800751AC;

/* The data block of func_80091610's list task (func_80091904/func_80091B78/func_80091C7C read parts of it):
   parent, resume step, two rows of five tasks, two arrow sprites, state bytes. */
typedef struct Sub80091610 {
    Task206 *unk0;
    void (*unk4)();
    u8 unk8;
    u8 _pad9[0x3];
    Obj80056EF4 *unkC[6];
    Task206 *unk24[5];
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
} Sub80091610;

typedef struct Obj80091610 {
    TASK_HEAD
    Sub80091610 unk80;
} Obj80091610;

/* func_80088678's data block (a parts-shop entry being set up). */
typedef struct Sub80088678 {
    u8 _pad0[0x14];
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u8 unk1A;
    u8 _pad1B[0xA];
    u8 unk25;
    u8 _pad26[0x4];
    u16 unk2A;
    u16 unk2C;
    u8 _pad2E[0x1];
    u8 unk2F;
    s16 unk30;
} Sub80088678;

typedef struct Obj80088678 {
    TASK_HEAD
    Sub80088678 unk80;
} Obj80088678;

/* The emblem editor's task: the image being edited at 0x8C (func_80079FE8 scrolls it). */
typedef struct Obj80079FE8 {
    TASK_HEAD
    u8 _pad80[0xC];
    u8 *unk8C;
} Obj80079FE8;

/* A request block at 0x801FBEC0 that func_800B6550 turns into a task (kind at 3, step at 0xC). */
typedef struct Blk801FBEC0 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 _pad7;
    void *unk8;
    void (*unkC)();
} Blk801FBEC0;

typedef struct Sub8007FCCC {
    u8 _pad0[0x68];
    u8 unk68;
    u8 unk69;
} Sub8007FCCC;

typedef struct Obj8007FCCC {
    TASK_HEAD
    Sub8007FCCC unk80;
} Obj8007FCCC;

typedef struct Sub80077204 {
    Task206 *unk0;
    void (*unk4)();
    u8 _pad8[0x4];
    u32 *unkC;
} Sub80077204;

typedef struct Obj80077204 {
    TASK_HEAD
    Sub80077204 unk80;
} Obj80077204;

typedef struct Obj800B7874 {
    TASK_HEAD
    u8 _pad80[0x30];
    u8 unkB0;
    u8 _padB1[0x2];
    u8 unkB3;
} Obj800B7874;

typedef struct Obj800AC7BC {
    TASK_HEAD
    u8 _pad80[0x23];
    u8 unkA3;
} Obj800AC7BC;

/* The task func_800CA93C runs: three child sprites (0x80, 0x84, 0x90) whose palettes func_800CAAA0 sets. */
typedef struct Sub800CAAA0 {
    Task206 *unk0;
    Task206 *unk4;
    u8 _pad8[0x8];
    Task206 *unk10;
} Sub800CAAA0;

typedef struct Obj800CAAA0 {
    TASK_HEAD
    Sub800CAAA0 unk80;
} Obj800CAAA0;

typedef struct Sub80079B70 {
    u8 _pad0[0x2];
    u16 unk2;
    s16 unk4;
} Sub80079B70;

typedef struct Obj80079B70C {
    TASK_HEAD
    Sub80079B70 unk80;
} Obj80079B70C;

typedef struct Obj80079B70 {
    TASK_HEAD
    u8 _pad80[0x1C];
    Obj80079B70C *unk9C;
} Obj80079B70;

typedef struct Obj8007BB70C {
    TASK_HEAD
    u8 _pad80[0x8];
    u8 unk88;
} Obj8007BB70C;

typedef struct Sub8007BB70 {
    s16 unk0;
    s16 unk2;
    Obj8007BB70C *unk4;
} Sub8007BB70;

typedef struct Obj8007BB70 {
    TASK_HEAD
    Sub8007BB70 unk80;
} Obj8007BB70;

typedef struct Sub8008F414 {
    u8 _pad0[0x1E];
    u8 unk1E;
    u8 unk1F;
} Sub8008F414;

typedef struct Obj8008F414 {
    TASK_HEAD
    Sub8008F414 unk80;
} Obj8008F414;

typedef struct Sub80076AC0 {
    u8 _pad0[0x4A];
    u8 unk4A;
    u8 _pad4B[0x3];
    u16 unk4E;
} Sub80076AC0;

typedef struct Obj80076AC0 {
    TASK_HEAD
    Sub80076AC0 unk80;
} Obj80076AC0;

/* func_8008A9F4's task: its parent, an argument and a byte copied from D_8003EA73. */
typedef struct Obj8008A9F4 {
    TASK_HEAD
    Task206 *unk80;
    s32 unk84;
    u8 _pad88[0x24];
    u8 unkAC;
} Obj8008A9F4;

/* The same task through its data block (func_8008AC78): the parent at 0x80, its step at 0x84, the row at 0xAC. */
typedef struct Sub8008AC78 {
    Task206 *unk0;
    void (*unk4)();
    u8 _pad8[0x24];
    s8 unk2C;
} Sub8008AC78;

typedef struct Obj8008AC78 {
    TASK_HEAD
    Sub8008AC78 unk80;
} Obj8008AC78;

typedef struct Obj800B5DF0 {
    TASK_HEAD
    u8 *unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
} Obj800B5DF0;

typedef struct Obj800B4FF0 {
    TASK_HEAD
    u8 _pad80[0x7];
    u8 unk87;
} Obj800B4FF0;

/* The parts-category list task (func_8008B110): its parent, a value from the caller, a flag at 0xAC. */
typedef struct Obj8008B110 {
    TASK_HEAD
    Task206 *unk80;
    s32 unk84;
    u8 _pad88[0x24];
    u8 unkAC;
} Obj8008B110;

typedef struct Obj8005696C {
    TASK_HEAD
    u8 _pad80[0x2];
    u8 unk82;
} Obj8005696C;

typedef struct Sub800657F8 {
    u8 _pad0[0x14];
    u8 *unk14;
    u8 _pad18[0x2];
    u8 unk1A;
} Sub800657F8;

typedef struct Obj800657F8 {
    TASK_HEAD
    Sub800657F8 unk80;
} Obj800657F8;

typedef struct Sub80091C7C {
    u8 _pad0[0x8];
    u8 unk8;
    u8 _pad9[0x33];
    s32 unk3C;
} Sub80091C7C;

typedef struct Obj80091C7C {
    TASK_HEAD
    Sub80091C7C unk80;
} Obj80091C7C;

typedef struct Obj8005D464 {
    TASK_HEAD
    u8 _pad80[0x27];
    u8 unkA7;
    u8 unkA8;
} Obj8005D464;

typedef struct Obj800B7228 {
    TASK_HEAD
    u8 _pad80[0x30];
    u8 unkB0;
    u8 _padB1[0x2];
    u8 unkB3;
} Obj800B7228;

/* func_80065EA8's dialog task seen through its data block (func_80065F7C): the window sprite at 0x84. */
typedef struct Sub80065F7C {
    Task206 *unk0;
    Obj80056EF4 *unk4;
    Obj80056EF4 *unk8;
    void (*unkC)();
    u8 *unk10;
    u8 *unk14;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
} Sub80065F7C;

typedef struct Obj80065F7C {
    TASK_HEAD
    Sub80065F7C unk80;
} Obj80065F7C;

/* func_80066834's dialog task seen through its data block (func_80066980): the window sprite at 0x94. */
typedef struct Sub80066980 {
    Task206 *unk0;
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
} Sub80066980;

typedef struct Obj80066980 {
    TASK_HEAD
    Sub80066980 unk80;
} Obj80066980;

/* func_800685F8's task: two loaded files at 0xB4/0xB8, a flag word at 0x90. */
typedef struct Sub800685F8 {
    u8 _pad0[0x10];
    s32 unk10;
    u8 _pad14[0x8];
    Task206 *unk1C;
    Task206 *unk20;
    u8 _pad24[0x4];
    s32 unk28;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 unk32;
    u32 *unk34;
    u32 *unk38;
    u8 unk3C;
} Sub800685F8;

typedef struct Obj800685F8 {
    TASK_HEAD
    Sub800685F8 unk80;
} Obj800685F8;

/* func_800C4C60's waiting task: its caller, the step to resume and two bytes. */
typedef struct Sub800C4C60 {
    Task206 *unk0;
    void (*unk4)();
    u8 unk8;
    u8 unk9;
    u8 unkA;
} Sub800C4C60;

typedef struct Obj800C4C60 {
    TASK_HEAD
    Sub800C4C60 unk80;
} Obj800C4C60;

/* func_80082AE4's fade task: a byte to clear at the end and a frame counter. */
typedef struct Obj80082B6C {
    TASK_HEAD
    u8 *unk80;
    u8 *unk84;
} Obj80082B6C;

/* func_8009CE00's task: halfwords at 0xC/0xE where other tasks keep a pointer. */
typedef struct Obj8009CE00 {
    u8 _pad0[0x4];
    u8 unk4;
    u8 _pad5[0x5];
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x2C];
    u16 unk44;
    u16 unk46;
    u16 unk48;
    u8 _pad4A[0x2A];
    void (*unk74)();
    void (*unk78)();
    void (*unk7C)();
    u8 unk80;
    u8 unk81;
    u8 unk82;
    u8 unk83;
    u16 unk84;
    u16 unk86;
} Obj8009CE00;

/* func_8008D918's sprite task: halfwords at 0xC/0xE, a position at 0x4C/0x50/0x54 and words at 0x5C-0x64. */
typedef struct Obj8008D918 {
    u8 _pad0[0x4];
    u8 unk4;
    u8 _pad5[0x5];
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x2C];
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
} Obj8008D918;

/* func_800AF888's task: a flag at 0x96 (load the settings read back from the card when clear). */
typedef struct Obj800AF888 {
    TASK_HEAD
    u8 _pad80[0x16];
    u8 unk96;
} Obj800AF888;

/* The records at 0x800CE220 (0x20 bytes): three triples of halfwords. */
typedef struct Rec800CE220 {
    s16 v[3][3];
    u8 _pad12[0xE];
} Rec800CE220;

/* The sound-bank block at 0x801D0B00 (D_801D0B00_s in c_syms): MOA has a fifth load flag at 0x24. */
typedef struct Snd206 {
    s16 vab[2];
    s16 seq[2];
    u32 *head[2];
    u32 *body[2];
    u32 *seqdata[2];
    u8 unk20;
    u8 unk21;
    u8 unk22;
    u8 unk23;
    u8 unk24;
} Snd206;

/* func_800C9BE4's task: a mode byte at 0xA9. */
typedef struct Obj800C9BE4 {
    TASK_HEAD
    u8 _pad80[0x29];
    u8 unkA9;
} Obj800C9BE4;

/* func_80086260's task: the task it waits on at 0xA0, two halfwords at 0xAA/0xAC. */
typedef struct Sub80086260 {
    u8 _pad0[0x20];
    Task206 *unk20;
    u8 _pad24[0x6];
    u16 unk2A;
    u16 unk2C;
} Sub80086260;

typedef struct Obj80086260 {
    TASK_HEAD
    Sub80086260 unk80;
} Obj80086260;

/* func_800BB6B4's list task: a row of flag bytes at 0xA4, the list top at 0xAE and cursor at 0xAF. */
typedef struct Sub800BB6B4 {
    Task206 *unk0;
    Task206 *unk4;
    u8 _pad8[0xC];
    Task206 *unk14[4];
    u8 unk24[0xA];
    u8 unk2E;
    u8 unk2F;
} Sub800BB6B4;

typedef struct Obj800BB6B4 {
    TASK_HEAD
    Sub800BB6B4 unk80;
} Obj800BB6B4;

/* func_800BDF74's task: the rank's word at 0xDC (its high byte read alone), two counts at 0xE8/0xE9. */
typedef struct Sub800BDF74 {
    u8 _pad0[0x5C];
    union {
        u16 h;
        u8 b[2];
    } unk5C;
    u8 _pad5E[0xA];
    u8 unk68;
    u8 unk69;
} Sub800BDF74;

typedef struct Obj800BDF74 {
    TASK_HEAD
    Sub800BDF74 unk80;
} Obj800BDF74;

/* func_800BF6A4's task: the two arrow sprites at 0xA4/0xA8, a copy of D_8003EA78 at 0xEA. */
typedef struct Sub800BF6A4 {
    u8 _pad0[0x24];
    Task206 *unk24;
    Task206 *unk28;
    u8 _pad2C[0x3E];
    u8 unk6A;
} Sub800BF6A4;

typedef struct Obj800BF6A4 {
    TASK_HEAD
    Sub800BF6A4 unk80;
} Obj800BF6A4;

/* func_800AB7B8's task through its data block: its caller and step, two sprites at 0x88/0x8C, words to 0xB0. */
typedef struct Sub800AB7B8 {
    Task206 *unk0;
    void (*unk4)();
    Obj80056EF4 *unk8;
    Obj80056EF4 *unkC;
    u8 _pad10[0x10];
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
} Sub800AB7B8;

typedef struct Obj800AB7B8 {
    TASK_HEAD
    Sub800AB7B8 unk80;
} Obj800AB7B8;

/* The arena block at 0x8004B5A0 (func_800BA854): three rows of nine halfwords, 0xA7 flags at 0x36, nine bytes
   at 0xDD. */
typedef struct Blk8004B5A0 {
    s16 unk0[9];
    s16 unk12[9];
    s16 unk24[9];
    u8 unk36[0xA7];
    u8 unkDD[9];
    u8 unkE6;
} Blk8004B5A0;

/* func_80089D90's task: its offset at 0x80, a part kind at 0x84, the child at 0x88 and a row at 0x8C; the
   child's block keeps two halfwords at 0x26/0x28. */
typedef struct Sub80089D90C {
    u8 _pad0[0x26];
    s16 unk26;
    s16 unk28;
} Sub80089D90C;

typedef struct Obj80089D90C {
    TASK_HEAD
    Sub80089D90C unk80;
} Obj80089D90C;

typedef struct Sub80089D90 {
    s16 unk0;
    u8 _pad2[0x2];
    u16 unk4;
    u8 _pad6[0x2];
    Obj80089D90C *unk8;
    u16 unkC;
} Sub80089D90;

typedef struct Obj80089D90 {
    TASK_HEAD
    Sub80089D90 unk80;
} Obj80089D90;

/* func_80089CB4's sliding sprite: its speed at 0x82. */
typedef struct Sub80089CB4 {
    s16 unk0;
    s16 unk2;
} Sub80089CB4;

typedef struct Obj80089CB4 {
    TASK_HEAD
    Sub80089CB4 unk80;
} Obj80089CB4;

/* A sprite seen for its flag and colour bytes (func_800AC19C's fade). */
typedef struct SprRgb {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x16];
    u8 unk18;
    u8 unk19;
    u8 unk1A;
} SprRgb;

/* func_800AC19C's task: four sprites at 0x80 and a frame counter at 0x90. */
typedef struct Sub800AC19C {
    SprRgb *unk0[4];
    s32 unk10;
} Sub800AC19C;

typedef struct Obj800AC19C {
    TASK_HEAD
    Sub800AC19C unk80;
} Obj800AC19C;

/* func_800BC420's task: a table of 8-byte rows (a money amount first) at 0xB8. */
typedef struct Row8 {
    s32 unk0;
    s32 unk4;
} Row8;

typedef struct Obj800BC420 {
    TASK_HEAD
    u8 _pad80[0x38];
    Row8 *unkB8;
} Obj800BC420;

/* The shop task as func_800BC514 sees it: its rows at 0xB8 (a halfword at 4), the shop kind at 0xDD, the row
   chosen at 0xEC. */
typedef struct Row8H {
    s32 unk0;
    u16 unk4;
    u16 _pad6;
} Row8H;

typedef struct Sub800BC514 {
    u8 _pad0[0x38];
    Row8H *unk38;
    u8 _pad3C[0x21];
    u8 unk5D;
    u8 _pad5E[0xE];
    s16 unk6C;
} Sub800BC514;

typedef struct Obj800BC514 {
    TASK_HEAD
    Sub800BC514 unk80;
} Obj800BC514;

/* func_800BC690's task: the shop row at 0xEC. */
typedef struct Obj800BC690 {
    TASK_HEAD
    u8 _pad80[0x6C];
    s16 unkEC;
} Obj800BC690;

/* The task func_800BB93C makes: the list top and cursor it came from at 0xE3/0xE2. */
typedef struct Obj800BB93C {
    TASK_HEAD
    u8 _pad80[0x5D];
    u8 unkDD;
    u8 _padDE;
    u8 unkDF;
    u8 _padE0[0x2];
    u8 unkE2;
    u8 unkE3;
    u8 _padE4[0x2];
    u8 unkE6;
} Obj800BB93C;

/* The shop task (Obj800BB93C) as func_800BC9F0 closes it: child tasks at 0x80-0x90 and 0xAC-0xB4, three buffers at
   0xB8-0xC0. */
typedef struct Sub800BC9F0 {
    Task206 *unk0;
    Task206 *unk4;
    Task206 *unk8;
    Task206 *unkC;
    Task206 *unk10;
    u8 _pad14[0x18];
    Task206 *unk2C;
    Task206 *unk30;
    Task206 *unk34;
    u32 *unk38;
    u32 *unk3C;
    u32 *unk40;
} Sub800BC9F0;

typedef struct Obj800BC9F0 {
    TASK_HEAD
    Sub800BC9F0 unk80;
} Obj800BC9F0;

/* func_800B9CB0's task: the task to resume at 0x84 with its step at 0x88 and two bytes. */
typedef struct Sub800B9CB0 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    Obj800B7228 *unk4;
    void (*unk8)();
} Sub800B9CB0;

typedef struct Obj800B9CB0 {
    TASK_HEAD
    Sub800B9CB0 unk80;
} Obj800B9CB0;

typedef struct Rec0C {
    u8 _pad0[0x8];
    u8 unk8;
    u8 _pad9[0x3];
} Rec0C;

/* func_800C028C's task: a record table at 0xC4, a word at 0xC8, the list top and cursor at 0xE8/0xE9. */
typedef struct Sub800C028C {
    u8 _pad0[0x44];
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
} Sub800C028C;

typedef struct Obj800C028C {
    TASK_HEAD
    Sub800C028C unk80;
} Obj800C028C;

/* func_800BAC54's task: two arrow sprites at 0x80/0x84. */
typedef struct Sub800BAC54 {
    Task206 *unk0;
    Task206 *unk4;
} Sub800BAC54;

typedef struct Obj800BAC54 {
    TASK_HEAD
    Sub800BAC54 unk80;
} Obj800BAC54;

/* func_800B7290's task: two arrow sprites at 0x8C/0x90, a row of seven sprites at 0x94, a page byte at 0xB3. */
typedef struct Sub800B7290 {
    u8 _pad0[0xC];
    Task206 *unkC;
    Task206 *unk10;
    Task206 *unk14[7];
    u8 unk30;
    u8 _pad31[0x2];
    u8 unk33;
} Sub800B7290;

typedef struct Obj800B7290 {
    TASK_HEAD
    Sub800B7290 unk80;
} Obj800B7290;

/* func_8008FD74's task: the task to resume at 0x80 and its step at 0x84. */
typedef struct Sub8008FD74 {
    Obj8007EEAC *unk0;
    void (*unk4)();
} Sub8008FD74;

typedef struct Obj8008FD74 {
    TASK_HEAD
    Sub8008FD74 unk80;
} Obj8008FD74;

/* func_800ABE38's task: four words at 0x90-0x9C. */
typedef struct Sub800ABE38 {
    u8 _pad0[0x10];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Sub800ABE38;

typedef struct Obj800ABE38 {
    TASK_HEAD
    Sub800ABE38 unk80;
} Obj800ABE38;

/* func_80059338's dialog task: its string at 0x88, a palette at 0x8C, the text sprite at 0x90. */
typedef struct Sub80059338 {
    Task206 *unk0;
    void (*unk4)();
    u8 *unk8;
    s16 unkC;
    u8 _padE[0x2];
    Obj80056EF4 *unk10;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
} Sub80059338;

typedef struct Obj80059338 {
    TASK_HEAD
    Sub80059338 unk80;
} Obj80059338;

/* func_8005A854's task: two child tasks at 0xB4/0xB8, a byte at 0xA4. */
typedef struct Sub8005A854 {
    u8 _pad0[0x24];
    u8 unk24;
    u8 _pad25[0xF];
    Task206 *unk34;
    Task206 *unk38;
} Sub8005A854;

typedef struct Obj8005A854 {
    TASK_HEAD
    Sub8005A854 unk80;
} Obj8005A854;

/* func_80056BC8's sprite task: halfwords at 0xC/0xE, its owner at 0x70. */
typedef struct Obj80056BC8 {
    u8 _pad0[0x6];
    u8 unk6;
    u8 _pad7[0x3];
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x2C];
    s16 unk44;
    s16 unk46;
    s16 unk48;
    u8 _pad4A[0x2];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    u8 _pad58[0x18];
    struct Obj80056BC8 *unk70;
    void (*unk74)();
    void (*unk78)();
    void (*unk7C)();
} Obj80056BC8;

/* func_800927E8's sprite task: halfwords at 0xA-0xE and three equal words at 0x5C-0x64. */
typedef struct Obj800927E8 {
    u8 _pad0[0x4];
    u8 unk4;
    u8 _pad5[0x5];
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x2C];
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
} Obj800927E8;

/* The 16-byte records D_800D45DC points at (func_800927E8). */
typedef struct Rec800D45DC {
    u8 _pad0[0x4];
    s16 unk4;
    u8 _pad6[0x6];
    s32 unkC;
} Rec800D45DC;

/* func_8009CE00's task seen through its data block (func_8009CD38). */
typedef struct Sub8009CD38 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    s16 unk4;
    u16 unk6;
} Sub8009CD38;

typedef struct Obj8009CD38 {
    TASK_HEAD
    Sub8009CD38 unk80;
} Obj8009CD38;

/* func_800CA280's task: a sprite at 0x94, the cursor at 0xA7. */
typedef struct Sub800CA280 {
    u8 _pad0[0x14];
    Task206 *unk14;
    u8 _pad18[0xF];
    u8 unk27;
    u8 _pad28[0x3];
    u8 unk2B;
} Sub800CA280;

typedef struct Obj800CA280 {
    TASK_HEAD
    Sub800CA280 unk80;
} Obj800CA280;

/* func_800BB12C's task: the cursor sprite at 0x8C, the cursor byte at 0xAE. */
typedef struct Sub800BB12C {
    u8 _pad0[0xC];
    Task206B *unkC;
    u8 _pad10[0x1E];
    u8 unk2E;
} Sub800BB12C;

typedef struct Obj800BB12C {
    TASK_HEAD
    Sub800BB12C unk80;
} Obj800BB12C;

/* func_800C7748's task: a sprite at 0x84, the cursor task at 0x94 and its byte at 0xA6. */
typedef struct Sub800C7748 {
    u8 _pad0[0x4];
    Task206 *unk4;
    u8 _pad8[0xC];
    Task206B *unk14;
    u8 _pad18[0xE];
    u8 unk26;
    u8 _pad27;
    u8 unk28;
} Sub800C7748;

typedef struct Obj800C7748 {
    TASK_HEAD
    Sub800C7748 unk80;
} Obj800C7748;

/* func_800806B0's task: two child tasks at 0xE0/0xE4. */
typedef struct Sub800806B0 {
    u8 _pad0[0x60];
    Task206 *unk60;
    Task206 *unk64;
    u8 unk68;
    u8 unk69;
} Sub800806B0;

typedef struct Obj800806B0 {
    TASK_HEAD
    Sub800806B0 unk80;
} Obj800806B0;

/* func_800C52B8's task: the disc number at 0x88. */
typedef struct Sub800C52B8 {
    u8 _pad0[0x8];
    u8 unk8;
} Sub800C52B8;

typedef struct Obj800C52B8 {
    TASK_HEAD
    Sub800C52B8 unk80;
} Obj800C52B8;

/* func_8005DA2C's task: its caller at 0x80, the step to give it at 0x84, a flag at 0xAF. */
typedef struct Sub8005DA2C {
    Task206 *unk0;
    void (*unk4)();
    u8 _pad8[0x27];
    u8 unk2F;
} Sub8005DA2C;

typedef struct Obj8005DA2C {
    TASK_HEAD
    Sub8005DA2C unk80;
} Obj8005DA2C;

/* func_8005DAD8's task (AC1's Obj80053AB4): the card port at 0xA8, the shop letter at 0xA9. */
typedef struct Sub8005DAD8 {
    u8 _pad0[0x28];
    u8 unk28;
    u8 unk29;
    u8 _pad2A[0x2];
    u8 unk2C;
    u8 unk2D;
} Sub8005DAD8;
typedef struct Obj8005DAD8 {
    TASK_HEAD
    Sub8005DAD8 unk80;
} Obj8005DAD8;

/* func_80080570's task: three rows of seven sprites at 0x88/0xA4/0xC0, one more at 0xDC, a page at 0xE9. */
typedef struct Sub80080570 {
    u8 _pad0[0x8];
    Task206 *unk8[7];
    Task206 *unk24[7];
    Task206 *unk40[7];
    Task206 *unk5C;
    u8 _pad60[0x9];
    u8 unk69;
} Sub80080570;

typedef struct Obj80080570 {
    TASK_HEAD
    Sub80080570 unk80;
} Obj80080570;

/* Four halfwords copied as one (lwl/lwr): a sprite's 0x44-0x4A. */
typedef struct Vec4H {
    s16 v[4];
} Vec4H;

/* The block at 0x8004AC80 (func_8007FAD8 reads bytes of it). */
typedef struct Blk8004AC80 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x5];
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 _padF[0x5];
    u8 unk14;
    u8 _pad15;
    u8 unk16;
    u8 _pad17;
    u8 unk18;
    u8 _pad19[0x3];
    u8 unk1C;
} Blk8004AC80;

/* func_800B6D48's task: its caller at 0x80, a word at 0x84, flag bytes at 0xB0/0xB2/0xB3. */
typedef struct Sub800B6D48 {
    Task206 *unk0;
    s32 unk4;
    u8 _pad8[0x28];
    u8 unk30;
    u8 _pad31;
    u8 unk32;
    u8 unk33;
} Sub800B6D48;

typedef struct Obj800B6D48 {
    TASK_HEAD
    Sub800B6D48 unk80;
} Obj800B6D48;

/* func_800C8AB4's task: sprites at 0x84/0x88/0x8C and 0x94. */
typedef struct Sub800C8AB4 {
    u8 _pad0[0x4];
    Task206 *unk4;
    Task206 *unk8;
    Task206 *unkC;
    u8 _pad10[0x4];
    Task206 *unk14;
} Sub800C8AB4;

typedef struct Obj800C8AB4 {
    TASK_HEAD
    Sub800C8AB4 unk80;
} Obj800C8AB4;

/* func_80076FD8's task: a mode byte at 0xC9. */
typedef struct Obj80076FD8 {
    TASK_HEAD
    u8 _pad80[0x49];
    u8 unkC9;
} Obj80076FD8;

/* func_8007DA68's task: two child tasks at 0x84/0x88, a mode byte at 0xB6. */
typedef struct Obj8007DA68 {
    TASK_HEAD
    u8 _pad80[0x4];
    Task206 *unk84;
    Task206 *unk88;
    u8 _pad8C[0x2A];
    u8 unkB6;
} Obj8007DA68;

/* func_8007DBD8's task: func_8007DA68's with two more children at 0xAC/0xB0, read through its data block. */
typedef struct Sub8007DBD8 {
    u8 _pad0[0x4];
    Task206 *unk4;
    Task206 *unk8;
    u8 _padC[0x20];
    Task206 *unk2C;
    Task206 *unk30;
    u8 _pad34[0x2];
    u8 unk36;
} Sub8007DBD8;

typedef struct Obj8007DBD8 {
    TASK_HEAD
    Sub8007DBD8 unk80;
} Obj8007DBD8;

/* func_8005E8C8's task: a mode byte at 0xA7 and a slot at 0xA8. */
typedef struct Sub8005E8C8 {
    u8 _pad0[0x27];
    u8 unk27;
    u8 unk28;
} Sub8005E8C8;

typedef struct Obj8005E8C8 {
    TASK_HEAD
    Sub8005E8C8 unk80;
} Obj8005E8C8;

/* func_800887E0's task: two flag bytes at 0x88/0x89. */
typedef struct Sub800887E0 {
    u8 _pad0[0x8];
    u8 unk8;
    u8 unk9;
} Sub800887E0;

typedef struct Obj800887E0 {
    TASK_HEAD
    Sub800887E0 unk80;
} Obj800887E0;

/* func_800B8880's dialog task: two bytes, its caller and the step to give it. */
typedef struct Obj800B8880 {
    TASK_HEAD
    u8 unk80;
    u8 unk81;
    u8 _pad82[0x2];
    void *unk84;
    void (*unk88)();
} Obj800B8880;

/* func_800AF450's task: a word at 0x90. */
typedef struct Obj800AF450 {
    TASK_HEAD
    u8 _pad80[0x10];
    s32 unk90;
} Obj800AF450;

/* func_800B6010's dialog task: three sprites at 0x80-0x88, a row at 0x8C, its string at 0x90, a palette at 0x98. */
typedef struct Sub800B6010 {
    Obj80056EF4 *unk0;
    Obj80056EF4 *unk4;
    Obj80056EF4 *unk8;
    s16 unkC;
    u8 _padE[0x2];
    u8 *unk10;
    u8 _pad14[0x4];
    s16 unk18;
    u8 unk1A;
    u8 unk1B;
} Sub800B6010;

typedef struct Obj800B6010 {
    TASK_HEAD
    Sub800B6010 unk80;
} Obj800B6010;

/* func_80065978's dialog task: func_800B6010's, with the second sprite's width picked by the byte at 0x9B. */
typedef struct Sub80065978 {
    Obj80056EF4 *unk0;
    Obj80056EF4 *unk4;
    Obj80056EF4 *unk8;
    s16 unkC;
    u8 _padE[0x2];
    u8 *unk10;
    u8 _pad14[0x4];
    s16 unk18;
    u8 unk1A;
    u8 unk1B;
} Sub80065978;

typedef struct Obj80065978 {
    TASK_HEAD
    Sub80065978 unk80;
} Obj80065978;

/* func_8007C8F4's task (Obj8007EEAC with its data block): the frame task at 0x80, the arrows at 0xAC/0xB0. */
typedef struct Sub8007C8F4 {
    Task206C *unk0;
    Obj80056EF4 *unk4;
    Task206 *unk8;
    u8 _padC[0x20];
    Task206 *unk2C;
    Task206 *unk30;
    u8 unk34;
    u8 unk35;
} Sub8007C8F4;

typedef struct Obj8007C8F4 {
    TASK_HEAD
    Sub8007C8F4 unk80;
} Obj8007C8F4;

/* func_800BFE98's task: a child task at 0x9C. */
typedef struct Obj800BFE98 {
    TASK_HEAD
    u8 _pad80[0x1C];
    Task206 *unk9C;
} Obj800BFE98;

/* func_8005A99C's task: the two slot labels at 0x8C/0x90, two words at 0x9C/0xA0, the slot bytes at 0xA4. */
typedef struct Sub8005A99C {
    u8 _pad0[0xC];
    Obj80056EF4 *unkC;
    Obj80056EF4 *unk10;
    u8 _pad14[0x8];
    s32 unk1C;
    s32 unk20;
    u8 unk24[0x4];
} Sub8005A99C;

typedef struct Obj8005A99C {
    TASK_HEAD
    Sub8005A99C unk80;
} Obj8005A99C;

/* func_800B5AEC's task: a mode byte at 0x82. */
typedef struct Obj800B5AEC {
    TASK_HEAD
    u8 _pad80[0x2];
    u8 unk82;
} Obj800B5AEC;

/* func_800C97DC's task: a word at 0xA0 and bytes at 0xA7-0xAA (func_800C9BE4 reads 0xA9). */
typedef struct Sub800C97DC {
    u8 _pad0[0x20];
    s32 unk20;
    u8 _pad24[0x3];
    u8 unk27;
    u8 unk28;
    u8 unk29;
    u8 unk2A;
} Sub800C97DC;

typedef struct Obj800C97DC {
    TASK_HEAD
    Sub800C97DC unk80;
} Obj800C97DC;

/* func_8007FDF4's task: its text sprite at 0x80, a cursor byte pointer at 0x84, two bytes at 0x90/0x91. */
typedef struct Sub8007FDF4 {
    Obj80056EF4 *unk0;
    u8 *unk4;
    u8 _pad8[0x8];
    u8 unk10;
    u8 unk11;
} Sub8007FDF4;

typedef struct Obj8007FDF4 {
    TASK_HEAD
    Sub8007FDF4 unk80;
} Obj8007FDF4;

/* func_8008CDF4's task: nine child tasks at 0x88. */
typedef struct Sub8008CDF4 {
    u8 _pad0[0x8];
    Task206 *unk8[9];
} Sub8008CDF4;

typedef struct Obj8008CDF4 {
    TASK_HEAD
    Sub8008CDF4 unk80;
} Obj8008CDF4;

/* func_8008FFAC's task: four arrow sprites at 0x88-0x94, two cursor bytes at 0xA0/0xA1. */
typedef struct Sub8008FFAC {
    u8 _pad0[0x8];
    Task206 *unk8;
    Task206 *unkC;
    Task206 *unk10;
    Task206 *unk14;
    u8 _pad18[0x8];
    u8 unk20;
    u8 unk21;
} Sub8008FFAC;

typedef struct Obj8008FFAC {
    TASK_HEAD
    Sub8008FFAC unk80;
} Obj8008FFAC;

/* A menu state block at 0x8019FFE0 (outside the program image): flag bytes at 0x20-0x22. */
typedef struct Blk8019FFE0 {
    u8 _pad0[0x20];
    u8 unk20;
    u8 unk21;
    s8 unk22;
    s8 unk23;
    u8 _pad24[0x56];
    u16 unk7A;
    u8 _pad7C[0x18];
    s16 unk94;
    u8 _pad96[0x20];
    u16 unkB6[0x13];
    Task206 *unkDC;
    Task206 *unkE0;
    Task206 *unkE4;
    Task206 *unkE8;
    Task206 *unkEC;
    Task206 *unkF0;
    Task206 *unkF4;
    Task206 *unkF8;
    Task206 *unkFC;
    Task206 *unk100;
    Task206 *unk104;
    Task206 *unk108;
    Task206 *unk10C;
    Task206 *unk110;
    Task206 *unk114;
    Task206 *unk118;
    Task206 *unk11C;
    Task206 *unk120;
    Task206 *unk124;
    Task206 *unk128;
    Task206 *unk12C;
    Task206 *unk130;
    Task206 *unk134;
    Task206 *unk138;
    u8 _pad13C[0x100];
    u8 unk23C[0x174];
    u8 unk3B0[0x1301];
} Blk8019FFE0;

/* AC1 task types in MOA's layout (AC1's members at or above 0x18 moved by 4; named after AC1's type) */
struct BlkA1_8004DEB0;
struct BlkA1_8005DAB0;
struct BlkA1_80068A20;
struct BlkA1_8006FC84;
struct BlkA1_800703D0;
struct BlkA1_8007F7B0;
struct BlkA1_8007FB44;
struct BlkA1_8008E70C;
struct BlkA1_800ADB40;
struct BlkA1_Sub8006DCEC;
struct TaskA1_8004DEB0;
struct TaskA1_8005DAB0;
struct TaskA1_80068A20;
struct TaskA1_8006FC84;
struct TaskA1_800703D0;
struct TaskA1_8007F7B0;
struct TaskA1_8007FB44;
struct TaskA1_8008E70C;
struct TaskA1_800ADB40;
struct TaskA1_Sub8006DCEC;

typedef struct BlkA1_8004DEB0 {
    struct TaskA1_8004DEB0 *unk0;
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
    struct TaskA1_8004DEB0 *unk1C;
    struct TaskA1_8004DEB0 *unk20;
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
} BlkA1_8004DEB0;

typedef struct BlkA1_8005DAB0 {
    struct TaskA1_8004DEB0 *unk0;
    struct TaskA1_8004DEB0 *unk4;
    struct TaskA1_8004DEB0 *unk8;
    s16 unkC;
    u8 _padE[0xA];
    s16 unk18;
    u8 unk1A;
    u8 _pad1B[0x1];
} BlkA1_8005DAB0;

typedef struct BlkA1_80068A20 {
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
    struct TaskA1_Sub8006DCEC *unk1C;
    struct TaskA1_8006FC84 *unk20;
    s32 unk24;
    s32 unk28;
    u8 _pad2C[0x1C];
    u8 unk48;
    u8 _pad49[0x5];
    u8 unk4E;
    u8 _pad4F[0x1];
    u8 unk50;
} BlkA1_80068A20;

typedef struct BlkA1_8006FC84 {
    u16 unk0;
    u16 unk2;
    struct TaskA1_80068A20 *unk4;
} BlkA1_8006FC84;

typedef struct BlkA1_800703D0 {
    struct TaskA1_80068A20 *unk0;
} BlkA1_800703D0;

typedef struct BlkA1_8007F7B0 {
    u8 *unk0;
    u8 unk4;
    u8 _pad5[0x3];
} BlkA1_8007F7B0;

typedef struct BlkA1_8007FB44 {
    u8 *unk0;
} BlkA1_8007FB44;

typedef struct BlkA1_8008E70C {
    u8 _pad0[0x10];
    struct TaskA1_8004DEB0 *unk10;
    struct TaskA1_8004DEB0 *unk14;
} BlkA1_8008E70C;

typedef struct BlkA1_800ADB40 {
    u8 *unk0;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 _padA[0x2];
} BlkA1_800ADB40;

typedef struct BlkA1_Sub8006DCEC {
    u8 _pad0[0x2];
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x2];
    struct TaskA1_80068A20 *unk8;
} BlkA1_Sub8006DCEC;

typedef struct TaskA1_8004DEB0 {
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
    u8 _pad1C[0x28];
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
    BlkA1_8004DEB0 unk80;
} TaskA1_8004DEB0;

typedef struct TaskA1_8005DAB0 {
    u8 _pad0[0x78];
    void (*unk78)();
    u8 _pad7C[0x4];
    BlkA1_8005DAB0 unk80;
} TaskA1_8005DAB0;

typedef struct TaskA1_80068A20 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x6A];
    s32 unk70;
    void (*unk74)();
    void (*unk78)();
    void (*unk7C)();
    BlkA1_80068A20 unk80;
} TaskA1_80068A20;

typedef struct TaskA1_8006FC84 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    struct Elem8006FE38 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x4];
    u8 _pad1C[0x28];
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
    BlkA1_8006FC84 unk80;
} TaskA1_8006FC84;

typedef struct TaskA1_800703D0 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 _pad3[0x2];
    u8 unk5;
    u8 _pad6[0xE];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x4];
    u8 _pad1C[0x28];
    s16 unk44;
    s16 unk46;
    s16 unk48;
    u8 _pad4A[0x2];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    u8 _pad58[0x1C];
    void (*unk74)();
    void (*unk78)();
    void (*unk7C)();
    BlkA1_800703D0 unk80;
} TaskA1_800703D0;

typedef struct TaskA1_8007F7B0 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x4];
    u8 _pad1C[0x28];
    s16 unk44;
    s16 unk46;
    s16 unk48;
    u8 _pad4A[0x2];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    u8 _pad58[0x1C];
    void (*unk74)();
    void (*unk78)();
    void (*unk7C)();
    BlkA1_8007F7B0 unk80;
} TaskA1_8007F7B0;

typedef struct TaskA1_8007FB44 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x4];
    u8 _pad1C[0x28];
    s16 unk44;
    s16 unk46;
    s16 unk48;
    u8 _pad4A[0x2];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    u8 _pad58[0x1C];
    void (*unk74)();
    void (*unk78)();
    void (*unk7C)();
    BlkA1_8007FB44 unk80;
} TaskA1_8007FB44;

typedef struct TaskA1_8008E70C {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x6A];
    s32 unk70;
    void (*unk74)();
    void (*unk78)();
    void (*unk7C)();
    BlkA1_8008E70C unk80;
} TaskA1_8008E70C;

typedef struct TaskA1_800ADB40 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    void *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x4];
    u8 _pad1C[0x28];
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
} TaskA1_800ADB40;

typedef struct TaskA1_Sub8006DCEC {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    struct Elem8006FE38 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x4];
    u8 _pad1C[0x28];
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
    BlkA1_Sub8006DCEC unk80;
} TaskA1_Sub8006DCEC;
/* end of AC1 task types */

/* @data */

/* @funcs */

/* @decls (tools/portlib.py) */

typedef struct Sub800642B0 {
    s16 _pad0[4];
    s16 unk8;
    s16 unkA;
    u8 _padC[0x2];
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
} Sub800642B0;

typedef struct Obj800642B0 {
    TASK_HEAD
    Sub800642B0 unk80;
} Obj800642B0;

/* func_80054A1C's block (D_800CB638) as the movie decoder's environment (AC1's DecEnv, rearranged): the VLC
   buffers at 0x1C, the image buffers at 0x24, the two frame origins at 0x2C, the VLC buffer in use at 0x3C, the
   image buffer at 0x40, the origin at 0x44, the slice at 0x48, done at 0x50, the frame number at 0x5A, the
   mode at 0x60 (1: 24-bit). */
typedef struct Dec206 {
    CdLoc4 loc;
    Obj80051138 cd;
    s32 vlcbuf[2];
    s32 imgbuf[2];
    RECT rect[2];
    volatile s32 vlcid;
    volatile s32 imgid;
    volatile s32 rectid;
    RECT slice;
    s32 isdone;
    s32 ring;
    s16 unk58;
    u16 frame;
    s32 unk5C;
    u8 mode;
} Dec206;

/* The key configuration at 0x8004B568: the twelve key words, then six bytes (func_800B69F8). */
typedef struct KeyCfg206 {
    Blk30 keys;
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
    u8 unk34;
    u8 unk35;
} KeyCfg206;
/* main's sound block at 0x800441D8 (main.h's SndBlk800441D8): the volumes at 0x28 and 0x2A. */
typedef struct SndVol206 {
    u8 _pad0[0x28];
    u8 unk28;
    u8 unk29;
    u8 unk2A;
} SndVol206;

/* The 0x24-byte settings record at 0x890 of a save record (func_800C6730 copies it whole, func_800C6AA0 sets
   the defaults): sixteen bytes, two halfwords, eight byte pairs. */
typedef struct Cfg206 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    s16 unk10;
    s16 unk12;
    u8 unk14[8][2];
} Cfg206;

/* The two frame buffers with the buffer id and the primitive cursor after them (AC1's D_801EF6C8/D_801EF6CC). */
typedef struct Gfx206 {
    Buf801D1500 buf[2];
    u8 id;
    u8 _pad288B1[0x3];
    u8 *cursor;
} Gfx206;
/* A drawing task as AC1's DrawEnv201 in MOA's layout: the depth at 0x14, the two order tables at 0x1C. */
typedef struct Env206 {
    u8 _pad0[0x14];
    u16 depth;
    u8 _pad16[0x6];
    u32 *ot[2];
} Env206;

/* func_800ABCD8's task: two sprites at 0x88, four at 0x90, a frame counter at 0xA0 (func_800AC19C's fade). */
typedef struct Sub800ABCD8 {
    u8 _pad0[0x8];
    SprRgb *unk8[2];
    SprRgb *unk10[4];
    s32 unk20;
} Sub800ABCD8;

typedef struct Obj800ABCD8 {
    TASK_HEAD
    Sub800ABCD8 unk80;
} Obj800ABCD8;

/* func_8007B964's pointer task (func_8007B8BC's): its position at 0x82/0x84, the task whose grid step it reads
   (byte 0x88) at 0x88. */
typedef struct Grid206 {
    TASK_HEAD
    u8 _pad80[0x8];
    u8 unk88;
} Grid206;

typedef struct Sub8007B964 {
    u8 _pad0[0x2];
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x2];
    Grid206 *unk8;
} Sub8007B964;

typedef struct Obj8007B964 {
    TASK_HEAD
    Sub8007B964 unk80;
} Obj8007B964;

/* main's pad settings at 0x800453E8 as func_800B6A80 sets them from the key configuration: a flag at bit 21 of
   the first word (vibration), the twelve key codes as halfwords from 0x3E. */
typedef struct Pad206 {
    u32 _b0 : 21;
    u32 unk0_21 : 1;
    u32 _b22 : 10;
    u8 _pad4[0x3A];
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
} Pad206;
/* The two pad records at 0x800453E8, 0x3A0 bytes apart (func_800B6430 swaps their keys and flag). */
typedef struct PadRec206 {
    Pad206 p;
    u8 _pad58[0x3A0 - 0x58];
} PadRec206;
/* The paint palette's task (func_800787F8): the selected colour at 0x8A, the drawing task at 0x9C. */
typedef struct Obj800787F8 {
    TASK_HEAD
    u8 _pad80[0xA];
    u8 unk8A;
    u8 _pad8B[0x11];
    Env206 *unk9C;
} Obj800787F8;

/* menu4: a memory card's directory as func_800C32A4 reads it (one per port, 0x8A0 bytes): AC1's CardDir201 with a
   word at 8 and 0x10 bytes after the saves. */
typedef struct CardDir800C32A4 {
    u32 used;
    s32 nfiles;
    s32 unk8;
    s32 nsaves;
    CardFile201 files[16];
    CardFile201 saves[16];
    u8 _pad890[0x10];
} CardDir800C32A4;

/* menu4: a save's title and its byte at 0x198, as func_800C3E3C reads them from the card (0x2C bytes each). */
typedef struct Save800C3E3C {
    u8 title[0x24];
    s16 unk24;
    s16 unk26;
    s32 unk28;
} Save800C3E3C;

/* A HUD element's drawing task (AC1's DrawEnv201 with MOA's layout): the state at 0x08, the sprite at 0x0C, the depth
   at 0x14, the two order tables at 0x1C, the matrix at 0x24, the position at 0x4C, the gauge level at 0x80 (func_8006E5B4), a colour at 0x18. */
typedef struct HudEnv206 {
    u8 _pad0[0x8];
    u16 state;
    u8 _padA[0x2];
    SprDesc201 *desc;
    u8 _pad10[0x4];
    u16 depth;
    u16 mode;
    u8 rgb[3];
    u8 _pad1B;
    u32 *ot[2];
    MATRIX m;
    u8 _pad44[0x8];
    s32 x;
    s32 y;
    u8 _pad54[0x2C];
    union {
        HudView201 view;
        HudWin201 win;
    } u;
} HudEnv206;
/* The two frame buffers' HUD frame layouts (AC1's D_801BCE88), at 0x70 in each 0x14458-byte buffer. */
typedef struct HudBuf206 {
    u8 _pad0[0x70];
    HudFrame201 f[10];
    u8 _pad458[0x14458 - 0x458];
} HudBuf206;
/* D_801D1500 as Gfx206 with the HUD frame layouts: the id and cursor through the same symbol as the layouts. */
typedef struct Hud206 {
    HudBuf206 buf[2];
    u8 id;
    u8 _pad288B1[0x3];
    u8 *cursor;
} Hud206;

/* menu1: the HUD window tasks of func_80063B54/func_80063EF4/func_80064348 (AC1's HudWinTask, data at 0x80):
   the rectangle, sprite and palette, the frame layout, a counter, the target rectangle. */
typedef struct WinRect206 {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    s16 spr;
    s16 pal;
    s16 idx;
    s16 unkE;
    s16 tx;
    s16 ty;
    s16 tw;
    s16 th;
} WinRect206;
typedef struct WinTask206 {
    TASK_HEAD
    WinRect206 unk80;
} WinTask206;

/* D_801D1500's buffers as AC1's HudDb201 in MOA's size: the frame layouts (100 bytes each) at 0x70; buffer 1 and
   the id/cursor after them as in Gfx206 (menu2: func_8006EE14). */
typedef struct HudDb206 {
    DrawEnvPsx draw;
    DispEnvPsx disp;
    HudFrame201 f[10];
    u8 _pad458[0x14458 - 0x458];
} HudDb206;
typedef struct Gfx206F {
    HudDb206 buf[2];
    u8 id;
    u8 _pad288B1[0x3];
    u8 *cursor;
} Gfx206F;
/* A HUD sprite task as AC1's DrawEnv201 in MOA's layout (func_8006EE14): the frame state at 8, the sprite at 0xC,
   the depth at 0x14, the mode at 0x16, the order tables at 0x1C, the position at 0x4C. */
typedef struct HudTask206 {
    u8 _pad0[0x8];
    u16 state;
    u8 _padA[0x2];
    SprDesc201 *desc;
    u8 _pad10[0x4];
    u16 depth;
    u16 mode;
    u8 _pad18[0x4];
    u32 *ot[2];
    u8 _pad24[0x28];
    s32 x;
    s32 y;
} HudTask206;

/* The block at 0x8004B710 as func_80083AA8 reads it (AC1's D_8004AC38-D_8004AC50): three signed words at 0, 0x10
   and 0x14 shown against the halfwords at 0x18, two more words at 4 and 8. */
typedef struct Blk8004B710 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u16 unk18[3];
} Blk8004B710;

/* func_8008935C's task (AC1 Obj8007B850): from 0x80 the task to resume and the step to resume it at. */
typedef struct Sub8008935C {
    Task206 *unk0;
    void (*unk4)();
} Sub8008935C;
typedef struct Obj8008935C {
    TASK_HEAD
    Sub8008935C unk80;
} Obj8008935C;

/* func_8008CB88's colour swatch (AC1 func_8007F30C): the part task at 0x80, whose block holds the drawing task at 8
   and the two letters that pick the colour at 0x2D/0x2E. */
typedef struct Sub8008CB88 {
    u8 _pad0[0x8];
    Env206 *unk8;
    u8 _padC[0x21];
    u8 unk2D;
    u8 unk2E;
} Sub8008CB88;
typedef struct Obj8008CB88P {
    TASK_HEAD
    Sub8008CB88 unk80;
} Obj8008CB88P;
typedef struct Obj8008CB88 {
    TASK_HEAD
    Obj8008CB88P *unk80;
} Obj8008CB88;

/* menu4: the link menu's cursor task (func_800B38C0): the menu's two item tasks at 0x88/0x8C, the entry saved at 0x86. */
typedef struct Sub800B38C0 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 _pad3[0x3];
    u8 unk6;
    u8 _pad7;
    Obj8004DEB0 *unk8;
    Obj8004DEB0 *unkC;
} Sub800B38C0;
typedef struct Obj800B38C0 {
    TASK_HEAD
    Sub800B38C0 unk80;
} Obj800B38C0;

/* menu4: a model part task as func_800BE794 makes it (AC1 func_800B3748's Model78AAC): its part index at 0x80. */
typedef struct Obj800BE794 {
    TASK_HEAD
    u16 unk80;
} Obj800BE794;
/* menu1: func_80056744's part-view task (AC1's Obj8004F2CC): two flags at 0x82, the part at 0x84. */
typedef struct Obj80056744 {
    TASK_HEAD
    u8 _pad80[0x2];
    u8 unk82;
    u8 unk83;
    struct Obj80056BC8 *unk84;
} Obj80056744;

/* D_8019FFE0 as the shop's lists (func_80099734, func_80099990; AC1 D_8019C0EC/D_8019C11C): the mode (0x21), the
   category (0x22), the rows shown (0x24), the cursor (0x7A), the entry count, the saved cursor (0x7E), the top row
   and its saved copy (0x94), each category's count and first entry, the list's tasks, each entry's category and
   index in it. */
typedef struct Shop8019FFE0 {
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
    Task206 *unkDC;
    Task206 *unkE0;
    Task206 *unkE4[4];
    Task206 *unkF4[3];
    Task206 *unk100[2];
    Task206 *unk108[4];
    Task206 *unk118[3];
    Task206 *unk124[3];
    u8 _pad130[0xC];
    u8 unk13C[0x100];
    u8 unk23C[0x100];
    u8 _pad33C[0x74];
    u8 unk3B0[1];
} Shop8019FFE0;

/* An entry's picture and page numbers (D_801A4F98's table at 0x4D0, D_8019F7A8's at 0x4A0). */
typedef struct Pic4D0 {
    s16 pic[8];
    s16 page[8];
} Pic4D0;
/* D_801A4F98 as the name entry sees it (func_800A30B0, func_800A2B44): each name's flags from 0, a busy flag
   (0x64), the current name (0x65), the top row (0x66), each name's entry (0x70), each entry's pictures (0x4D0),
   the window at 0x8D0. */
typedef struct Name801A4F98 {
    u8 unk0[0x64];
    u8 unk64;
    s8 unk65;
    s8 unk66;
    u8 _pad67[0x9];
    s8 unk70[0x20];
    u8 _pad90[0x440];
    Pic4D0 unk4D0[0x20];
    Obj80088334 *unk8D0;
} Name801A4F98;

/* The option parts' table D_800D1AA0 (0x2C bytes each) and the cores' D_800CEAC8 (0x38) as the slot panel reads them
   (func_80091DB0): the name at 0x12, the slots a part takes at 0x28, a core's slots at 0x36. */
typedef struct Opt2C {
    u8 _pad0[0x12];
    u8 name[0x16];
    u8 slots;
    u8 _pad29[0x3];
} Opt2C;
typedef struct Core38 {
    u8 _pad0[0x36];
    u8 slots;
    u8 _pad37;
} Core38;

/* D_8019F7A8 as the mission list opens (func_80094478; AC1 D_801F3750_g): the last mission (1), the cheat result (4),
   the flags (0x14), the busy flag (0x2C), the selection (0x2D), the top row (0x2E), the list (0x38), each entry's
   pictures (0x4A0) and the window (0x7A0). */
typedef struct Mis8019F7A8 {
    s8 unk0;
    s8 unk1;
    s8 unk2;
    u8 _pad3;
    s8 unk4;
    s8 unk5;
    u8 _pad6[0x2];
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u8 unk14[0x18];
    u8 unk2C;
    s8 unk2D;
    s8 unk2E;
    u8 _pad2F[0x9];
    s8 unk38[0x18];
    u8 _pad50[0x360];
    s32 unk3B0[0x18];
    s32 unk410[0x18];
    u8 unk470[0x18];
    u8 unk488[0x18];
    Pic4D0 unk4A0[0x18];
    Obj80088334 *unk7A0;
} Mis8019F7A8;

/* D_8004B508 as the owned masks' slot words (func_80090FD8): two word pairs at 0x18 and 0x20. */
typedef struct Own8004B508 {
    u32 _pad0[6];
    Pair32 unk18;
    Pair32 unk20;
} Own8004B508;

/* menu1: func_800552C0's task (AC1's func_8004DCC0): the camera task at 0x80, the arena mode at 0xBE. */
typedef struct Obj800552C0 {
    TASK_HEAD
    Obj800927E8 *unk80;
    u8 _pad84[0x3A];
    u8 unkBE;
} Obj800552C0;

/* menu1: a task as func_800575B8 sets it up (AC1's TaskHead in MOA's 0xF0-byte layout). */
typedef struct TaskHead_m1 {
    u8 unk0, unk1, unk2, unk3, unk4, unk5, unk6;
    u8 _pad7;
    s16 unk8;
    u8 _padA[0x12];
    u8 *unk1C;
    u8 *unk20;
    MATRIX unk24;
    u8 _pad44[0x28];
    u8 *unk6C;
    s32 unk70;
    u8 _pad74[0x7C];
} TaskHead_m1;

/* menu1: func_8005CE68's task (AC1's Obj800551B0 with Garage7C at 0x80): the owner (its flag at 0xB0), the
   mode word, a result per card port, the slot bytes and the port, the shop letter at 0xAE. */
typedef struct Own8005CE68 {
    TASK_HEAD
    u8 _pad80[0x30];
    u8 unkB0;
} Own8005CE68;
typedef struct Sub8005CE68 {
    Own8005CE68 *unk0;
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
} Sub8005CE68;
typedef struct Obj8005CE68 {
    TASK_HEAD
    Sub8005CE68 unk80;
} Obj8005CE68;

/* menu1: func_8005DF44's task (AC1's Grid7C at 0x80): a mode word, the answer at 0xA7, the port, the shop letter,
   the emblem grid's column (0xAC) and row (0xAD). */
typedef struct Sub8005DF44 {
    u8 _pad0[0x4];
    s32 unk4;
    u8 _pad8[0x1F];
    u8 unk27;
    u8 unk28;
    u8 unk29;
    u8 _pad2A[0x2];
    u8 col;
    u8 row;
} Sub8005DF44;
typedef struct Obj8005DF44 {
    TASK_HEAD
    Sub8005DF44 unk80;
} Obj8005DF44;

/* menu1: func_8005BF38's task (AC1's File7C at 0x80): the caller's step, the two scroll arrows, the cursor (s8),
   the answer, the port, the mode letter, the top row and a 'new entry' flag. */
typedef struct Sub8005BF38 {
    u8 _pad0[0x4];
    void (*unk4)();
    u8 _pad8[0xC];
    Task206 *unk14;
    Task206 *unk18;
    u8 _pad1C[0xA];
    s8 unk26;
    u8 unk27;
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 unk2B;
} Sub8005BF38;
typedef struct Obj8005BF38 {
    TASK_HEAD
    Sub8005BF38 unk80;
} Obj8005BF38;

/* menu1: func_8005AABC's task (AC1's Menu531B8 at 0x80): the owner, a mode word, the box and the two slot labels,
   each slot's card status, the cursor (s8), the slot chosen and the mode letter. */
typedef struct Sub8005AABC {
    Task206 *unk0;
    s32 unk4;
    Task206 *unk8;
    Task206 *unkC;
    Task206 *unk10;
    u8 _pad14[0x8];
    s32 stat[2];
    s8 unk24;
    u8 _pad25[0x3];
    u8 unk28;
    u8 unk29;
} Sub8005AABC;
typedef struct Obj8005AABC {
    TASK_HEAD
    Sub8005AABC unk80;
} Obj8005AABC;

/* menu1: func_8006808C's task: the keys it saw at 0x8C/0x90, a task at 0xA4, the loaded file and a buffer at
   0xB4/0xB8, a busy flag and the file's index at 0xBC/0xBD. */
typedef struct Sub8006808C {
    u8 _pad0[0xC];
    s32 unkC;
    s32 unk10;
    u8 _pad14[0x10];
    s32 unk24;
    u8 _pad28[0xC];
    s32 unk34;
    s32 unk38;
    u8 unk3C;
    u8 unk3D;
} Sub8006808C;
typedef struct Obj8006808C {
    TASK_HEAD
    Sub8006808C unk80;
} Obj8006808C;

/* menu1: func_800683F8's task (a scrolled list): the keys seen and held at 0x80/0x84, the two arrows and a box at
   0x9C-0xA4, the scroll speed (16.16) at 0xA8, the position, its limit and the last drawn at 0xAC/0xB0/0xB2. */
typedef struct Sub800683F8 {
    s32 unk0;
    s32 unk4;
    u8 _pad8[0x14];
    Task206 *unk1C;
    Task206 *unk20;
    Task206 *unk24;
    u32 unk28;
    s16 unk2C;
    s16 _pad2E;
    s16 unk30;
    s16 unk32;
} Sub800683F8;
typedef struct Obj800683F8 {
    TASK_HEAD
    Sub800683F8 unk80;
} Obj800683F8;
/* menu4: the save block's copy from a card file (func_800C4970): its first 0x4E6D bytes, byte aligned. */
typedef struct Blk800C4970 {
    u8 b[0x4E6D];
} Blk800C4970;

/* func_8008B9BC's shop part page (AC1 func_8007DFF0): from 0x80 the page's sprites and tasks at 8-0x28, the part
   letter at 0x2D and two more letters at 0x2E/0x2F. */
typedef struct Sub8008B9BC {
    u8 _pad0[0x8];
    Obj80056EF4 *unk8;
    Obj80056EF4 *unkC;
    Obj80056EF4 *unk10;
    Obj80056EF4 *unk14;
    TaskA1_8004DEB0 *unk18;
    TaskA1_8004DEB0 *unk1C;
    TaskA1_8004DEB0 *unk20;
    TaskA1_8004DEB0 *unk24;
    Task206 *unk28;
    u8 _pad2C[0x1];
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
} Sub8008B9BC;
typedef struct Obj8008B9BC {
    TASK_HEAD
    Sub8008B9BC unk80;
} Obj8008B9BC;

/* func_8008996C's model part task (AC1 Model78AAC in MOA's layout): from 0x80 the part, its mirror copy, the kind
   (D_800D4544's row), the owner task and the part index. */
typedef struct Blk8008996C {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x2];
    Task206 *unk8;
    u16 unkC;
} Blk8008996C;
typedef struct Model8008996C {
    u8 _pad0[0x4];
    u8 unk4;
    u8 _pad5[0x5];
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x2C];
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
    Blk8008996C unk80;
} Model8008996C;
/* menu4: func_800B7388's view of func_800B7290's task: the owner task at 0x80 (its step at 0x74 tells whether a
   dialog is up). */
typedef struct Sub800B7388 {
    Task206 *unk0;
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
} Sub800B7388;
typedef struct Obj800B7388 {
    TASK_HEAD
    Sub800B7388 unk80;
} Obj800B7388;

/* menu4: func_800B0FE4's task: the cursor sprite at 0x90. */
typedef struct Obj800B0FE4 {
    TASK_HEAD
    u8 _pad80[0x10];
    Obj80056EF4 *unk90;
} Obj800B0FE4;

/* menu1: func_8005A6C0's task: the answer of its question at 0xA7. */
typedef struct Obj8005A6C0 {
    TASK_HEAD
    u8 _pad80[0x27];
    u8 unkA7;
} Obj8005A6C0;

/* menu1: the demo recorder func_80068038 starts, as func_800639A4 reads it: recording at 0xBC, the keys it keeps
   at 0x80-0x88 and the held keys to replay at 0x90. */
typedef struct Rec800639A4 {
    TASK_HEAD
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 _pad8C;
    s32 unk90;
    u8 _pad94[0x28];
    u8 unkBC;
} Rec800639A4;
/* D_80036FB0 as the fitted parts' bytes (func_80099EAC): one byte a slot, 0xFF for none. */
typedef struct Fit80099EAC {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
} Fit80099EAC;
/* The parts page task (func_80082BEC creates it, func_800862DC steps it; AC1 Task744A8/Obj80078AAC in MOA's
   layout): from 0x80 its parent and return step, the page (0x16), the model task (0x20), the slot and part bytes,
   the part's mirror and kind, the saved loadout bytes 0x1C-0x1E. */
typedef struct Sub800862DC {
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
    Model8008996C *unk20;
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
} Sub800862DC;
typedef struct Obj800862DC {
    TASK_HEAD
    Sub800862DC unk80;
} Obj800862DC;
/* The block at 0x8019F3D0 (AC1's D_8017EF98 at 0x18: the page's dialog task, &D_801D0BA0 for none). */
typedef struct Blk8019F3D0 {
    u8 _pad0[0x18];
    Obj8004DEB0 *unk18;
} Blk8019F3D0;

/* func_8008B304's view of the parts colour task (Obj8008B9BC): its parent and return step, the row cursor at 0x2C. */
typedef struct Sub8008B304 {
    Task206 *unk0;
    void (*unk4)();
    u8 _pad8[0x24];
    u8 unk2C;
    u8 unk2D;
} Sub8008B304;
typedef struct Obj8008B304 {
    TASK_HEAD
    Sub8008B304 unk80;
} Obj8008B304;
/* menu4: func_800C8F58's task: four sprites at 0x84-0x90, a word at 0xA4 (its low 11 bits a part's flags) and two
   bytes at 0xA6/0xA8. */
typedef struct Sub800C8F58 {
    u8 _pad0[0x4];
    Task206 *unk4;
    Task206 *unk8;
    Task206 *unkC;
    Task206 *unk10;
    u8 _pad14[0x10];
    u16 unk24;
    u8 unk26;
    u8 _pad27;
    u8 unk28;
} Sub800C8F58;
typedef struct Obj800C8F58 {
    TASK_HEAD
    Sub800C8F58 unk80;
} Obj800C8F58;
/* menu4: D_80045958 as func_800C8F58 clears it: nine flag bytes at 0x4E6D and a count at 0x4E76. */
typedef struct Blk800C8F58 {
    u8 _pad0[0x14];
    u8 unk14;
    u8 _pad15[0x3];
    u8 unk18[9][0x8B4];
    u8 unk4E6C;
    u8 unk4E6D[9];
    u8 unk4E76;
    u8 _pad4E77;
} Blk800C8F58;

/* menu4: the block at 0x8019F7A8 as func_800BC830 reads it: the mode at 2 (also the scalar D_8019F7AA), a flag at 1,
   a level at 5. */
typedef struct Blk800BC830 {
    u8 _pad0;
    s8 unk1;
    s8 unk2;
    u8 _pad3[0x2];
    s8 unk5;
} Blk800BC830;

/* A part record's limit halfword at 0x32 (the core's arm load, the legs' weight limit; func_8009632C). */
typedef struct Lim8009632C {
    u8 _pad0[0x32];
    u16 unk32;
} Lim8009632C;
/* menu4: the shop task as func_800C0878 closes it: three buffers at 0xB8-0xC0, the record table at 0xC4, the
   page byte at 0xDD, the list top and cursor at 0xE8/0xE9. */
typedef struct Sub800C0878 {
    u8 _pad0[0x38];
    u32 *unk38;
    u32 *unk3C;
    u32 *unk40;
    Rec0C *unk44;
    u8 _pad48[0x15];
    u8 unk5D;
    u8 _pad5E[0xA];
    u8 unk68;
    u8 unk69;
} Sub800C0878;
typedef struct Obj800C0878 {
    TASK_HEAD
    Sub800C0878 unk80;
} Obj800C0878;

/* menu4: one 0x8B4-byte save slot of D_80045958, copied whole (func_800C9178), byte aligned. */
typedef struct Blk800C9178 {
    u8 b[0x8B4];
} Blk800C9178;

/* func_800B2F9C's task: the link flags at 0x83 and 0x85. */
typedef struct Obj800B2F9C {
    TASK_HEAD
    u8 unk80;
    u8 unk81;
    u8 unk82;
    u8 unk83;
    u8 unk84;
    u8 unk85;
} Obj800B2F9C;
/* menu4: the save block's first 16 bytes (its name), copied word aligned (func_800C413C). */
typedef struct Blk800C413C {
    s32 w[4];
} Blk800C413C;

/* menu4: func_800BE794's model part task (AC1 Task3748 in MOA's layout): from 0x80 the slot and the owner. */
typedef struct Sub800BE794 {
    u16 unk0;
    u8 _pad2[0x2];
    void *unk4;
} Sub800BE794;
typedef struct Task800BE794 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 _pad3[0x7];
    s16 unkA;
    u16 unkC;
    u16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x2C];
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
    Sub800BE794 unk80;
} Task800BE794;
/* func_800BE794's part offset table rows (D_800D4544, 0x10 each): the offsets at 0xC. */
typedef struct Tab800BE794 {
    u8 _pad0[0xC];
    Pos8 *pos;
} Tab800BE794;

/* menu3: the link packets in the system block (0x80043C70) as func_800B0AE4 exchanges them: the read and write
   handles at 0x39C/0x3A0, the received packet at 0x3A4 ('R' at 0, a word at 4, 'C' at 9) and the sent one at 0x3B0. */
typedef struct Link800B0AE4 {
    u8 _pad0[0x39C];
    s32 unk39C;
    s32 unk3A0;
    volatile u8 unk3A4;
    u8 _pad3A5[0x3];
    s32 unk3A8;
    u8 _pad3AC;
    volatile u8 unk3AD;
    u8 _pad3AE[0x2];
    volatile u8 unk3B0;
    u8 _pad3B1[0x3];
    volatile s32 unk3B4;
    u8 _pad3B8;
    volatile u8 unk3B9;
} Link800B0AE4;

/* menu3: func_800AAA8C's fade screen: two sprites with their draw modes, and two buffers (draw and display
   environments, a one-entry order table). */
typedef struct Spr800AAA8C {
    DR_MODE mode;
    SPRT sp;
} Spr800AAA8C;
typedef struct Db800AAA8C {
    DrawEnvPsx draw;
    DispEnvPsx disp;
    u32 ot[1];
} Db800AAA8C;
/* menu1: func_800597E4's task: a mode word at 0x84, a byte at 0xA5, the two arrows at 0xB4/0xB8. */
typedef struct Sub800597E4 {
    u8 _pad0[0x4];
    s32 unk4;
    u8 _pad8[0x1D];
    u8 unk25;
    u8 _pad26[0xE];
    Task206 *unk34;
    Task206 *unk38;
} Sub800597E4;
typedef struct Obj800597E4 {
    TASK_HEAD
    Sub800597E4 unk80;
} Obj800597E4;

/* menu1: the card menu func_80059554 starts: its owner (whose step and mode byte 0xB0 pick the menu), the step
   to resume, a title sprite, three bytes at 0xA4, the mode letters at 0xA9/0xAE, a flag at 0xAF, a word at 0xB0. */
typedef struct Own80059554 {
    TASK_HEAD
    u8 _pad80[0x30];
    u8 unkB0;
} Own80059554;
typedef struct Sub80059554 {
    Own80059554 *unk0;
    void (*unk4)();
    Task206 *unk8;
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
    Task206 *unk34;
    Task206 *unk38;
} Sub80059554;
typedef struct Obj80059554 {
    TASK_HEAD
    Sub80059554 unk80;
} Obj80059554;

/* menu1: func_8006E230's rectangle data in its HUD task at 0x80 (x/y and w/h, a scale, a second box). */
typedef struct Sub8006E230 {
    u8 _pad0[0x4];
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x6];
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
} Sub8006E230;
typedef struct Obj8006E230 {
    u8 _pad0[0x14];
    u16 depth;
    u8 _pad16[0x6];
    u32 *ot[2];
    MATRIX m;
    u8 _pad44[0x3C];
    Sub8006E230 unk80;
} Obj8006E230;

/* The name entry task (func_8008E8D8 creates it; AC1 Name7C/Obj800810F0 in MOA's layout): from 0x80 its parent and
   return step, the name buffer at 0x18 (its kind 'A'/'P' at 0x19, the length at 0x1A), the cursor column and row. */
typedef struct Sub8008EBC4 {
    Task206 *unk0;
    void (*unk4)();
    u8 _pad8[0x10];
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 _pad1B[0x3];
    u8 unk1E;
    u8 unk1F;
} Sub8008EBC4;
typedef struct Obj8008EBC4 {
    TASK_HEAD
    Sub8008EBC4 unk80;
} Obj8008EBC4;

/* menu1: the title menu's slide (func_80055EEC): eight items at 0x84, each with a label task at 0x84; the selected
   item (0xBE), the direction (0xBF) and the step (0xC0). */
typedef struct Item80055EEC {
    u8 _pad0;
    u8 unk1;
    u8 _pad2[0x14];
    s16 unk16;
    u8 _pad18[0x2C];
    s16 unk44;
    s16 unk46;
    u8 _pad48[0x30];
    void (*unk78)();
    u8 _pad7C[0x4];
    s16 unk80;
    u8 _pad82[0x2];
    struct Item80055EEC *unk84;
} Item80055EEC;
typedef struct Obj80055EEC {
    TASK_HEAD
    u8 _pad80[0x4];
    Item80055EEC *unk84[8];
    Task206 *unkA4;
    Task206 *unkA8;
    Task206 *unkAC;
    Task206 *unkB0;
    Task206 *unkB4;
    u8 _padB8[0x6];
    s8 unkBE;
    s8 unkBF;
    u8 unkC0;
} Obj80055EEC;

/* menu3: the shop list's task (func_8009BD6C; AC1 Obj8008E70C): the two arrow tasks at 0x90 and 0x94. */
typedef struct Obj8009BD6C {
    TASK_HEAD
    u8 _pad80[0x10];
    Task206 *unk90;
    Task206 *unk94;
} Obj8009BD6C;

/* menu3: the mission window's three info panels at 0x50 (func_800974E0; AC1 Win8A4BC). */
typedef struct Win800974E0 {
    u8 _pad0[0x50];
    Task206 *panel[3];
} Win800974E0;
/* menu3: D_8003EC48 as the mission start fills it: the AC's value and the mission's deposit. */
typedef struct Blk8003EC48 {
    s32 unk0;
    s32 unk4;
} Blk8003EC48;
/* menu3: the optional parts list's task (func_80092020; AC1 Menu84AE4 + 4): the owner and its next step, the cursor
   (8), the page's picture task (0x3C), the arrows (0x40/0x44), the count (0x4C), the first entry (0x4D), the
   picture flags and slot (0x4E-0x50), the pending sound (0x51-0x53). */
typedef struct Sub80092020 {
    Task206 *unk0;
    void (*unk4)();
    u8 unk8;
    u8 _pad9[0x33];
    Task206 *unk3C;
    Task206 *unk40;
    Task206 *unk44;
    u8 _pad48[0x4];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
    u8 unk50;
    u8 unk51;
    u8 unk52;
    u8 unk53;
} Sub80092020;
typedef struct Obj80092020 {
    TASK_HEAD
    Sub80092020 unk80;
} Obj80092020;

/* menu3: D_8004B508 as the garage menu checks it (func_800AD7B0): the core words at 0/4, the optional parts' count
   and word at 0x50/0x54. */
typedef struct Blk800AD7B0 {
    s32 unk0;
    s32 unk4;
    u8 _pad8[0x48];
    s32 unk50;
    s32 unk54;
} Blk800AD7B0;
struct Obj800AF038;

/* func_800C6890's record at 0x30 of its buffer: the garage's part bytes, the page halfword and a 0x30-byte block. */
typedef struct Blk800C6890 {
    u8 b[0x30];
} Blk800C6890;
typedef struct Rec800C6890 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    Blk800C6890 unk10;
} Rec800C6890;

/* func_800BDC54's view of func_800C028C's record table (0xC each): the two name strings, then the part byte. */
typedef struct Rec800BDC54 {
    u8 *unk0;
    u8 *unk4;
    u8 unk8;
    u8 _pad9[0x3];
} Rec800BDC54;

/* func_800BF43C's view of the arena task's block at 0x80 (func_800C028C's): the record table at 0x44, the win
   counter and result bytes at 0x54/0x58, the state byte at 0x67, the list top and cursor at 0x68/0x69. */
typedef struct Sub800BF43C {
    u8 _pad0[0x20];
    s32 unk20;
    u8 _pad24[0x20];
    Rec0C *unk44;
    u8 _pad48[0xC];
    u8 *unk54;
    u8 *unk58;
    u8 _pad5C[0x8];
    u8 unk64;
    u8 _pad65[0x2];
    u8 unk67;
    u8 unk68;
    u8 unk69;
} Sub800BF43C;
typedef struct Obj800BF43C {
    TASK_HEAD
    Sub800BF43C unk80;
} Obj800BF43C;

/* func_800BA9B8's view of the arena task's block at 0x80: the label and arrow sprites, the flags at 0x5C-0x5E and
   the list length at 0x5F. */
typedef struct Sub800BA9B8 {
    Obj8004DEB0 *unk0;
    Obj8004DEB0 *unk4;
    Obj8004DEB0 *unk8;
    Obj8004DEB0 *unkC;
    Obj8004DEB0 *unk10;
    u8 _pad14[0x18];
    Obj8004DEB0 *unk2C;
    Obj8004DEB0 *unk30;
    Obj8004DEB0 *unk34;
    u8 _pad38[0x24];
    u8 unk5C;
    u8 unk5D;
    u8 unk5E;
    u8 unk5F;
} Sub800BA9B8;
/* menu1: the movie player (func_800544A0): the movies' files and frame counts, CdMix's volumes, the clear
   rectangle and the display it puts back. */
typedef struct Movie800CB608 {
    u8 *file;
    u16 frames;
} Movie800CB608;

/* menu1: the movie player's display: two DISPENVs, two DRAWENVs and the one in use (func_80054704). */
typedef struct Movie800E7718 {
    DispEnvPsx disp[2];
    DrawEnvPsx draw[2];
    s32 id;
} Movie800E7718;

/* menu3: the two RECTs func_800AD7B0 and func_800AFEDC share in rodata (one copy, apart from func_800B2F9C's). */
typedef struct Rect800AD7B0 {
    s16 x, y, w, h;
} Rect800AD7B0;
/* menu3: the part-name list box (func_80090498; AC1 NameList7C + 4): the four arrow tasks (0x88-0x94), the name's
   kind and length (0x99, 0x9A), the line count (0x9B), the last line's width (0x9C), the top line (0x9D, by eights),
   the cursor's column and row (0xA0, 0xA1). */
typedef struct Sub80090498 {
    u8 _pad0[0x8];
    Task206 *unk8;
    Task206 *unkC;
    Task206 *unk10;
    Task206 *unk14;
    u8 _pad18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
    u8 unk1C;
    u8 unk1D;
    u8 _pad1E[0x2];
    u8 unk20;
    u8 unk21;
} Sub80090498;
typedef struct Obj80090498 {
    TASK_HEAD
    Sub80090498 unk80;
} Obj80090498;
/* The part-name list's lines (func_800900E8): 0x26 bytes each. */
typedef struct Line8019F3F0 {
    u8 c[0x26];
} Line8019F3F0;

/* func_8008DA5C's part model task (AC1 func_80080224's in MOA's layout): kind and flags at 0xE/0xC, the waited-on
   task at 0x70, the position at 0x4C-0x54; D_800D4544's rows with their offset table at 0xC. */
typedef struct Obj8008DA5C {
    u8 _pad0[0xA];
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x2C];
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
} Obj8008DA5C;
typedef struct Tab8008DA5C {
    u8 _pad0[0xC];
    Pos8 *pos;
} Tab8008DA5C;

/* The HUD text task func_8006F6D4 draws (AC1 DrawEnv201's text in MOA's layout): the string at 0xC, the font
   (4, 6, 8 or 16) at 0x10, the position at 0x4C/0x50. */
typedef struct Txt8006F6D4 {
    u8 _pad0[0x8];
    u16 state;
    u8 _padA[0x2];
    u8 *str;
    u8 kind;
    u8 _pad11[0x3];
    u16 depth;
    u16 mode;
    u8 _pad18[0x4];
    u32 *ot[2];
    u8 _pad24[0x28];
    s32 x;
    s32 y;
} Txt8006F6D4;
/* func_8006F6D4 calls it with int arguments (u unextended). */
typedef void (*Glyph8006F938)(Txt8006F6D4 *, s32, s32, s32, s32, s32, s32, s32, s32);
/* func_800C98FC's view of func_800C97DC's task block (Sub800CA280's): the cursor task at 0x14, the cursor at 0x27,
   the mode at 0x29, the row count at 0x2A and the rows' disabled bits at 0x2B. */
typedef struct Sub800C98FC {
    u8 _pad0[0x14];
    Task206B *unk14;
    u8 _pad18[0xF];
    u8 unk27;
    u8 _pad28;
    u8 unk29;
    u8 unk2A;
    u8 unk2B;
} Sub800C98FC;
typedef struct Obj800C98FC {
    TASK_HEAD
    Sub800C98FC unk80;
} Obj800C98FC;

/* menu2: the part tables as func_8008374C reads them: energy, weight and a third value at 0x28/0x2A/0x2C. */
typedef struct Rec3C_m2 {
    u8 _pad0[0x28];
    u16 en;
    u16 wt;
    u16 x2C;
    u8 _pad2E[0xE];
} Rec3C_m2;
typedef struct Rec38_m2 {
    u8 _pad0[0x28];
    u16 en;
    u16 wt;
    u16 x2C;
    u8 _pad2E[0xA];
} Rec38_m2;
typedef struct Rec48_m2 {
    u8 _pad0[0x28];
    u16 en;
    u16 wt;
    u16 x2C;
    u8 _pad2E[0x1A];
} Rec48_m2;
typedef struct Rec34_m2 {
    u8 _pad0[0x28];
    u16 en;
    u16 wt;
    u16 x2C;
    u8 _pad2E[0x6];
} Rec34_m2;
typedef struct Rec2C_m2 {
    u8 _pad0[0x28];
    u16 en;
    u16 wt;
} Rec2C_m2;
typedef struct Rec30_m2 {
    u8 _pad0[0x28];
    u16 en;
    u16 wt;
    u16 x2C;
    u8 _pad2E[0x2];
} Rec30_m2;
typedef struct Rec60_m2 {
    u8 _pad0[0x28];
    u16 en;
    u16 wt;
    u16 x2C;
    u8 _pad2E[0x32];
} Rec60_m2;

/* menu3: D_80036FEC as the shop's part counts (func_800A01B4): the stock bytes, then the owned bytes at 0x100. */
typedef struct Cnt800A01B4 {
    u8 stock[0x100];
    u8 owned[0x100];
} Cnt800A01B4;
/* func_800C5908: the twelve part bytes copied whole, byte aligned. */
typedef struct Blk800C5908 {
    u8 b[12];
} Blk800C5908;

/* The task func_800BACE8 makes (func_800BB12C's): four sprite slots at 0x94, the rows' flag bytes at 0xA4-0xAC,
   the list top and cursor at 0xAE/0xAF. */
typedef struct Sub800BACE8 {
    u8 _pad0[0x14];
    Task206 *unk14[4];
    u8 unk24[9];
    u8 _pad2D;
    u8 unk2E;
    u8 unk2F;
} Sub800BACE8;
typedef struct Obj800BACE8 {
    TASK_HEAD
    Sub800BACE8 unk80;
} Obj800BACE8;
/* func_800BACE8's view of D_8004B5A0: two halfwords at 0xDE/0xE0. */
typedef struct View8004B5A0 {
    u8 _pad0[0xDE];
    u16 unkDE;
    u16 unkE0;
} View8004B5A0;

/* A part's name as code ranges (func_800900E8): eight single codes (0xFFFF = none), then a run's first and last. */
typedef struct Name800900E8 {
    u16 w[10];
} Name800900E8;

/* The frame buffers as the garage preview sees them (func_80088924): a DRAWENV at 0x200. */
typedef struct Buf80088924 {
    u8 _pad0[0x200];
    DrawEnvPsx draw;
    u8 _pad25C[0x14458 - 0x25C];
} Buf80088924;

/* menu7: func_8007FF10's slider label task (created by func_8007FDF4): the value pointer at 4, the text at 8, the mode at 0x10. */
typedef struct Sub8007FF10 {
    Obj80056EF4 *unk0;
    u8 *unk4;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 _padE[0x2];
    u8 unk10;
    u8 unk11;
} Sub8007FF10;
typedef struct Obj8007FF10 {
    TASK_HEAD
    Sub8007FF10 unk80;
} Obj8007FF10;

/* menu7: func_8007F8A8's settings page (func_8007F714's task): seven values at 0, their name, gauge and slider tasks
   at 8/0x24/0x40, the caption at 0x5C, the cursor bytes at 0x68/0x69. */
typedef struct Sub8007F8A8 {
    u8 unk0[8];
    Obj80056EF4 *unk8[7];
    Obj80056EF4 *unk24[7];
    Obj8007FDF4 *unk40[7];
    Obj80056EF4 *unk5C;
    Task206 *unk60;
    Task206 *unk64;
    u8 unk68;
    u8 unk69;
} Sub8007F8A8;
typedef struct Obj8007F8A8 {
    TASK_HEAD
    Sub8007F8A8 unk80;
} Obj8007F8A8;

/* menu3: the AC's stats screen (func_80092BB4). The parts' stat halfwords: a weapon's power (0x14), the third stat
   (0x2C), the two defences (0x2E, 0x30), the legs' stability and mobility (0x36, 0x38) and stability rating (0x40). */
typedef struct Stat80092BB4 {
    u8 _pad0[0x14];
    u16 unk14;
    u8 _pad16[0x16];
    u16 unk2C;
    u16 unk2E;
    u16 unk30;
    u8 _pad32[0x4];
    u16 unk36;
    u16 unk38;
    u8 _pad3A[0x6];
    u16 unk40;
} Stat80092BB4;
/* The 0x18-byte weapon records (D_800D1DE4, D_800D1F64, D_800D21D4): the power at 0x14. */
typedef struct Wpn80092BB4 {
    u8 _pad0[0x14];
    u16 unk14;
    u8 _pad16[0x2];
} Wpn80092BB4;
/* The generators (D_800D11D0, 0x60 bytes): a byte at 0x2C, a halfword at 0x2E, four rows of six halfwords at 0x30. */
typedef struct Gen80092BB4 {
    u8 _pad0[0x2C];
    u8 unk2C;
    u8 _pad2D;
    u16 unk2E;
    s16 slot[4][6];
} Gen80092BB4;
/* The grade letters' pointers, copied to the stack. */
typedef struct Grade80092BB4 {
    u8 *p[5];
} Grade80092BB4;
/* func_800BB93C's view of the arena/shop task's block at 0x80: the two file buffers at 0x38/0x3C, the row tables at
   0x40/0x44, the speed at 0x50, the result and flag bytes at 0x54/0x58, the mode at 0x5D and the counts at 0x5F-0x61. */
typedef struct Sub800BB93C {
    u8 _pad0[0xC];
    Task206 *unkC;
    Task206 *unk10;
    u8 _pad14[0x4];
    void *unk18;
    u8 _pad1C[0x10];
    Task206 *unk2C;
    Task206 *unk30;
    u8 _pad34[0x4];
    u8 *unk38;
    u8 *unk3C;
    u8 *unk40;
    u8 *unk44;
    u8 _pad48[0x8];
    s32 unk50;
    u8 *unk54;
    u8 *unk58;
    u8 unk5C;
    u8 unk5D;
    u8 unk5E;
    u8 unk5F;
    u8 unk60;
    u8 unk61;
    u8 _pad62[0x4];
    u8 unk66;
    u8 _pad67;
    u8 unk68;
    u8 unk69;
} Sub800BB93C;
typedef struct Obj800BB93Cb {
    TASK_HEAD
    Sub800BB93C unk80;
} Obj800BB93Cb;

/* menu7: func_8007E164's byte-aligned copies of its two messages (12 and 17 bytes), and the core and generator
   records' limits at 0x32 (weight for the core D_800CEAC8, energy for the generator D_800CED30). */
typedef struct Str12_m7 {
    u8 b[12];
} Str12_m7;
typedef struct Str17_m7 {
    u8 b[17];
} Str17_m7;
typedef struct Rec38_m7 {
    u8 _pad0[0x28];
    u16 en;
    u8 _pad2A[0x8];
    u16 x32;
    u8 _pad34[0x4];
} Rec38_m7;
typedef struct Rec48_m7 {
    u8 _pad0[0x28];
    u16 en;
    u8 _pad2A[0x8];
    u16 x32;
    u8 _pad34[0x14];
} Rec48_m7;

/* menu8: func_800C792C's task: the save list's page (0xA8) and its arrow sprites at 0x88/0x8C. */
typedef struct Sub800C792C {
    u8 _pad0[0x8];
    Task206 *unk8;
    Task206 *unkC;
    u8 _pad10[0x18];
    u8 unk28;
} Sub800C792C;

typedef struct Obj800C792C {
    TASK_HEAD
    Sub800C792C unk80;
} Obj800C792C;

/* menu8: func_800C71DC's task as func_800C8B88 sees it: the list sprite at 0x94, the mode byte at 0xAC. */
typedef struct Sub800C8B88 {
    u8 _pad0[0x4];
    Task206 *unk4;
    u8 _pad8[0xC];
    Task206B *unk14;
    u8 _pad18[0xE];
    u8 unk26;
    u8 _pad27[0x5];
    u8 unk2C;
} Sub800C8B88;

typedef struct Obj800C8B88 {
    TASK_HEAD
    Sub800C8B88 unk80;
} Obj800C8B88;
/* menu7: func_80081550's model part task (AC1 func_80072C80's Task3748 in MOA's layout): the slot at 0x80, the parent
   and the second parent at 0x84/0x88; its owner (the parts page task) as func_80081550 reads it. */
typedef struct Sub80081550 {
    u16 unk0;
    u8 _pad2[0x2];
    void *unk4;
    void *unk8;
} Sub80081550;
typedef struct Task80081550 {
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
    u8 _pad18[0x2C];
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
} Task80081550;
typedef struct Own80081550 {
    u8 _pad0[0x88];
    u8 unk88;
    u8 unk89;
    u8 _pad8A[0x2];
    Task80081550 *unk8C;
    Task80081550 *unk90;
    u8 _pad94[0x4];
    u16 unk98;
} Own80081550;
/* menu2: func_800723F4's copy of the twelve key words it remaps (the byte halves swapped bit by bit). */
typedef struct Keys800723F4 {
    s32 v[12];
} Keys800723F4;
/* The two 0x100-byte halves func_800725D4 copies field by field. */
typedef struct Save800725D4 {
    u8 a[0x100];
    u8 b[0x100];
} Save800725D4;
/* menu8: the save list's task as func_800C7B20 sees it: the scroll speed (16.16) at 0xA0, the cursor row 0xA6,
 * the page 0xA8, the mode byte 0xAC and the picked entry 0xAD. */
typedef struct Sub800C7B20 {
    u8 _pad0[0x20];
    u32 unk20;
    u8 _pad24[0x2];
    u8 unk26;
    u8 _pad27;
    u8 unk28;
    u8 _pad29[0x3];
    u8 unk2C;
    u8 unk2D;
} Sub800C7B20;

typedef struct Obj800C7B20 {
    TASK_HEAD
    Sub800C7B20 unk80;
} Obj800C7B20;

/* menu3: the overlay's main (func_800A69C8; AC1 func_8009B414). MOA's task as the frame loop runs it (0xF0 bytes, AC1's
   Task9B414 four bytes on from 0x18): the kind 0xA and its arguments, the colour set 0x16, the two buffers' packets 0x1C,
   the matrix 0x24, rotation 0x44, translation 0x4C, scale 0x5C, the object record 0x6C, the parent 0x70, the step 0x78
   and the end call 0x7C. */
typedef struct Task800A69C8 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 _pad7[0x3];
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u8 _pad10[0x6];
    u16 unk16;
    u8 _pad18[0x4];
    u8 *unk1C[2];
    MATRIX m;
    SVECTOR rot;
    VECTOR trans;
    VECTOR scale;
    Obj2320 *obj;
    struct Task800A69C8 *parent;
    void (*unk74)();
    void (*unk78)();
    void (*unk7C)();
    u8 _pad80[0x70];
} Task800A69C8;
/* The active task list (D_801D0C90): its end, then the entries. */
typedef struct List800A69C8 {
    Task800A69C8 **end;
    Task800A69C8 *list[1];
} List800A69C8;
typedef struct Rect800A69C8 {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect800A69C8;
/* The mission record's bytes the main tests on the way back (D_8004AC50): the mission (0), a flag (4), bits (0x26). */
typedef struct Rec8004AC50 {
    u8 unk0;
    u8 _pad1[0x3];
    s8 unk4;
    u8 _pad5[0x21];
    u8 unk26;
} Rec8004AC50;
/* menu2: a Save800725D4's second half as a GNU statement expression, a compiler temporary that loop.c hoists out
   of inner loops (func_800725D4, func_800728F4); `p->b[i]` folds 0x100 into the store. m2c's and the permuter's
   C parsers have no statement expressions: the plain member there. */
#if defined(M2CTX) || defined(PERMUTER)
#define SAVE_B_M2(p) ((p)->b)
#else
#define SAVE_B_M2(p) ({ (p)->b; })
#endif
/* menu8: the save list's task (func_800C71DC creates it): the title and arrow sprites at 0x84-0x90, the scroll
 * speed at 0xA0 (16.16), the cursor row 0xA6, the page 0xA8, the mode byte 0xAC. */
typedef struct Sub800C71DC {
    u8 _pad0[0x4];
    Task206 *unk4;
    Task206 *unk8;
    Task206 *unkC;
    Task206 *unk10;
    u8 _pad14[0xC];
    u32 unk20;
    u8 _pad24[0x2];
    u8 unk26;
    u8 _pad27;
    u8 unk28;
    u8 _pad29[0x3];
    u8 unk2C;
} Sub800C71DC;

typedef struct Obj800C71DC {
    TASK_HEAD
    Sub800C71DC unk80;
} Obj800C71DC;

/* menu5: the paint screen's sample picker task (func_80076064, func_8007646C; AC1's Sample7C with the page at
   0x4A, the cell at 0x4B/0x4C, the scroll at 0x4E and the mode at 0x50). */
typedef struct Sub80076064 {
    u8 _pad0[0x2C];
    u8 *unk2C;
    Task206 *unk30;
    Task206 *unk34;
    Task206 *unk38;
    Task206 *unk3C;
    Task206 *unk40;
    Task206 *unk44;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    s8 unk4B;
    s8 unk4C;
    u8 _pad4D;
    u16 unk4E;
    u8 unk50;
} Sub80076064;
typedef struct Obj80076064 {
    TASK_HEAD
    Sub80076064 unk80;
} Obj80076064;
/* menu2: the career record func_80072A64 loads (at 0x230 of the save buffer): the loadout, the AC's id bytes and
   colour word, the money, the emblem rows, the part stock block (0xC8, func_800728F4's source), the key
   config. */
typedef struct Blk24_m2 {
    u8 b[0x24];
} Blk24_m2;
typedef struct Rec80072A64 {
    Fit80099EAC fit;
    u8 unkC;
    u8 unkD;
    s16 unkE;
    s32 unk10;
    Blk24_m2 unk14;
    u8 _pad38[0x98 - 0x38];
    Blk800C6890 unk98;
    u8 unkC8[0x200];
    u8 _pad2C8[0xB60 - 0x2C8];
    KeyCfg206 keys;
    u8 _padB98[0xBD8 - 0xB98];
    u8 unkBD8;
    u8 unkBD9;
    u8 unkBDA;
    u8 unkBDB;
    u8 unkBDC;
} Rec80072A64;
/* menu7: the part tables as func_8007E730 sums them: price at 0x24, energy 0x28, weight 0x2A, the third value at 0x2C,
   the core's and generator's limit at 0x32 (`_p` aliases in c_syms). */
typedef struct Part3C_m7 {
    u8 _pad0[0x24];
    s32 price;
    u16 en;
    u16 wt;
    u16 x2C;
    u8 _pad2E[0xE];
} Part3C_m7;
typedef struct Part38_m7 {
    u8 _pad0[0x24];
    s32 price;
    u16 en;
    u16 wt;
    u16 x2C;
    u8 _pad2E[0x4];
    u16 x32;
    u8 _pad34[0x4];
} Part38_m7;
typedef struct Part48_m7 {
    u8 _pad0[0x24];
    s32 price;
    u16 en;
    u16 wt;
    u16 x2C;
    u8 _pad2E[0x4];
    u16 x32;
    u8 _pad34[0x14];
} Part48_m7;
typedef struct Part34_m7 {
    u8 _pad0[0x24];
    s32 price;
    u16 en;
    u16 wt;
    u16 x2C;
    u8 _pad2E[0x6];
} Part34_m7;
typedef struct Part2C_m7 {
    u8 _pad0[0x24];
    s32 price;
    u16 en;
    u16 wt;
} Part2C_m7;
typedef struct Part30_m7 {
    u8 _pad0[0x24];
    s32 price;
    u16 en;
    u16 wt;
    u16 x2C;
    u8 _pad2E[0x2];
} Part30_m7;
typedef struct Part60_m7 {
    u8 _pad0[0x24];
    s32 price;
    u16 en;
    u16 wt;
    u16 x2C;
    u8 _pad2E[0x32];
} Part60_m7;

/* menu7: the garage menu task (func_8007CAC8 steps it; AC1 func_80070A44's in MOA's layout): the cursor task at 0x80
   (its block's byte 0 is the cursor), the preview at 0x88, eight row tasks at 0x8C, the scroll arrows at 0xAC/0xB0,
   the scroll offset at 0xB4, the dialog answer at 0xB6. */
typedef struct Sub8007CAC8 {
    Task206 *unk0;
    u8 _pad4[0x4];
    Task206 *unk8;
    Task206 *unkC[8];
    Task206 *unk2C;
    Task206 *unk30;
    u8 unk34;
    u8 _pad35;
    u8 unk36;
} Sub8007CAC8;
typedef struct Obj8007CAC8 {
    TASK_HEAD
    Sub8007CAC8 unk80;
} Obj8007CAC8;
/* menu8: func_800C97DC's task as its step func_800C9D48 sees it: the scroll speed (16.16) at 0xA0, the cursor
 * 0xA7, the mode byte 0xA9, the row count 0xAA and the disabled-row bits 0xAB. */
typedef struct Sub800C9D48 {
    u8 _pad0[0x20];
    u32 unk20;
    u8 _pad24[0x3];
    u8 unk27;
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 unk2B;
} Sub800C9D48;

typedef struct Obj800C9D48 {
    TASK_HEAD
    Sub800C9D48 unk80;
} Obj800C9D48;
/* menu3: the arena list's task as func_800BF85C sees it: the arrow and label sprites at 0x9C-0xA8, the record
 * table at 0xC4, the stage at 0xDD, the sound key at 0xE4, the list top and cursor at 0xE8/0xE9, the saved
 * D_8003EA78 at 0xEA. */
typedef struct Sub800BF85C {
    u8 _pad0[0x1C];
    Task206 *unk1C;
    Task206 *unk20;
    Task206 *unk24;
    Task206 *unk28;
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
} Sub800BF85C;

typedef struct Obj800BF85C {
    TASK_HEAD
    Sub800BF85C unk80;
} Obj800BF85C;

/* menu5: the older save record func_80072E54 loads (func_80072A64's Rec80072A64 with the part block at 0xC8 in the
   old format, func_800725D4's source, and the key config at 0xAA0). */
typedef struct Rec80072E54 {
    Fit80099EAC fit;
    u8 unkC;
    u8 unkD;
    s16 unkE;
    s32 unk10;
    Blk24_m2 unk14;
    u8 _pad38[0x98 - 0x38];
    Blk800C6890 unk98;
    u8 unkC8[0xAA0 - 0xC8];
    KeyCfg206 keys;
    u8 _padAD8[0xB18 - 0xAD8];
    u8 unkB18;
    u8 unkB19;
    u8 unkB1A;
} Rec80072E54;
/* func_800BBEA8: a row of the arena list: the two strings of a record and its index. */
typedef struct Row800BBEA8 {
    u8 *unk0;
    u8 *unk4;
    u8 unk8;
    u8 _pad9[0x3];
} Row800BBEA8;
/* menu6: the AC build func_800A7BB4 (AC1 func_8009C964 with fixed-point math): the AC record at D_800453E8 (0x3A0
   each), its weapon slots (0x3E from 0x88), and the part tables as it reads them. */
typedef struct Back6_800A7BB4 {
    u8 a;
    u8 b;
    u16 c;
    u8 d;
    u8 e;
} Back6_800A7BB4;
typedef struct WBlk800A7BB4 {
    u8 flags;
    u8 x13;
    u16 power;
    s16 x16;
} WBlk800A7BB4;
typedef struct W16_800A7BB4 {
    s16 v[8];
} W16_800A7BB4;
typedef struct Wpn800A7BB4 {
    u8 type;
    u8 x1;
    u8 x2;
    u8 x3;
    u8 x4;
    u8 x5;
    u8 x6;
    u8 x7;
    u8 x8;
    u8 x9;
    u8 xA;
    u8 xB;
    u8 xC;
    u8 _padD;
    u16 xE;
    u16 x10;
    u16 x12;
    s16 x14;
    s16 x16;
    u16 x18;
    u16 x1A;
    u16 x1C;
    u16 x1E;
    s16 x20;
    u8 x22;
    u8 x23;
    WBlk800A7BB4 x24;
    W16_800A7BB4 x2A;
    u8 _pad3A[0x4];
} Wpn800A7BB4;
typedef struct Ac800A7BB4 {
    u32 x0 : 16;
    u32 f16 : 1;
    u32 f17 : 1;
    u32 f18 : 1;
    u32 f19 : 1;
    u32 : 4;
    u32 x3 : 8;
    u8 _pad4[0x2];
    u8 x6;
    u8 x7;
    u8 x8;
    u8 x9;
    u8 xA;
    u8 xB;
    u8 xC;
    u8 xD;
    u8 xE;
    u8 xF;
    u8 x10;
    u8 _pad11;
    u16 x12;
    u16 x14;
    u16 x16;
    u16 x18;
    u16 x1A;
    u16 x1C;
    u16 x1E;
    s16 x20;
    u8 x22;
    u8 x23;
    u8 x24;
    u8 x25;
    u8 x26;
    u8 x27;
    u8 x28;
    u8 x29;
    u8 x2A;
    u8 x2B;
    u8 x2C;
    u8 x2D;
    u8 x2E;
    u8 x2F;
    u8 x30;
    u8 x31;
    u8 x32;
    u8 x33;
    u16 x34;
    u16 x36;
    u16 x38;
    u16 x3A;
    u16 x3C;
    u8 _pad3E[0x18];
    u8 x56[0x10];
    Back6_800A7BB4 x66;
    s16 x6C;
    u8 x6E[0x18];
    u8 x86;
    u8 x87;
    Wpn800A7BB4 wpn[4];
    u8 _pad180[0x220];
} Ac800A7BB4;
/* A weapon's record (0x18): D_800D1DE4 arm weapons from 0xC, D_800D1F64 back units, D_800D21D4 shoulder parts. */
typedef struct WRec800A7BB4 {
    u8 type;
    u8 x1;
    u8 x2;
    s8 x3;
    u8 x4;
    u8 x5;
    u8 x6;
    u8 x7;
    u16 x8;
    u16 xA;
    u16 xC;
    s16 xE;
    u8 x10;
    u8 x11;
    WBlk800A7BB4 x12;
} WRec800A7BB4;
typedef struct GSlot800A7BB4 {
    u16 a;
    u16 b;
    u16 c;
    u16 d;
    u16 e;
    s16 f;
} GSlot800A7BB4;
typedef struct Gen800A7BB4 {
    u8 _pad0[0x28];
    u16 x28;
    u16 x2A;
    u8 x2C;
    u8 _pad2D;
    GSlot800A7BB4 slot[4];
    u8 _pad5E[0x2];
} Gen800A7BB4;
typedef struct Legs800A7BB4 {
    u8 _pad0[0x28];
    u16 x28;
    u16 x2A;
    u16 x2C;
    u16 x2E;
    u16 x30;
    u16 x32;
    u16 x34;
    u8 _pad36[0x2];
    u16 x38;
    u8 x3A;
    u8 _pad3B;
    u16 x3C;
    u16 x3E;
    u16 x40;
    u8 x42;
    u8 _pad43;
    u16 x44;
    u8 _pad46[0x2];
} Legs800A7BB4;
typedef struct Head800A7BB4 {
    u8 _pad0[0x28];
    u16 x28;
    u16 x2A;
    u16 x2C;
    u16 x2E;
    u16 x30;
    u8 x32;
    u8 x33;
    u8 x34;
    u8 x35;
    u8 _pad36[0x2];
    u16 x38;
    u8 x3A;
    u8 x3B;
} Head800A7BB4;
typedef struct Core800A7BB4 {
    u8 _pad0[0x28];
    u16 x28;
    u16 x2A;
    u16 x2C;
    u16 x2E;
    u16 x30;
    u8 _pad32[0x2];
    u8 x34;
    u8 x35;
    u8 _pad36[0x2];
} Core800A7BB4;
typedef struct Arms800A7BB4 {
    u8 _pad0[0x28];
    u16 x28;
    u16 x2A;
    u16 x2C;
    u16 x2E;
    u16 x30;
    u8 _pad32[0x2];
} Arms800A7BB4;
typedef struct Opt800A7BB4 {
    u8 _pad0[0x28];
    u16 x28;
    u16 x2A;
} Opt800A7BB4;
typedef struct Back800A7BB4 {
    u8 _pad0[0x28];
    u16 x28;
    u16 x2A;
    u16 x2C;
    Back6_800A7BB4 x2E;
} Back800A7BB4;
typedef struct Big800A7BB4 {
    u8 _pad0[0x28];
    u16 x28;
    u16 x2A;
    u8 _pad2C[0x2];
    u16 x2E;
    u8 x30;
    u8 x31;
    u8 _pad32[0x2];
} Big800A7BB4;
typedef struct Rec30_800A7BB4 {
    u8 _pad0[0x28];
    u16 x28;
    u16 x2A;
    u16 x2C;
    u16 x2E;
} Rec30_800A7BB4;
typedef struct Fit800A7BB4 {
    u8 core;
    u8 _pad1[0x3];
    u8 *arms;
    u8 *legs;
} Fit800A7BB4;
typedef struct Frame800A7BB4 {
    u8 *bytes;
    u8 x4;
    u8 _pad5;
    u16 x6;
    u16 x8;
    u16 xA;
    u16 xC;
    u8 _padE[0x2];
} Frame800A7BB4;

/* D_800D4544's rows as func_800865B4 reads them: the kind's first sound at 2. */
typedef struct Kind800865B4 {
    u16 unk0;
    u16 unk2;
    u8 _pad4[0xC];
} Kind800865B4;
/* menu2: the HUD kanji font's code ranges (func_8006F104, as AC1's D_800B7470): each range's first Shift-JIS code,
   the page's CLUT and texture x. */
typedef struct Kanji800CC010 {
    u16 code;
    u16 clut;
    u16 x;
} Kanji800CC010;
/* func_800B16F8: the four arena counters at D_8003EAB0 as a struct (base register for 2/4/6). */
typedef struct Ctr8003EAB0 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
} Ctr8003EAB0;

/* menu1: the AC ratings func_80070F98 computes from the loadout (func_8007155C's caller passes its record). */
typedef struct Stat80070F98 {
    u16 unk0;  /* defence rating */
    u16 unk2;  /* mobility rating */
    u16 unk4;  /* sum of the head, core, legs and arms' 0x2C values */
    u8 unk6;   /* legs class 1-4 */
    u8 unk7;   /* weapon kind bits */
} Stat80070F98;
/* The part records' common stats as func_80070F98 reads them: weight at 0x28, the 0x2C value, two defences. */
typedef struct Part80070F98 {
    u8 _pad0[0x28];
    u16 wt;
    u16 unk2A;
    u16 unk2C;
    u16 def1;
    u16 def2;
} Part80070F98;
#define PART_70F98(T, k) ((Part80070F98 *)&(T)[k])
/* The legs table D_800CED30 (0x48 bytes) with its stability and mobility. */
typedef struct Legs80070F98 {
    u8 _pad0[0x36];
    u16 stab;
    u16 mob;
    u8 _pad3A[0xE];
} Legs80070F98;

/* menu5: the save files func_80073424 reads. MOA's own ('N', 0xE80 bytes): the sum at 0x180 over 0xCA8 bytes from
   0x1B0, where the record starts (8 bytes, then Rec80072A64's head, the owned masks, the loadout blocks, the emblem,
   the arena and settings blocks, a flag at 0xCA8). Project Phantasma's ('S', 0xF80) and AC1's (0xE80) records sit at
   0x230 with the sum at 0x200 (Rec80072A64, Rec80072E54). */
typedef struct Blk800_m5 {
    u8 b[0x800];
} Blk800_m5;
typedef struct Blk20_m5 {
    u8 b[0x20];
} Blk20_m5;
typedef struct Blk60_m5 {
    u32 w[0x18];
} Blk60_m5;
typedef struct RecN_m5 {
    u8 _pad0[0x8];
    Fit80099EAC fit;
    u8 unk14;
    u8 unk15;
    u16 unk16;
    s32 unk18;
    Blk24_m2 unk1C;
    Blk60_m5 unk40;
    Blk800C6890 unkA0;
    Blk100 unkD0;
    Blk100 unk1D0;
    Blk800_m5 unk2D0;
    Blk20_m5 unkAD0;
    Blk2C unkAF0;
    KeyCfg206 unkB1C;
    Blk8004B5A0 unkB54;
    Blk8B unkC3C;
    Blk64 unkC44;
    u8 unkCA8;
} RecN_m5;
typedef struct SaveN_m5 {
    u8 _pad0[0x180];
    s32 sum;
    u8 _pad184[0x2C];
    RecN_m5 rec;
} SaveN_m5;
/* menu6: func_800BED64's view of the arena task's block at 0x80 (the challenge step): the list sprite at 0x1C, the
   rows at 0x44, the opponent's buffer at 0x4C, the flags at 0x5C-0x5E, the player's row 0x61, the card state at
   0x64, the dialog byte 0x67, the list top and cursor at 0x68/0x69. */
typedef struct Sub800BED64 {
    u8 _pad0[0x1C];
    Task206 *unk1C;
    u8 _pad20[0x24];
    Row800BBEA8 *unk44;
    u8 _pad48[0x4];
    u32 *unk4C;
    u8 _pad50[0x4];
    u8 *unk54;
    u8 _pad58[0x4];
    u8 unk5C;
    u8 unk5D;
    u8 unk5E;
    u8 _pad5F[0x2];
    u8 unk61;
    u8 _pad62[0x2];
    u16 unk64;
    u8 _pad66;
    u8 unk67;
    u8 unk68;
    u8 unk69;
} Sub800BED64;
typedef struct Obj800BED64 {
    TASK_HEAD
    Sub800BED64 unk80;
} Obj800BED64;

/* menu6: func_800BD044's view of the arena task's block at 0x80 (the list's pad step): the sprites at 0x0-0x10 and
   0x2C-0x34, the cursor task at 0x1C, the three buffers at 0x38-0x40, the rows at 0x44 (0xB4 further for the
   second list), the opponent's buffer at 0x4C, the scroll speed (16.16) at 0x50, the result bytes at 0x54/0x58,
   the flags at 0x5C-0x61, the card state at 0x64, the list top and cursor at 0x68/0x69. */
typedef struct Sub800BD044 {
    Task206 *unk0;
    Task206 *unk4;
    Task206 *unk8;
    Task206 *unkC;
    Task206 *unk10;
    u8 _pad14[0x8];
    Task206 *unk1C;
    u8 _pad20[0xC];
    Task206 *unk2C;
    Task206 *unk30;
    Task206 *unk34;
    u8 *unk38;
    u8 *unk3C;
    u8 *unk40;
    u8 *unk44;
    u8 _pad48[0x4];
    s32 unk4C;
    u32 unk50;
    u8 *unk54;
    u8 *unk58;
    u8 unk5C;
    u8 unk5D;
    u8 unk5E;
    u8 unk5F;
    u8 unk60;
    u8 unk61;
    u8 _pad62[0x2];
    u16 unk64;
    u8 _pad66[0x2];
    u8 unk68;
    u8 unk69;
} Sub800BD044;
typedef struct Obj800BD044 {
    TASK_HEAD
    Sub800BD044 unk80;
} Obj800BD044;

#endif /* AC1_FDAT206_H */
