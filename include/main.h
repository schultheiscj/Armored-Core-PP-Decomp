#ifndef MAIN_H
#define MAIN_H

#include "common.h"
#include "moa/main.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"
#include "ac1f/main.h"  /* AC1F's types, for code ported from it (tools/ac1_types.py) */

/* @decls (tools/portlib.py) */
void func_800130C8(u8 *arg0, s32 arg1, s32 arg2);
s32 func_80013130(SVECTOR *from, s32 range, s32 limit, SVECTOR *to);
s32 func_800131F4(SVECTOR *p, s32 r, s32 above, SVECTOR *vel, SVECTOR *c, s32 pad, s32 below);
s32 func_80029760(s32 arg0);
s32 func_800134D8(s32 x, s32 z, s32 dx, s32 dz, s32 r2, s32 *ox, s32 *oz);
s32 func_800138B8(SVECTOR *p, SVECTOR *d, SVECTOR *out, SVECTOR *c, s32 r, s32 h);
void func_80013C24(Sub800135DC *arg0, s32 arg1, s32 arg2);
void func_80013C74(s32 arg0, s32 *arg1, s32 *arg2);
void func_80013CB0(s32 arg0, s32 *arg1, s32 arg2, s32 *arg3);
void func_80013CD4(s32 arg0, s32 *arg1, s32 arg2, s32 *arg3);
s32 func_80013CF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s16 func_80013D28(s16 a, s16 b, s32 step);
s32 func_80013DF0(s32 arg0, s32 arg1, s32 arg2);
s32 func_80013E58(s32 arg0, s32 arg1);
s32 func_80013F6C(s32 a, s32 b, s32 v, s32 acc, s32 dec);
s32 func_800152D4(s32 arg0, s32 arg1, s16 arg2);
s32 func_80015310(s32 arg0, s32 arg1);
void func_80014040(MATRIX *src, MATRIX *dst, s32 rot);
void func_80014260(SVECTOR *src, SVECTOR *dst, s32 rot, s32 arg3);
void func_800143F0(VECTOR *src, VECTOR *dst, s32 rot, s32 arg3);
void func_80014F00(MATRIX *m, SVECTOR *ang);
s32 func_8002AFC0(s32 arg0, s32 arg1);
void func_80014FE4(SVECTOR *v, s32 scale);
s32 func_80015320(s32 arg0, s32 arg1);
s32 func_80015344(s32 arg0, s32 arg1);
s32 func_8001537C(s32 arg0, s32 arg1, s32 arg2);
s32 func_800153C8(SVECTOR *a, SVECTOR *b);
s32 func_8001545C(SVECTOR *v);
s32 func_800155FC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_80015638(VECTOR *v, s32 x, s32 y, s32 z, s32 r, s32 above, s32 below);
s32 func_80015730(s32 arg0);
s32 func_8002CC30(void);
s32 func_80015774(s32 arg0);
s32 func_800157A4(s32 arg0);
s32 func_800157F0(s32 n, u8 *w, s32 stride);
s32 func_800158B0(s32 arg0, s32 arg1, s32 arg2);
u16 func_800158C8(s16 arg0, s16 arg1, s32 arg2);
s32 func_80015968(s32 arg0, s32 dx, s32 dy, s32 g, s32 v, s32 *arg5, s32 *arg6);
s32 func_80015B28(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s16 *arg9, s16 *arg10, s16 *arg11);
s32 func_80029520(s32 arg0);
s32 func_80029450(s32 arg0);
void *func_80015DE8(u8 *arg0, s32 n, s32 size, s32 (*cmp)(void *, void *, void *), void *arg4);
s32 *func_80015E78(s32 *arg0, s32 *arg1, s32 arg2);
u16 *func_80015EA8(u16 *arg0, u16 *arg1, s32 arg2);
s32 *func_80015ED8(s32 *arg0, s32 arg1, s32 arg2);
s16 *func_80015EFC(s16 *p, s32 v, s32 n);
s32 func_800164DC(u8 arg0);
s32 func_800164FC(u8 arg0);
void func_80016704(u8 *arg0);
void func_80016DD8(void);
s32 func_8001674C(u32 *arg0, s32 arg1);
void func_80016920(u16 arg0, u16 arg1, s32 arg2, s32 arg3);
s32 func_800168A0(u16 arg0, u16 arg1, u8 *arg2);
CdRq *func_800167A0(s32 kind, CdLoc4 *loc, s32 size, u8 *dst, void (*cb)());
void func_80016C2C(u8 *arg0, s32 arg1);
u32 *func_80016D50(s32 arg0);
u32 *func_8002C8C0(s32 arg0);
u32 *func_80016D70(s32 arg0);
u32 *func_80016D98(s32 arg0);
u32 *func_8002CAE0(s32 arg0);
u32 *func_80016DB8(s32 arg0);
s32 func_80016E58(s32 arg0);
s32 func_80016E6C(void);
s32 func_80016E80(s32 arg0);
s32 func_8002C0EC(s32 arg0);
void func_80017378(void);
void func_80017D6C(void);
void func_800221C8(s32 arg0);
extern Elem80044428 D_80041798[];
s32 func_80013E90(Obj80013430 *arg0, Obj80013430 *arg1, s32 arg2, Obj800138F0 *arg3);
void func_80014340(Obj800138F0 *arg0, Obj800138F0 *arg1, s32 arg2);
void func_800144D0(s16 arg0, Obj80013A88 *arg1);
void func_80014540(s16 arg0, Obj80013A88 *arg1);
void func_800145B0(s16 arg0, Obj80013A88 *arg1);
void func_80014620(Obj800138F0 *arg0, Obj80013A88 *arg1);
Obj80013A88 *func_8002A1F0(Obj80013A88 *arg0, Obj80013A88 *arg1);
Obj80013A88 *func_8002A300(Obj80013A88 *arg0, Obj80013A88 *arg1);
void func_80014688(Obj800138F0 *arg0, Obj80013A88 *arg1);
void func_80014AD4(Obj80013A88 *arg0, Obj80013A88 *arg1);
void func_80014CAC(Obj80013A88 *m);
void func_800298C0(Obj80013430 *arg0, Obj800138F0 *arg1);
void func_80014D44(Obj80013430 *arg0, s32 arg1, Obj800138F0 *arg2);
s32 func_80014DC0(Obj800138F0 *arg0, s32 arg1, s32 arg2, Obj800138F0 *arg3);
void func_8001502C(MATRIX *m, SVECTOR *s);
void func_80015078(Obj800138F0 *arg0, Obj800138F0 *arg1, Obj800138F0 *arg2, Obj800138F0 *arg3);
void func_80015124(s32 arg0, Obj800138F0 *arg1);
void func_8001516C(Obj800138F0 *arg0, Obj800138F0 *arg1);
void func_800151F8(Obj800138F0 *arg0, Obj800138F0 *arg1, Obj800138F0 *arg2);
void func_8002A460(Obj80013A88 *arg0, Obj800138F0 *arg1, Obj800138F0 *arg2);
void func_8001523C(s32 arg0, Obj800138F0 *arg1);
void func_80015288(s32 arg0, Obj800138F0 *arg1);
void func_800154D8(s32 x, s32 y, s32 z, Obj800138F0 *rot);
void func_80015564(Obj800138F0 *arg0, Obj800138F0 *arg1, Obj800138F0 *arg2);
s32 func_80015C18(SVECTOR *arg0, SVECTOR *arg1, s32 arg2, SVECTOR *arg3, SVECTOR *arg4, SVECTOR *arg5, SVECTOR *arg6, s32 n);
s32 func_80016538(Obj800158C8 *arg0);
void func_800165B8(Obj800158C8 *arg0, u32 arg1);
void func_80016670(Obj800158C8 *arg0, s32 arg1, Obj800158C8 *arg2);
extern Elem80015D80 D_8004135C[];
void func_800169C0(Obj80015E48 *arg0);
void func_80016A3C(Obj80015E48 *arg0);
Obj80015E48 *func_80016A5C(Obj80015E48 *arg0, s32 arg1);
void func_80016B9C(Obj80015E48 *arg0);
void func_800166AC(void);
Obj80015E48 *func_80016C4C(Obj80015E48 *arg0, s32 arg1, s32 *arg2, s32 arg3);
void func_80016CF4(Obj80015E48 *arg0);
void func_80016D14(Obj80015E48 *arg0, u8 arg1);
u8 func_80016D1C(Obj80015E48 *arg0);
void func_80016D28(Obj80015E48 *arg0, u8 arg1);
u8 func_80016D30(Obj80015E48 *arg0);
void func_80016D3C(Obj80015E48 *arg0, u16 arg1);
u16 func_80016D44(Obj80015E48 *arg0);
void func_80016EC0(CdlLOCm *loc, char *name);
CdlFILEm *func_8001A308(CdlFILEm *fp, char *name);
u32 *func_80017120(Obj8001654C *arg0);
void func_80016EFC(Obj8001654C *arg0, u32 *arg1, s32 arg2);
void func_80017178(u32 *arg0, Obj8001654C *arg1, s32 arg2);
void func_800171B4(u16 arg0, u16 arg1, u32 *arg2);
void func_80017DB4(void);
extern Elem8004C840 D_80041588[];
void func_800282B8(s16 arg0);

