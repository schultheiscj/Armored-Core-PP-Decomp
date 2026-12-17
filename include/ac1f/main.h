/* AC1's main types for main, without the names main.h already defines (tools/ac1_filter.py; generated,
 * do not edit). */
#ifndef AC1F_MAIN_H
#define AC1F_MAIN_H

typedef struct Obj800138F0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Obj800138F0;
typedef struct Obj80013A88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 _pad12[0xE];
} Obj80013A88;
typedef struct Elem80015580 {
    u8 unk0;
    u8 unk1;
    u8 unk2[4];
    u8 _pad6[0x22];
} Elem80015580;
typedef struct Obj800158C8 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
} Obj800158C8;
typedef struct Obj80015E48 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s32 unk4;
    s32 *unk8;
    s32 unkC;
} Obj80015E48;
typedef struct Obj8001654C {
    Obj800158C8 unk0;
    u8 _pad3[0x1];
    s32 unk4;
} Obj8001654C;
typedef struct Obj80016A3C {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 _pad4[4];
} Obj80016A3C;
typedef struct Obj80077854 {
    u8 _pad0[0xE];
    s16 unkE;
} Obj80077854;
typedef struct Obj80013430 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Obj80013430;
typedef struct Elem80015D80 {
    u16 *unk0;
    Obj800158C8 unk4;
    u8 _pad7[5];
} Elem80015D80;
typedef struct Elem80016D64 {
    s16 unk0;
    s8 unk2;
    u8 _pad3[7];
} Elem80016D64;
typedef struct Elem8004C840 {
    s16 unk0;
    u8 _pad2[0x2];
    u32 *unk4;
} Elem8004C840;
typedef struct Obj800121AC {
    u8 _pad0[0x14];
} Obj800121AC;
typedef struct Sub800121AC {
    u8 _pad0[0x5C];
} Sub800121AC;
typedef struct Obj800131D0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Obj800131D0;
typedef struct MainTim {
    u32 mode;
    void *crect;
    u32 *caddr;
    void *prect;
    u32 *paddr;
} MainTim;
typedef struct MainPolyFT4 {
    u8 addr[3];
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
} MainPolyFT4;
typedef struct MainLoadPulse {
    s32 phase;
    MainPolyFT4 quad;
} MainLoadPulse;
typedef struct CdQueue {
    Elem80015580 *w;
    Elem80015580 *r;
} CdQueue;
typedef struct Blk4 {
    u8 b[4];
} Blk4;
typedef struct CdReq {
    u8 cmd;
    u8 state;
    u8 pos[4];
    u8 pos2[4];
    u8 _padA[2];
    s32 dst;
    u32 len;
    s32 cb;
    u8 _pad18[0x10];
} CdReq;
typedef struct CdlLOCm {
    u8 minute;
    u8 second;
    u8 sector;
    u8 track;
} CdlLOCm;
typedef struct CdlFILEm {
    CdlLOCm pos;
    u32 size;
    char name[16];
} CdlFILEm;
typedef struct XaTrack {
    CdlLOCm loc;
    u8 _pad4[0x20];
} XaTrack;
typedef struct Elem80042A86 {
    s16 id;
    u8 _pad2[6];
} Elem80042A86;
typedef struct Obj80039D18 {
    u8 _pad0[0x254];
    u32 unk254;
    u8 _pad258[0x144];
} Obj80039D18;
typedef struct Elem80015D80b {
    u16 *tbl;
    CdlLOCm loc;
    s32 size;
} Elem80015D80b;
typedef struct SioPort {
    u8 data;
    u8 pad1[3];
    u16 stat;
    u16 pad6;
    u16 mode;
    u16 ctrl;
    u16 padC;
    u16 baud;
} SioPort;
typedef struct LinkXfer {
    s32 busy;
    u8 *buf;
    s32 len;
    s32 dsr;
} LinkXfer;
typedef struct Pad80039BEC {
    s32 now;
    s32 mask;
} Pad80039BEC;
typedef struct Iob800314A0 {
    s32 flags;
    s32 unit;
    s32 buf;
    s32 size;
    s32 head;
    s32 fd;
    s32 err;
} Iob800314A0;
#define JTBL_PAD() __asm__(".section .rodata\n\t.word 0\n.section .text")

#endif
