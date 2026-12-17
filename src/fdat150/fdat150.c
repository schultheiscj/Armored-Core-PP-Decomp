#include "fdat150.h"

/* MOA fdat195 func_80098F60 */
void func_800905D0(StArea *arg0) {
    s32 i;
    StZoneParm *p;

    i = arg0 - D_801A5438;
    if (D_8018AB78.unk6598[i >> 5] & (1 << (i & 0x1F))) {
        p = (StZoneParm *)arg0->unk38;
        func_8004BEF4((SVECTOR *)&arg0->unk18, (SVECTOR *)&arg0->unk20, p->unk0, p->unk2, p->unk3, p->unk4, p->unk5,
                      p->unk6);
    }
}

/* MOA fdat170 func_80099814 */
void func_8009066C(OvArea *arg0) {
    s32 unused[36];
    OvLift *task;

    task = func_8006F564(0);
    arg0->unk2C = task;
    task->unk0 = func_800905D0;
    arg0->unk2C->unk4 = 0;
}

/* MOA fdat195 func_80099040 */
void func_800906B0(Obj801C6720 *arg0) {
    arg0->unkA += 0x20;
}

/* MOA fdat195 func_80099054 */
void func_800906C4(Obj801C6734 *arg0) {
    Sub801C5FDC *task;

    task = func_80070AA8(0);
    arg0->unk14 = task;
    task->unk0 = func_800906B0;
}

/* MOA fdat195 func_8009908C */
void func_800906FC(StTrig *arg0) {
    StBox box;

    box.a.vx = arg0->x + ((s8)arg0->ext[0] << 8);
    box.a.vy = arg0->y + ((s8)arg0->ext[1] << 8);
    box.a.vz = arg0->z + ((s8)arg0->ext[2] << 8);
    box.b.vx = arg0->x + ((s8)arg0->ext[3] << 8);
    box.b.vy = arg0->y + ((s8)arg0->ext[4] << 8);
    box.b.vz = arg0->z + ((s8)arg0->ext[5] << 8);
    func_8004BEF4(&box.a, &box.b, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

/* MOA fdat195 func_80099054 */
void func_800907DC(Obj801C6734 *arg0) {
    Sub801C5FDC *task;

    task = func_80070AA8(0);
    arg0->unk14 = task;
    task->unk0 = func_800906FC;
}

/* MOA fdat100 func_80098F60 */
void func_80090814(StPlayerPP *pl, StBox *box, s32 bit) {
    StActor *a = pl->unk3A0;

    if (a->x >= box->a.vx && a->x <= box->b.vx && a->y >= box->a.vy && a->y <= box->b.vy &&
        a->z >= box->a.vz && a->z <= box->b.vz) {
        pl->unk10 |= 1 << bit;
    }
    switch (bit) {
    case 1:
        pl->box1 = *box;
        break;
    case 2:
        pl->box2 = *box;
        break;
    }
}

/* MOA fdat100 func_800990A4 */
void func_80090958(StTrigB *arg0) {
    StBox box;

    box.a.vx = arg0->x + ((s8)arg0->ext[0] << 8);
    box.b.vx = arg0->x + ((s8)arg0->ext[3] << 8);
    box.a.vy = arg0->y + ((s8)arg0->ext[1] << 8);
    box.b.vy = arg0->y + ((s8)arg0->ext[4] << 8);
    box.a.vz = arg0->z + ((s8)arg0->ext[2] << 8);
    box.b.vz = arg0->z + ((s8)arg0->ext[5] << 8);
    if (D_800904A2 != 0xFFFF) {
        func_80090814(D_8003BD04, &box, arg0->unk28);
        func_80090814(D_8003BD08, &box, arg0->unk28);
    }
}

/* MOA fdat195 func_80099054 */
void func_80090A40(Obj801C6734 *arg0) {
    Sub801C5FDC *task;

    task = func_80070AA8(0);
    arg0->unk14 = task;
    task->unk0 = func_80090958;
}

void func_80090A78(void) {
}
