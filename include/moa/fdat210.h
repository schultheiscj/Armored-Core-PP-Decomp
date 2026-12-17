/* AC1's fdat210.h, types and macros only (tools/ac1_types.py; generated, do not edit). */
#ifndef AC1_FDAT210_H
#define AC1_FDAT210_H

#include "common.h"
#include "psyq_gte.h"
#include "gte.h"
#include "ac1/fdat202.h"  /* AC1's types, for code ported from AC1 (tools/ac1_types.py) */

/* @types */
typedef struct Sub800AE5D8 {
    Elem80052338 list[8];
    Elem80052338 *head;  /* 0xA0 */
    Elem80052338 *tail;  /* 0xA4 */
    s16 unkA8;
    s16 unkAA;
    s16 unkAC;
    u16 unkAE;         /* 0xAE: a sound to play as a message starts (fdat207 func_80058C4C) */
    s32 unkB0;
} Sub800AE5D8;

typedef struct Sub801F8E70 {
    u8 unk0;
    u8 _pad1;
    s16 unk2;
    u8 _pad4[0x8];
    u8 unkC;
    u8 _padD[0x7];
    s32 unk14;
    s32 unk18;
    u8 _pad1C[0x8];
    s32 unk24;
    s32 unk28;
} Sub801F8E70;

/* A row of the player's table (Sub80045198.rows, 0x3E bytes: AC1's PlayerRow + 2). */
typedef struct BPlayerRow {
    u8 unk0;           /* 0x00: the HUD's kind: 0 one marker, 1 eight, 2 the lock marker (func_800683B8) */
    u8 unk1;
    u8 _pad2[0x5];
    u8 unk7;           /* 0x07-0x09: func_800835A0 scales unk210 / 212 / 214 from these */
    u8 unk8;
    u8 unk9;
    u8 _padA[0x2];
    u8 unkC;           /* 0x0C: bit 2 hides kind 0's marker */
    u8 _padD;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;           /* 0x14: its range */
    u8 _pad16[0x6];
    s16 unk1C;         /* 0x1C, 0x1E: the aim box's half height and width angles (func_80058560) */
    s16 unk1E;
    u8 _pad20[0x2];
    u8 unk22;
    u8 unk23;
    u8 unk24;
    u8 _pad25;
    u16 unk26;
    u8 _pad28;
    u8 unk29;
    u8 _pad2A[0x12];
    u16 unk3C;
} BPlayerRow;

/* What the player block's 0x44 points at (AC1 Sub800787B0): byte 0x11 is a sound. */
typedef struct BPlayerDef {
    u8 unk0;            
    u8 unk1;            
    u8 _pad2[0x2];
    u8 unk4;
    u8 _pad5[0xC];
    u8 unk11;           
} BPlayerDef;

/* The block a player's camera and target are tracked in (Sub80045198.unk39C; AC1 FDAT_204's TargetBlk). */
typedef struct BTargetBlk {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    void *unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s32 unk14;
    s32 unk18;
    s16 unk1C[0x8];     
    SVECTOR unk2C;
    s32 unk34;          
} BTargetBlk;

/* The pad and player block at 0x80045198 in the exe (fdat208's D_8003EAA0 points at it). AC1's
   Player80039D18 with 8 bytes fewer before 0x20C and 2 fewer from 0x26E. */
