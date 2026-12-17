#include "fdat101.h"

/* MOA fdat010 func_800A2950 */
void func_8008F6F0(OvMine *arg0) {
    OvMineTask *t;
    StgFx *e;
    s32 dx;
    s32 dy;
    s32 dz;

    t = arg0->unk14;
    if (!(t->unk8 & 7) && (D_80199C90.unk6710[(s16)arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F)))) {
        dx = D_801D8030.unkB0[0].x - arg0->unk0;
        dy = D_801D8030.unkB0[0].y - arg0->unk2;
        dz = D_801D8030.unkB0[0].z - arg0->unk4;
        if (func_80029760(dx * dx + dy * dy + dz * dz) < 6000) {
            e = func_80083088(0, (OvVec *)arg0, &D_800901A0);
            e->unk10 = 5;
            e->unkBC = 200;
            e->unkBA = 200;
            e->unkBE = 100;
        }
    }
    t->unk8++;
}

/* MOA fdat166 func_800980F8 */
void func_8008F808(Obj801C6870 *arg0) {
    arg0->unkA += 0x80;
}

/* AC1 fdat086 func_801C6974 */
void func_8008F81C(MsnMine *arg0) {
    MsnVec d;
    MsnVec r;
    MsnMineTask *t;
    MsnNode *n;

    t = arg0->unk14;
    n = t->unkC;
    d.unk0 = n->unk0 - arg0->unk0;
    d.unk2 = n->unk2 - arg0->unk2;
    d.unk4 = n->unk4 - arg0->unk4;
    func_800154D8(d.unk0, d.unk2, d.unk4, &r);
    arg0->unk8 = func_80013D28(arg0->unk8, r.unk0, arg0->unk2C);
    arg0->unkA = func_80013D28(arg0->unkA, r.unk2 - 0x400, arg0->unk2C);
    arg0->unkC = func_80013D28(arg0->unkC, r.unk4, arg0->unk2C);
    func_80014D44(&d, arg0->unk2A, &d);
    arg0->unk0 += d.unk0;
    arg0->unk2 += d.unk2;
    arg0->unk4 += d.unk4;
    if (arg0->unk0 >= n->unk0 - 0x20 && n->unk0 + 0x20 >= arg0->unk0 && arg0->unk2 >= n->unk2 - 0x28
        && n->unk2 + 0x20 >= arg0->unk2 && arg0->unk4 >= n->unk4 - 0x20 && n->unk4 + 0x20 >= arg0->unk4) {
        if (n->unk28 != 0) {
            t->unkC = &D_801D1618[n->unk28];
        } else {
            n = &D_801D1618[arg0->unk28];
            t->unkC = n;
            arg0->unk0 = n->unk0;
            arg0->unk2 = n->unk2;
            arg0->unk4 = n->unk4;
        }
    }
    arg0->unkE = func_8006B40C(arg0->unkE, arg0);
}

/* MOA fdat010 func_800A2D18 (over the two actors) */
void func_8008FA44(OvMine *arg0) {
    OvVec b;
    OvShot s;
    OvMineTask *t;
    StActorPP *a;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;

    t = arg0->unk14;
    if (!(++t->unk8 & 7)) {
        a = D_801D80E0;
        i = 2;
        do {
            if (a->unk0 != NULL) {
                dx = (a->x - arg0->unk0) >> 2;
                dy = (a->y - arg0->unk2) >> 2;
                dz = (a->z - arg0->unk4) >> 2;
                if ((u32)(dx * dx + dy * dy + dz * dz) < (u32)t->unkC) {
                    func_8008FB4C(arg0, &s, &b, &b, 0);
                }
            }
            a++;
        } while (--i != 0);
    }
}

