#ifndef PROGS_H
#define PROGS_H

/* Types of the programs (FDAT_202-206) for code ported from MOA's programs (FDAT_207-211), included by each
   program unit's header after its MOA type header. */

/* A jump table's zero pad word in rodata (as AC1's main.h has it). */
#ifndef JTBL_PAD
#define JTBL_PAD() __asm__(".section .rodata\n\t.word 0\n.section .text")
#endif

/* The programs' 0x170-byte actor slot under MOA's BActor member names. Its layout is AC1's Actor (link at 0x48,
   the model at 0x60, 0x170 bytes a slot): MOA's 9 bytes at 0x3A (BActor unk3A-unk42) are not in it, so side is at
   0x3A, the members from side to mode are 9 bytes earlier than MOA's and those from link on 8 bytes earlier. */
typedef struct PActor {
    void *rec;         /* 0x00 */
    void *def;         /* 0x04 */
    Sub8004DE88 unk8;  /* 0x08: the position */
    Sub8004DE88 unk10; /* 0x10: the angles */
    s16 unk18;         /* 0x18 */
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    SVECTOR prev;      /* 0x20 */
    u16 width;         /* 0x28 */
    u16 height;        /* 0x2A */
    s16 unk2C;         /* 0x2C */
    s16 unk2E;         /* 0x2E */
    s16 unk30;         /* 0x30 */
    u16 unk32;         /* 0x32 */
    u8 _pad34[0x2];
    u16 unk36;         /* 0x36 */
    u16 unk38;         /* 0x38 */
    u8 side;           /* 0x3A: MOA 0x43 */
    u8 _pad3B;
    u8 unk45;          /* 0x3C: MOA 0x45 */
    u8 unk46;          /* 0x3D */
    u8 unk47;          /* 0x3E */
    u8 unk48;          /* 0x3F */
    u8 unk49;          /* 0x40 */
    u8 mode;           /* 0x41: MOA 0x4A */
    u8 _pad42[0x6];
    void *link;        /* 0x48: MOA 0x50 */
    s32 unk54;         /* 0x4C */
    void (*unk58)(struct PActor *, u8); /* 0x50 */
    void (*unk5C)(struct PActor *, s32, s32); /* 0x54 */
    void (*unk60)();   /* 0x58 */
    void (*unk64)();   /* 0x5C */
    void *model;       /* 0x60: MOA 0x68 */
    Sub8007618C unk6C; /* 0x64: the motion */
    u8 _padBC[0x18];
    s16 unkD4;         /* 0xCC: MOA 0xD4 */
    s16 unkD6;
    s16 unkD8;
    s16 timer;         /* 0xD2 */
    u8 _padDC[0x8];
    BGoal aim;         /* 0xDC */
    BGoal goal;        /* 0xEC */
    Half5 unk104;      /* 0xFC */
    u8 _pad10E[0x2];
    s16 unk110;        /* 0x108 */
    s16 unk112;
    s16 unk114;
    s16 unk116;
    s32 unk118;        /* 0x110 */
    u8 _pad11C[0x34];
    u16 unk150;        /* 0x148 */
    u8 unk152;         /* 0x14A */
    u8 unk153;
    u8 unk154;
    u8 _pad155;
    u8 unk156;         /* 0x14E-0x150: a gun's muzzle flash colour */
    u8 unk157;
    u8 unk158;
    u8 _pad159[0xB];
    s32 unk164;        /* 0x15C */
    u16 hp;            /* 0x160 */
    u16 unk16A;
    u16 unk16C;
    u8 unk16E;
    u8 _pad16F[0x9];
} PActor;
typedef char PActor_size_check[sizeof(PActor) == 0x170 ? 1 : -1];

/* The player block (MOA's Sub80045198, AC1's Player80039D18) as the programs lay it out, two players of 0x3A8
   bytes (MOA 0x3A0). Each opens with AC1's four pad words where MOA has four halfwords, so MOA's members of
   player 1 from unk8 to unk39C sit 8 bytes later than MOA's, and those of player 2 from unk3A8 on 0x10 later
   (the comments give MOA's offsets). */
