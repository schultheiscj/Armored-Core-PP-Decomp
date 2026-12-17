/* AC1's fdat207.h, types and macros only (tools/ac1_types.py; generated, do not edit). */
#ifndef AC1_FDAT207_H
#define AC1_FDAT207_H

#include "common.h"
#include "psyq_gte.h"
#include "gte.h"
#include "ac1/fdat202.h"  /* AC1's types, for code ported from AC1 (tools/ac1_types.py) */

/* The program's state block (fdat207 D_800A0DB0; fdat208 D_80098E20). */
typedef struct Sub800A0DB0 {
    u8 unk0;
    u8 _pad1[0x3];
    void (**unk4)();   /* 0x04: the current handler (func_80091390) */
    u8 *unk8;          /* 0x08: the load buffer's next free byte (func_80055214) */
    s32 unkC;
    u16 unk10;         /* 0x10: counts down from 30 (func_8007E47C) */
    u16 unk12;
    u16 unk14;         /* 0x14: the round's time (fdat208 func_80055ED0) */
    u16 unk16;
    u16 unk18;
    u16 unk1A;
} Sub800A0DB0;

typedef struct Sub80053FEC {
    u8 _pad0[0x20];
    u16 unk20;
    u8 _pad22[0x6];
    u16 unk28;
    u8 _pad2A[0x6];
    u16 unk30;
} Sub80053FEC;

/* The HUD message ring at 0x800AE5D8 (AC1's D_801ED840 block): 8 entries, the head and tail, a
   self-relative word at 0xB0 (func_80058518). */
typedef struct Sub800AE5D8 {
    Elem80052338 list[8];
    Elem80052338 *head;  /* 0xA0 */
    Elem80052338 *tail;  /* 0xA4 */
    s16 unkA8;
    s16 unkAA;
    s16 unkAC;
    u16 unkAE;         /* 0xAE: a sound to play as a message starts (func_80058C4C) */
    s32 unkB0;
} Sub800AE5D8;

/* A sequence track (AC1 SeqTrack, 0xC bytes longer after unk8). */
typedef struct BSeqTrack {
    u8 *pos;           /* 0x00: its stream */
    s32 unk4;          /* 0x04: what it moves (an actor; for type 1 a track, 0x1000) */
    void *unk8;        /* 0x08: what its position follows (an actor or a map object, 0x100D) */
    s16 unkC;          /* 0x0C: the offset from it */
    s16 unkE;
    s16 unk10;
    u16 _pad12;
    s32 unk14;         /* 0x14: AC1 unk8, the opcodes below 0x20 read since its last wait (a bit each) */
    u16 type;          /* 0x18: picks the work area's size */
    u16 unk1A;         /* 0x1A: AC1 unkE, the wait's length */
    u16 unk1C;         /* AC1 unk10: the frames left of it (0xFFFF: ended) */
    u16 unk1E;
    void *buf;         /* 0x20: its work area */
} BSeqTrack;

/* What a sequence track works on (BSeqTrack.buf, AC1 SeqWork): each key's pad is where its data is in the
   stream; type 1's area goes on with the effects' saved kinds (0x1006). */
typedef struct SeqWork91CFC {
    SVECTOR pos;       /* 0x00 */
    SVECTOR from;      /* 0x08 */
    SVECTOR rot;       /* 0x10 */
    SVECTOR rfrom;     /* 0x18 */
    u16 unk20;         /* 0x20: the motion opcode's data (0xA) */
    u16 unk22;
    u16 unk24;         /* 0x24: the sound opcodes' data (0xD, 0xE) */
    u16 unk26;         /* 0x26: the footsteps' data (0xF) */
    u16 unk28;         /* 0x28: type 1: bit 0 the effects are held, bit 1 the aim is held */
    u16 unk2A[0x100];  /* 0x2A: type 1: the effects' kinds while held */
} SeqWork91CFC;

/* D_801E6748's records with their position as an SVECTOR (func_80091CFC's key 0x8001). */
typedef struct Spawn91CFC {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    SVECTOR pos;       /* 0x04 */
    u8 _padC[0x20];
} Spawn91CFC;

/* D_801EAA28's chase camera eye and point looked at as SVECTORs (func_80091CFC). */
typedef struct Cam91CFC {
    u8 _pad0[0x1C];
    SVECTOR eye;       /* 0x1C */
    SVECTOR at;        /* 0x24 */
} Cam91CFC;

typedef struct Sub801F8E70 {
    u8 unk0;
    u8 _pad1;
    s16 unk2;
    u8 _pad4[0x8];
    u8 unkC;           /* 0x0C: the song playing (0xFF: none; func_800936D0) */
    u8 unkD;           /* 0x0D: its track count */
    u16 unkE;          /* 0x0E: its tempo */
    void (*unk10)();   /* 0x10: called each frame of a sequence (func_80093844's second argument) */
    s32 unk14;         /* 0x14: the tracks (BSeqTrack[]) */
    s32 unk18;         /* 0x18: the next free byte of the work heap after them (func_800936AC) */
    struct BSeqTrack *unk1C; /* 0x1C: the first track */
    u8 *unk20;         /* 0x20: the song data: a u16 offset per song, then the songs */
    s32 unk24;
    s32 unk28;
} Sub801F8E70;

typedef struct Rgb801F8E68 {
    u8 r;
    u8 g;
    u8 b;
} Rgb801F8E68;

/* The battle engine's actor: AC1's Actor (Obj8007618C), 8 bytes longer before 0x3A. */
typedef struct BGoal {
    u8 kind;           /* 0-6 (func_8007B598 .. func_8007B6FC) */
    u8 _pad1[0x3];
    void *link;
    SVECTOR pos;
} BGoal;

