#include "fdat146.h"

/* AC1 fdat098 func_801C6068 */
void func_8008F6F0(MsnArea *arg0) {
    MsnSpinTask *t;
    MsnSpinArg *p;
    s16 v;
    s32 k;

    t = (MsnSpinTask *)arg0->unk2C;
    p = (MsnSpinArg *)arg0->unk38;
    t->unk10 += p->unk6;
    if (p->unk6 > 0) {
        if (t->unk10 > p->unk0) {
            t->unk10 = p->unk0;
        }
    } else if (t->unk10 < -p->unk0) {
        t->unk10 = -p->unk0;
    }
    t->unk12 += p->unk8;
    if (p->unk8 > 0) {
        if (t->unk12 > p->unk2) {
            t->unk12 = p->unk2;
        }
    } else if (t->unk12 < -p->unk2) {
        t->unk12 = -p->unk2;
    }
    t->unk14 += p->unkA;
    if (p->unkA > 0) {
        if (t->unk14 > p->unk4) {
            t->unk14 = p->unk4;
        }
    } else if (t->unk14 < -p->unk4) {
        t->unk14 = -p->unk4;
    }
    t->unk8 = *(MsnVec *)&t->unk10;
    if (func_8006F60C(arg0) == 0) {
        t->unk8 = *(MsnVec *)&D_8003BCA4;
    }
    if (p->unk6 > 0) {
        if (arg0->unk10 > t->unk1E) {
            p->unk6 = -p->unk6;
        }
    } else if (arg0->unk10 < t->unk18) {
        p->unk6 = -p->unk6;
    }
    if (p->unk8 > 0) {
        if (arg0->unk12 > t->unk20) {
            p->unk8 = -p->unk8;
        }
    } else if (arg0->unk12 < t->unk1A) {
        p->unk8 = -p->unk8;
    }
    if (p->unkA > 0) {
        if (arg0->unk14 > t->unk22) {
            p->unkA = -p->unkA;
        }
    } else if (arg0->unk14 < t->unk1C) {
        p->unkA = -p->unkA;
    }
}

/* AC1 fdat098 func_801C62DC */
s32 func_8008F968(MsnObj *arg0, s32 arg1, s32 arg2, ...) {
    MsnVec v;
    MsnFxArg fx;
    MsnSpinArg *t;
    s32 d;

    if (arg1 == 0x8000) {
        t = (MsnSpinArg *)arg0->unk38;
        d = t->unkC;
        if (d != 0xFFFF) {
            d -= ((u16 **)&arg2)[1][1];
            if (d <= 0) {
                v.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
                v.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
                v.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
                t->unkC = 0xFFFF;
                if (t->unk10 != 0) {
                    func_8004B4BC(t->unk10, &arg0->unk10, t->unk11, 0);
                }
                if (t->unkF != 0) {
                    D_8009003C.unk11 = D_80090040.unk11 = t->unkF * 100;
                    func_80083234(0, &v, D_8009003C.unk11 & 0x3FC, t->unkF * 2 - 1, &D_8009003C);
                }
                if (t->unkE != 0) {
                    func_80083BE0(arg0, &arg0->unk10, 0x1E, 0x14, t->unkE, 0);
                }
                if (t->unk12 != 0) {
                    fx.unk0 = 0x17;
                    fx.unk2 = t->unk14;
                    fx.unk4 = t->unk13;
                    func_80083F88(0, &v, &fx, t->unk12, 1);
                }
                func_8006A128(arg0);
            } else {
                t->unkC = d;
            }
        }
    }
    return 0;
}

/* The 0x38 zero bytes between the rodata and the text (the variants' code is linked 0x38 below where it
   loads: the stored step means the function at this address + 0x38) */
/* AC1 fdat098 func_801C64BC */
void func_8008FB48(MsnObj *arg0) {
    u8 unused[0x90];
    MsnSpinTask *t;
    MsnSpinArg *p;

    t = (MsnSpinTask *)func_8006ED48(0x14);
    arg0->unk2C = (MsnTask *)t;
    t->unk0 = func_8008F6F0;
    t->unk10 = ((MsnSpinArg *)arg0->unk38)->unk0;
    p = arg0->unk38;
    p->unk0 = p->unk0 < 0 ? -p->unk0 : p->unk0;
    t->unk12 = ((MsnSpinArg *)arg0->unk38)->unk2;
    p = arg0->unk38;
    p->unk2 = p->unk2 < 0 ? -p->unk2 : p->unk2;
    t->unk14 = ((MsnSpinArg *)arg0->unk38)->unk4;
    p = arg0->unk38;
    p->unk4 = p->unk4 < 0 ? -p->unk4 : p->unk4;
    *(MsnVec *)&t->unk10 = *(MsnVec *)&D_8003BCA4;
    t->unk18 = arg0->unk0;
    t->unk1A = arg0->unk2;
    t->unk1C = arg0->unk4;
    t->unk1E = arg0->unk8;
    t->unk20 = arg0->unkA;
    t->unk22 = arg0->unkC;
    if (((MsnSpinArg *)arg0->unk38)->unkC != 0) {
        arg0->unk2C->unk4 = func_8008F968;
    }
}

/* MOA fdat005 func_800A55C8 */
void func_8008FCB0(OvZone *arg0) {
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
void func_8008FD90(OvZone *arg0) {
    OvLift *task;

    task = func_8007028C(0);
    arg0->unk14 = task;
    task->unk0 = func_8008FCB0;
}

/* MOA fdat100 func_80098F60 */
void func_8008FDC8(StPlayerPP *pl, StBox *box, s32 bit) {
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
void func_8008FF0C(StTrigB *arg0) {
    StBox box;

    box.a.vx = arg0->x + ((s8)arg0->ext[0] << 8);
    box.b.vx = arg0->x + ((s8)arg0->ext[3] << 8);
    box.a.vy = arg0->y + ((s8)arg0->ext[1] << 8);
    box.b.vy = arg0->y + ((s8)arg0->ext[4] << 8);
    box.a.vz = arg0->z + ((s8)arg0->ext[2] << 8);
    box.b.vz = arg0->z + ((s8)arg0->ext[5] << 8);
    if (D_8008F5C2 != 0xFFFF) {
        func_8008FDC8(&D_800424E8[0], &box, arg0->unk28);
        func_8008FDC8(&D_800424E8[1], &box, arg0->unk28);
    }
}

/* MOA fdat165 func_800997D8 */
void func_8008FFFC(Obj801C6800 *arg0) {
    Sub801C6800 *task;

    task = func_8007028C(0);
    arg0->unk14 = task;
    task->unk0 = func_8008FF0C;
}

void func_80090034(void) {
}
