#include "fdat105.h"

/* MOA fdat005 func_800A3D4C */
void func_800905F8(OvArea *arg0, s32 arg1) {
    s32 count;
    u16 *idx;

    count = arg0->unk26;
    idx = arg0->unk28 + 1;
    do {
        arg0->unk2C->unk10 = arg1;
        if (arg1 == 4) {
            arg0->unk38->unk6 = 0;
        }
        arg0 = &D_801A5438[*idx++];
        count--;
    } while (count != 0);
}

s32 func_80090648(StArea *arg0, s32 arg1, StMsgSrc **arg2, ...) {
    StArea *a;
    StLift *l;
    s32 n;

    switch (arg1) {
    case 0x8100:
        n = arg0->unk2C->unk10;
        if (arg0->unk2C->unk10 < 4) {
            if (((*arg2)->unkC & 7) != 2) {
                return 0;
            }
            if (arg0->unk38->unk6 != 0) {
                return 1;
            }
            l = arg0->unk2C;
            n = l->unk11 < l->unk12;
            arg1 = 1;
            if (n) {
            start:
                a = &D_801A5438[*arg0->unk28];
                a->unk30 &= ~0x100;
                func_800905F8(arg0, arg1);
                return 1;
            }
            return 1;
        }
        break;
    case 0x8200:
        arg1 = 1;
        goto start;
    case 0x8201:
        arg1 = 4;
        goto start;
    case 0x8202:
        l = arg0->unk2C;
        if (l->unk11 == 0) {
            return 0;
        }
        func_800905F8(arg0, 0xA);
        break;
    }
    return 0;
}

/* MOA fdat170 func_80099124 */
s32 func_80090784(StArea *arg0) {
    if (func_800131F4((StVec *)&arg0->unk22, arg0->unk16, arg0->unk18, 0, (StVec *)&((StPlayerPP *)D_8003BD04)->unk3A0->x,
                      ((StPlayerPP *)D_8003BD04)->unk3A0->unk28, ((StPlayerPP *)D_8003BD04)->unk3A0->unk2A) != 0) {
        return 1;
    }
    return func_800131F4((StVec *)&arg0->unk22, arg0->unk16, arg0->unk18, 0, (StVec *)&((StPlayerPP *)D_8003BD08)->unk3A0->x,
                         ((StPlayerPP *)D_8003BD08)->unk3A0->unk28, ((StPlayerPP *)D_8003BD08)->unk3A0->unk2A) != 0;
}

/* MOA fdat005 func_800A3F44 */
s32 func_8009084C(OvArea *arg0, s32 arg1) {
    OvLift *t;
    s32 turn;
    s32 k;
    s32 dir;

    t = arg0->unk2C;
    turn = 1;
    if (arg1 >= 4) {
        turn = 0;
        dir = 1;
        if (arg1 == 4) {
            dir = -1;
        }
    } else {
        k = arg1;
    }
    switch (t->unk10) {
    case 2:
    case 10:
        k += 2;
        dir = -dir;
    case 1:
    case 4:
        if (turn != 0) {
            k = (k + arg0->unk16) & 3;
            t->unk1E -= t->unk20;
            D_80090E30.unk4 = (s16)t->unk1E <= 0 ? (t->unk1E += t->unk12, t->unk1C) : t->unk1A;
            func_80014260(&D_80090E30, &t->unk8, k, dir);
        } else if (dir > 0) {
            u16 v;

            t->unk1E -= t->unk20;
            if ((s16)t->unk1E <= 0) {
                v = t->unk1C;
                t->unk1E += t->unk12;
            } else {
                v = t->unk1A;
            }
            t->unkA = v;
        } else {
            s32 w;

            t->unk1E -= t->unk20;
            if ((s16)t->unk1E <= 0) {
                w = -t->unk1C;
                t->unk1E += t->unk12;
            } else {
                w = -(s16)t->unk1A;
            }
            t->unkA = w;
        }
        func_8006F5CC(arg0);
        if (t->unk10 == 1 || t->unk10 == 4) {
            if (++t->unk11 >= t->unk12) {
                t->unk10 += 2;
            }
        } else {
            if (--t->unk11 == 0) {
                t->unk10 = 0;
                t->unk8 = t->unk22.unk0 - arg0->unk10;
                t->unkA = t->unk22.unk2 - arg0->unk12;
                t->unkC = t->unk22.unk4 - arg0->unk14;
                func_8006F5CC(arg0);
                t->unkC = 0;
                t->unkA = 0;
                t->unk8 = 0;
                if (arg0->unk38->unkA == 0) {
                    D_801A5438[*arg0->unk28].unk30 |= 0x100;
                }
                return 2;
            }
            if (t->unk10 == 2 && t->unk11 >= t->unk13 && arg0->unk38->unkA == 0 && func_80090784(t) != 0) {
                func_800905F8(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0 && func_80090784(t) == 0) {
            func_800905F8(arg0, 2);
        }
        return 0;
    }
    return 0;
}

/* AC1 fdat092 func_801C5EAC */
void func_80090B68(MsnArea *arg0) {
    switch (func_8009084C(arg0, arg0->unk38->unk7)) {
    case 1:
        if (arg0->unk38->unk8 != 0) {
            func_8004B4CC(arg0->unk38->unk8, (arg0 - (MsnArea *)D_801A5438) + 0x3000, &arg0->unk2C->unk22, 100, 8000,
                          10000, 0);
        }
        break;
    case 2:
        if (arg0->unk38->unk9 != 0) {
            func_8004B6BC(arg0->unk38->unk9, &arg0->unk2C->unk22, 0x78, 0);
        }
        break;
    }
}

/* MOA fdat005 func_800A43C8 */
void func_80090C40(OvArea *arg0) {
    u8 unused[0x90];
    OvLift *t;
    s32 w;
    s32 d;
    s32 h;

    t = (OvLift *)func_8006F564(0x1A);
    arg0->unk2C = t;
    t->unk0 = func_80090B68;
    t->unk4 = func_80090648;
    t->unk11 = 0;
    t->unk10 = 0;
    t->unk22 = *(OvVec *)&arg0->unk10;
    t->unk12 = arg0->unk38->unk2 / arg0->unk38->unk0;
    t->unk13 = arg0->unk38->unk4 / arg0->unk38->unk0;
    w = arg0->unk20 - arg0->unk18;
    h = arg0->unk22 - arg0->unk1A;
    d = arg0->unk24 - arg0->unk1C;
    if (d < w) {
        d = w;
    }
    t->unk16 = d;
    t->unk18 = h;
    func_80013C24(&t->unk1A, t->unk12, arg0->unk38->unk2);
}

/* MOA fdat170 func_80099778 */
void func_80090D48(StArea *arg0) {
    s32 i;
    StZoneParm *p;

    i = arg0 - D_801A5438;
    if (D_8018AB78.unk6598[i >> 5] & (1 << (i & 0x1F))) {
        p = (StZoneParm *)arg0->unk38;
        func_8004BEF4((SVECTOR *)&arg0->unk18, (SVECTOR *)&arg0->unk20, p->unk0, p->unk2, p->unk3, p->unk4, p->unk5,
                      p->unk6);
    }
}

/* MOA fdat170 func_80099814 */
void func_80090DE4(OvArea *arg0) {
    s32 unused[36];
    OvLift *task;

    task = func_8006F564(0);
    arg0->unk2C = task;
    task->unk0 = func_80090D48;
    arg0->unk2C->unk4 = 0;
}

void func_80090E28(void) {
}