typedef struct Sub80045198 {
    u16 unk0;          /* the pad: held */
    u16 unk2;          /* held last frame */
    u16 unk4;          /* held, cleared while D_80097EAC bit 10 is set */
    u16 unk6;          /* unk4 last frame */
    u16 unk8;          /* 0x08: flags (bits 4-5 set by func_8007E47C) */
    s16 unkA;          /* 0x0A: the boost's countdown (func_80086E30); cleared when no move is held (func_80088364; AC1 unk12) */
    u8 _padC[0x4];
    u8 unk10;          /* 0x10: its row of rows[] (AC1 unk18) */
    u8 unk11;
    u8 unk12;            /* 0x12: the motion its boost runs (AC1 unk1A) */
    u8 _pad13[0x3];
    u16 unk16;         /* 0x16: what func_80081ADC charges from (AC1 unk1E) */
    u16 unk18;         /* 0x18: bit 0: held over from the fire button; bit 0 locks the charge (AC1 unk20) */
    u16 unk1A;
    void *unk1C;       /* 0x1C: AC1 unk24, a shot it tracks */
    SVECTOR aim;       /* 0x20: AC1 0x28 */
    SVECTOR aimAt;      /* 0x28: the point the aim marker is drawn at (func_800580EC; AC1 0x30) */
    SVECTOR seg[2];    /* 0x30: the segment func_8007F76C swept last (AC1 0x38) */
    u8 _pad40[0x4];
    BPlayerDef *unk44; /* 0x44: AC1 unk4C */
    u8 _pad48[0x30];
    void *unk78;       /* 0x78: the marker with the most locks (AC1 unk80) */
    s32 unk7C;         /* 0x7C: the HUD markers (Marker[8], AC1 0x84) start here */
    u8 _pad80[0x12];
    u16 unk92;
    u8 _pad94[0x168];
    u32 unk1FC;        /* 0x1FC: unk26E squared (func_8008342C; AC1 unk204) */
    u16 unk200;        /* 0x200: the boost's lift (func_8007FBAC; AC1 unk208) */
    u16 unk202;        /* 0x202: and its fall cap */
    u16 unk204;        /* 0x204: the boost's acceleration (AC1 unk20C) */
    u16 unk206;        /* 0x206: and its top speed */
    u16 unk208;        /* 0x208: its walking acceleration (func_8008053C; AC1 unk210) */
    u16 unk20A;        /* 0x20A: and its top speed */
    u16 unk20C;        /* 0x20C: AC1 unk214 */
    u16 unk20E;        /* 0x20E: AC1 unk216, the turn speed's cap */
    u16 unk210;        /* 0x210-0x214: from its row (func_800835A0), AC1 unk218-21C */
    u16 unk212;
    u16 unk214;
    u16 unk216;        /* 0x216: unk25E x 4 (AC1 unk21E) */
    s16 unk218;        /* 0x218: AC1 unk220, the turn rate */
    s16 unk21A;
    s16 unk21C;        /* the aim reset's countdown (func_8007D61C) */
    SVECTOR unk21E[4]; /* 0x21E: two boxes as corner pairs, drawn on the radar (func_80056AA8; AC1 unk226) */
    u8 _pad23E[0x6];
    s16 unk244;        /* 0x244: the energy warning's countdown (AC1 unk246) */
    s16 unk246;        /* 0x246: the energy bar's length last frame (AC1 unk248) */
    s16 unk248;        /* 0x248: the area warning's countdown (AC1 unk24A) */
    s16 unk24A;        /* 0x24A: and the count it blinks below (AC1 unk24C) */
    s16 unk24C;        /* 0x24C: set to 0x28 when the other player's shot hits it (func_80089554) */
    s16 unk24E;          /* 0x24E: set to 0x28 when its actor is hit (AC1 unk250) */
    u32 unk250;        /* 0x250: a word; its byte 0x253 is the weight class (4 and up, 6 and up: AC1 unk257) */
    u8 _pad254[0x2];
    u8 unk256;         /* 0x256-0x25E: the build's bytes its stats are scaled from (func_8008342C; AC1 0x259-0x261) */
    u8 unk257;
    u8 unk258;
    u8 unk259;
    u8 unk25A;
    u8 unk25B;
    u8 unk25C;
    u8 unk25D;
    u8 unk25E;         /* 0x25E: AC1 unk261, the turn rate's damping (func_8007ED40) */
    u8 unk25F;
    u8 unk260;
    u8 _pad261;
    u16 unk262;        /* 0x262: AC1 unk264 */
    u16 unk264;
    u16 unk266;
    u16 unk268;
    u16 unk26A;
    u16 unk26C;
    u16 unk26E;        /* 0x26E: AC1 unk270 */
    u16 unk270;        /* 0x270: its hit points (AC1 unk272) */
    u8 unk272;         /* 0x272: func_80079D94's scale (/ 64) for kind 1 (AC1 unk274) */
    u8 unk273;         /* 0x273: and for kind 2 */
    u8 unk274;         /* 0x274: AC1 unk276 */
    u8 unk275[3];      /* 0x275: bit 0 of [0] marks the shots on the radar; [2]: the radar's sprite (AC1 unk277) */
    u8 unk278;         /* 0x278: its leg type (AC1 unk27A) */
    u8 unk279;         /* 0x279: its row of D_80091340 (AC1 unk27B) */
    u8 unk27A;         /* 0x27A: the motion set the mission loads (its voice bank: func_8005A2C4) */
    u8 unk27B[8];      /* 0x27B: the parts it wears, 0xFF none (func_80055214; AC1 unk27D) */
    u8 unk283;         /* 0x283: its arms' kind: 4 throws a wave on the blade's frame 6 (func_8007F264; AC1 unk285) */
    u16 unk284;        /* 0x284: AC1 unk286 */
    u16 unk286;        /* 0x286: AC1 unk288 */
    u16 unk288;
    u16 unk28A;
    u16 unk28C;
    u16 unk28E;        /* 0x28E-0x2A4: pad masks (func_80088364; AC1 unk290 on) */
    u16 unk290;
    u16 unk292;
    u16 unk294;
    u16 unk296;
    u16 unk298;        /* 0x298: the boost mask (AC1 unk29A) */
    u16 unk29A;         /* the missile fire mask */
    u16 unk29C;
    u16 unk29E;
    u16 unk2A0;        /* the aim up/down masks */
    u16 unk2A2;
    u16 unk2A4;
    u8 unk2A6;
    u8 unk2A7;
    u8 unk2A8;         /* 0x2A8, 0x2A9: the parts func_8007F76C's segment runs between (AC1 0x2AA) */
    u8 unk2A9;
    u8 unk2AA;         /* 0x2AA: AC1 unk2AC */
    u8 unk2AB;
    u8 unk2AC;
    u8 unk2AD;
    u8 parts[4][2];    /* 0x2AE: pairs of parts (func_8007EBD0's shots; AC1 0x2B0) */
    Vec3s blade;       /* 0x2B6: AC1 0x2B8 */
    u16 unk2BC;        /* 0x2BC: the bits func_8007F2C0 toggles (AC1 unk2BE) */
    s16 unk2BE[0xC];   /* 0x2BE: AC1 unk2C0 */
    u8 unk2D6;         /* 0x2D6: how many rows (AC1 unk2D8) */
    u8 unk2D7;
    BPlayerRow rows[1]; /* 0x2D8 */
    u8 _pad316[0x7E];
    u8 unk394;          /* 0x394: the rounds it won, a bit each (func_80052378) */
    u8 _pad395[0x3];
    struct BActor *unk398; /* 0x398: its actor (AC1 0x394) */
    BTargetBlk *unk39C; /* 0x39C: its camera and target block (AC1 FDAT_204 0x398) */
    u16 unk3A0;        /* player 2's unk0 */
    u16 unk3A2;
    u16 unk3A4;
    u16 unk3A6;
    u16 unk3A8;
    s16 unk3AA;
    u8 _pad3AC[0x4];
    u8 unk3B0;          /* player 2's unk10 (its current row) */
    u8 unk3B1;           /* 0x3B1: player 2's unk11 (the row to switch to) */
    u8 unk3B2;           /* 0x3B2: player 2's unk12 (the motion its boost runs) */
    u8 _pad3B3[0x3];
    u16 unk3B6;
    u16 unk3B8;          /* 0x3B8: player 2's unk18 (D_80045550) */
    u16 unk3BA;          /* 0x3BA: player 2's unk1A */
    u8 _pad3BC[0x5C];
    Marker *unk418;      /* 0x418: player 2's unk78 (the marker with the most locks) */
    s32 unk41C;          /* 0x41C: player 2's unk7C (its first marker's target) */
    u8 _pad420[0x12];
    u16 unk432;          /* 0x432: and that marker's pos.pad (bit 3: locked) */
    u8 _pad434[0x16C];
    u16 unk5A0;          /* 0x5A0: player 2's unk200 (the boost's lift) */
    u8 _pad5A2[0x16];
    s16 unk5B8;          /* 0x5B8: player 2's unk218 */
    u8 _pad5BA[0x4];
    s16 unk5BE;
    s16 unk5C0;
    s16 unk5C2;
    u8 _pad5C4[0x2];
    s16 unk5C6;
    s16 unk5C8;
    s16 unk5CA;
    u8 _pad5CC[0x24];
    u32 unk5F0;        /* player 2's unk250 */
    u8 _pad5F4[0xE];
    u16 unk602;
    u16 unk604;
    u8 _pad606[0x2];
    u16 unk608;          /* 0x608: player 2's unk268 */
    u8 _pad60A[0x2];
    u16 unk60C;          /* 0x60C: player 2's unk26C */
    u16 unk60E;          /* 0x60E: player 2's unk26E */
    u8 _pad610[0x5];
    u8 unk615;
    u8 _pad616;
    u8 unk617;
    u8 unk618;
    u8 _pad619[0x8];
    u8 unk621;
    u8 unk622;
    u8 unk623;           /* 0x623: player 2's unk283 (its arms' kind) */
    u8 _pad624[0xA];
    u16 unk62E;          /* 0x62E: player 2's pad bindings (0x62E-0x645) */
    u16 unk630;
    u16 unk632;
    u16 unk634;
    u16 unk636;
    u16 unk638;
    u16 unk63A;
    u16 unk63C;
    u16 unk63E;
    u16 unk640;
    u16 unk642;
    u16 unk644;
    u8 _pad646[0x12];
    u16 unk658;
    u8 _pad65A;
    u8 unk65B;           /* 0x65B: player 2's unk2BB */
    u8 _pad65C[0x1B];
    u8 unk677;          /* player 2's unk2D7 (its row count) */
    BPlayerRow rows2[1];  /* player 2's rows */
    u8 _pad6B6[0x7E];
    u8 unk734;          /* player 2's unk394 */
    u8 _pad735[0x3];
    struct BActor *unk738; /* player 2's unk398 (its actor) */
} Sub80045198;

typedef struct Sub801D8D80 {
    u8 _pad0[0x8];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 _padE[0x4];
    s16 unk12;
    u8 _pad14[0xC];
    s16 unk20;           /* 0x20: prev (BActor 0x20) */
    u8 _pad22[0x2];
    s16 unk24;
    u8 _pad26[0x14];
    u16 unk3A;
    u8 _pad3C[0x9];
    u8 unk45;            /* 0x45: its motion mode */
    u8 unk46;
    u8 unk47;
    u8 _pad48[0xC];
    s32 unk54;           /* 0x54: its motion function (BActor.unk54) */
    u8 _pad58[0x14];
    u8 unk6C;            /* 0x6C: its motion block (Sub8007618C) */
    u8 _pad6D[0x7];
    u16 unk74;           /* 0x74: its height (MotionCh unk8) */
    s16 unk76;           /* 0x76: its motion frame */
    u8 _pad78[0x5E];
    s16 unkD6;           /* 0xD6: its rise */
    u8 _padD8[0x90];
    u16 unk168;
    u16 unk16A;
} Sub801D8D80;