typedef struct BActor {
    void *rec;         /* 0x00 */
    void *def;         /* 0x04 */
    Sub8004DE88 unk8;  /* 0x08: the position (unk6: its area?) */
    Sub8004DE88 unk10; /* 0x10: the angles */
    s16 unk18;         /* 0x18 */
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;         /* the def's unk4 (AC1 unk18.pad) */
    SVECTOR prev;      /* 0x20: unk8 before this frame's update */
    u16 width;         /* 0x28 */
    u16 height;        /* 0x2A: its centre is at unk8.unk2 - height / 2 */
    s16 unk2C;         /* 0x2C: the nearest target's d.vy, 0x7FFF none (func_8007E238) */
    s16 unk2E;         /* 0x2E: the same for side 1 */
    s16 unk30;         /* 0x30: the nearest target's area (-1: none) */
    u16 unk32;         /* 0x32: bit 2 = skipped by func_8007A310 */
    u8 _pad34[0x2];
    u16 unk36;         /* 0x36: bit 4 cleared when timer runs out; bits 0-2 its side */
    u16 unk38;         /* 0x38: hidden-by mask (func_80079828) */
    s16 unk3A;
    s16 unk3C;
    s16 unk3E;
    u8 _pad40[0x2];
    u8 unk42;
    u8 side;           /* 0x43: AC1 0x3A */
    u8 _pad44;
    u8 unk45;          /* 0x45: AC1 unk3C: the motion it was set with (func_8008053C) */
    u8 unk46;          /* AC1 unk3D: the motion mode */
    u8 unk47;
    u8 unk48;
    u8 unk49;          /* 0x49: AC1 unk40, counts down once it is destroyed (func_8007B0D8) */
    u8 mode;           /* 0x4A: AC1 0x41 */
    u8 _pad4B[0x5];
    void *link;        /* 0x50: AC1 0x48 */
    s32 unk54;         /* AC1 unk4C */
    void (*unk58)(struct BActor *, u8); /* 0x58: AC1 unk50, called with mode when a motion ends */
    void (*unk5C)(struct BActor *, s32, s32); /* 0x5C: AC1 unk54 */
    void (*unk60)();
    void (*unk64)();
    void *model;       /* 0x68: AC1 0x60 */
    Sub8007618C unk6C; /* AC1 unk64: the motion */
    u8 _padBC[0x18];
    s16 unkD4;         /* 0xD4: AC1 unkCC, eased to 0 (func_8007B730) */
    s16 unkD6;
    s16 unkD8;
    s16 timer;         /* 0xDA: AC1 0xD2 */
    u8 _padDC[0x8];
    BGoal aim;         /* 0xE4: AC1 0xDC */
    BGoal goal;        /* 0xF4: AC1 0xEC */
    Half5 unk104;      /* from its spawn record (AC1 unkFC) */
    u8 _pad10E[0x2];
    s16 unk110;        /* 0x110: AC1 unk108 */
    s16 unk112;
    s16 unk114;
    s16 unk116;
    s32 unk118;        /* AC1 unk110 */
    u8 _pad11C[0x34];
    u16 unk150;        /* 0x150: AC1 unk148 */
    u8 unk152;         /* 0x152: AC1 unk14A (func_8007FFF4) */
    u8 unk153;
    u8 unk154;
    u8 _pad155;
    u8 unk156;         /* 0x156-0x158: a gun's muzzle flash colour (func_80081B74; AC1 flash) */
    u8 unk157;
    u8 unk158;
    u8 _pad159[0xB];
    s32 unk164;        /* 0x164: AC1 unk15C, a bit set */
    u16 hp;            /* 0x168: AC1 0x160 */
    u16 unk16A;
    u16 unk16C;
    u8 unk16E;
    u8 _pad16F[0x9];
} BActor;

/* BActor under AC1's Actor member names, for handlers ported from AC1's (func_80084F98): MOA's 9 bytes at 0x3A
   (BActor unk3A-unk42), then AC1's members from side on, 9 bytes later up to mode and 8 bytes later from link. */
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

typedef struct Sub80095568 {
    u8 _pad0[0x8];
    s16 unk8;
    u8 _padA[0x8];
    s16 unk12;
} Sub80095568;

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
    s16 unk1C[0x8];    /* 0x1C: the chase camera's eye [0-2] and point looked at [4-6] (func_80089084) */
    SVECTOR unk2C;
    s32 unk34;         /* 0x34: counted up by func_80089084 */
} Sub801EAA28;

/* libgpu's DRAWENV and DISPENV (include/main.h's DRAWENV/DISPENV) as a draw buffer holds them at +8 and +0x64
   (func_8005D3F4). */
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

