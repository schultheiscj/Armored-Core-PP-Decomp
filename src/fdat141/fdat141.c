#include "fdat141.h"

/* MOA fdat190 func_800992A4 with seven kinds */
void func_8008F70C(StVentPP *arg0) {
    StHitArg h;
    StVec r;
    StVec v;
    StTask *t;
    s32 n;

    t = arg0->unk14;
    if (t->unk8 == 0) {
        h.unk0 = 7;
        h.unk2 = arg0->unk2A;
        h.unk4 = arg0->unk29;
        t->unk8 = arg0->unk28;
        func_8001516C(&arg0->unk8, &r);
        switch (arg0->unk22) {
        case 0:
            arg0->unk24 = 0x240;
            r.unk0 = (arg0->unk24 * r.unk0) >> 12;
            r.unk2 = (arg0->unk24 * r.unk2) >> 12;
            r.unk4 = (arg0->unk24 * r.unk4) >> 12;
            func_80082DF4(0, &h, D_8008FF28, D_8008FF2C, arg0, &arg0->unk8, &r, 0x37, 30000);
            func_80085170(0, arg0, &r, &h, 30000, 9);
            break;
        case 1:
        case 3:
            r.unk0 = (arg0->unk24 * r.unk0) >> 12;
            r.unk2 = (arg0->unk24 * r.unk2) >> 12;
            r.unk4 = (arg0->unk24 * r.unk4) >> 12;
            func_80086294(arg0, &r, 0xC, arg0->unk22);
            break;
        case 2:
            r.unk0 = (0x80 * r.unk0) >> 12;
            r.unk2 = (0x80 * r.unk2) >> 12;
            r.unk4 = (0x80 * r.unk4) >> 12;
            func_8008650C(&h, D_8008FF30, D_8008FF34, arg0, &r, &arg0->unk8, 6);
            break;
        case 4:
            r.unk0 = (arg0->unk24 * r.unk0) >> 12;
            r.unk2 = (arg0->unk24 * r.unk2) >> 12;
            r.unk4 = (arg0->unk24 * r.unk4) >> 12;
            func_80082DF4(0, &h, D_8008FF38, D_8008FF3C, arg0, &arg0->unk8, &r, 0x3B, 30000);
            break;
        case 5:
            r.unk0 = (arg0->unk24 * r.unk0) >> 12;
            r.unk2 = (arg0->unk24 * r.unk2) >> 12;
            r.unk4 = (arg0->unk24 * r.unk4) >> 12;
            func_800866D0(arg0, &r);
            break;
        case 6:
            n = arg0->unk26;
            r.unk0 = (arg0->unk24 * r.unk0) >> 12;
            r.unk2 = (arg0->unk24 * r.unk2) >> 12;
            r.unk4 = (arg0->unk24 * r.unk4) >> 12;
            while (--n != -1) {
                v.unk0 = (s16)(arg0->x - 7000) + ((func_8002CC30() * 14000) >> 15);
                v.unk2 = (s16)(arg0->y - 2000) + ((func_8002CC30() * 2800) >> 15);
                v.unk4 = arg0->z;
                func_80086878(&v, &r, 0x60);
            }
            break;
        }
    } else {
        t->unk8--;
    }
}

/* AC1 fdat050 func_801C706C */
void func_8008FB4C(Obj801C5B54 *arg0) {
    Sub801C5B54 *task;

    task = func_8007028C(4);
    arg0->unk14 = task;
    task->unk0 = func_8008F70C;
    arg0->unk14->unk8 = func_80015774(arg0->unk28);
}

/* MOA fdat190 func_800993F0 */
void func_8008FB9C(StTrig *arg0) {
    StBox box;

    box.a.vx = arg0->x + ((s8)arg0->ext[0] << 8);
    box.a.vy = arg0->y + ((s8)arg0->ext[1] << 8);
    box.a.vz = arg0->z + ((s8)arg0->ext[2] << 8);
    box.b.vx = arg0->x + ((s8)arg0->ext[3] << 8);
    box.b.vy = arg0->y + ((s8)arg0->ext[4] << 8);
    box.b.vz = arg0->z + ((s8)arg0->ext[5] << 8);
    func_8004BD44(&box.a, &box.b, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

/* MOA fdat190 func_800994D0 */
void func_8008FC7C(Obj801C6360 *arg0) {
    Sub801C6360 *task;

    task = func_8007028C(0);
    arg0->unk14 = task;
    task->unk0 = func_8008FB9C;
}

/* MOA fdat100 func_80098F60 */
void func_8008FCB4(StPlayerPP *pl, StBox *box, s32 bit) {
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
void func_8008FDF8(StTrigB *arg0) {
    StBox box;

    box.a.vx = arg0->x + ((s8)arg0->ext[0] << 8);
    box.b.vx = arg0->x + ((s8)arg0->ext[3] << 8);
    box.a.vy = arg0->y + ((s8)arg0->ext[1] << 8);
    box.b.vy = arg0->y + ((s8)arg0->ext[4] << 8);
    box.a.vz = arg0->z + ((s8)arg0->ext[2] << 8);
    box.b.vz = arg0->z + ((s8)arg0->ext[5] << 8);
    if (D_8008F5C2 != 0xFFFF) {
        func_8008FCB4(&D_800424E8[0], &box, arg0->unk28);
        func_8008FCB4(&D_800424E8[1], &box, arg0->unk28);
    }
}

/* MOA fdat165 func_800997D8 */
void func_8008FEE8(Obj801C6800 *arg0) {
    Sub801C6800 *task;

    task = func_8007028C(0);
    arg0->unk14 = task;
    task->unk0 = func_8008FDF8;
}

void func_8008FF20(void) {
}