/* MOA fdat010 func_800A2E20 */
s32 func_8008FB4C(OvMine *arg0, OvShot *arg1, OvVec *arg2, OvVec *arg3, s32 arg4) {
    OvVec v;
    OvFxPos fx;
    OvMineTask *t;

    t = arg0->unk14;
    if (arg1 != NULL) {
        if (t->unk9 != 0) {
            return 0;
        }
        t->unk9 = 1;
        arg0->unk1C |= 0x4000;
        func_8006FD80();
        if (D_80199C90.unk6710[(s16)arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F))) {
            v.unk0 = arg0->unk0;
            v.unk4 = arg0->unk4;
            v.unk2 = arg0->unk2 - (arg0->unk20 >> 1);
            func_80083088(0, &v, &D_800901A4);
            func_80083BE0((void *)arg0, &v, 0xA, 0x14, 8, 0);
        }
        if (arg0->unk24 != 0) {
            fx.unk0.unk0 = 0x17;
            fx.unk0.unk2 = arg0->unk26;
            fx.unk0.unk4 = arg0->unk25;
            fx.unk8 = *(OvVec *)&arg0->unk0;
            func_80083F88(0, (OvVec *)arg0, (OvFxArg *)&fx, arg0->unk24, 1);
        }
        if (arg0->unk22 != 0) {
            arg0->unk6 = D_801D1318.unk300[arg0->unk22].unk6;
            t->unk0 = func_8008F6F0;
            t->unk8 = 0;
        } else {
            arg0->unk6 = -1;
            arg0->unk14 = NULL;
            arg0->unk1C |= 0x8000;
            func_8006FD80();
        }
        return 0;
    }
}

/* MOA fdat010 func_800A2FE0 */
void func_8008FD0C(OvMine *arg0) {
    OvMineTask *task;
    u16 n;

    task = func_8007028C(8);
    arg0->unk14 = task;
    task->unk4 = func_8008FB4C;
    switch (arg0->unk23) {
    case 1:
        arg0->unk14->unk0 = func_8008F808;
        break;
    case 2:
        arg0->unk14->unk0 = func_8008F81C;
        arg0->unk14->unkC = &D_801D1618[arg0->unk28];
        break;
    case 3:
        arg0->unk14->unk0 = func_8008FA44;
        n = arg0->unk28;
        arg0->unk14->unkC = (OvNode *)((u32)(n * n) >> 4);
        arg0->unk14->unk8 = func_8002CC30() & 0x1F;
        break;
    }
    arg0->unk14->unk9 = 0;
}

/* MOA fdat166 func_80098778 */
void func_8008FE14(StTrig *arg0) {
    StBox box;

    box.a.vx = arg0->x + ((s8)arg0->ext[0] << 8);
    box.a.vy = arg0->y + ((s8)arg0->ext[1] << 8);
    box.a.vz = arg0->z + ((s8)arg0->ext[2] << 8);
    box.b.vx = arg0->x + ((s8)arg0->ext[3] << 8);
    box.b.vy = arg0->y + ((s8)arg0->ext[4] << 8);
    box.b.vz = arg0->z + ((s8)arg0->ext[5] << 8);
    func_8004BD44(&box.a, &box.b, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

/* MOA fdat166 func_80098858 */
void func_8008FEF4(Obj801C6800 *arg0) {
    Sub801C6800 *task;

    task = func_8007028C(0);
    arg0->unk14 = task;
    task->unk0 = func_8008FE14;
}

/* MOA fdat100 func_80098F60 */
void func_8008FF2C(StPlayerPP *pl, StBox *box, s32 bit) {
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
void func_80090070(StTrigB *arg0) {
    StBox box;

    box.a.vx = arg0->x + ((s8)arg0->ext[0] << 8);
    box.b.vx = arg0->x + ((s8)arg0->ext[3] << 8);
    box.a.vy = arg0->y + ((s8)arg0->ext[1] << 8);
    box.b.vy = arg0->y + ((s8)arg0->ext[4] << 8);
    box.a.vz = arg0->z + ((s8)arg0->ext[2] << 8);
    box.b.vz = arg0->z + ((s8)arg0->ext[5] << 8);
    if (D_8008F5C2 != 0xFFFF) {
        func_8008FF2C(&D_800424E8[0], &box, arg0->unk28);
        func_8008FF2C(&D_800424E8[1], &box, arg0->unk28);
    }
}

/* MOA fdat165 func_800997D8 */
void func_80090160(Obj801C6800 *arg0) {
    Sub801C6800 *task;

    task = func_8007028C(0);
    arg0->unk14 = task;
    task->unk0 = func_80090070;
}

void func_80090198(void) {
}