/* The render global (AC1's RenderGlobal, laid out anew): its ot is D_801B3E48. */
typedef struct MRender {
    MDrawBuf buf[2];   /* 0x000 */
    u8 _pad100[0x4];
    MDrawBuf *cur;     /* 0x104: the buffer being drawn (AC1 D_801A5F1C[0]) */
    u8 *pktBase;       /* 0x108: the packet areas' base */
    DrawBuf *draw;     /* 0x10C: the buffer's packet area, unk8 its next free packet (AC1 D_801A5F24[0]) */
    u32 *ot;           /* 0x110 */
    u8 *tmds[1];       /* 0x114: indexed by model set (func_8005D9EC) */
    u8 *tmd;           /* 0x118: the current TMD */
    u8 *files[1];      /* 0x11C: the TMD files by model set (func_80059A5C) */
    u8 _pad120[0x60C];
    SVECTOR *vtxSrc;   /* 0x72C: the rtps loops' source vertices */
    u8 _pad730[0x500];
    ProjVtx vtx[0x5DC];    /* 0xC30 */
    u8 _pad69F0[0x4];
    s32 unk69F4;           /* 0x69F4 */
    s32 rcnt;              /* 0x69F8: the root counter when the last frame went up (func_8005D29C; AC1 D_801AC810) */
    s32 unk69FC;           /* 0x69FC: cleared with unk6A00 as the buffers flip (func_8005D224) */
    s32 unk6A00;
    u32 frame;             /* 0x6A04: frame counter (AC1 vtx + 0x5DD4) */
    u32 unkFrame[0x10];    /* 0x6A08: bitset by area, the areas drawn this frame (func_8005CBD8) */
    u32 visible[0x42];     /* 0x6A48: bitset by object id */
    Material areas[32];    /* 0x6B50: lighting per area (fdat208 0x66A0) */
    s32 depthCue;          /* 0x7850: nonzero = the rtps loops store IR0 in vtx[].p */
    struct Area *room;     /* 0x7854: the area the camera is in (func_800688BC; AC1 D_801AD668) */
    CamPose cam;           /* 0x7858: the camera's position and angles (fdat208 0x73A8) */
    MATRIX view;           /* 0x7868: the camera (func_800640A8) */
    VECTOR viewTrans;      /* 0x7888 */
    MATRIX viewQ;          /* 0x7898: view's rotation / 4 */
    MATRIX mats[11];       /* 0x78B8: by a part's matrix index (func_800697EC) */
    SprEntry spr[0x400];   /* 0x7A18: the billboard sprites */
    VolLight vlight[16];   /* 0xBA18 */
    VolLight *vlnext;      /* 0xBD18: the next free light (func_8005D33C resets the list) */
    s32 nvlight;
} MRender;

/* The area table D_801CFAB0 with the bump allocator after it (func_8007927C). */
typedef struct AreaTab {
    Elem800730DC area[0x400];
    s32 *alloc;        /* 0x10000 */
    s32 count;         /* 0x10004 */
    s32 nwords;        /* 0x10008: the words of an area bitset (func_80073A68) */
    BoxHit hit;        /* 0x1000C: the segment query's hit (D_801CDFDC[0] in fdat209) */
} AreaTab;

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
    u8 _pad0[0x6];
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
    u8 _pad1C[0xC8];
} Elem801EAA64;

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

/* A voice (Elem80053690) as func_800531F0 allocates it: AC1's SndSlot in MOA's 16 bytes. */
typedef struct BSndSlot {
    u16 unk0;          /* 0x00: 0 = not held */
    s8 voice;          /* 0x02: -1 = free */
    u8 sub;            /* 0x03: ranks voices of equal priority */
    u8 unk4[0x2];
    s16 id;            /* 0x06: the sound it plays */
    s16 prio;          /* 0x08 */
    u8 _padA[0x2];
    s32 unkC;          /* 0x0C: the time-out clock (func_80052FBC) */
} BSndSlot;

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

/* Sub800441D8's unk38-unk3E as one Reverb, the current one (AC1's D_80041BC8): func_80053E6C copies it
   as a member (through the address of unk38 the copy is based on the block itself). */
typedef struct BCurReverb {
    u8 _pad0[0x38];
    Reverb cur;
} BCurReverb;

/* A row of the player's table (Sub80045198.rows, 0x3E bytes: AC1's PlayerRow + 2). */
typedef struct BPlayerRow {
    u8 unk0;           /* 0x00: the HUD's kind: 0 one marker, 1 eight, 2 the lock marker (func_800683B8) */
    u8 _pad1[0x6];
    u8 unk7;           /* 0x07-0x09: func_800835A0 scales unk210 / 212 / 214 from these */
    u8 unk8;
    u8 unk9;
    u8 _padA[0x2];
    u8 unkC;           /* 0x0C: bit 2 hides kind 0's marker */
    u8 _padD;
    u16 unkE;
    u16 unk10;
    u8 _pad12[0xA];
    s16 unk1C;         /* 0x1C, 0x1E: the aim box's half height and width angles (func_80058560) */
    s16 unk1E;
    u8 _pad20[0x1C];
    u16 unk3C;
} BPlayerRow;

/* What the player block's 0x44 points at (AC1 Sub800787B0): byte 0x11 is a sound. */
typedef struct BPlayerDef {
    u8 unk0;           /* 0x00, 0x04: the frames (- 1) its shots leave on (func_8007EBD0) */
    u8 unk1;           /* 0x01: its landing sound (func_80087E74) */
    u8 _pad2[0x2];
    u8 unk4;
    u8 _pad5[0xC];
    u8 unk11;          /* 0x11: its turning sound */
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
    s16 unk1C[0x8];    /* 0x1C, 0x24: the camera and its target, as last set */
    SVECTOR unk2C;
    s32 unk34;         /* 0x34: counts its frames */
} BTargetBlk;

/* The pad and player block at 0x80045198 in the exe (fdat208's D_8003EAA0 points at it). AC1's
   Player80039D18 with 8 bytes fewer before 0x20C and 2 fewer from 0x26E. */
