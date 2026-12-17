#include "fdat185.h"

/* AC1 fdat050 func_801C6CEC */
void func_800905D0(Obj801C63CC *arg0) {
    arg0->unkBE = arg0->unk26 >> 4;
    arg0->unk26 += arg0->unk1E;
    arg0->unkB8 += arg0->unk28;
    arg0->unkB9 += arg0->unk29;
    arg0->unkBA += arg0->unk2A;
    arg0->unk0 += arg0->unk18 >> 8;
    arg0->unk2 += arg0->unk1A >> 8;
    arg0->unk4 += arg0->unk1C >> 8;
    arg0->unk18 += arg0->unk20;
    arg0->unk1A += arg0->unk22;
    arg0->unk1C += arg0->unk24;
}

/* MOA fdat150 func_80099370 */
void func_8009069C(StMActorPP *a, StHazard *hz, StBox *box) {
    StHitArg h;
    StVec v;
    StPoint pts[2];
    s32 spec[1];
    StFxPP *e;

    if (a->unk8.unk0 >= box->a.vx && box->b.vx >= a->unk8.unk0 && a->unk8.unk2 >= box->a.vy &&
        box->b.vy >= a->unk8.unk2 && a->unk8.unk4 >= box->a.vz && box->b.vz >= a->unk8.unk4) {
        h.unk0 = 7;
        h.unk2 = hz->unk2A;
        h.unk4 = 0;
        func_80081024(NULL, (StMActor *)a, &h, &D_8003BCA4, &D_8003BCA4);
        switch (hz->unk29) {
        case 0:
            spec[0] = 0x01901D88;
            v.unk0 = a->unk8.unk0 + func_800157A4(a->unk28);
            v.unk4 = a->unk8.unk4 + func_800157A4(a->unk28);
            v.unk2 = a->unk8.unk2 - func_80015774(a->unk2A);
            func_8008437C(0, &v, spec);
            break;
        case 1:
            if (func_80054620(a->unk60, a->unk8.unk6 + 0x80, &a->unk8, &a->unk10, 1, pts) != 0) {
                e = func_80084A2C(0, &pts[0].unk4, 0x126, 5, 6, D_80090DA8, D_80090DB0, D_80090DB8, D_80090DBC);
                e->unk12 = 0x28;
                e->unkC0 = 0x50;
                e->unk14 = func_800905D0;
                e->unk26 = e->unkBE << 4;
            }
            break;
        }
    }
}

/* MOA fdat150 func_80099574 */
void func_800908A0(StHazard *arg0) {
    StBox b;
    StTask *t;

    t = arg0->unk14;
    if (t->unk8 == 0) {
        t->unk8 = arg0->unk28;
        b.a.vx = arg0->x + ((s8)arg0->ext[0] << 8);
        b.b.vx = arg0->x + ((s8)arg0->ext[3] << 8);
        b.a.vy = arg0->y + ((s8)arg0->ext[1] << 8);
        b.b.vy = arg0->y + ((s8)arg0->ext[4] << 8);
        b.a.vz = arg0->z + ((s8)arg0->ext[2] << 8);
        b.b.vz = arg0->z + ((s8)arg0->ext[5] << 8);
        D_8003BD00 = (StPlayer *)&D_800424E8[0];
        func_8009069C(&D_801C8E28[0], arg0, &b);
        D_8003BD00 = (StPlayer *)&D_800424E8[1];
        func_8009069C(&D_801C8E28[1], arg0, &b);
    } else {
        t->unk8--;
    }
}

/* MOA fdat190 func_800993A0 */
void func_800909D4(StHazard *arg0) {
    StTask *task;

    task = func_80070AA8(4);
    arg0->unk14 = task;
    task->unk0 = func_800908A0;
    arg0->unk14->unk8 = func_80015774(arg0->unk28);
}

/* MOA fdat190 func_800993F0 */
void func_80090A24(StTrig *arg0) {
    StBox box;

    box.a.vx = arg0->x + ((s8)arg0->ext[0] << 8);
    box.a.vy = arg0->y + ((s8)arg0->ext[1] << 8);
    box.a.vz = arg0->z + ((s8)arg0->ext[2] << 8);
    box.b.vx = arg0->x + ((s8)arg0->ext[3] << 8);
    box.b.vy = arg0->y + ((s8)arg0->ext[4] << 8);
    box.b.vz = arg0->z + ((s8)arg0->ext[5] << 8);
    func_8004BEF4(&box.a, &box.b, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

/* MOA fdat190 func_800994D0 */
void func_80090B04(Obj801C6360 *arg0) {
    Sub801C6360 *task;

    task = func_80070AA8(0);
    arg0->unk14 = task;
    task->unk0 = func_80090A24;
}

/* MOA fdat100 func_80098F60 */
void func_80090B3C(StPlayerPP *pl, StBox *box, s32 bit) {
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
void func_80090C80(StTrigB *arg0) {
    StBox box;

    box.a.vx = arg0->x + ((s8)arg0->ext[0] << 8);
    box.b.vx = arg0->x + ((s8)arg0->ext[3] << 8);
    box.a.vy = arg0->y + ((s8)arg0->ext[1] << 8);
    box.b.vy = arg0->y + ((s8)arg0->ext[4] << 8);
    box.a.vz = arg0->z + ((s8)arg0->ext[2] << 8);
    box.b.vz = arg0->z + ((s8)arg0->ext[5] << 8);
    if (D_800904A2 != 0xFFFF) {
        func_80090B3C(D_8003BD04, &box, arg0->unk28);
        func_80090B3C(D_8003BD08, &box, arg0->unk28);
    }
}

/* MOA fdat165 func_800997D8 */
void func_80090D68(Obj801C6800 *arg0) {
    Sub801C6800 *task;

    task = func_80070AA8(0);
    arg0->unk14 = task;
    task->unk0 = func_80090C80;
}

void func_80090DA0(void) {
}