/* One entry of the AI's trail (Sub801E2750 from 0x28): player 1's position and heading (BActor unk8/unk10). */
typedef struct AIPose {
    Sub8004DE88 pos;
    Sub8004DE88 rot;
} AIPose;

typedef struct Sub801E2750 {
    s32 unk0;
    s32 unk4;
    s32 unk8[3];         /* 0x8: func_80089C1C's point */
    u8 _pad14[0x4];
    s16 unk18;
    s16 unk1A;
    u8 _pad1C[0x4];
    s16 unk20;
    s16 unk22;
    u8 _pad24[0x4];
    s16 unk28;
    s16 unk2A;
    s16 unk2C;
    u8 _pad2E[0x4];
    s16 unk32;
    u8 _pad34[0x1F4];
    void *unk228;        /* 0x228: the end of the trail at unk28 */
    u8 unk22C;          /* the AI's current choice of D_80098890 (D_801E297C) */
    u8 _pad22D;
    u16 unk22E;          /* 0x22E: the tick the current choice was made (func_800894D0) */
    u16 unk230;
    u16 unk232;
    u16 unk234;
    u16 unk236;
    s32 unk238;
    s32 unk23C;
    u8 unk240;
    u8 unk241;
    u8 _pad242[0x2];
    u16 unk244;
    u16 unk246;
    u16 unk248;
    u16 unk24A;
    u16 unk24C;
    u16 unk24E;
    u16 unk250;
    u16 unk252;
    u16 unk254;
    u16 unk256;
    u16 unk258;
    u16 unk25A;
    u16 unk25C;
    u16 unk25E;
    u16 unk260;
    s16 unk262;
    s16 unk264;
    u16 unk266;
    u16 unk268;
    u16 unk26A;          /* 0x26A: the odds of dodging a shot (func_8008CED0) */
    u16 unk26C;
    u8 unk26E;
} Sub801E2750;

typedef struct Elem80098890 {
    void *unk0;
    void *unk4;
    s32 unk8;
    s16 unkC;
    s16 unkE;           /* set from percentages (func_800556FC) */
    u16 unk10;
    u16 unk12;
    s32 unk14;
} Elem80098890;

typedef struct Sub80095568 {
    u8 _pad0[0x8];
    s16 unk8;
    u8 _padA[0x8];
    s16 unk12;
} Sub80095568;

/* One of the render global's two draw buffers (MRender.buf, 0x80 bytes; AC1's per-buffer globals). */
typedef struct MDrawBuf {
    u8 _pad0[0x4];
    void *unk4;        /* 0x04 */
    u8 _pad8[0x16];
    u8 unk1E;          /* 0x1E: dithering */
    u8 _pad1F;
    u8 unk20;          /* 0x20: background clearing */
    u8 _pad21[0x57];
    u8 *pkt;           /* 0x78: its packet area */
    u8 *pktEnd;        /* 0x7C */
} MDrawBuf;

/* The render global (AC1's RenderGlobal, laid out anew; fdat207's has its lights 0x4B0 later). */
typedef struct MRender {
    MDrawBuf buf[2];   /* 0x000 */
    u8 _pad100[0x4];
    MDrawBuf *cur;     /* 0x104: the buffer being drawn (AC1 D_801A5F1C[0]) */
    u8 *pktBase;       /* 0x108: the packet areas' base */
    DrawBuf *draw;     /* 0x10C: the buffer's packet area, unk8 its next free packet (AC1 D_801A5F24[0]) */
    u32 *ot;           /* 0x110 */
    u8 *tmds[1];       /* 0x114: indexed by model set */
    u8 *tmd;           /* 0x118: the current TMD */
    u8 *files[1];      /* 0x11C: the TMD files by model set */
    u8 _pad120[0x60C];
    SVECTOR *vtxSrc;   /* 0x72C: the rtps loops' source vertices */
    u8 _pad730[0x50];
    ProjVtx vtx[0x5DC];    /* 0x780 */
    u8 _pad6540[0x4];
    s32 unk6544;           /* 0x6544 */
    s32 rcnt;              /* 0x6548: the root counter when the last frame went up (AC1 D_801AC810) */
    s32 unk654C;           /* 0x654C: cleared with unk6550 as the buffers flip */
    s32 unk6550;
    u32 frame;             /* 0x6554: frame counter (AC1 vtx + 0x5DD4) */
    u32 unkFrame[0x10];    /* 0x6558: bitset by area, the areas drawn this frame */
    u32 visible[0x42];     /* 0x6598: bitset by object id */
    Material areas[32];    /* 0x66A0: lighting per area (fdat209 0x6818) */
    s32 depthCue;          /* 0x73A0: nonzero = the rtps loops store IR0 in vtx[].p */
    struct Area *room;     /* 0x73A4: the area the camera is in (AC1 D_801AD668) */
    CamPose cam;           /* 0x73A8: the camera's position and angles (fdat209 0x7548) */
    MATRIX view;           /* 0x73B8: the camera (func_80063CA4) */
    VECTOR viewTrans;      /* 0x73D8 */
    MATRIX viewQ;          /* 0x73E8: view's rotation / 4 */
    MATRIX mats[11];       /* 0x7408: by a part's matrix index (func_80068EB0) */
    SprEntry spr[0x400];   /* 0x7568: the billboard sprites */
    VolLight vlight[16];   /* 0xB568 */
    VolLight *vlnext;      /* 0xB868: the next free light */
    s32 nvlight;
} MRender;

/* The battle engine's actor: AC1's Actor (Obj8007618C), 8 bytes longer before 0x3A. */
typedef struct BGoal {
    u8 kind;            
    u8 _pad1[0x3];
    void *link;
    SVECTOR pos;
} BGoal;

typedef struct BActor {
    void *rec;          
    void *def;          
    Sub8004DE88 unk8;   
    Sub8004DE88 unk10;  
    s16 unk18;          
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;          /* the def's unk4 (AC1 unk18.pad) */
    SVECTOR prev;       /* 0x20: unk8 before this frame's update */
    u16 width;          
    u16 height;         
    s16 unk2C;          
    s16 unk2E;          
    s16 unk30;          
    u16 unk32;          
    u8 _pad34[0x2];
    u16 unk36;          
    u16 unk38;          
    s16 unk3A;
    s16 unk3C;
    s16 unk3E;
    u8 _pad40[0x2];
    u8 unk42;
    u8 side;            
    u8 _pad44;
    u8 unk45;           
    u8 unk46;           
    u8 unk47;
    u8 unk48;
    u8 unk49;           
    u8 mode;            
    u8 _pad4B[0x5];
    void *link;         
    s32 unk54;          
    void (*unk58)(struct BActor *, u8);      
    void (*unk5C)(struct BActor *, s32, s32);  
    void (*unk60)();
    void (*unk64)();
    void *model;        
    Sub8007618C unk6C;  
    u8 _padBC[0x18];
    s16 unkD4;          
    s16 unkD6;
    s16 unkD8;
    s16 timer;          
    u8 _padDC[0x8];
    BGoal aim;          
    BGoal goal;         
    Half5 unk104;       /* from its spawn record (AC1 unkFC) */
    u8 _pad10E[0x2];
    s16 unk110;         
    s16 unk112;
    s16 unk114;
    s16 unk116;
    s32 unk118;         /* AC1 unk110 */
    u8 _pad11C[0x34];
    u16 unk150;         
    u8 unk152;          
    u8 unk153;
    u8 unk154;
    u8 _pad155;
    u8 unk156;          /* 0x156-0x158: a gun's muzzle flash colour (func_80082AC4) */
    u8 unk157;
    u8 unk158;
    u8 _pad159[0xB];
    s32 unk164;         
    u16 hp;             
    u16 unk16A;
    u16 unk16C;
    u8 unk16E;
    u8 _pad16F[0x9];
} BActor;