typedef struct Sub80045198 {
    u16 unk0;          /* the pad: held */
    u16 unk2;          /* held last frame */
    u16 unk4;          /* held, cleared while D_80097EAC bit 10 is set */
    u16 unk6;          /* unk4 last frame */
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
    void *unk1C;       /* 0x1C: AC1 unk24, a shot it tracks */
    SVECTOR aim;       /* 0x20: AC1 0x28 */
    SVECTOR aimAt;     /* 0x28: the point the aim marker is drawn at (func_800580EC; AC1 0x30) */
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
    SVECTOR unk21E[4]; /* 0x21E: two boxes as corner pairs, drawn on the radar (AC1 unk226) */
    u8 _pad23E[0x6];
    s16 unk244;        /* 0x244: the energy warning's countdown (AC1 unk246) */
    s16 unk246;        /* 0x246: the energy bar's length last frame (AC1 unk248) */
    s16 unk248;        /* 0x248: the area warning's countdown (AC1 unk24A) */
    s16 unk24A;        /* 0x24A: and the count it blinks below (AC1 unk24C) */
    s16 unk24C;        /* 0x24C: set to 0x28 when the other player's shot hits it (func_80089554) */
    s16 unk24E;        /* 0x24E: set to 0x28 when its actor is hit (func_80083C68; AC1 unk250) */
    u32 unk250;        /* 0x250: a word; its byte 0x253 is the weight class (4 and up, 6 and up: AC1 unk257) */
    u8 _pad254;
    u8 unk255;         /* 0x255: its arena (func_80055628) */
    u8 unk256;         /* 0x256-0x25E: the build's bytes its stats are scaled from (func_8008342C; AC1 0x259-0x261) */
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
    u8 _pad316[0x82];
    struct BActor *unk398; /* 0x398: its actor (AC1 0x394) */
    BTargetBlk *unk39C; /* 0x39C: its camera and target block (AC1 FDAT_204 0x398) */
    u16 unk3A0;        /* player 2's unk0 */
    u16 unk3A2;
    u16 unk3A4;
    u16 unk3A6;
    u16 unk3A8;
    s16 unk3AA;
    u8 _pad3AC[0x4];
    u8 unk3B0;         /* player 2's unk10 (its current row) */
    u8 _pad3B1[0x5];
    u16 unk3B6;
    u8 _pad3B8[0x238];
    u32 unk5F0;        /* player 2's unk250 */
    u8 _pad5F4[0xE];
    u16 unk602;
    u8 _pad604[0x14];
    u8 unk618;
    u8 _pad619[0x3F];
    u16 unk658;
    u8 _pad65A[0x1D];
    u8 unk677;         /* player 2's unk2D7 (its row count) */
    BPlayerRow rows2[1]; /* player 2's rows */
} Sub80045198;

typedef struct Obj80091CA0 {
    u8 _pad0[0x4];
    struct BActor *unk4;
} Obj80091CA0;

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

typedef struct Grow80098C94 {
    u16 life;
    s16 size;
    s16 grow;
    s16 accel;
} Grow80098C94;

typedef struct EObj80089A08 {
    u8 unk0[0x6];
    s16 unk6;
    s32 unk8;
    u8 unkC[0xA];
    s16 life;          /* 0x16 */
    void (*tick)();    /* 0x18 */
    Vec3s pos;         /* 0x1C */
    u8 every;          /* 0x22 */
    u8 kind;           /* 0x23 */
    u8 last;           /* 0x24: the count of the last firing */
    u8 count;          /* 0x25 */
} EObj80089A08;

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

typedef struct EObj8008B9F8 {
    u8 unk0[0x10];
    u8 kind;           /* 0x10 */
    u8 unk11[0xAB];
    s16 unkBC;
    s16 unkBE;
    SVECTOR unkC0;
    SVECTOR unkC8;
    CVECTOR unkD0;
} EObj8008B9F8;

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

typedef struct Elem8005CB58 {
    SVECTOR unk0;
    u16 unk8;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 _padE[0x2];
} Elem8005CB58;

/* An effect object's head: AC1's EffHead with life and tick 4 bytes later. */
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
    u8 unk15;          /* 0x15: 1 = ends this tick (func_8008E4AC) */
    s16 life;          /* 0x16 */
    void (*tick)();    /* 0x18 */
} EffHead8008B934;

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
    u8 kind;           /* 0x10 */
    u8 _pad11[0x7];
    void (*tick)();    /* 0x18 */
    u8 _pad1C[0xA0];
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
} EObj8008BA68;

typedef struct Hit80088644 {
    u8 _pad0[0xE];
    s16 unkE;
} Hit80088644;

/* AC1's Obj800895B0, 4 bytes more after 0x12. */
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

typedef struct EObj8008BB08 {
    u8 unk0[0x10];
    u8 kind;           /* 0x10 */
    u8 _pad11[0x7];
    void (*tick)();    /* 0x18 */
    u8 _pad1C[0xA0];
    CVECTOR col;       /* 0xBC */
    s16 unkC0;
    s16 unkC2;
    s16 unkC4;
} EObj8008BB08;

typedef struct EObj8008BBC8 {
    u8 unk0[0x10];
    u8 kind;           /* 0x10 */
    u8 _pad11[0x7];
    void (*tick)();    /* 0x18 */
    u8 _pad1C[0xA0];
    SVECTOR unkBC;
    Vec2s unkC4;
    s16 unkC8;
    s16 unkCA;
} EObj8008BBC8;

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

/* A spark: AC1's Spark, 4 bytes later after the head. */
typedef struct Spark8008B408 {
    EffHead8008B934 h; /* h.area is drawn with */
    u8 kind;           /* 0x1C: its row of the kinds table (D_80098684) */
    u8 step;           /* 0x1D: added to frame and unkBC each tick */
    u8 frame;          /* 0x1E */
    u8 col;            /* 0x1F: its colour (D_80097DBC[]); 7 = not drawn */
    u8 delay;          /* 0x20: ticks before it starts */
    u8 unk21[0x9B];
    s16 unkBC;         /* 0xBC: its size */
    s16 unkBE;         /* 0xBE: scales the kind's sizes, 6.10 */
    s16 unkC0;
} Spark8008B408;

