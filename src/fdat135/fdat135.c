#include "fdat135.h"

/* MOA fdat005 func_800A50BC (without the box the trigger hands on) */
void func_800905EC(OvArea *arg0) {
    OvTrig *t;

    if (((OvTrig *)arg0->unk38)->unk12 >= 0) {
        D_801D91A0.unk24 += ((OvTrig *)arg0->unk38)->unk12;
    } else {
        D_801D91A0.unk28 += ((OvTrig *)arg0->unk38)->unk12;
    }
    t = (OvTrig *)arg0->unk38;
    if (t->unk10 != 0) {
        arg0->unk1E = t->unk10;
        arg0->unk2C = NULL;
    } else if (t->unkC != 0x63) {
        func_8006A944(arg0);
    } else {
        arg0->unk2C = NULL;
    }
}

/* MOA fdat005 func_800A51B8 */
s32 func_8009068C(OvArea *arg0, s32 arg1, s32 arg2, ...) {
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
                    func_8004B6BC(t->unk4, (OvVec *)&arg0->unk10, t->unk5, 0);
                }
                if (t->unk3 != 0) {
                    D_800911D8.unk11 = t->unk3 * 100;
                    func_80084528(0, &v, D_800911D8.unk11 & 0x3FC, t->unk3 * 2 - 1, (s32 *)&D_800911D8);
                }
                if (t->unk2 != 0) {
                    func_80084ED4((OvActor *)arg0, (OvVec *)&arg0->unk10, 0x1E, 0x14, t->unk2, 0);
                }
                if (t->unkC != 0 && t->unkC != 0x63) {
                    fx.unk0 = 0x17;
                    fx.unk2 = t->unkE;
                    fx.unk4 = t->unkD;
                    func_8008527C(0, &v, &fx, t->unkC, 1);
                }
                if (func_8006A9FC(arg0) != 0) {
                    func_800905EC(arg0);
                    func_80087F90(t->unk6, t->unk7, t->unk8, t->unkA, t->unkB);
                } else {
                    func_800905EC(arg0);
                }
            } else {
                t->unk0 = d;
            }
        }
    }
    return 0;
}

/* MOA fdat190 func_8009926C */
void func_8009089C(StArea *arg0) {
    StLift *task;

    task = func_8006F564(0);
    arg0->unk2C = task;
    task->unk4 = func_8009068C;
}

/* MOA fdat190 func_800992A4 with seven kinds */
void func_800908D4(StVentPP *arg0) {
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
            func_800840E8(0, &h, D_800911DC, D_800911E0, arg0, &arg0->unk8, &r, 0x37, 30000);
            func_80086464(0, arg0, &r, &h, 30000, 9);
            break;
        case 1:
        case 3:
            r.unk0 = (arg0->unk24 * r.unk0) >> 12;
            r.unk2 = (arg0->unk24 * r.unk2) >> 12;
            r.unk4 = (arg0->unk24 * r.unk4) >> 12;
            func_80087588(arg0, &r, 0xC, arg0->unk22);
            break;
        case 2:
            r.unk0 = (0x80 * r.unk0) >> 12;
            r.unk2 = (0x80 * r.unk2) >> 12;
            r.unk4 = (0x80 * r.unk4) >> 12;
            func_80087800(&h, D_800911E4, D_800911E8, arg0, &r, &arg0->unk8, 6);
            break;
        case 4:
            r.unk0 = (arg0->unk24 * r.unk0) >> 12;
            r.unk2 = (arg0->unk24 * r.unk2) >> 12;
            r.unk4 = (arg0->unk24 * r.unk4) >> 12;
            func_800840E8(0, &h, D_800911EC, D_800911F0, arg0, &arg0->unk8, &r, 0x3B, 30000);
            break;
        case 5:
            r.unk0 = (arg0->unk24 * r.unk0) >> 12;
            r.unk2 = (arg0->unk24 * r.unk2) >> 12;
            r.unk4 = (arg0->unk24 * r.unk4) >> 12;
            func_800879C4(arg0, &r);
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
                func_80087B6C(&v, &r, 0x60);
            }
            break;
        }
    } else {
        t->unk8--;
    }
}

/* MOA fdat190 func_800993A0 */
void func_80090D14(StHazard *arg0) {
    StTask *task;

    task = func_80070AA8(4);
    arg0->unk14 = task;
    task->unk0 = func_800908D4;
    arg0->unk14->unk8 = func_80015774(arg0->unk28);
}

/* MOA fdat190 func_800993F0 */
void func_80090D64(StTrig *arg0) {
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
void func_80090E44(Obj801C6360 *arg0) {
    Sub801C6360 *task;

    task = func_80070AA8(0);
    arg0->unk14 = task;
    task->unk0 = func_80090D64;
}

/* MOA fdat100 func_80098F60 */
void func_80090E7C(StPlayerPP *pl, StBox *box, s32 bit) {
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
void func_80090FC0(StTrigB *arg0) {
    StBox box;

    box.a.vx = arg0->x + ((s8)arg0->ext[0] << 8);
    box.b.vx = arg0->x + ((s8)arg0->ext[3] << 8);
    box.a.vy = arg0->y + ((s8)arg0->ext[1] << 8);
    box.b.vy = arg0->y + ((s8)arg0->ext[4] << 8);
    box.a.vz = arg0->z + ((s8)arg0->ext[2] << 8);
    box.b.vz = arg0->z + ((s8)arg0->ext[5] << 8);
    if (D_800904A2 != 0xFFFF) {
        func_80090E7C(D_8003BD04, &box, arg0->unk28);
        func_80090E7C(D_8003BD08, &box, arg0->unk28);
    }
}

/* MOA fdat190 func_800994D0 */
void func_800910A8(Obj801C6360 *arg0) {
    Sub801C6360 *task;

    task = func_80070AA8(0);
    arg0->unk14 = task;
    task->unk0 = func_80090FC0;
}

void func_800910E0(void) {
}

/* MOA fdat130 func_80098F68 */
void func_800910E8(void) {
    if ((((StPlayerPP_130 *)D_8003BD04)->unk10 & 7) == 1) {
        ((StPlayerPP_130 *)D_8003BD04)->unk258 |= 0x100000;
    }
    if ((((StPlayerPP_130 *)D_8003BD08)->unk10 & 7) == 1) {
        ((StPlayerPP_130 *)D_8003BD08)->unk258 |= 0x100000;
    }
    if ((((StPlayerPP_130 *)D_8003BD04)->unk258 >> 20) & 1) {
        if (((StPlayerPP_130 *)D_8003BD04)->unk3A0->y > 30000) {
            ((StPlayerPP_130 *)D_8003BD04)->unk3A0->y = 30000;
        }
    }
    if ((((StPlayerPP_130 *)D_8003BD08)->unk258 >> 20) & 1) {
        if (((StPlayerPP_130 *)D_8003BD08)->unk3A0->y > 30000) {
            ((StPlayerPP_130 *)D_8003BD08)->unk3A0->y = 30000;
        }
    }
}