typedef struct PPlayer {
    s32 w0;            /* 0x00: the pad (func_800175AC(1); AC1 unk0) */
    s32 w4;            /* 0x04: w0 last frame */
    s32 w8;            /* 0x08: w0 while input is on (func_80077244) */
    s32 wC;            /* 0x0C: w8 last frame */
    u16 unk8;          /* 0x08: flags (bits 4-5 set by func_8007E47C) */
    s16 unkA;          /* 0x0A: the boost's countdown (func_80085EEC); cleared when no move is held (func_80088364; AC1 unk12) */
    u8 _padC[0x4];
    u8 unk10;          /* 0x10: its row of rows[] (AC1 unk18) */
    u8 unk11;
    u8 unk12;          /* 0x12: the motion its boost runs (func_80083C68; AC1 unk1A) */
    u8 _pad13[0x3];
    u16 unk16;         /* 0x16: what func_80081ADC charges from (AC1 unk1E) */
    u16 unk18;         /* 0x18: bit 0: held over from the fire button; bit 0 locks the charge (AC1 unk20) */
    u16 unk1A;
    EffHead *unk1C;    /* 0x1C: AC1 unk24, a shot it tracks */
    SVECTOR aim;       /* 0x20: AC1 0x28 */
    SVECTOR aimAt;     /* 0x28: the point the aim marker is drawn at (func_800580EC; AC1 0x30) */
    SVECTOR seg[2];    /* 0x30: the segment func_8007F76C swept last (AC1 0x38) */
    u8 unk40;          /* set on the blade's frame 0, cleared by the boost mask (func_80077760; AC1 unk48) */
    u8 _pad41[0x3];
    BPlayerDef *unk44; /* 0x44: AC1 unk4C */
    u8 _pad48[0x30];
    void *unk78;       /* 0x78: the marker with the most locks (AC1 unk80) */
    Marker marks[8];   /* 0x7C: the HUD markers (AC1 0x84) */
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
    SVECTOR unk21E[4]; /* 0x21E: two boxes as corner pairs, drawn on the radar (AC1 unk226) */
    u8 _pad23E[0x6];
    s16 unk244;        /* 0x244: the energy warning's countdown (AC1 unk246) */
    s16 unk246;        /* 0x246: the energy bar's length last frame (AC1 unk248) */
    s16 unk248;        /* 0x248: the area warning's countdown (AC1 unk24A) */
    s16 unk24A;        /* 0x24A: and the count it blinks below (AC1 unk24C) */
    s16 unk24C;        /* 0x24C: set to 0x28 when the other player's shot hits it (func_80089554) */
    s16 unk24E;        /* 0x24E: set to 0x28 when its actor is hit (func_80083C68; AC1 unk250) */
    union {
        u32 w;
        u8 b[4];
    } unk250;          /* 0x250: a word (AC1 unk254); b[3] (AC1 0x257) is the weight class (4 and up, 6 and up) */
    u8 unk254;         /* 0x254: player 2's: the AI's personality, a row of fdat205's D_8008E498 (func_8004DDBC) */
    u8 unk255;         /* 0x255: its arena (func_80055628) */
    u8 unk256;         /* 0x256-0x25E: the build's bytes its stats are scaled from (func_8008342C; AC1 unk259-unk261) */
    u8 unk257;
    u8 unk258;
    u8 unk259;
    u8 unk25A;
    u8 unk25B;
    u8 unk25C;
    u8 unk25D;
    u8 unk25E;         /* 0x25E: AC1 unk261, the turn rate's damping (func_8007ED40) */
    u8 unk25F;         /* 0x25F: the interceptor's chance in 128 (func_80084094; AC1 unk262) */
    u8 unk260;         /* 0x260: and its cone, x 4 (AC1 unk263) */
    u8 _pad261;
    u16 unk262;        /* 0x262: AC1 unk264 */
    u16 unk264;
    u16 unk266;
    u16 unk268;        /* 0x268: AC1 unk26A */
    u16 unk26A;
    u16 unk26C;        /* 0x26C: the blade's charge cost (AC1 unk26E) */
    u16 unk26E;        /* 0x26E: AC1 unk270 */
    u16 unk270;        /* 0x270: its hit points (AC1 unk272) */
    u8 unk272;         /* 0x272: func_80079D94's scale (/ 64) for kind 1 (AC1 unk274) */
    u8 unk273;         /* 0x273: and for kind 2 */
    u8 unk274;         /* 0x274: AC1 unk276 */
    u8 unk275[3];      /* 0x275: [2]: the radar's sprite and flags (AC1 unk277) */
    u8 unk278;         /* 0x278: its leg type (AC1 unk27A) */
    u8 unk279;         /* 0x279: its row of D_80091340 (AC1 unk27B) */
    u8 unk27A;         /* 0x27A: the motion set the mission loads (func_80055628; AC1 D_8004121C) */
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
    u16 unk296;        /* 0x296: the weapon change mask (AC1 unk298) */
    u16 unk298;        /* 0x298: the boost mask (AC1 unk29A) */
    u16 unk29A;        /* the missile fire mask */
    u16 unk29C;        /* 0x29C: the blade mask (AC1 unk29E) */
    u16 unk29E;
    u16 unk2A0;        /* the aim up/down masks */
    u16 unk2A2;
    u16 unk2A4;
    u8 unk2A6;         /* 0x2A6, 0x2A7: the interceptor's parts (AC1 0x2A8) */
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
    u8 unk394;         /* 0x39C: the rounds player 1 won, a bit each (fdat204 func_8004A228) */
    u8 _pad395[0x3];
    struct PActor *unk398; /* 0x398: its actor (AC1 0x394) */
    BTargetBlk *unk39C; /* 0x39C: its camera and target block (AC1 FDAT_204 0x398) */
    s32 w3A8;          /* 0x3A8: player 2's w0 */
    s32 w3AC;          /* player 2's w4 */
    s32 w3B0;          /* player 2's w8 */
    s32 w3B4;          /* player 2's wC */
    u16 unk3A8;
    s16 unk3AA;
    u8 _pad3AC[0x4];
    u8 unk3B0;         /* player 2's unk10 (its current row) */
    u8 unk3B1;         /* 0x3C1: the AI's weapon row (func_80081180) */
    u8 unk3B2;         /* 0x3C2: the motion its cannon's crouch runs (func_80081438) */
    u8 _pad3B3[0x3];
    u16 unk3B6;
    u16 unk3B8;        /* 0x3C8: player 2's unk18 (bit 0 doubles the AI's grade, func_80082700) */
    u8 _pad3BA[0x26];
    u8 unk3E0;         /* 0x3F0: set as the AI jumps (func_80083314) */
    u8 _pad3E1[0x3B];
    s32 unk41C;        /* 0x42C: player 2's lock target (MOA unk41C) */
    u8 _pad420[0x12];
    u16 unk432;        /* 0x442: bit 3 locked (MOA unk432) */
    u8 _pad434[0x184];
    u16 unk5B8;        /* 0x5C8: player 2's aim pitch (MOA unk5B8) */
    u8 _pad5BA[0x4];
    SVECTOR unk5BE[4]; /* 0x5CE: player 2's unk21E (the radar's boxes) */
    u8 _pad5DE[0x12];
    union {
        u32 w;
        u8 b[4];
    } unk5F0;          /* player 2's unk250 */
    u8 unk5F4;         /* player 2's unk254 */
    u8 _pad5F5[0xD];
    u16 unk602;
    u8 _pad604[0x4];
    u16 unk608;        /* 0x618: player 2's least range (func_80081BB0) */
    u8 _pad60A[0x2];
    u16 unk60C;        /* 0x61C: the charge the AI fires above (MOA unk60C) */
    u16 unk60E;        /* 0x61E: player 2's range (MOA unk60E) */
    u8 _pad610[0x8];
    u8 unk618;
    u8 _pad619[0x3F];
    u16 unk658;
    u8 _pad65A;
    u8 unk65B;         /* 0x66B: set to 0x5A by the AI's set-up (func_80083DF4) */
    u8 _pad65C[0x1A];
    u8 unk676;         /* 0x686: player 2's unk2D6 (its row count; func_8008376C) */
    u8 unk677;         /* player 2's unk2D7 */
    BPlayerRow rows2[1]; /* player 2's rows */
    u8 _pad6B6[0x7E];
    u8 unk734;         /* 0x744: the rounds player 2 won */
    u8 _pad735[0x3];
    struct PActor *unk738; /* 0x748: player 2's actor (its unk398) */
} PPlayer;
/* One player's half of the player block (0x3A8 bytes), as the programs copy it whole. */
typedef struct PBlk3A8 {
    s32 w[0xEA];
} PBlk3A8;
typedef char PPlayer_check[(s32)&((PPlayer *)0)->unk3A8 == 0x3B8 && (s32)&((PPlayer *)0)->unk39C == 0x3A4 ? 1 : -1];