/* A kind-6 drifting particle (func_8008D0C4, func_8008DC04): AC1's EObj80085454 + 4. */
typedef struct EObj8008D0C4 {
    EffHead8008B934 h; /* 0x00 */
    SVECTOR vel;       /* 0x1C: vel.pad is its turn rate */
    SVECTOR acc;       /* 0x24 */
    CVECTOR dcol;      /* 0x2C: added to col each tick */
    u8 unk30[0x8C];
    CVECTOR col;       /* 0xBC */
    s16 unkC0;
    s16 angle;         /* 0xC2 */
    s16 unkC4;
} EObj8008D0C4;

/* A kind-3 falling piece (func_8008D200): AC1's EObj80085510 + 4. */
typedef struct EObj8008D200 {
    EffHead8008B934 h; /* 0x00 */
    SVECTOR vel;       /* 0x1C */
    SVECTOR spin;      /* 0x24 */
    u8 unk2C[0x90];
    Blk14 unkBC;       /* 0xBC */
    SVECTOR rot;       /* 0xCA */
    s16 unkD2;         /* 0xD2 */
} EObj8008D200;

/* An expanding blast (func_8008D914, ticked by func_8008B744): AC1's EObj80085580 + 4 after the head. Its kind's
   row is D_800988D4[kind] (48 bytes, AC1's BlastKind / Elem80085580). */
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

/* A trail segment (func_8008C8C4): AC1's TrailSeg + 4. */
typedef struct TrailSeg8008C8C4 {
    EffHead8008B934 h; /* 0x00 */
    CVECTOR col;       /* 0x1C */
    SVECTOR vel;       /* 0x20 */
    SVECTOR unk28;     /* 0x28 */
    u8 unk30[0x8C];
    SVECTOR unkBC;     /* 0xBC */
    CVECTOR col2;      /* 0xC4 */
    s16 unkC8;
    s16 unkCA;
} TrailSeg8008C8C4;

typedef struct Obj80091804 {
    s32 unk0[7];
    s32 unk1C[7];
    s32 unk38;         /* 0x38: set to -1 by func_800918E8, read by nothing */
} Obj80091804;

/* The second projectile (func_8008C780, ticked by func_8008B0B0): AC1's EObj80084EE0 + 4. */
typedef struct EObj8008C780 {
    EffHead8008B934 h; /* 0x00 */
    Vec3s pos;         /* 0x1C */
    SVECTOR dir;       /* 0x22: its pad is cleared before the copy */
    SVECTOR unk2A;     /* 0x2A: func_8008BCA0's */
    u8 unk32[0x2];
    s32 unk34;         /* 0x34 */
    s32 unk38;         /* 0x38 */
    s32 unk3C;         /* 0x3C: func_8008BCA0's result */
    u8 unk40[0x80];
    u16 unkC0;         /* 0xC0 */
    s16 unkC2;         /* 0xC2: whether its kind is not 0x37 */
    u8 unkC4[0x6];
    u16 blink;         /* 0xCA */
} EObj8008C780;

/* The velocity projectile (func_8008C28C, ticked by func_80089D9C): AC1's EObj80083D38 + 4. */
typedef struct EObj80089D9C {
    EffHead8008B934 h; /* 0x00 */
    Vec3s pos;         /* 0x1C */
    s16 unk22;         /* 0x22 */
    SVECTOR vel;       /* 0x24: its jittered direction times its speed (>> 12) */
    Vec3s unk2C;       /* 0x2C: func_8008BCA0's */
    s16 unk32;         /* 0x32 */
    s32 unk34;         /* 0x34 */
    s32 unk38;         /* 0x38 */
    s32 unk3C;         /* 0x3C: func_8008BCA0's result */
    u8 unk40[0x7C];
    u16 unkBC;         /* 0xBC: the trail's (func_8008CD84) */
    s16 unkBE;         /* 0xBE */
    s16 unkC0;         /* 0xC0: 100 */
} EObj80089D9C;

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

/* A volley shot (func_8008F2C8, ticked by func_8008EF20): AC1's EObj80088664 + 4 after the head, the range it
   was fired with inserted before vel. Its kind's row is D_80097F28[kind] (AC1's VolleyKind as is). */
typedef struct EObj8008EF20 {
    EffHead8008B934 h; /* 0x00 */
    Vec3s pos;         /* 0x1C */
    s16 kind;          /* 0x22: its row of the kinds */
    s16 range;         /* 0x24 */
    SVECTOR vel;       /* 0x26: its jittered direction times its kind's speed (>> 12); vel.pad: its life */
    Vec3s unk2E;       /* 0x2E: func_8008BCA0's (AC1 unk28) */
    s16 unk34;         /* 0x34: AC1 unk2E */
    u8 _pad36[0x2];
    s32 unk38;         /* 0x38: its kind's unk20 */
    s32 unk3C;         /* 0x3C: its kind's unk24 */
    s32 unk40;         /* 0x40: func_8008BCA0's result */
    u8 unk44[0x78];
    u16 unkBC;         /* 0xBC: its kind's unk6 */
    u16 unkBE;         /* 0xBE: its kind's unk4 */
    s16 unkC0;         /* 0xC0: 100 */
} EObj8008EF20;

/* A missile (func_8008FA6C, ticked by func_8008F5B8): AC1's EObj80088C80 + 4 after the head, a pad inserted
   before vel as in the volley shot. Its kind's row is D_800981C8[kind] (AC1's MissileKind as is). */