typedef struct Sub801EAA28 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 _pad3;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 _pad12[0x2];
    s32 unk14;
    s32 unk18;
    s16 unk1C[0x8];    /* 0x1C: the camera's eye (0-2) and the point looked at (4-6) last frame (func_8008E55C) */
    SVECTOR unk2C;
    s32 unk34;
    MapObj *unk38;     /* 0x38: the map object it is on (func_8008E338) */
} Sub801EAA28;

typedef struct Obj8008B564 {
    u8 _pad0[0x10];
    u8 kind;           /* 0x10 */
    u8 _pad11[0x5];
    s16 unk16;         /* 0x16: life */
    void (*tick)();    /* 0x18 */
    u16 unk1C;
    u16 unk1E;
    s16 unk20;
    u8 _pad22[0x9A];
    s16 unkBC;
    u16 unkBE;
    s16 unkC0;
} Obj8008B564;

/* The area table D_801CFAB0 with the bump allocator after it (func_8007927C). */
typedef struct AreaTab {
    Elem800730DC area[0x400];
    s32 *alloc;        /* 0x10000 */
    s32 count;         /* 0x10004 */
    s32 nwords;        /* 0x10008: the words of an area bitset (func_80073A68) */
    BoxHit hit;        /* 0x1000C: the segment query's hit (D_801CDFDC[0] in fdat209) */
} AreaTab;

/* The program's state block (fdat207 D_800A0DB0; fdat208 D_80098E20). */
typedef struct Sub800A0DB0 {
    u8 unk0;
    u8 _pad1[0x3];
    void (**unk4)();   /* 0x04: the current handler (func_80091390) */
    u8 *unk8;          /* 0x08: the load buffer's next free byte (func_80055214) */
    s32 unkC;
    u16 unk10;         /* 0x10: counts down from 30 (func_8007E47C) */
    u16 unk12;
    u16 unk14;         /* 0x14: the round's time */
    u16 unk16;         /* 0x16-0x1B: the particles' acceleration (D_8009EFDE) */
    u16 unk18;
    u16 unk1A;
} Sub800A0DB0;

/* A voice of the camera block (Sub800441D8.voices, D_80044428): what it plays and with which program. */
typedef struct Elem80053690 {
    u16 unk0;
    s8 unk2;
    u8 _pad3[0x3];
    u8 unk6;           /* 0x06: its program (Sub800441D8.progs) */
    u8 _pad7[0x5];
    s32 unkC;          /* 0x0C: when its key went to state 3 (func_80016710's clock; func_80052FBC) */
} Elem80053690;

/* A sound program (Sub800441D8.progs, 10 bytes): the VAB it plays from. */
typedef struct BSndProg {
    s16 vab;
    u8 _pad2[0x6];
    u16 prio;          /* 0x08: a voice playing it is taken over by a sound of lower prio (func_800531F0) */
} BSndProg;

/* The exe's camera block at 0x800441D8 (its first SVECTORs are D_800441D8 in the AC1 ports). */
typedef struct Sub800441D8 {
    SVECTOR unk0;
    SVECTOR unk8;
    s32 unk10;
    u8 _pad14[0x14];
    u8 unk28;
    u8 _pad29;
    u8 unk2A;
    u8 unk2B;
    u8 _pad2C;
    u8 unk2D;
    u16 unk2E;         /* 0x2E: the music track playing (0xFFFF: none; func_80053B28) */
    u8 unk30;          /* 0x30: playing (D_80044208) */
    u8 unk31;          /* 0x31: bit 0: fade it out at its end instead of looping */
    volatile u8 unk32; /* 0x32: 0xFF while func_80053CA0's seek runs; func_80053BBC bumps it (AC1 CdState) */
    u8 _pad33;
    s32 unk34;         /* 0x34: when it ends (func_80016710's clock) */
    u8 unk38;
    u8 unk39;
    u8 unk3A;
    u8 unk3B;
    u8 unk3C;
    u8 unk3D;
    u8 unk3E;
    u8 _pad3F;
    Elem8004C7A8 vabs[0x42]; /* 0x40: the VABs (D_80044218) */
    Elem80053690 voices[23]; /* 0x250: the voices (D_80044428) */
    Reverb reverbs[0x40]; /* 0x3C0: by room (func_80053E6C; AC1's D_80041EC6) */
    BSndProg progs[0x100]; /* 0x580: the sound programs (D_80044758) */
    u8 _padF80[0x20];
    u32 played[8];      /* 0xFA0: the sounds started this frame, a bit each (func_80053320) */
} Sub800441D8;

typedef struct EObj8008B9B8 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0xAB];
    SVECTOR unkBC;
    s16 unkC4;
    s16 unkC6;
    s16 unkC8;
    s16 unkCA;
    s16 unkCC;
    u8 _padCE[0x12];
    s32 unkE0;
} EObj8008B9B8;

typedef struct Obj8008DBC0 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x16];
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    u16 unk22;
    s16 unk24;
    s16 unk26;
    s16 unk28;
    u8 _pad2A[0x2];
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 _pad2F[0x8D];
    u8 unkBC;
    u8 unkBD;
    u8 unkBE;
    u8 _padBF[0x3];
    u16 unkC2;
} Obj8008DBC0;

/* An effect slot of the pool D_801EAA64 (0x100 of 0xE4 bytes). */
typedef struct Elem801EAA64 {
    s16 x;
    s16 y;
    s16 z;
    s16 unk6;          /* 0x06: -1 = free */
    s32 unk8;          /* 0x08: the owner */
    u8 _padC[0x5];
    u8 unk11;          /* 0x11: bit 0: boxes hit it (func_8008E3C0) */
    u8 unk12;
    u8 unk13;          /* 0x13, 0x14: its half sizes for the hit tests */
    u8 unk14;
    u8 unk15;          /* 0x15: set when hit */
    s16 unk16;         /* 0x16: life */
    void (*tick)();    /* 0x18 */
    u8 _pad1C[0x14];
    u16 unk30;
    u8 _pad32[0x6];
    void *unk38;
    u8 _pad3C[0x6];
    u16 unk42;
    u8 _pad44[0x7A];
    s16 unkBE;           /* 0xBE: its heading */
    u8 _padC0[0x24];
} Elem801EAA64;

typedef struct Elem8005CB58 {
    SVECTOR unk0;
    u16 unk8;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 _padE[0x2];
} Elem8005CB58;

typedef struct EObj80089A08 {
    u8 unk0[0x6];
    s16 unk6;
    s32 unk8;
    u8 unkC[0xA];
    s16 life;           
    void (*tick)();     
    Vec3s pos;          
    u8 every;           
    u8 kind;            
    u8 last;            
    u8 count;           
} EObj80089A08;

typedef struct Grow80098C94 {
    u16 life;
    s16 size;
    s16 grow;
    s16 accel;
} Grow80098C94;

/* The effect object: AC1's with 4 bytes more at 0x12 (life 0x16, tick 0x18). Views per kind, as AC1's. */
typedef struct EObj8008B4F8 {
    u8 unk0[0x16];
    s16 life;          /* 0x16: 0 ends the effect */
    void (*tick)();    /* 0x18 */
    u8 unk1C;
    u8 row;            /* 0x1D: its row of the growth table */
    s16 size;          /* 0x1E */
    s16 grow;          /* 0x20: added to size per frame */
    u16 scale;         /* 0x22: 4.12 */
    u8 unk24[0x98];
    s16 unkBC;
    s16 unkBE;         /* 0xBE: size * scale */
    s16 unkC0;
} EObj8008B4F8;