/* The exe's system block (main's SysPP) as the programs poll it, under MOA's BSys80043C70 names: the link
   cable's handles and packets sit 0x58 later than MOA's. */
typedef struct PSys {
    u8 _pad0[0x3F4];
    s32 unk39C;        /* 0x3F4: the link cable's read handle (MOA 0x39C) */
    s32 unk3A0;        /* 0x3F8: and its write handle */
    union {
        volatile u8 b[12];
        volatile u16 h[6];
        volatile s32 w[3];
    } rx;              /* 0x3FC: the packet read: 'R', ..., 'C' at 7 or 9 (MOA 0x3A4) */
    union {
        volatile u8 b[12];
        volatile u16 h[6];
        volatile s32 w[3];
    } tx;              /* 0x408: the packet written */
} PSys;

/* The actor block (MOA's Blk801E65E8; fdat202's D_801DFC60): the kinds, the 16 actors, the heap and the counters
   after them, under MOA's member names. The kinds take 0x3180 bytes here (MOA 0xC60). */
typedef struct PActBlk {
    u8 defs[0x3180];   /* 0x0000: the kinds (D_801DFC60, ActorDef[]) */
    PActor actors[16]; /* 0x3180: D_801E2DE0 */
    u8 _pad4880[0x2000];
    void *unk43E0;     /* 0x6880: the heap after the actors */
    PActor *unk43E4;   /* 0x6884: the actor being ticked */
    u8 *unk43E8;       /* 0x6888 */
    s32 unk43EC;       /* 0x688C */
    s32 unk43F0;       /* 0x6890 */
    s32 unk43F4;       /* 0x6894 */
    s32 unk43F8;       /* 0x6898 */
    Target *unk43FC;   /* 0x689C */
    u32 visible[1];    /* 0x68A0 */
} PActBlk;

