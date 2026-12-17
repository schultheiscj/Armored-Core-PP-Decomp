#include "fdat131.h"

/* MOA fdat005 func_800A50BC (without the box the trigger hands on) */
void func_8008F6F0(OvArea *arg0) {
    OvTrig *t;

    if (((OvTrig *)arg0->unk38)->unk12 >= 0) {
        D_801E8480.unk24 += ((OvTrig *)arg0->unk38)->unk12;
    } else {
        D_801E8480.unk28 += ((OvTrig *)arg0->unk38)->unk12;
    }
    t = (OvTrig *)arg0->unk38;
    if (t->unk10 != 0) {
        arg0->unk1E = t->unk10;
        arg0->unk2C = NULL;
    } else if (t->unkC != 0x63) {
        func_8006A128(arg0);
    } else {
        arg0->unk2C = NULL;
    }
}

/* MOA fdat005 func_800A51B8 */
s32 func_8008F790(OvArea *arg0, s32 arg1, s32 arg2, ...) {
    OvVec v;
    OvFxArg fx;
    OvTrig *t;
    s32 d;

    if (arg1 == 0x8000) {
        t = (OvTrig *)arg0->unk38;
        d = t->unk0;
        if (d != 0xFFFF) {
            d -= ((u16 **)&arg2)[1][1];
            if (d <= 0) {
                v.unk0 = (arg0->unk18 + arg0->unk20) >> 1;
                v.unk2 = (arg0->unk1A + arg0->unk22) >> 1;
                v.unk4 = (arg0->unk1C + arg0->unk24) >> 1;
                t->unk0 = 0xFFFF;
                if (t->unk4 != 0) {
                    func_8004B4BC(t->unk4, (OvVec *)&arg0->unk10, t->unk5, 0);
                }
                if (t->unk3 != 0) {
                    D_8008FE2C.unk11 = t->unk3 * 100;
                    func_80083234(0, &v, D_8008FE2C.unk11 & 0x3FC, t->unk3 * 2 - 1, (s32 *)&D_8008FE2C);
                }
                if (t->unk2 != 0) {
                    func_80083BE0((OvActor *)arg0, (OvVec *)&arg0->unk10, 0x1E, 0x14, t->unk2, 0);
                }
                if (t->unkC != 0 && t->unkC != 0x63) {
                    fx.unk0 = 0x17;
                    fx.unk2 = t->unkE;
                    fx.unk4 = t->unkD;
                    func_80083F88(0, &v, &fx, t->unkC, 1);
                }
                if (func_8006A1E0(arg0) != 0) {
                    func_8008F6F0(arg0);
                    func_80086C9C(t->unk6, t->unk7, t->unk8, t->unkA, t->unkB);
                } else {
                    func_8008F6F0(arg0);
                }
            } else {
                t->unk0 = d;
            }
        }
    }
    return 0;
}

/* MOA fdat005 func_800A4964 */
void func_8008F9A0(OvArea *arg0) {
    OvLift *task;

    task = func_8006ED48(0);
    arg0->unk2C = task;
    task->unk4 = func_8008F790;
}

/* MOA fdat005 func_800A55C8 */
void func_8008F9D8(OvZone *arg0) {
    OvBox b;

    b.unk0.unk0 = arg0->unk0 + (arg0->unk22 << 8);
    b.unk0.unk2 = arg0->unk2 + (arg0->unk23 << 8);
    b.unk0.unk4 = arg0->unk4 + (arg0->unk24 << 8);
    b.unk8.unk0 = arg0->unk0 + (arg0->unk25 << 8);
    b.unk8.unk2 = arg0->unk2 + (arg0->unk26 << 8);
    b.unk8.unk4 = arg0->unk4 + (arg0->unk27 << 8);
    func_8004BD44(&b.unk0, &b.unk8, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

/* MOA fdat005 func_800A56A8 */
void func_8008FAB8(OvZone *arg0) {
    OvLift *task;

    task = func_8007028C(0);
    arg0->unk14 = task;
    task->unk0 = func_8008F9D8;
}

/* MOA fdat100 func_80098F60 */
void func_8008FAF0(StPlayerPP *pl, StBox *box, s32 bit) {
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
void func_8008FC34(StTrigB *arg0) {
    StBox box;

    box.a.vx = arg0->x + ((s8)arg0->ext[0] << 8);
    box.b.vx = arg0->x + ((s8)arg0->ext[3] << 8);
    box.a.vy = arg0->y + ((s8)arg0->ext[1] << 8);
    box.b.vy = arg0->y + ((s8)arg0->ext[4] << 8);
    box.a.vz = arg0->z + ((s8)arg0->ext[2] << 8);
    box.b.vz = arg0->z + ((s8)arg0->ext[5] << 8);
    if (D_8008F5C2 != 0xFFFF) {
        func_8008FAF0(&D_800424E8[0], &box, arg0->unk28);
        func_8008FAF0(&D_800424E8[1], &box, arg0->unk28);
    }
}

/* MOA fdat005 func_800A56A8 */
void func_8008FD24(OvZone *arg0) {
    OvLift *task;

    task = func_8007028C(0);
    arg0->unk14 = task;
    task->unk0 = func_8008FC34;
}

void func_8008FD5C(void) {
}

/* MOA fdat137 func_8009F110 */
void func_8008FD64(void) {
    StActorPP *a;

    if ((D_800424E8[0].unk10 & 7) == 1) {
        D_800424E8[0].unk258 |= 0x100000;
    }
    if ((D_800424E8[1].unk10 & 7) == 1) {
        D_800424E8[1].unk258 |= 0x100000;
    }
    if ((D_800424E8[0].unk258 >> 20) & 1) {
        a = &D_801D80E0[0];
        if (a->y > 30000) {
            a->y = 30000;
        }
    }
    if ((D_800424E8[1].unk258 >> 20) & 1) {
        a = &D_801D80E0[1];
        if (a->y > 30000) {
            a->y = 30000;
        }
    }
}