/* @hand */

/* A pad port's receive buffer (AC1's Obj80016A3C, 0x22 bytes long) */
typedef struct PadRx {
    u8 unk0;               /* 0 when the read went through */
    u8 unk1;               /* the pad's type in the high nibble */
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x22 - 4];
} PadRx;

/* The system block (MOA's Sub80043C70 one word shorter: no unkC before the timer) */
typedef struct SysPP {
    s32 unk0;
    volatile s32 unk4;     /* frame counter (the VSync callback counts it) */
    void (*volatile unk8)(); /* per-frame callback (the VSync callback calls it) */
    s32 unkC;              /* timer (func_80012C1C waits for 0x12C; the loading sprite's phase) */
    POLY_FT4 unk10[2];     /* the loading sprites (func_80012710, func_80012814) */
    s32 unk60;
    u8 _pad64[0x74 - 0x64];
    CdRq queue[16];        /* 0x74: the CD request queue */
    CdRq *w;               /* 0x374: write cursor */
    CdRq *r;               /* 0x378: read cursor */
    PadRx pad[2];         /* 0x37C: the two ports' receive buffers (D_800412C4) */
    volatile u8 act[2][4]; /* 0x3C0: the actuator bytes per port (libpad reads them) */
    s32 unk3C8[2];         /* 0x3C8: per port, the pad's state (6: ready for actuators) */
    u8 align[2][6];        /* 0x3D0: per port, the actuator alignment (PadSetActAlign) */
    u8 unk3DC[2];          /* 0x3DC: per port */
    u8 unk3DE[2];          /* 0x3DE: per port */
    u8 unk3E0[2];
    u8 unk3E2[2];          /* 0x3E2: per-port countdowns */
    u8 unk3E4;             /* the actuators are on */
    u8 _pad3E5[0x3E8 - 0x3E5];
    s32 unk3E8;            /* the link's two events (class 0xF000000B) */
    s32 unk3EC;
    u8 _pad3F0[4];
    s32 unk3F4;            /* "sio:" opened for reading */
    s32 unk3F8;            /* "sio:" opened for writing */
    u8 _pad3FC[0x414 - 0x3FC];
    CdDir dirs[20];        /* 0x414: the mounted archives (D_8004135C) */
    u16 *unk504;           /* 0x504: where the next archive's sector table goes */
} SysPP;
extern volatile SysPP D_80040F48;
extern SysPP D_80040F48_s;  /* the same block, not volatile (c_syms) */

