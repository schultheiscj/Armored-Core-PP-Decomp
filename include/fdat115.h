#ifndef FDAT115_H
#define FDAT115_H

#include "common.h"
#include "moa/fdat100.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"

typedef struct StPlayerPP {
    u8 _pad0[0x10];
    u16 unk10;
    u8 _pad12[0x226 - 0x12];
    StBox box1;
    StBox box2;
    u8 _pad246[0x3A0 - 0x246];
    StActor *unk3A0;
    u8 _pad3A4[4];
} StPlayerPP;

/* @decls (tools/portlib.py) */
void func_80090714(StTrigB *arg0);
extern u16 D_800904A2;
extern StPlayer *D_8003BD04;
void func_800905D0(StPlayerPP *pl, StBox *box, s32 bit);
extern StPlayer *D_8003BD08;
void func_800907FC(Obj801C6734 *arg0);
Sub801C5FDC *func_80070AA8(s32 arg0);

#endif /* FDAT115_H */
