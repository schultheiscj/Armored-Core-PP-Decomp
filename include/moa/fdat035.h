/* AC1's fdat035.h, types and macros only (tools/ac1_types.py; generated, do not edit). */
#ifndef AC1_FDAT035_H
#define AC1_FDAT035_H

#include "common.h"
#include "moa/overlay.h"  /* the overlays' shared types */
#include "ac1/fdat002.h"  /* AC1's types, for code ported from AC1 (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"

/* @decls (tools/portlib.py) */
/* The actor table as func_800A4788 reads it: a plain word at 0x118 (OvActor has its OvVec unk114 there). */
typedef struct OvActorW {
    u8 _pad0[0x118];
    u32 unk118;
    u8 _pad11C[0x5C];
} OvActorW;
typedef struct OvWorldW {
    u8 _pad0[0x160];
    OvSpawn unk160[0x40];
    OvActorW unkC60[16];
} OvWorldW;
#endif /* AC1_FDAT035_H */