/* The area table (MOA's AreaTab; fdat202's D_801BC328) with the bump allocator after it: 0x600 areas of 0x40
   bytes here (MOA 0x400), so the allocator is at 0x18000 (MOA 0x10000). */
typedef struct PAreaTab {
    Elem800730DC area[0x600];
    s32 *alloc;        /* 0x18000: the next free word (func_8007141C) */
    s32 count;         /* 0x18004: the areas in use */
    s32 nwords;        /* 0x18008: the words of an area bitset */
    BoxHit hit;        /* 0x1800C: the segment query's hit (MOA AreaTab's) */
} PAreaTab;

/* The block around the two actors of fdat203-206 (MOA's BActBlk; fdat203's D_801C8D78): the kinds, the actors,
   0x2000 bytes and MOA's heap pointer and counters, 0x10 bytes before MOA's (two actors of 0x170). */
typedef struct PActBlk2 {
    u8 defs[0xB0];     /* the actor kinds (ActorDef[4]) */
    PActor actors[2];  /* 0xB0 */
    u8 _pad390[0x2000];
    void *unk23A0;     /* 0x2390 */
    PActor *unk23A4;   /* 0x2394: the actor being ticked */
    u8 *unk23A8;       /* 0x2398 */
    s32 unk23AC;       /* 0x239C: the frame count */
    s32 unk23B0;       /* 0x23A0 */
    s32 unk23B4;       /* 0x23A4 */
    s32 unk23B8;       /* 0x23A8 */
    Target *unk23BC;   /* 0x23AC */
} PActBlk2;

/* The map's records, objects and drawn-object list (MOA's BMapBlk; fdat202's D_801D8F50_m, c_syms): 0x200 objects
   here (MOA 0x80), the list still 0x80 long. */
typedef struct PMapBlk {
    Elem8007334C recs[0x20];   /* 0x0000 */
    Elem800736AC objs[0x200];  /* 0x0300 */
    Elem800736AC *list[0x80];  /* 0x6B00: the objects in use */
    u16 count;                 /* 0x6D00 */
} PMapBlk;