typedef struct EObj8008F5B8 {
    EffHead8008B934 h; /* 0x00 */
    Vec3s pos;         /* 0x1C */
    s16 kind;          /* 0x22: its row of the kinds */
    u8 _pad24[0x2];
    SVECTOR vel;       /* 0x26: its direction times its kind's speed (>> 12); vel.pad: its life */
    Vec3s unk2E;       /* 0x2E: func_8008BCA0's (AC1 unk28) */
    s16 unk34;         /* 0x34: AC1 unk2E */
    u8 _pad36[0x2];
    s32 unk38;         /* 0x38: its kind's unk1C */
    s32 unk3C;         /* 0x3C: its kind's unk20 */
    s32 unk40;         /* 0x40: func_8008BCA0's result */
    u8 unk44[0x86];
    u16 blink;         /* 0xCA */
    u8 unkCC[0x4];
    CVECTOR col;       /* 0xD0: kinds 6 and 7 fade it each tick (AC1) */
} EObj8008F5B8;

/* A falling missile (func_8008FFB4, ticked by func_8008FD04): the missile's kinds (D_80098408[], MissileKind) on
   AC1's EObj80088C80 + 4 after the head (no range field: vel at 0x24). The spawner hands func_8008BCA0 the
   missile view's &vel and &unk2E (0x26, 0x2E) all the same. */
typedef struct EObj8008FD04 {
    EffHead8008B934 h; /* 0x00 */
    Vec3s pos;         /* 0x1C */
    s16 kind;          /* 0x22: its row of D_80098408 */
    SVECTOR vel;       /* 0x24: vel.vy gains 0x28 a tick; vel.pad: its life (0x7FFF / speed) */
    Vec3s unk2C;       /* 0x2C */
    s16 unk32;
    s32 unk34;         /* 0x34: its kind's unk1C */
    s32 unk38;         /* 0x38: its kind's unk20 */
    s32 unk3C;         /* 0x3C: func_8008BCA0's result */
    u8 unk40[0x7C];
    SVECTOR rot;       /* 0xBC: its heading, from vel (func_80014E9C) */
    u8 unkC4[0x6];
    u16 blink;         /* 0xCA */
} EObj8008FD04;

/* A falling piece (func_8008DFD4, ticked by func_8008DD50): AC1's EObj80087BC8 + 4 after the head, with its kind
   (0x40) and its kind's colour (0xBC) added. */
typedef struct EObj8008DD50 {
    EffHead8008B934 h; /* 0x00: h.unk8 is its owner */
    Vec3s pos;         /* 0x1C: func_80089654's (AC1 unk18) */
    s16 vel[3];        /* 0x22 */
    u8 unk28[0x2];
    SVECTOR hit;       /* 0x2A: where it hit; hit.pad (0x30): 2 on a solid object, else 1 */
    u8 unk32[0x2];
    s32 spark;         /* 0x34: its spark spec (func_8008CA14) */
    u32 settle;        /* 0x38: func_8008D56C's arguments: bits 0-9, 10-17 and 18-22 */
    u8 unk3C[0x4];
    u16 kind;          /* 0x40: its row of D_80097EB8 */
    u8 unk42[0x7A];
    CVECTOR col;       /* 0xBC: its kind's col */
    u16 unkC0;         /* 0xC0: 0x11A */
    u16 unkC2;         /* 0xC2: 0x38 */
    s16 unkC4;         /* 0xC4: 100 */
} EObj8008DD50;

/* A falling piece's kind (D_80097EB8[], 28 bytes): AC1's PieceKind with col at 0xE (col.cd: the blast it sets off
   on a soft hit, func_8008D914; 0xFF none). */
typedef struct PieceKind8008DFD4 {
    s16 speed;         /* 0x00 */
    u8 unk2[0x2];
    u16 life;          /* 0x04 */
    u8 snd;            /* 0x06 */
    u8 unk7;
    s16 count;         /* 0x08: pieces at once */
    s16 spread;        /* 0x0A: the jitter mask of each piece's heading */
    u16 turn;          /* 0x0C: added to the heading */
    CVECTOR col;       /* 0x0E */
    u8 unk12[0x2];
    s32 spark;         /* 0x14 */
    u32 settle;        /* 0x18 */
} PieceKind8008DFD4;

/* The kind-1 velocity projectile (ticked by func_80089A7C): AC1's EObj80083A10 + 4. */
typedef struct EObj80089A7C {
    EffHead8008B934 h; /* 0x00 */
    Vec3s pos;         /* 0x1C */
    s16 unk22;         /* 0x22 */
    SVECTOR vel;       /* 0x24: vel.pad is its phase */
    Vec3s unk2C;       /* 0x2C */
    s16 unk32;         /* 0x32 */
    s32 unk34;         /* 0x34 */
    s32 unk38;         /* 0x38 */
    s32 unk3C;         /* 0x3C */
    u8 unk40[0x7C];
    SVECTOR unkBC;     /* 0xBC */
    CVECTOR col;       /* 0xC4 */
    s16 unkC8;
    s16 unkCA;
} EObj80089A7C;

