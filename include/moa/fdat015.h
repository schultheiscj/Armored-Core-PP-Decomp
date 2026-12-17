/* AC1's fdat015.h, types and macros only (tools/ac1_types.py; generated, do not edit). */
#ifndef AC1_FDAT015_H
#define AC1_FDAT015_H

#include "common.h"
#include "moa/overlay.h"  /* the overlays' shared types */
#include "ac1/fdat010.h"  /* AC1's types, for code ported from AC1 (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"

/* @decls (tools/portlib.py) */
/* A step of the mount's second path (D_800AB0F8, 18 bytes): OvRideStep with a spawn record index at unkB. */
typedef struct OvRideStep18 {
    s16 unk0;
    s16 unk2;          /* 0x02: climb per frame */
    s16 unk4;          /* 0x04: speed */
    s16 unk6;
    u16 unk8;          /* 0x08: frames */
    u8 unkA;           /* 0x0A: 1 drop spawn record unkB's actor at the mount, 2 clear its flag 4, 9 leave */
    u8 unkB;
    u8 unkC;           /* 0x0C: a message (0xFF: none) */
    u8 unkD;           /* 0x0D: the engine sound's volume and pan */
    u8 unkE;
    u8 unkF;           /* 0x0F: a sound on entering */
    u8 unk10;          /* 0x10: the motion */
    u8 unk11;
} OvRideStep18;
#endif /* AC1_FDAT015_H */