/* The render global from areas on, as the programs lay it out: 4 bytes before MOA's MRender (the word is missing
   somewhere in visible, between frame and areas). fdat202's is MOA fdat207's (depthCue 0x784C), fdat203/205/206's MOA
   fdat208's (0x739C), fdat204's MOA fdat209's, with its two views after depthCue (0x7514). */
#define PRENDER_TAIL                                                                                                     struct Area *room;         /* the area the camera is in */                                                           CamPose cam;                                                                                                         MATRIX view;                                                                                                         VECTOR viewTrans;                                                                                                    MATRIX viewQ;                                                                                                        MATRIX mats[11];                                                                                                     SprEntry spr[0x400];                                                                                                 VolLight vlight[16];                                                                                                 VolLight *vlnext;          /* the next free light */                                                                 s32 nvlight;

typedef struct PRenderVl {
    u8 _pad0[0x6B4C];
    Material areas[32];        /* 0x6B4C: lighting per area (MOA 0x6B50) */
    s32 depthCue;              /* 0x784C: nonzero = the rtps loops store IR0 in vtx[].p */
    PRENDER_TAIL               /* room 0x7850, vlight 0xBA14 */
} PRenderVl;

typedef struct PRenderVl3 {
    u8 _pad0[0x669C];
    Material areas[32];        /* 0x669C */
    s32 depthCue;              /* 0x739C */
    PRENDER_TAIL               /* room 0x73A0, vlight 0xB564 */
} PRenderVl3;

/* One half of fdat204's split screen (MOA fdat209's MView): the area its camera is in and the camera. */
typedef struct PView {
    s32 area;
    CamPose pose;
} PView;

typedef struct PRenderVl4 {
    u8 _pad0[0x6814];
    Material areas[32];        /* 0x6814 */
    s32 depthCue;              /* 0x7514 */
    PView views[2];            /* 0x7518: MOA fdat209's MView views[2] */
    PRENDER_TAIL               /* room 0x7540, vlight 0xB704 */
} PRenderVl4;
typedef char PRenderVl_check[(s32)&((PRenderVl *)0)->vlight == 0xBA14 ? 1 : -1];
typedef char PRenderVl3_check[(s32)&((PRenderVl3 *)0)->vlight == 0xB564 ? 1 : -1];
typedef char PRenderVl4_check[(s32)&((PRenderVl4 *)0)->vlight == 0xB704 ? 1 : -1];

/* An effect slot of the 0x100-entry table (0xE0 bytes, MOA's Elem801EAA64 0xE4): AC1's EffHead, then MOA's
   members 4 bytes earlier. */
typedef struct PEff {
    EffHead h;                 /* 0x00: h.pos.pad 0 = in use; h.life; h.tick */
    u8 _pad18[0x1C];
    void *unk38;               /* 0x34: MOA 0x38 */
    u8 _pad38[0x6];
    u16 unk42;                 /* 0x3E: MOA 0x42 */
    u8 _pad40[0x78];
    s16 unkBC;                 /* 0xB8: MOA 0xBC */
    s16 unkBE;                 /* 0xBA: its heading (MOA 0xBE) */
    u8 _padBC[0x24];
} PEff;
typedef char PEff_size_check[sizeof(PEff) == 0xE0 ? 1 : -1];

/* An effect record as the effect draw pass reads it (MOA's EDraw800669B4, its fields from 0xBC 4 bytes lower): kind
   0 a model, 1 a line, 2 and 6 a sprite, 3 a face, 4 a model by part, 5 a beam (func_8005ED9C). */
typedef struct PEDraw {
    SVECTOR pos;       /* 0x00: pos.pad 0 when drawn */
    u8 unk8[0x6];
    s16 area;          /* 0x0E */
    u8 kind;           /* 0x10: 0-6 */
    u8 unk11[0xA7];
    u16 unkBC;         /* 0xB8: MOA 0xBC */
    s16 unkBE;
    s16 unkC0;
    s16 unkC2;
    u16 unkC4;
    s16 unkC6;
    s16 unkC8;
    u16 unkCA;
    u8 unkCC[0x4];     /* 0xC8 */
    u8 unkD0[0x2];
    s16 unkD2;
    u8 unkD4[0xC];
    u8 unkE0[0x4];     /* 0xDC */
} PEDraw;
typedef char PEDraw_size_check[sizeof(PEDraw) == 0xE0 ? 1 : -1];

#endif
