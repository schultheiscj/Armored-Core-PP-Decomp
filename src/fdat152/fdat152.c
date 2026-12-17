#include "fdat152.h"

/* MOA fdat195 func_80098F60 */
void func_80095810(StArea *arg0) {
    s32 i;
    StZoneParm *p;

    i = arg0 - D_801AE330;
    if (D_80193A70.unk6598[i >> 5] & (1 << (i & 0x1F))) {
        p = (StZoneParm *)arg0->unk38;
        func_8004C1DC((SVECTOR *)&arg0->unk18, (SVECTOR *)&arg0->unk20, p->unk0, p->unk2, p->unk3, p->unk4, p->unk5,
                      p->unk6);
    }
}

/* MOA fdat170 func_80099814 */
void func_800958AC(OvArea *arg0) {
    s32 unused[36];
    OvLift *task;

    task = func_80070918(0);
    arg0->unk2C = task;
    task->unk0 = func_80095810;
    arg0->unk2C->unk4 = 0;
}

/* MOA fdat195 func_80099040 */
void func_800958F0(Obj801C6720 *arg0) {
    arg0->unkA += 0x20;
}

/* MOA fdat195 func_80099054 */
void func_80095904(Obj801C6734 *arg0) {
    Sub801C5FDC *task;

    task = func_80071E5C(0);
    arg0->unk14 = task;
    task->unk0 = func_800958F0;
}

/* MOA fdat195 func_8009908C */
void func_8009593C(StTrig *arg0) {
    StBox box;

    box.a.vx = arg0->x + ((s8)arg0->ext[0] << 8);
    box.a.vy = arg0->y + ((s8)arg0->ext[1] << 8);
    box.a.vz = arg0->z + ((s8)arg0->ext[2] << 8);
    box.b.vx = arg0->x + ((s8)arg0->ext[3] << 8);
    box.b.vy = arg0->y + ((s8)arg0->ext[4] << 8);
    box.b.vz = arg0->z + ((s8)arg0->ext[5] << 8);
    func_8004C1DC(&box.a, &box.b, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

/* MOA fdat195 func_80099054 */
void func_80095A1C(Obj801C6734 *arg0) {
    Sub801C5FDC *task;

    task = func_80071E5C(0);
    arg0->unk14 = task;
    task->unk0 = func_8009593C;
}

/* MOA fdat100 func_80098F60 */
void func_80095A54(StPlayerPP *pl, StBox *box, s32 bit) {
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
void func_80095B98(StTrigB *arg0) {
    StBox box;

    box.a.vx = arg0->x + ((s8)arg0->ext[0] << 8);
    box.b.vx = arg0->x + ((s8)arg0->ext[3] << 8);
    box.a.vy = arg0->y + ((s8)arg0->ext[1] << 8);
    box.b.vy = arg0->y + ((s8)arg0->ext[4] << 8);
    box.a.vz = arg0->z + ((s8)arg0->ext[2] << 8);
    box.b.vz = arg0->z + ((s8)arg0->ext[5] << 8);
    if (D_800956E2 != 0xFFFF) {
        func_80095A54(&D_800424E8[0], &box, arg0->unk28);
        func_80095A54(&D_800424E8[1], &box, arg0->unk28);
    }
}

/* MOA fdat195 func_80099054 */
void func_80095C88(Obj801C6734 *arg0) {
    Sub801C5FDC *task;

    task = func_80071E5C(0);
    arg0->unk14 = task;
    task->unk0 = func_80095B98;
}

void func_80095CC0(void) {
}