/* The two pad ports' state  */
typedef struct SubPad {
    u8 _pad0[0x258];
    u32 unk258_0 : 16;
    u32 unk258_16 : 1;
    u32 unk258_17 : 1;
    u32 unk258_18 : 1;
    u32 unk258_19 : 1;
    u32 unk258_20 : 1;
    u32 unk258_21 : 11;
} SubPad;
extern u8 D_800424E8[];

void func_800129D4(void);
void func_80017E1C(void);
s32 func_80017554(volatile PadRx *arg0);
void func_8001767C(u8 arg0);
void func_800177E0(s32 arg0);
void func_80017A94(u8 arg0);
extern char D_8003BCB8[] __attribute__((aligned(4)));  /* the path prefix */
extern char D_8003BCC0[];  /* ";1" */
char *func_8002CBD0(char *dst, char *src);  /* strcat */
extern CdRq *D_800412C0[];  /* D_80040F48.r by its own name (an array: main is -G8) */
extern CdRq D_80040FBC[16]; /* D_80040F48.queue by its own name */
s32 func_800185C4(u8 com, u8 *param, u8 *result);  /* CdControl */
s32 func_8001B378(s32 sectors, u32 *buf, s32 mode); /* CdRead */
s32 func_8001B514(s32 mode, u8 *result);            /* CdReadSync */
void func_8002BFB0(void);
void func_8002BFC0(void);
void func_8002D814(void *p);  /* DrawPrim */
extern char D_8003BD40[];  /* the number formatters' buffer */
extern s32 D_8003BCF0[];   /* the start of what func_80012598 clears */
void func_800182C8(void);
void *func_8002CC20(void *dst, s32 c, s32 n);  /* memset */
void func_80017F48(s32 arg0);
void func_80017FB4(void);
void func_80017EB8(void);
void func_80017904(void);
void func_80012C74(void);
s32 func_8002B220(s32 mode);  /* VSync */
s32 func_800311FC(s32 port);
s32 func_8001B618(s32 mode);
s32 func_80018700(s32 mode, u8 *result);
void *func_800185B0(void (*cb)());  /* CdReadyCallback */
void *func_8001859C(void (*cb)());  /* CdSyncCallback */
void func_80016118(u8 intr, u8 *result);
void func_80033250(void *pad0, void *pad1);           /* PadInitDirect */
s32 func_800315B0(s32 port, volatile u8 *act, s32 n); /* PadSetAct */
s32 func_80031170(void);                              /* PadStartCom */
s32 func_8001218C(char *buf, char *fmt, void *ap);    /* vsprintf */
void *func_8002CC10(void *dst, void *src, s32 n);     /* memcpy */
void func_800175F0();
void func_8002D528(RECT *rect, u32 *data);        /* LoadImage */
s32 func_800313B4(s32 port, s32 term, s32 offs); /* PadInfoMode */
s32 func_80031530(s32 port, u8 *align);          /* PadSetActAlign */
s32 func_8002D1E4(s32 mask);                     /* SetDispMask */
s32 func_8002D400(RECT *rect, s32 r, s32 g, s32 b); /* ClearImage */
extern u32 *D_800114E4;   /* the loading screen's TIM */
extern RECT D_8003BC8C;   /* the whole frame buffer */
DISPENV *func_8002CEC4(DISPENV *env, s32 x, s32 y, s32 w, s32 h); /* SetDefDispEnv */
DRAWENV *func_8002CE10(DRAWENV *env, s32 x, s32 y, s32 w, s32 h); /* SetDefDrawEnv */
DISPENV *func_8002DAAC(DISPENV *env);            /* PutDispEnv */
DRAWENV *func_8002D8E0(DRAWENV *env);            /* PutDrawEnv */
void func_80012710(void);
void func_80012624(u32 *tim);
s32 func_8002CC50(char *fmt, ...);  /* printf */
void func_80012814(s32 t, s32 x0, s32 y0, s32 x1, s32 y1, s32 v);
s32 func_800189A0(void *madr, s32 size);  /* CdGetSector */
s32 func_8002BF30(u32 desc, s32 spec, s32 mode, void (*func)()); /* OpenEvent */
s32 func_8002BF70(s32 ev);                     /* EnableEvent */
s32 func_8002C050(u32 spec, s32 target, s32 mode); /* SetRCnt */
s32 func_8002C124(u32 spec);                   /* StartRCnt */
void func_80030000(void);                      /* the link driver */
s32 func_8002BFD0(char *name, s32 mode);       /* open */
s32 func_800305F8(s32 fd, s32 com, s32 arg);   /* the link's ioctl */
extern char D_8003BCC4[];  /* "sio:" */
extern u16 D_8003BF48[];   /* the archives' sector tables */
extern s32 D_80041450[];   /* right after the system block (an array: main is -G8) */
void func_800164D4();
void func_80016DF8(void);
void func_80029D30(Obj80013A88 *arg0, Obj80013A88 *arg1, Obj80013A88 *arg2);