typedef struct EObj8008B5A0 {
    u8 unk0[0x10];
    u8 kind;           /* 0x10 */
    u8 unk11[0x5];
    s16 life;          /* 0x16 */
    void (*tick)();    /* 0x18 */
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    u8 unk26[0x96];
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
    s16 unkC2;
} EObj8008B5A0;

typedef struct Obj8008B6D4 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x16];
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u8 _pad22[0x2];
    u16 unk24;
    u16 unk26;
    u16 unk28;
    u8 _pad2A[0xA0];
    u16 unkCA;
    u16 unkCC;
    u16 unkCE;
} Obj8008B6D4;

typedef struct EffHead8008B934 {
    SVECTOR pos;       /* 0x00: pos.pad is the slot's state */
    s32 unk8;          /* 0x08 */
    s16 unkC;          /* 0x0C */
    s16 area;          /* 0x0E: from func_8007438C unless given */
    u8 kind;           /* 0x10 */
    u8 unk11;
    u8 unk12;          /* 0x12: AC1 unk11 */
    u8 unk13;
    u8 unk14;
    u8 unk15;          /* 0x15: 1 = ends this tick (func_80093FDC) */
    s16 life;          /* 0x16 */
    void (*tick)();    /* 0x18 */
} EffHead8008B934;

typedef struct EObj8008B9F8 {
    u8 unk0[0x10];
    u8 kind;            
    u8 unk11[0xAB];
    s16 unkBC;
    s16 unkBE;
    SVECTOR unkC0;
    SVECTOR unkC8;
    CVECTOR unkD0;
} EObj8008B9F8;

typedef struct Obj8008B374 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x16];
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
    u8 _pad1F;
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u8 _pad26[0x2];
    u16 unk28;
    u16 unk2A;
    u16 unk2C;
    u8 _pad2E[0x8E];
    u16 unkBC;
    u16 unkBE;
    u16 unkC0;
    u8 _padC2[0x2];
    u8 unkC4;
    u8 unkC5;
    u8 unkC6;
} Obj8008B374;

typedef struct EObj8008BA68 {
    u8 unk0[0x10];
    u8 kind;            
    u8 _pad11[0x7];
    void (*tick)();     
    u8 _pad1C[0xA0];
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
} EObj8008BA68;

typedef struct Obj800905AC {
    s16 unk0[3];
    u8 _pad6[0x8];
    s16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x10];
    s16 unk28[3];
    s16 unk2E;
    u8 _pad30[0x8C];
    u8 unkBC[3];
    u8 _padBF[0x3];
    u16 unkC2;
} Obj800905AC;

typedef struct Sub80053FEC {
    u8 _pad0[0x20];
    u16 unk20;
    u8 _pad22[0x6];
    u16 unk28;
    u8 _pad2A[0x6];
    u16 unk30;
} Sub80053FEC;

typedef struct Hit80088644 {
    u8 _pad0[0xE];
    s16 unkE;
} Hit80088644;

typedef struct Spark8008B408 {
    EffHead8008B934 h;  
    u8 kind;            
    u8 step;            
    u8 frame;           
    u8 col;             
    u8 delay;           
    u8 unk21[0x9B];
    s16 unkBC;          
    s16 unkBE;          
    s16 unkC0;
} Spark8008B408;

typedef struct EObj8008BB08 {
    u8 unk0[0x10];
    u8 kind;            
    u8 _pad11[0x7];
    void (*tick)();     
    u8 _pad1C[0xA0];
    CVECTOR col;        
    s16 unkC0;
    s16 unkC2;
    s16 unkC4;
} EObj8008BB08;

typedef struct EObj8008BBC8 {
    u8 unk0[0x10];
    u8 kind;            
    u8 _pad11[0x7];
    void (*tick)();     
    u8 _pad1C[0xA0];
    SVECTOR unkBC;
    Vec2s unkC4;
    s16 unkC8;
    s16 unkCA;
} EObj8008BBC8;

typedef struct EObj8008C780 {
    EffHead8008B934 h;  
    Vec3s pos;          
    SVECTOR dir;        
    SVECTOR unk2A;      
    u8 unk32[0x2];
    s32 unk34;          
    s32 unk38;          
    s32 unk3C;          
    u8 unk40[0x80];
    u16 unkC0;          
    s16 unkC2;          
    u8 unkC4[0x6];
    u16 blink;          
} EObj8008C780;

typedef struct TrailSeg8008C8C4 {
    EffHead8008B934 h;  
    CVECTOR col;        
    SVECTOR vel;        
    SVECTOR unk28;      
    u8 unk30[0x8C];
    SVECTOR unkBC;      
    CVECTOR col2;       
    s16 unkC8;
    s16 unkCA;
} TrailSeg8008C8C4;

typedef struct EObj8008D0C4 {
    EffHead8008B934 h;  
    SVECTOR vel;        
    SVECTOR acc;        
    CVECTOR dcol;       
    u8 unk30[0x8C];
    CVECTOR col;        
    s16 unkC0;
    s16 angle;          
    s16 unkC4;
} EObj8008D0C4;

typedef struct EObj8008D200 {
    EffHead8008B934 h;  
    SVECTOR vel;        
    SVECTOR spin;       
    u8 unk2C[0x90];
    Blk14 unkBC;        
    SVECTOR rot;        
    s16 unkD2;          
} EObj8008D200;

typedef struct EObj80089A7C {
    EffHead8008B934 h;  
    Vec3s pos;          
    s16 unk22;          
    SVECTOR vel;        
    Vec3s unk2C;        
    s16 unk32;          
    s32 unk34;          
    s32 unk38;          
    s32 unk3C;          
    u8 unk40[0x7C];
    SVECTOR unkBC;      
    CVECTOR col;        
    s16 unkC8;
    s16 unkCA;
} EObj80089A7C;

typedef struct EObj80089D9C {
    EffHead8008B934 h;  
    Vec3s pos;          
    s16 unk22;          
    SVECTOR vel;        
    Vec3s unk2C;        
    s16 unk32;          
    s32 unk34;          
    s32 unk38;          
    s32 unk3C;          
    u8 unk40[0x7C];
    u16 unkBC;          
    s16 unkBE;          
    s16 unkC0;          
} EObj80089D9C;

typedef struct EObj8008ECD4 {
    EffHead8008B934 h;  
    Vec3s pos;          
    SVECTOR vel;        
    SVECTOR unk2A;      
    u8 unk32[0x2];
    s32 unk34;          
    s32 unk38;          
    s32 unk3C;          
    u8 unk40[0x7C];
    SVECTOR unkBC;      
    CVECTOR col;        
    u16 unkC8;          
    u16 unkCA;          
} EObj8008ECD4;

/* The block at 0x801E65E8; its visibility bitset by object id sits at +0x4400 (AC1's D_801A5DD8). */
typedef struct Blk801E65E8 {
    ActorDef defs[72]; /* 0x0000: by kind (func_8007EB00) */
    BActor actors[16]; /* 0x0C60: D_801E7248 */
    u8 _pad23E0[0x2000];
    void *unk43E0;     /* 0x43E0: the heap after the actors (AC1 D_801A5DB8; func_800797C8, func_800796D8) */
    u8 _pad43E4[0x4];
    u8 *unk43E8;       /* 0x43E8: the effects' texture heap (BActBlk.unk23A8; func_80086D3C) */
    s32 unk43EC;       /* 0x43EC: AC1 D_801A5DC4, counted up by func_8007F6A4 */
    s32 unk43F0;       /* 0x43F0: D_801EA9D8 */
    s32 unk43F4;       /* 0x43F4: 1: a move that hits stops dead (func_8007A580; BActBlk.unk23B4) */
    s32 unk43F8;       /* 0x43F8: nonzero: note a target of kind 2-3 the move hits in unk43FC */
    Target *unk43FC;
    u32 visible[1];
} Blk801E65E8;

