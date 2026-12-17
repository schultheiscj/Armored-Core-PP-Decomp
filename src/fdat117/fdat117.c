#include "fdat117.h"

/* MOA fdat100 func_80098F60 */
void func_80095810(StPlayerPP *pl, StBox *box, s32 bit) {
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
void func_80095954(StTrigB *arg0) {
    StBox box;

    box.a.vx = arg0->x + ((s8)arg0->ext[0] << 8);
    box.b.vx = arg0->x + ((s8)arg0->ext[3] << 8);
    box.a.vy = arg0->y + ((s8)arg0->ext[1] << 8);
    box.b.vy = arg0->y + ((s8)arg0->ext[4] << 8);
    box.a.vz = arg0->z + ((s8)arg0->ext[2] << 8);
    box.b.vz = arg0->z + ((s8)arg0->ext[5] << 8);
    if (D_800956E2 != 0xFFFF) {
        func_80095810(&D_800424E8[0], &box, arg0->unk28);
        func_80095810(&D_800424E8[1], &box, arg0->unk28);
    }
}

/* MOA fdat005 func_800A56A8 */
void func_80095A44(OvZone *arg0) {
    OvLift *task;

    task = func_80071E5C(0);
    arg0->unk14 = task;
    task->unk0 = func_80095954;
}

void func_80095A7C(void) {
}
