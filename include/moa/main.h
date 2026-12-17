/* AC1's main.h, types and macros only (tools/ac1_types.py; generated, do not edit). */
#ifndef AC1_MAIN_H
#define AC1_MAIN_H

/* The exe unit's own declarations (src/main/main.c). Not included by the other units: each declares the
 * exe functions it calls in its own header. */

#include "common.h"
#include "ac1/main.h"  /* AC1's types, for code ported from AC1 (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"
#include "psyq_gpu.h"

/* @types */
/* libgpu's DISPENV (the exe keeps its own SetDefDispEnv, func_80011FF0) */
typedef struct DISPENV {
    RECT disp;
    RECT screen;
    u8 isinter;
    u8 isrgb24;
    u8 pad0;
    u8 pad1;
} DISPENV;

typedef struct Sub8003EAA0 {
    u8 _pad0[0x250];
    u32 unk250_0 : 16;
    u32 unk250_16 : 1;
    u32 unk250_17 : 1;
    u32 unk250_18 : 1;
    u32 unk250_19 : 1;
    u32 unk250_20 : 1;
    u32 unk250_21 : 1;     /* the port's pad has actuators (func_800174E4) */
    u32 unk250_22 : 10;
} Sub8003EAA0;

/* libgpu's DRAWENV (the exe keeps its own SetDefDrawEnv, func_80011F94) */
typedef struct DRAWENV {
    RECT clip;
    s16 ofs[2];
    RECT tw;
    u16 tpage;
    u8 dtd;
    u8 dfe;
    u8 isbg;
    u8 r0, g0, b0;
    u32 dr_env[16];
} DRAWENV;

/* A CdlLOC copied as bytes (the requests keep it at an odd halfword: lwl/lwr) */
typedef struct CdLoc4 {
    u8 b[4];
} CdLoc4;

/* A CD request in the queue (func_800160C4 queues, the CD callbacks func_80015CB4/func_80015B88 run it) */
typedef struct CdRq {
    u8 kind;               /* 0 free; 0x10 a checked read; 0x30, 0x40 reads; 0x60 ... */
    u8 state;              /* 0 seeking, 1 reading */
    CdLoc4 pos;            /* 0x2: the read's position */
    CdLoc4 loc;            /* 0x6: the request's start */
    u8 _padA[2];
    u8 *cur;               /* 0xC: where the next sector goes */
    u8 *dst;               /* 0x10 */
    s32 left;              /* 0x14: sectors still to read; -1 after a disc error */
    s32 sectors;           /* 0x18 */
    void (*cb)();          /* 0x1C */
    u8 _pad20[0x10];
} CdRq;

/* A disc directory: its sector table, position and size (func_80016AE8) */
typedef struct CdDir {
    u16 *tbl;
    CdLoc4 pos;
    s32 size;
} CdDir;

/* The queue's cursors */
typedef struct CdCur {
    CdRq *w;
    CdRq *r;
} CdCur;

/* The system block the VSync callback (func_800166A0) updates */
typedef struct Sub80043C70 {
    s32 unk0;
    s32 unk4;              /* frame counter */
    void (*unk8)(void);    /* per-frame callback */
    s32 unkC;
    s32 unk10;             /* timer (func_800122F0 waits for 0x140; the loading sprite's phase) */
    POLY_FT4 unk14;        /* the loading sprite (func_80012030) */
    u8 _pad3C[0x64 - 0x3C];
    s32 unk64;
    u8 _pad68[0x78 - 0x68];
    CdRq queue[16];       /* 0x78: the CD request queue */
    CdRq *w;              /* 0x378: write cursor */
    CdRq *r;              /* 0x37C: read cursor */
    u8 _pad380[0x390 - 0x380];
    s32 unk390;            /* event handles (func_80016C10) */
    s32 unk394;
    s32 _pad398;
    s32 unk39C;            /* file handles */
    s32 unk3A0;
    u8 _pad3A4[0x3BC - 0x3A4];
    CdDir dirs[20];        /* 0x3BC: the disc directories (D_8004402C) */
    u16 *alloc;            /* 0x4AC: where the next directory's sector table goes */
} Sub80043C70;

typedef struct Elem80044428 {
    s16 unk0;
    s8 unk2;
    u8 _pad3[0xD];
} Elem80044428;

typedef struct Sub800135DC {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub800135DC;

/* A TIM image block: length, then the frame buffer rect, then the pixels */
typedef struct TimBlk {
    s32 len;
    u16 x, y, w, h;
} TimBlk;

/* The pad buffers, 0x22 bytes per port */
typedef struct PadBuf {
    u8 status;
    u8 type;
    u16 buttons;
    u8 _pad4[0x1E];
} PadBuf;

/* The pad buffers and each port's actuator buffer (4 bytes, handed to libpad by func_80017430) */
typedef struct PadArea {
    PadBuf port[2];
    volatile u8 act[2][4];
} PadArea;

/* @data */

/* @funcs */

/* @decls (tools/portlib.py) */

/* the sound block at 0x800441D8 (the battle programs' Sub800441D8): volumes at 0x28, the track at 0x2E */
typedef struct SndBlk800441D8 {
    u8 _pad0[0x28];
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u16 unk2E;
    u8 unk30;
} SndBlk800441D8;

#endif /* AC1_MAIN_H */