/* A bolt (func_8008ECD4, ticked by func_8008E98C): AC1's EObj800880BC + 4. */
typedef struct EObj8008ECD4 {
    EffHead8008B934 h; /* 0x00 */
    Vec3s pos;         /* 0x1C */
    SVECTOR vel;       /* 0x22: its jittered direction times its kind's speed (>> 12); vel.pad: 2 */
    SVECTOR unk2A;     /* 0x2A: func_8008BCA0's */
    u8 unk32[0x2];
    s32 unk34;         /* 0x34: its kind's unk10 */
    s32 unk38;         /* 0x38: its kind's unk14 */
    s32 unk3C;         /* 0x3C: func_8008BCA0's result */
    u8 unk40[0x7C];
    SVECTOR unkBC;     /* 0xBC: the point it was fired at */
    CVECTOR col;       /* 0xC4: its kind's */
    u16 unkC8;         /* 0xC8: its kind's unk6 */
    u16 unkCA;         /* 0xCA: its kind's unk4 */
} EObj8008ECD4;

/* The actor block at 0x801E65E8 (fdat208-211's BActBlk with 72 kinds and 16 actors): the kinds, the actors,
   the heap and counters after them; its visibility bitset by object id sits at +0x4400 (AC1's D_801A5DD8). */
typedef struct Blk801E65E8 {
    ActorDef defs[72]; /* 0x0000: by kind (func_8007EB00) */
    BActor actors[16]; /* 0x0C60: D_801E7248 */
    u8 _pad23E0[0x2000];
    void *unk43E0;     /* 0x43E0: the heap after the actors (AC1 D_801A5DB8; func_800797C8, func_800796D8) */
    BActor *unk43E4;   /* 0x43E4: the actor being ticked (func_8007E6A8) */
    u8 *unk43E8;       /* 0x43E8: the effects' texture heap (BActBlk.unk23A8; func_80086D3C); its slot during the tick */
    s32 unk43EC;       /* 0x43EC: AC1 D_801A5DC4, counted up by func_8007F6A4 */
    s32 unk43F0;       /* 0x43F0: D_801EA9D8 */
    s32 unk43F4;       /* 0x43F4: 1: a move that hits stops dead (func_8007A580; BActBlk.unk23B4) */
    s32 unk43F8;       /* 0x43F8: nonzero: note a target of kind 2-3 the move hits in unk43FC */
    Target *unk43FC;
    u32 visible[1];
} Blk801E65E8;

/* The map's records, objects and drawn-object list from 0x801E46D8 (D_801E46D8_s, c_syms). */
typedef struct BMapBlk {
    Elem8007334C recs[0x20];   /* 0x0000: D_801E46D8 */
    Elem800736AC objs[0x80];   /* 0x0300: D_801E49D8 */
    Elem800736AC *list[0x80];  /* 0x1D00: the objects in use (func_80078D70) */
    u16 count;                 /* 0x1F00 */
} BMapBlk;

/* func_800903B4's effect: a head, then its spawn arguments. */
typedef struct EObj800903B4 {
    EffHead8008B934 h;
    u8 _pad1C[0x2];
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    u8 _pad26[0x2];
    Vec3s unk28;       /* 0x28: passed to func_80090294 */
    s16 unk2E;         /* 0x2E: frames left */
} EObj800903B4;

/* The drifting kind-6 effect func_80090294 and func_80090658 spawn (ticked by func_800901B8 and
   func_800905AC): it moves by unk28 for unk28.pad ticks, func_800901B8's grows by unk1E/unk20 and fades by
   unk22 a tick. */
typedef struct EObj800901B8 {
    EffHead8008B934 h;
    u8 _pad1C[0x2];
    s16 unk1E;         /* 0x1E: added to unkC0 a tick */
    s16 unk20;         /* 0x20: added to unkC2 */
    s16 unk22;         /* 0x22: taken off each colour byte */
    u8 _pad24[0x4];
    SVECTOR unk28;     /* 0x28: the step; pad counts the ticks down */
    u8 _pad30[0x8C];
    CVECTOR col;       /* 0xBC */
    s16 unkC0;
    s16 unkC2;
    s16 unkC4;
} EObj800901B8;

/* A row of the exe's music table (D_80036C74, AC1's D_80031764 rows): the length of each of a file's 16
   tracks (bits 0-11, in 6-tick units; AC1: 0x8000 fade out, 0x2000 full volume), then the file's CD place. */
typedef struct BMusicRow {
    u16 len[16];
    u8 loc[4];
} BMusicRow;

/* The exe's system block at 0x80043C70 as the battle programs poll it (CD state bytes). */
typedef struct BSys80043C70 {
    u8 _pad0[0x3A4];
    u8 unk3A4;         /* 0x3A4: 'R' when ready */
    u8 _pad3A5[0x6];
    u8 unk3AB;         /* 0x3AB: 'C' */
} BSys80043C70;

/* DSCRATCH's flat colour and code (0x2C) as one word: func_8006F7B4 reads it as a member (through
   *(u32 *)&DSCRATCH->r the constant address takes a lui of its own). */
typedef struct DivScratchRgb {
    u8 _pad0[0x2C];
    u32 rgbc;
} DivScratchRgb;

typedef struct BActBlk {
    ActorDef defs[4];  /* the actor kinds (func_800780DC loads their clips) */
    BActor actors[2];
    u8 _pad3A0[0x2000];
    void *unk23A0;
    u8 _pad23A4[0x4];
    u8 *unk23A8;       /* the effects' texture heap (AC1 D_801ADA30) */
    s32 unk23AC;       /* the frame count (AC1 D_801ADA34) */
    s32 unk23B0;
    s32 unk23B4;       /* 1: a move that hits stops dead (func_80078C4C) */
    s32 unk23B8;       /* nonzero: note a target of kind 2-3 the move hits in unk23BC */
    Target *unk23BC;
} BActBlk;