typedef struct EObj800903B4 {
    EffHead8008B934 h;
    u8 _pad1C[0x2];
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    u8 _pad26[0x2];
    Vec3s unk28;        
    s16 unk2E;          
} EObj800903B4;

/* The map's records, objects and drawn-object list from 0x801E46D8 (D_801E46D8_s, c_syms). */
typedef struct BMapBlk {
    Elem8007334C recs[0x20];   /* 0x0000: D_801E46D8 */
    Elem800736AC objs[0x80];   /* 0x0300: D_801E49D8 */
    Elem800736AC *list[0x80];  /* 0x1D00: the objects in use (func_80078D70) */
    u16 count;                 /* 0x1F00 */
} BMapBlk;

/* The exe's system block at 0x80043C70 as the battle programs poll it (CD state bytes). */
typedef struct BSys80043C70 {
    u8 _pad0[0x3A4];
    u8 unk3A4;          
    u8 _pad3A5[0x6];
    u8 unk3AB;          
} BSys80043C70;

typedef struct BActBlk {
    ActorDef defs[4];   /* the actor kinds (func_800780DC loads their clips) */
    BActor actors[2];
    u8 _pad3A0[0x2000];
    void *unk23A0;
    BActor *unk23A4;    /* the actor being ticked (func_8007EA40) */
    u8 *unk23A8;        /* the effects' texture heap (AC1 D_801ADA30); its slot during the tick */
    s32 unk23AC;        /* the frame count (AC1 D_801ADA34) */
    s32 unk23B0;
    s32 unk23B4;        /* 1: a move that hits stops dead (func_80078C4C) */
    s32 unk23B8;        /* nonzero: note a target of kind 2-3 the move hits in unk23BC */
    Target *unk23BC;
} BActBlk;

/* The pad recorder (D_801D6ED0 and one at 0x801F8000, 0x10): the pad word as (low, high, repeats) byte
   triples, 0xFF 0xFF 0 at the end, in a 0x3000-byte buffer. */
typedef struct BRec {
    u8 *base;
    u8 *cur;
    s32 count;          /* 0x08: repeats of val so far (-1: recording not started) */
    s32 val;            /* 0x0C: the pad word being repeated */
} BRec;

typedef struct EObj800901B8 {
    EffHead8008B934 h;
    u8 _pad1C[0x2];
    s16 unk1E;          
    s16 unk20;          
    s16 unk22;          
    u8 _pad24[0x4];
    SVECTOR unk28;      
    u8 _pad30[0x8C];
    CVECTOR col;        
    s16 unkC0;
    s16 unkC2;
    s16 unkC4;
} EObj800901B8;

typedef struct BMusicRow {
    u16 len[16];
    u8 loc[4];
} BMusicRow;

typedef struct BCurReverb {
    u8 _pad0[0x38];
    Reverb cur;
} BCurReverb;

typedef struct DivScratchRgb {
    u8 _pad0[0x2C];
    u32 rgbc;
} DivScratchRgb;

/* A box the AI tests positions against (func_80089630): its position, and its x/y/z extent in units of 256
   (lo at 0x22, hi at 0x25). */
typedef struct Sub80089630 {
    s16 x;
    s16 y;
    s16 z;
    s16 unk6;           /* its record in D_801D6C40_s.recs (-1: none) */
    u8 _pad8[0x1A];
    s8 lo[3];
    s8 hi[3];
    u8 _pad28[0x4];
    u8 unk2C;           /* its flags */
    u8 _pad2D[0x7];
} Sub80089630;

/* fdat210's pad recorder (player 1 only; the buffer inside: 0x7800 bytes, then the cursor and counts). */
typedef struct BRecP {
    u8 buf[0x7800];
    u8 *cur;            /* 0x7800 */
    s32 count;          /* 0x7804: repeats of val so far (-1: recording not started) */
    s32 val;            /* 0x7808: the pad word being repeated */
} BRecP;

typedef struct BSndSlot {
    u16 unk0;           
    s8 voice;           
    u8 sub;             
    u8 unk4[0x2];
    s16 id;             
    s16 prio;           
    u8 _padA[0x2];
    s32 unkC;           
} BSndSlot;

typedef struct BTrailEff {
    EffHead8008B934 h; /* 0x00 */
    u8 _pad1C[0x4];
    SVECTOR vel;       /* 0x20 */
    u8 _pad28[0xC];
    struct BTrailEff *last; /* 0x34: the last segment */
} BTrailEff;

typedef struct BShotEff {
    EffHead8008B934 h; /* 0x00 */
    Vec3s pos;         /* 0x1C: where the burst is laid (func_80089A08) */
    SVECTOR unk22;     /* 0x22: the direction it was fired in; pad -1: it bursts at once */
    SVECTOR unk2A;     /* 0x2A: its step along it */
    u16 kind;          /* 0x32: its row of the kinds (D_800988C4) */
    u8 _pad34[0x96];
    u16 blink;         /* 0xCA: toggled each tick */
} BShotEff;

typedef struct EObj8008B744 {
    EffHead8008B934 h; /* 0x00 */
    union {
        Vec3s pos;     /* where it is, when it is given one */
        u8 given;      /* 0: none */
    } at;              /* 0x1C */
    u8 unk22[0x2];
    s32 unk24;         /* 0x24 */
    u16 grow;          /* 0x28 */
    s16 unk2A;         /* 0x2A */
    u16 unk2C;         /* 0x2C */
    u16 unk2E;         /* 0x2E */
    u8 life;           /* 0x30: its full life */
    u8 kind;           /* 0x31: its row of the kinds */
    u8 unk32[0x8A];
    s16 unkBC;         /* 0xBC: the kind's unk0 */
    s16 unkBE;         /* 0xBE */
    s16 rot[3];        /* 0xC0: random (kind 0x13: a yaw only) */
    u8 unkC6[0x2];
    u16 size[3];       /* 0xC8 */
    u8 unkCE[0x2];
    CVECTOR col;       /* 0xD0 */
} EObj8008B744;

typedef struct BObjList {
    Elem800736AC *obj[0x80];
    s16 count;          /* 0x200 */
} BObjList;

typedef struct EObj8008C948 {
    EffHead8008B934 h; /* 0x00: h.unk8 is its owner */
    s16 unk1C[3];      /* 0x1C */
    s16 vel[3];        /* 0x22 */
    u8 unk28[0x2];
    SVECTOR hit;       /* 0x2A: where it hit; hit.pad (0x30): 2 on a solid object, else 1 */
    u8 unk32[0x2];
    s32 spark;         /* 0x34 */
    u32 settle;        /* 0x38: func_8008C164's arguments: bits 0-9, 10-17 and 18-22 */
    u8 unk3C[0x4];
    u16 kind;          /* 0x40: its row of D_80092910 */
    u8 unk42[0x7A];
    CVECTOR col;       /* 0xBC */
    u16 unkC0;         /* 0xC0: 0x11A */
    u16 unkC2;         /* 0xC2: 0x38 */
    s16 unkC4;         /* 0xC4: 100 */
} EObj8008C948;

typedef struct PieceKind8008CBCC {
    s16 speed;         /* 0x00 */
    u8 unk2[0x2];
    u16 life;          /* 0x04 */
    u8 snd;            /* 0x06 */
    u8 unk7;
    s16 count;         /* 0x08: pieces at once */
    s16 spread;        /* 0x0A: the jitter mask of each piece's heading */
    u16 turn;          /* 0x0C: added to the heading */
    CVECTOR col;       /* 0x0E: col.cd is the shot effect kind on landing (func_8008C50C), 0xFF for none */
    u8 unk12[0x2];
    s32 spark;         /* 0x14 */
    u32 settle;        /* 0x18 */
} PieceKind8008CBCC;

