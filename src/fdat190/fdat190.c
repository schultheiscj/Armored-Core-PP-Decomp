#include "fdat190.h"

/* MOA fdat120 func_80098F60 */
void func_800905D0(StTrig *arg0) {
    StBox box;

    box.a.vx = arg0->x + ((s8)arg0->ext[0] << 8);
    box.a.vy = arg0->y + ((s8)arg0->ext[1] << 8);
    box.a.vz = arg0->z + ((s8)arg0->ext[2] << 8);
    box.b.vx = arg0->x + ((s8)arg0->ext[3] << 8);
    box.b.vy = arg0->y + ((s8)arg0->ext[4] << 8);
    box.b.vz = arg0->z + ((s8)arg0->ext[5] << 8);
    func_8004BEF4(&box.a, &box.b, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

/* MOA fdat005 func_800A56A8 */
void func_800906B0(OvZone *arg0) {
    OvLift *task;

    task = func_80070AA8(0);
    arg0->unk14 = task;
    task->unk0 = func_800905D0;
}

/* MOA fdat100 func_80098F60 */
void func_800906E8(StPlayerPP *pl, StBox *box, s32 bit) {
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

/* MOA fdat120 func_800991BC */
void func_8009082C(StTrigB *arg0) {
    StBox box;

    box.a.vx = arg0->x + ((s8)arg0->ext[0] << 8);
    box.b.vx = arg0->x + ((s8)arg0->ext[3] << 8);
    box.a.vy = arg0->y + ((s8)arg0->ext[1] << 8);
    box.b.vy = arg0->y + ((s8)arg0->ext[4] << 8);
    box.a.vz = arg0->z + ((s8)arg0->ext[2] << 8);
    box.b.vz = arg0->z + ((s8)arg0->ext[5] << 8);
    if (D_800904A2 != 0xFFFF) {
        func_800906E8(D_8003BD04, &box, arg0->unk28);
        func_800906E8(D_8003BD08, &box, arg0->unk28);
    }
}

/* MOA fdat120 func_80099040 */
void func_80090914(Obj801C6734 *arg0) {
    Sub801C5FDC *task;

    task = func_80070AA8(0);
    arg0->unk14 = task;
    task->unk0 = func_8009082C;
}

void func_8009094C(void) {
}