/* An area table entry seen as its lighting byte (flags' low byte, the Material index). */
typedef struct AreaB {
    u8 _pad0[0x30];
    u8 mat;            /* 0x30 */
    u8 _pad31[0xF];
} AreaB;

/* A screen word's halves as struct members: GCC 2.8.1 then keeps their loads in order with a primitive's
   stores (a scalar load at a fixed address never aliases a struct store at a varying one). */
typedef struct SxyHalf { u16 x, y; } SxyHalf;
#define SXY_X(w) (((SxyHalf *)&(w))->x)
#define SXY_Y(w) (((SxyHalf *)&(w))->y)

/* The map objects in use (the map block's list and count) as one block (battleB's, fdat209 D_801D48F8). */
typedef struct BObjList {
    Elem800736AC *obj[0x80];
    s16 count;          /* 0x200 */
} BObjList;

/* @data */

/* @funcs */

/* @decls (tools/portlib.py) */

/* battleA session 4 */
/* The pause viewer's offsets and angles (D_801F8EA0; AC1's ViewAdj D_801ED790 and a word more). */
typedef struct BViewAdj {
    s16 x;
    s16 y;
    s16 z;
    s16 pad;
    s16 a;
    s16 b;
    s16 c;
} BViewAdj;
/* An effect that lays a trail (func_8008A254): AC1's TrailEff + 4. */
typedef struct BTrailEff {
    EffHead8008B934 h; /* 0x00 */
    u8 _pad1C[0x4];
    SVECTOR vel;       /* 0x20 */
    u8 _pad28[0xC];
    struct BTrailEff *last; /* 0x34: the last segment */
} BTrailEff;
/* A projectile effect (func_8008AF6C): AC1's EObj80084DAC + 4. */
typedef struct BShotEff {
    EffHead8008B934 h; /* 0x00 */
    Vec3s pos;         /* 0x1C: where the burst is laid (func_80089A08) */
    SVECTOR unk22;     /* 0x22: the direction it was fired in; pad -1: it bursts at once */
    SVECTOR unk2A;     /* 0x2A: its step along it */
    u16 kind;          /* 0x32: its row of the kinds (D_800988C4) */
    u8 _pad34[0x96];
    u16 blink;         /* 0xCA: toggled each tick */
} BShotEff;
/* An area table entry as the marker renderer reads it (AC1's MarkerObj, 0x40 bytes). */
typedef struct BMarkObj {
    u8 _pad0[0x30];
    u32 flags30;       /* 0x30: bit 16 = drawn */
    u32 flags34;       /* 0x34: bit 24 = drawn */
    u8 _pad38[0x8];
} BMarkObj;
/* The same entry's drawn bits as func_800940D0 tests them: bit 0 of the halfword at 0x32 and of the byte
   at 0x37 (BMarkObj's flags30 bit 16, flags34 bit 24). */
typedef struct BMarkBits {
    u8 _pad0[0x32];
    u16 unk32;
    u8 _pad34[0x3];
    u8 unk37;
    u8 _pad38[0x8];
} BMarkBits;
/* A block in the exe at 0x8004B5A0: one byte of flags per entry at 0x36 (func_800907D0 sets bit 1). */
typedef struct Blk8004B5A0 {
    u8 _pad0[0x36];
    u8 unk36[1];
} Blk8004B5A0;

/* The kind-4 effect func_8008E794 spawns, ticked by func_8008E4AC: it moves along dir at speed (eased by
   accel), sways by unk2E up to +-unk32, and blows up (func_8008D914) on a wall, an object or near an actor. */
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

/* Its kinds (func_8008E794's arg3). */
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

/* The stun's hit as func_8007E6A8 hands it to an actor's unk64 callback (Obj80075280 and two bytes). */
typedef struct Hit8007E6A8 {
    u8 flags;
    u16 val;
    u8 unk4;
    u8 unk5;
} Hit8007E6A8;

/* An effect of D_801EAA64 as the scene pass draws it (func_80066F88; fdat208 func_800669B4, 0xE4 bytes: AC1's EffDraw with 4 more bytes
   before 0xB8). */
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

/* The player block's HUD markers as members (AC1 gPlayer.marks): offsets from the block's own base, where
   `(Marker *)&p->unk7C` makes 0x7C the base (func_800833B4). */
typedef struct PMarks {
    u8 _pad0[0x7C];
    Marker marks[8];   /* 0x7C */
} PMarks;

/* A digit sprite as func_8009159C's local rows hold it (SprTex with its colour as bytes: 2-byte aligned). */
typedef struct SprTex9159C {
    u16 clut;
    u16 tpage;
    u8 u;
    u8 v;
    u8 w;
    u8 h;
    u8 r;
    u8 g;
    u8 b;
    u8 code;
} SprTex9159C;

/* D_801E65E8 with its kind records as Spawn91CFC, D_801E46D8 with MapObj objects, D_801B3D38's fade colour
   (func_80091CFC, struct members so the offsets fold into the loads). */
typedef struct Blk91CFC {
    u8 _pad0[0x160];
    Spawn91CFC spawns[64]; /* 0x160: D_801E6748 */
    BActor actors[16];     /* 0xC60: D_801E7248 */
} Blk91CFC;
typedef struct Map91CFC {
    u8 recs[0x300];
    MapObj objs[0x80];
} Map91CFC;
typedef struct Fade91CFC {
    u8 _pad0[0x6A88];
    CVECTOR fade;
} Fade91CFC;
#define B91CFC ((Blk91CFC *)&D_801E65E8)
#define M91CFC ((Map91CFC *)&D_801E46D8_s)
#define F91CFC ((Fade91CFC *)&D_801B3D38)

#endif /* AC1_FDAT207_H */