typedef struct EObj8008DB18 {
    EffHead8008B934 h; /* 0x00 */
    Vec3s pos;         /* 0x1C */
    s16 kind;          /* 0x22: its row of D_80092980 */
    s16 range;         /* 0x24 */
    SVECTOR vel;       /* 0x26: vel.pad is its life (range / speed) */
    Vec3s unk2E;       /* 0x2E: func_8008A898's */
    s16 burst;         /* 0x34 */
    u8 unk36[0x2];
    s32 unk38;         /* 0x38: its kind's unk20 */
    s32 unk3C;         /* 0x3C: its kind's unk24 */
    s32 unk40;         /* 0x40: func_8008A898's result */
    u8 unk44[0x78];
    u16 unkBC;         /* 0xBC: its kind's unk6 */
    u16 unkBE;         /* 0xBE: its kind's unk4 */
    s16 unkC0;         /* 0xC0: 100 */
} EObj8008DB18;

typedef struct VolleyKind8008DEC0 {
    s16 speed;         /* 0x00 */
    s16 spread;        /* 0x02: the jitter mask on each axis of its direction (0 or less: none) */
    u16 unk4;          /* 0x04 */
    s16 unk6;          /* 0x06: the first of the shot's unk10 frames (unkBC) */
    s16 unk8;          /* 0x08: func_8008A898's */
    u8 snd;            /* 0x0A */
    u8 unkB;
    u32 n : 8;         /* 0x0C: its burst: 1 spark, or this many within spread (func_8008B7B8) */
    u32 nspread : 8;   /* 0x0D: their spread */
    u32 count : 8;     /* 0x0E: how many shots at once */
    u32 fx : 2;        /* bits 24-25: an effect with each shot (func_8008A700) */
    u32 fxRow : 6;     /* bits 26-31: its size, a row of D_80092C00 */
    s16 unk10;         /* 0x10: non-zero: the shot's unkBC cycles through unk10 values from unk6 */
    s16 unk12;         /* 0x12: added to its unkBE a tick */
    u8 unk14[0x8];
    CVECTOR col;       /* 0x1C: the effect's colour */
    s32 unk20;         /* 0x20 */
    s32 unk24;         /* 0x24 */
} VolleyKind8008DEC0;

typedef struct MissileKind8008E1B0 {
    s16 speed;         /* 0x00 */
    u16 size;          /* 0x02 */
    u8 unk4[0x2];
    s16 unk6;          /* 0x06 */
    u8 snd;            /* 0x08 */
    u8 unk9;
    u8 n;              /* 0x0A: its burst's shots (func_8008B7B8) */
    u8 nspread;        /* 0x0B */
    s32 light;         /* 0x0C: its light's (func_8005B96C), 0: none */
    u8 lcol[0x3];      /* 0x10: the light's colour */
    u8 jitter;         /* 0x13: its trail's (func_8008C7FC) */
    u8 unk14[0x3];
    u8 fx;             /* 0x17: a hit's shot effect kind (func_8008C50C), 0xFF: none */
    u8 flash;          /* 0x18: else a flash this size / 64 (func_8008A660), 0: none */
    u8 angle;          /* 0x19: its trail's */
    u8 rate;           /* 0x1A */
    u8 life;           /* 0x1B */
    s32 unk1C;         /* 0x1C */
    s32 unk20;         /* 0x20 */
} MissileKind8008E1B0;

typedef struct EObj8008E1B0 {
    EffHead8008B934 h; /* 0x00 */
    Vec3s pos;         /* 0x1C */
    s16 kind;          /* 0x22: its row of D_80092C20 */
    s16 range;         /* 0x24 */
    SVECTOR vel;       /* 0x26 */
    Vec3s unk2E;       /* 0x2E */
    s16 burst;         /* 0x34 */
    u8 unk36[0x2];
    s32 unk38;         /* 0x38 */
    s32 unk3C;         /* 0x3C */
    s32 unk40;         /* 0x40 */
    u8 unk44[0x86];
    u16 blink;         /* 0xCA */
    u8 unkCC[0x4];
    CVECTOR col;       /* 0xD0: kinds 6, 7, 11 and 12 fade it each tick (func_8008E190) */
} EObj8008E1B0;

typedef struct EObj8008E8FC {
    EffHead8008B934 h; /* 0x00 */
    Vec3s pos;         /* 0x1C */
    s16 kind;          /* 0x22: its row of D_80092E60 */
    SVECTOR vel;       /* 0x24: vel.pad is its life (0x7FFF / speed) */
    Vec3s unk2C;       /* 0x2C */
    s16 unk32;         /* 0x32 */
    s32 unk34;         /* 0x34: its kind's unk1C */
    s32 unk38;         /* 0x38: its kind's unk20 */
    s32 unk3C;         /* 0x3C: func_8008A898's result */
    u8 unk40[0x7C];
    SVECTOR rot;       /* 0xBC: its heading (func_80014E9C) */
    u8 unkC4[0x6];
    u16 blink;         /* 0xCA */
} EObj8008E8FC;

typedef struct BDrawEnv {
    s16 clip[4];
    s16 ofs[2];
    s16 tw[4];
    u16 tpage;
    u8 dtd;
    u8 dfe;
    u8 isbg;
    u8 r0, g0, b0;
    u32 dr_env[16];
} BDrawEnv;

typedef struct BDispEnv {
    s16 disp[4];
    s16 screen[4];
    u8 isinter;
    u8 isrgb24;
    u8 pad0;
    u8 pad1;
} BDispEnv;

typedef struct MActor {
    SpawnRec *rec;     /* 0x00 */
    ActorDef *def;     /* 0x04 */
    SVECTOR unk8;      /* 0x08 */
    SVECTOR unk10;     /* 0x10 */
    SVECTOR unk18;     /* 0x18 */
    SVECTOR prev;      /* 0x20 */
    u16 width;         /* 0x28 */
    u16 height;        /* 0x2A */
    s16 unk2C;         /* 0x2C */
    s16 unk2E;
    s16 unk30;         /* 0x30 */
    u16 unk32;
    u8 unk34[0x2];
    u16 unk36;         /* 0x36 */
    u16 unk38;
    u16 m3A;           /* 0x3A: BActor unk3A-unk42 */
    s16 m3C;
    s16 m3E;
    u8 m40[0x2];
    u8 m42;
    u8 side;           /* 0x43: AC1 0x3A */
    u8 unk3B;
    u8 unk3C;          /* 0x45 */
    u8 unk3D;          /* 0x46: the motion mode */
    u8 unk3E;
    u8 unk3F;
    u8 unk40;          /* 0x49 */
    u8 mode;           /* 0x4A */
    u8 unk42[0x5];
    void *link;        /* 0x50: AC1 0x48 */
    void (*think)();
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    void *model;       /* 0x68 */
    MotionCh motion;   /* 0x6C */
    s16 unkCC[3];      /* 0xD4 */
    s16 timer;         /* 0xDA */
    u8 unkD4[0x8];
    u8 aim;            /* 0xE4 */
    u8 unkDD[0x3];
    struct MActor *aimLink;
    SVECTOR aimPos;    /* 0xEC */
    u8 goal;           /* 0xF4 */
    u8 unkED[0x3];
    void *goalLink;
    SVECTOR goalPos;   /* 0xFC */
    Half5 unkFC;       /* 0x104 */
    u8 unk106[0x2];
    Vec3s unk108;      /* 0x110 */
    s16 unk10E;
    s32 unk110;        /* 0x118 */
    u8 unk114[0x34];
    u16 unk148;        /* 0x150 */
    u8 unk14A[0x4];
    u8 flash[0x3];     /* 0x156 */
    u8 unk151[0xB];
    s32 unk15C;        /* 0x164 */
    u16 hp;            /* 0x168 */
    u16 unk162;
    u16 unk164;
    u8 unk166[0xA];
} MActor;

