#include "fdat115.h"

/* MOA fdat100 func_80098F60 */
void func_800905D0(StPlayerPP *pl, StBox *box, s32 bit) {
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
void func_80090714(StTrigB *arg0) {
    StBox box;

    box.a.vx = arg0->x + ((s8)arg0->ext[0] << 8);
    box.b.vx = arg0->x + ((s8)arg0->ext[3] << 8);
    box.a.vy = arg0->y + ((s8)arg0->ext[1] << 8);
    box.b.vy = arg0->y + ((s8)arg0->ext[4] << 8);
    box.a.vz = arg0->z + ((s8)arg0->ext[2] << 8);
    box.b.vz = arg0->z + ((s8)arg0->ext[5] << 8);
    if (D_800904A2 != 0xFFFF) {
        func_800905D0(D_8003BD04, &box, arg0->unk28);
        func_800905D0(D_8003BD08, &box, arg0->unk28);
    }
}

/* MOA fdat100 func_8009918C */
void func_800907FC(Obj801C6734 *arg0) {
    Sub801C5FDC *task;

    task = func_80070AA8(0);
    arg0->unk14 = task;
    task->unk0 = func_80090714;
}

void func_80090834(void) {
}