void func_800123E0(s32 arg0, u32 arg1);
void func_8002D27C(s32 arg0);

s32 func_8002CF00(s32 mode);                    /* ResetGraph */
void func_800296D8(void);                      /* InitGeom */
void func_80098EF0(void);                      /* in the menu program (FDAT 0xC9) */
extern s32 (*D_800490D4)(void);  /* the running program's step function */
extern RECT D_8003BC94;   /* the loading screen's clear area */
void func_80017244(u16 id, char *name);
void func_80017AEC(void);
s32 func_8001302C(char *buf, s32 n);

/* the sound block (MOA's Sub800441D8 at D_800441D8): the six volumes, the music track playing and its flag */
typedef struct SndPP {
    u8 _pad0[0x28];
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u16 unk2E;  /* the music track playing (0xFFFF: none) */
    u8 unk30;   /* playing */
} SndPP;
extern SndPP D_80041548;
extern XaTrack D_80033FE0[];        /* the XA files' positions */
extern Elem80042A86 D_800424C8[];   /* the 4 sound requests */
extern u8 D_80041498[];

void func_800123C8(char *fmt, ...);             /* the dummy printf */
void func_80012478(char *fmt, ...);             /* the debug log's printf */
s32 func_80029328(s32 name, s32 mode, s32 attr); /* PCopen */
s32 func_80029348(s32 fd);                      /* PCclose */
s32 func_80029358(s32 name, s32 attr);          /* PCcreat */
s32 func_80029378(s32 fd, u32 buf, s32 len);    /* PCwrite */

#endif /* MAIN_H */