/* @data */

/* @funcs */

/* @decls (tools/portlib.py) */
/* A view of the player block with the bytes at 0x3A5 (player 2's pad's high byte) and 0x5F3 (player 2's weight
   class, unk5F0's top byte). */
typedef struct Sub80045198b {
    u8 _pad0[0x3A5];
    u8 unk3A5;          /* 0x3A5: player 2's pad word's high byte */
    u8 _pad3A6[0x24D];
    u8 unk5F3;
} Sub80045198b;

/* The stun's hit as func_8007EA40 hands it to an actor's unk64 callback (Obj80075280 and two bytes). */
typedef struct Hit8007E6A8 {
    u8 flags;
    u16 val;
    u8 unk4;
    u8 unk5;
} Hit8007E6A8;

/* A screen word's halves as struct members: GCC 2.8.1 then keeps their loads in order with a primitive's stores (a scalar load at a fixed address never aliases a struct store at a varying one). */
typedef struct SxyHalf { u16 x, y; } SxyHalf;
#define SXY_X(w) (((SxyHalf *)&(w))->x)
#define SXY_Y(w) (((SxyHalf *)&(w))->y)
#define VSCRATCH ((VECTOR *)0x1F800000)

/* An area table entry seen as its lighting byte (flags' low byte, the Material index). */
typedef struct AreaB {
    u8 _pad0[0x30];
    u8 mat;            /* 0x30 */
    u8 _pad31[0xF];
} AreaB;

/* The spark spawner's packed word (battleA's fdat207.h). */
/* A spark's packed word (func_8008CA14's arg2). */
typedef struct SparkWord {
    u32 kind : 3;      /* 7: none */
    u32 step : 2;
    u32 life : 5;
    u32 col : 3;
    u32 delay : 4;
    u32 scale : 10;
    u32 sound : 5;     /* 0x1F: none */
} SparkWord;

/* The coloured projectile (func_8008C038, ticked by func_80089A7C): AC1's EObj80083A10 + 4 after the head. */
typedef struct EObj8008C038 {
    EffHead8008B934 h; /* 0x00 */
    Vec3s pos;         /* 0x1C */
    s16 unk22;         /* 0x22 */
    SVECTOR vel;       /* 0x24: its jittered direction times its speed (>> 12); vel.pad = unk22 */
    Vec3s unk2C;       /* 0x2C: func_8008BCA0's */
    s16 unk32;         /* 0x32 */
    s32 unk34;         /* 0x34 */
    s32 unk38;         /* 0x38 */
    s32 unk3C;         /* 0x3C: func_8008BCA0's result */
    u8 unk40[0x7C];
    SVECTOR unkBC;     /* 0xBC */
    CVECTOR col;       /* 0xC4 */
    s16 unkC8;         /* 0xC8 */
    s16 unkCA;         /* 0xCA */
} EObj8008C038;

/* The homing projectile (func_8008C478, ticked by func_8008A484): AC1's EObj80084314 + 4 after the head. */
typedef struct EObj8008C478 {
    EffHead8008B934 h; /* 0x00 */
    Vec3s pos;         /* 0x1C */
    SVECTOR dir;       /* 0x22 */
    SVECTOR aim;       /* 0x2A: the target's aim point (func_80079ED0) */
    u8 unk32[0x2];
    s32 unk34;         /* 0x34 */
    void *target;      /* 0x38 */
    u16 unk3C;         /* 0x3C: its age in ticks */
    u16 unk3E;         /* 0x3E: the tick it starts homing */
    u16 kind;          /* 0x40: its row of D_800986BC (HomingKind) */
    u16 unk42;         /* 0x42 */
    u8 unk44[0x78];
    SVECTOR rot;       /* 0xBC: its heading */
    u8 unkC4[0x6];
    u16 blink;         /* 0xCA */
} EObj8008C478;

/* The kind-4 effect func_800942C4 spawns, ticked by func_80093FDC: it moves along dir at speed (eased by
   accel), sways by unk2E up to +-unk32, and blows up (func_80093444) on a wall, an object or near an actor. */
typedef struct EObj8008E794 {
    EffHead8008B934 h;
    s32 owner;         /* 0x1C: the actor it came from */
    SVECTOR dir;       /* 0x20 */
    s16 speed;         /* 0x28 */
    s16 accel;         /* 0x2A */
    s16 sway;          /* 0x2C */
    s16 swayStep;      /* 0x2E */
    u16 radius;        /* 0x30: how near an actor sets it off */
    u8 swayMax;        /* 0x32 */
    u8 unk33;          /* 0x33: the blast's kind */
    Vec3s unk34;       /* 0x34: the blast's sizes */
    u16 unk3A;         /* 0x3A: frames before radius counts */
    u8 _pad3C[0x80];
    s16 unkBC;         /* 0xBC */
    s16 unkBE;
    SVECTOR unkC0;     /* 0xC0: dir's angles (func_80014E9C) */
    SVECTOR unkC8;     /* 0xC8 */
    CVECTOR unkD0;     /* 0xD0 */
} EObj8008E794;

/* Its kinds (func_800942C4's arg3). */
typedef struct Row8008E794 {
    u16 speed;
    u16 accel;
    u16 radius;
    u8 swayMax;
    u8 _pad7;
    u8 unk8;
    u8 _pad9;
    u16 life;
    u16 unkC;
    SVECTOR unkE;
} Row8008E794;
typedef struct BPlayerSave {
    s32 w[0xE8];
} BPlayerSave;
/* A map object as func_8008E338 reads it (0x34 bytes): its position, kind record and area (fdat211's). */
typedef struct MapObjPos {
    s16 x;
    s16 y;
    s16 z;
    s16 rec;           /* 0x06: its record (-1: none) */
    u8 _pad8[0x6];
    u16 area;          /* 0x0E */
    u8 _pad10[0x24];
} MapObjPos;

/* An effect of D_801E2A0C as the scene pass draws it (func_80067DB0; fdat208's EDraw800669B4, 0xE4 bytes: AC1's
   EffDraw with 4 more bytes before 0xB8). */
typedef struct EDraw800669B4 {
    SVECTOR pos;       /* 0x00: pos.pad: 0 when drawn */
    u8 unk8[0x6];
    s16 area;          /* 0x0E */
    u8 kind;           /* 0x10: 0-6 */
    u8 unk11[0xAB];
    u16 unkBC;
    s16 unkBE;
    s16 unkC0;
    s16 unkC2;
    u16 unkC4;
    s16 unkC6;
    s16 unkC8;
    u16 unkCA;
    u8 unkCC[0x4];
    u8 unkD0[0x2];
    s16 unkD2;
    u8 unkD4[0xC];
    u8 unkE0[0x4];
} EDraw800669B4;

/* The AI frame's projectile speeds (func_8008D4AC): row kinds below 0x14 (0x1C bytes, the speed at 8) and kind 2's
   rows (6 bytes). */
typedef struct Elem800980E4 {
    u8 _pad0[0x8];
    s16 unk8;
    u8 _padA[0x12];
} Elem800980E4;

typedef struct Elem8009825C {
    u16 unk0;
    u8 _pad2[0x4];
} Elem8009825C;

#endif /* AC1_FDAT210_H */
