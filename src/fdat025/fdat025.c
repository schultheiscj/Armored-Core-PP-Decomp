#include "fdat025.h"

/* MOA fdat030 func_800A1E18 */
void func_80097D8C(MsnActor *arg0) {
    func_80073CF4(arg0);
    if (func_8004D5E4(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* AC1 fdat086 func_801C5518 */
void func_80097DE0(Obj801C4EB8 *arg0) {
    func_8004D280(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
}

/* AC1 fdat086 func_801C5590 */
void func_80097E54(Obj801C4EB8 *arg0) {
    func_80097DE0(arg0);
    if (arg0->unkCC > 0x18) {
        arg0->unkCC = 0x18;
    }
    arg0->unk12 += arg0->unkCC;
}

/* AC1 fdat086 func_801C55E4 */
void func_80097EA4(Obj801C4EB8 *arg0) {
    func_80097DE0(arg0);
    if (arg0->unkCC < -0x18) {
        arg0->unkCC = -0x18;
    }
    arg0->unk12 += arg0->unkCC;
}

INCLUDE_RODATA("asm/USA/fdat025/nonmatchings/fdat025", D_80097A38);

/* AC1 fdat086 func_801C5638 */
s32 func_80097EF4(MsnBot *arg0) {
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
        func_80074B00(arg0, 7, 1, D_80073EAC);
    land:
        arg0->unk64.unkE = 0x100;
        break;
    case 7:
        if (func_8004D1D0(&arg0->unk64) == 0) {
            func_80074B00(arg0, 7, 1, D_80073EAC);
        wait:
            return 1;
        }
        return 1;
    case 15:
    case 17:
    case 19:
        func_80074B00(arg0, 0x14, 1, D_80073EAC);
        goto land;
    case 20:
        if (func_8004D1D0(&arg0->unk64) == 0) {
            func_80074B00(arg0, 0x14, 1, D_80073EAC);
            goto wait;
        }
        return 1;
    case 9:
        func_80074B00(arg0, 0xA, 1, D_80073EAC);
        goto land;
    case 10:
        if (func_8004D1D0(&arg0->unk64) == 0) {
            func_80074B00(arg0, 0xA, 1, D_80073EAC);
            goto wait;
        }
        return 1;
    case 12:
        func_80074B00(arg0, 0xD, 1, D_80073EAC);
        goto land;
    case 13:
        if (func_8004D1D0(&arg0->unk64) == 0) {
            func_80074B00(arg0, 0xD, 1, D_80073EAC);
            goto wait;
        }
        return 1;
    case 21:
        func_8004CF74(&arg0->unk64, 0, 1, 0x100);
        arg0->unk64.unk2 = 4;
        arg0->unkCE = 0;
        arg0->unkCC = 0;
        return 1;
    }
    return 1;
}

/* MOA fdat030 func_800A20D0 */
void func_80098044(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
    case 9:
    case 12:
    case 15:
    case 17:
    case 19:
        func_800743D8(arg0, arg1, 1, 1, 2, D_8009E89C, func_80097D8C);
        arg0->unk64.unkE = 0x100;
        return;
    }
    if (arg0->unk64.unk0 == arg2) {
        if (func_8004D0B0(&arg0->unk64) != 0) {
            func_800743D8(arg0, arg1, 1, 0, 2, D_8009E89C, func_80097D8C);
            return;
        }
        func_800743D8(arg0, arg2, 1, 0, 0, NULL, func_80097D8C);
        return;
    }
    if (arg0->unk64.unk0 == arg3 || arg0->unk64.unk0 == arg4) {
        if (func_8004D0B0(&arg0->unk64) != 0) {
            func_800743D8(arg0, arg1, 1, 0, 2, D_8009E89C, func_80097D8C);
            return;
        }
        func_800743D8(arg0, arg2, 1, 0, 0, NULL, func_80097D8C);
        return;
    }
    if (func_80097EF4((MsnBot *)arg0) != 0) {
        func_800743D8(arg0, arg2, 1, 0, 0, NULL, func_80097D8C);
        arg0->unk64.unkE = 0x100;
    }
}

/* MOA fdat030 func_800A2254 */
void func_800981E4(MsnActor *arg0, s32 arg1) {
    s32 m;

    m = arg1;
    if (((OvBotVars *)&arg0->unkFC)->unk118 == 0) {
        m = 0;
    }
    if (arg0->unk36 & 0x10) {
        m = arg0->unk3C;
    }
    func_800762F4(arg0);
    switch (m) {
    case 1:
        func_80098044(arg0, 2, 1, 3, 5);
        break;
    case 2:
        func_80098044(arg0, 4, 3, 1, 5);
        break;
    case 3:
        func_80098044(arg0, 6, 5, 1, 3);
        break;
    case 6:
        func_80098044(arg0, 0xF, 0xE, 0x10, 0x12);
        break;
    case 7:
        func_80098044(arg0, 0x11, 0x10, 0xE, 0x12);
        break;
    case 8:
        func_80098044(arg0, 0x13, 0x12, 0xE, 0x10);
        break;
    case 4:
        func_80098044(arg0, 9, 8, 0xFF, 0xFF);
        break;
    case 5:
        func_80098044(arg0, 0xC, 0xB, 0xFF, 0xFF);
        break;
    case 0:
        if (func_80097EF4(arg0) != 0) {
            func_8007427C(arg0, 0, 1, D_80073D44);
            arg0->unk64.unkE = 0x100;
        }
        break;
    case 9:
        if (arg0->unk64.unk0 == 0x15) {
            func_8007424C(arg0, 2, func_80097E54);
            func_8004CF74(&arg0->unk64, 0x15, 0, 0);
            ((MsnVec *)&arg0->unkCC)->unk2 = 16;
            arg0->unk64.unk2 = 2;
        } else if (func_80097EF4(arg0) != 0) {
            func_80074354(arg0, 0x15, 0, 2, 8, 0x20, func_80097E54);
        }
        break;
    case 10:
        if (arg0->unk64.unk0 == 0x15) {
            func_8007424C(arg0, 3, func_80097EA4);
            func_8004CF74(&arg0->unk64, 0x15, 0, 0);
            ((MsnVec *)&arg0->unkCC)->unk2 = -16;
            arg0->unk64.unk2 = 2;
        } else if (func_80097EF4(arg0) != 0) {
            func_80074354(arg0, 0x15, 0, 3, -8, -0x20, func_80097EA4);
        }
        break;
    case 11:
        func_80075638(arg0, arg0->unk64.unk0, 1, 0x400, (MsnVec *)&arg0->unkCC, -1, D_800741D0);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = m;
    }
}

s32 func_800984DC(MsnBot *arg0, MsnMuzzle *arg1) {
    MsnHit hit;
    MsnVec a;

    if (func_80072360(arg0, &a, arg1->unk0, arg1->unk2, 1, 1) != 0
        && func_800719CC(arg0->unk48, &a, arg0->unk10.unk2, 0, 0, arg0->unk36, 7000, -0x580, 0x580, -0x200, 0x200, &hit) != 0
        && (hit.unk10.unk6 & 2)) {
        arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, hit.unk18.unk0, 0x20);
        arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, -hit.unk18.unk2, 0x20);
        if ((arg0->unk64.unk12 - hit.unk18.unk0 >= 0 ? arg0->unk64.unk12 - hit.unk18.unk0 < 0x20
                                                      : hit.unk18.unk0 - arg0->unk64.unk12 < 0x20)
            && abs(arg0->unk64.unk14 + hit.unk18.unk2) < 0x20) {
            return 1;
        }
        return 0;
    }
    arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, 0, 0x20);
    arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, 0, 0x20);
    return 0;
}

/* A gunner's think: a short-range look that, on a chance and a line of fire, sets a 30-tick aim (func_80097EF4's
   turn); when the aim ends, two D_8009E920 shots if the target is still in view, else D_8009E8BC bursts of six while
   func_800984DC holds the aim */
void func_80098660(MsnActor *arg0) {
    OvHit hit;
    OvVec v;
    OvVec w;
    s32 fire;
    s32 one;
    MsnMuzzle *m;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    fire = func_800984DC((MsnBot *)arg0, D_8009E8BC);
    if (arg0->unk40 != 0xFF) {
        if (func_8007321C(arg0, &D_8009E8FC) != 0) {
            func_80076B7C(arg0);
        }
        return;
    }
    one = ((s32 *)&arg0->unk108)[2];
    if (one != 1) {
        return;
    }
    if (((s32 *)&arg0->unk108)[0] == 0) {
        func_800719CC(arg0->unk48, &v, arg0->unk10.unk2, 0, 0, arg0->unk36, 1000, -0x400, 0x400, -0x200, 0x200, &hit);
        if (!(hit.unk10.unk6 & 1) && func_8002CC30() < 0x290 && func_80072360(arg0, &w, 3, 6, one, one) != 0
            && func_800719CC(arg0->unk48, &w, arg0->unk10.unk2, 0, 8, arg0->unk36, 10000, -0x400, 0x400, -0x200, 0x200,
                             &hit) != 0
            && (hit.unk10.unk6 & 2) && func_80075F60(arg0) != 0) {
            if (func_80097EF4((MsnBot *)arg0) != 0) {
                func_8007427C((MsnBot *)arg0, 0, 1, D_80073D44);
                arg0->unk64.unkE = 0x100;
            }
            ((s32 *)&arg0->unk108)[0] = one;
            ((s32 *)&arg0->unk108)[1] = 30;
        }
    }
    if (((s32 *)&arg0->unk108)[0] == 1) {
        OvHit hit2;
        OvVec u;

        if (func_80097EF4((MsnBot *)arg0) != 0) {
            func_8007427C((MsnBot *)arg0, 0, 1, D_80073D44);
            arg0->unk64.unkE = 0x100;
        }
        if (--((s32 *)&arg0->unk108)[1] != 0) {
            return;
        }
        ((s32 *)&arg0->unk108)[0] = 0;
        ((s32 *)&arg0->unk108)[1] = 0;
        func_800719CC(arg0->unk48, &w, arg0->unk10.unk2, 0, 0, arg0->unk36, 2000, -0x400, 0x400, -0x200, 0x200, &hit2);
        if (!(hit2.unk10.unk6 & 1)) {
            return;
        }
        if (func_80072360(arg0, &u, 3, 6, 1, 1) == 0) {
            return;
        }
        if (func_800719CC(arg0->unk48, &u, arg0->unk10.unk2, 0, 8, arg0->unk36, 10000, -0x400, 0x400, -0x200, 0x200,
                          &hit2) == 0) {
            return;
        }
        if (!(hit2.unk10.unk6 & 2)) {
            return;
        }
        if (func_80075F60(arg0) == 0) {
            return;
        }
        func_800758A0(arg0, 0x11, ((OvBotDef *)arg0->unk0)->unk1E, ((OvBotDef *)arg0->unk0)->unk21, D_8009E920, 1, 2, 3);
        func_800758A0(arg0, 0x11, ((OvBotDef *)arg0->unk0)->unk1E, ((OvBotDef *)arg0->unk0)->unk21, &D_8009E920[8], 1, 2,
                      3);
        return;
    }
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
        return;
    }
    m = D_8009E8BC;
    if (fire == 0) {
        return;
    }
    if (arg0->unk3E == 0) {
        if (func_8002CC30() < 0x199A && (func_8002CC30() < 0x148 || func_80075F60(arg0) != 0)) {
            arg0->unk3E = 6;
        }
        return;
    }
    func_800758A0(arg0, 0x21, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, m, 1, 0, 1);
    func_800758A0(arg0, 0x21, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, &m[8], 1, 0, 1);
    arg0->unk15C |= 0xC0;
    if (--arg0->unk3E == 0xFF) {
        arg0->unk3F = 10;
    }
}

/* AC1 fdat086 func_801C5FD8 */
void func_80098B04(s32 arg0, s32 arg1) {
    MsnVec vec;

    vec.unk0 = func_80015774(100) - 50;
    vec.unk4 = func_80015774(100) - 50;
    vec.unk2 = 0;
    func_800736EC(arg0, arg1, (void *)&vec);
}

s32 func_80098B64(MsnBot *arg0, s32 arg1, ...) {
    s32 d;

    d = func_800714C0(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 5:
        switch (arg0->unk41) {
        case 1:
            arg0->unk41 = 6;
            break;
        case 2:
            arg0->unk41 = 8;
            break;
        case 3:
            arg0->unk41 = 7;
            break;
        case 4:
            arg0->unk41 = 5;
            break;
        case 5:
            arg0->unk41 = 4;
            break;
        case 6:
            arg0->unk41 = 1;
            break;
        case 7:
            arg0->unk41 = 3;
            break;
        case 8:
            arg0->unk41 = 2;
            break;
        }
        return 0;
    case 1:
    case 2:
    case 3:
        if (((s32 *)&arg0->unk108)[2] == 0) {
            ((s32 *)&arg0->unk108)[2] = 1;
            {
                u8 *p = D_8009E898;
                MsnRec *r;
                MsnActor *a;

                do {
                    r = &((MsnScript *)&D_801E01E0)->unk0[*p++];
                    if (r->unk0 == 1) {
                        a = &((MsnScript *)&D_801E01E0)->unk2C00[r->unk1];
                        ((s32 *)&a->unk108)[2] = 1;
                    }
                } while (*p != 0xFF);
            }
            return 0;
        }
        if (func_8002CC30() < 0x4000) {
            func_80098B04((s32)arg0, 8);
        } else {
            func_80098B04((s32)arg0, 7);
        }
        return 0;
    }
    if (arg0->unk42 == 1) {
        if (d > 5000) {
            func_80098B04((s32)arg0, 1);
        } else if (d < 2000) {
            func_80098B04((s32)arg0, 6);
        } else {
            switch (func_80015774(50)) {
            case 0 ... 5:
                func_80098B04((s32)arg0, 1);
                break;
            case 6 ... 9:
                func_80098B04((s32)arg0, 2);
                break;
            case 10 ... 13:
                func_80098B04((s32)arg0, 3);
                break;
            case 14 ... 16:
                func_80098B04((s32)arg0, 4);
                break;
            case 17 ... 19:
                func_80098B04((s32)arg0, 5);
                break;
            case 20 ... 21:
                func_80098B04((s32)arg0, 6);
                break;
            case 22 ... 23:
                func_80098B04((s32)arg0, 7);
                break;
            case 24 ... 25:
                func_80098B04((s32)arg0, 8);
                break;
            case 26 ... 27:
                func_80098B04((s32)arg0, 9);
                break;
            case 28 ... 29:
                func_80098B04((s32)arg0, 10);
                break;
            }
        }
    }
    return 0;
}

void func_80098E10(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    MsnVec v;
    s32 k;

    if (((s32 *)&arg0->unk108)[2] == 0) {
        ((s32 *)&arg0->unk108)[2] = 1;
        {
            u8 *p = D_8009E898;
            MsnRec *r;
            MsnActor *a;

            do {
                r = &((MsnScript *)&D_801E01E0)->unk0[*p++];
                if (r->unk0 == 1) {
                    a = &((MsnScript *)&D_801E01E0)->unk2C00[r->unk1];
                    ((s32 *)&a->unk108)[2] = 1;
                }
            } while (*p != 0xFF);
        }
    }
    if (arg0->unk160 == 0) {
        func_80073168(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
    if (arg1->unk4 != 0) {
        switch (((func_800734E0(arg0, arg1, arg2, arg3, 0xCCC, &v) - 0x200) & 0xFFF) >> 10) {
        case 0:
            k = 0x25;
            break;
        case 1:
            k = 0x27;
            break;
        case 2:
            k = 0x26;
            break;
        case 3:
            k = 0x28;
            break;
        }
        arg0->unk3C = 0xB;
        arg0->unk64.unk0 = 0xFF;
        arg0->unk36 |= 0x10;
        v.unk0 <<= 6;
        v.unk2 <<= 6;
        v.unk4 <<= 6;
        func_80075638(arg0, k, 1, 0x400, &v, func_80073498(arg0, arg1->unk4), D_800741D0);
    }
}

void func_80099034(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_800981E4;
    arg0->unk54 = func_80098B64;
    arg0->unk58 = func_80098660;
    arg0->unk5C = func_80098E10;
    arg0->unk64.unk0 = 0;
    ((OvBotVars *)&arg0->unkFC)->unk110.w = 0;
    ((OvBotVars *)&arg0->unkFC)->unk114 = 0;
    ((OvBotVars *)&arg0->unkFC)->unk118 = 0;
    arg0->unk42 = 1;
    arg0->unk164 *= 4;
    arg0->unk44 = func_800716AC();
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
    *(MsnVec *)&arg0->unk64.unk12 = *(MsnVec *)&D_8003BCA4;
}

void func_80099114(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_800981E4;
    arg0->unk54 = func_80098B64;
    arg0->unk58 = func_80098660;
    arg0->unk5C = func_80098E10;
    arg0->unk64.unk0 = 0;
    ((OvBotVars *)&arg0->unkFC)->unk110.w = 0;
    ((OvBotVars *)&arg0->unkFC)->unk114 = 0;
    ((OvBotVars *)&arg0->unkFC)->unk118 = 1;
    arg0->unk42 = 1;
    arg0->unk164 *= 4;
    arg0->unk44 = func_800716AC();
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
    *(MsnVec *)&arg0->unk64.unk12 = *(MsnVec *)&D_8003BCA4;
}

/* MOA fdat035 func_800A2350 */
void func_800991F4(MsnActor *arg0) {
    MsnVec d;
    MsnVec r;
    MsnBox b;
    OvNode *n;
    OvNode *f;

    n = *(OvNode **)&arg0->unk108;
    b.unk0.unk0 = arg0->unk8.unk0 - 0x32;
    b.unk8.unk0 = arg0->unk8.unk0 + 0x32;
    b.unk0.unk4 = arg0->unk8.unk4 - 0x32;
    b.unk8.unk4 = arg0->unk8.unk4 + 0x32;
    b.unk0.unk2 = arg0->unk8.unk2 - 200;
    b.unk8.unk2 = arg0->unk8.unk2 + 0x1000;
    f = func_8006FB60(&b, 7);
    if (f != NULL) {
        arg0->unk8.unk2 = f->unkE;
    }
    if (((s32 *)&arg0->unk108)[3] != 0) {
        d.unk0 = n->unk0 - arg0->unk8.unk0;
        d.unk2 = n->unk2 - arg0->unk8.unk2;
        d.unk4 = n->unk4 - arg0->unk8.unk4;
        ((s32 *)&arg0->unk108)[3] = 0;
    } else {
        d.unk0 = n->unk0 - arg0->unk8.unk0;
        d.unk2 = n->unk2 - arg0->unk8.unk2;
        d.unk4 = n->unk4 - arg0->unk8.unk4;
    }
    func_800154D8(d.unk0, d.unk2, d.unk4, &r);
    arg0->unk10.unk0 = func_80013D28(arg0->unk10.unk0, r.unk0, 0x10);
    arg0->unk10.unk2 = func_80013D28(arg0->unk10.unk2, r.unk2, 0x10);
    arg0->unk10.unk4 = func_80013D28(arg0->unk10.unk4, r.unk4, 0x10);
    func_80014D44(&d, 0x400, &arg0->unkCC);
    func_8004B010(0x81, (u8 *)D_801E64E8 + 0x1000, &arg0->unk8, &arg0->unkCC, 100, 8000, 0x2134, 0, 0x32);
    if (arg0->unk8.unk0 >= n->unk0 - 0x20 && n->unk0 + 0x20 >= arg0->unk8.unk0 && arg0->unk8.unk2 >= n->unk2 - 0x28
        && n->unk2 + 0x20 >= arg0->unk8.unk2 && arg0->unk8.unk4 >= n->unk4 - 0x20 && n->unk4 + 0x20 >= arg0->unk8.unk4) {
        if (n->unk28 != 0) {
            *(OvNode **)&arg0->unk108 = &D_801D9250[n->unk28];
        } else {
            func_80076B7C(arg0);
        }
    }
    if (func_8004D63C(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

/* AC1 fdat060 func_801C6688 */
void func_800994A8(Obj801C4F4C *arg0, u8 arg1) {
    arg0->unk3C = arg1;
    func_800762F4(arg0);
    func_80075004(arg0, 0, 0, 0, &arg0->unkCC, func_800991F4);
}

s32 func_800994F8(MsnActor *arg0, s32 arg1, ...) {
    switch (arg1) {
    case 0x8100:
        return 0;
    case 5:
        arg0->unk41 = 0;
        *(s32 *)&arg0->unk114 = 1;
        return 0;
    case 1:
    case 2:
    case 3:
        func_8009973C(arg0);
        return 0;
    }
}

void func_8009957C(MsnActor *arg0) {
    MsnVec unused; /* unused: retail's frame has its 8-byte slot */
    MsnVec *p = &D_801DFC60.unk3180[0].unk8;

    if ((p->unk0 - arg0->unk8.unk0 >= 0 ? p->unk0 - arg0->unk8.unk0 <= 1000 : arg0->unk8.unk0 - p->unk0 <= 1000) &&
        (p->unk4 - arg0->unk8.unk4 >= 0 ? p->unk4 - arg0->unk8.unk4 <= 1000 : arg0->unk8.unk4 - p->unk4 <= 1000)) {
        func_8009973C(arg0);
    }
    if (arg0->unk40 != 0xFF && func_8007321C(arg0, D_8009E960) != 0) {
        func_80076B7C(arg0);
        ((void (**)(s32))D_80097A1C)[2](0);
    }
}

void func_80099660(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    OvSpawn *s;
    s32 i;

    func_8009973C(arg0);
    if (arg0->unk160 == 0) {
        arg0->unk42 = 3;
        if (arg0->unk40 == 0xFF) {
            s = (OvSpawn *)arg0->unk0 + 1;
            for (i = arg0->unkFE; --i != -1; s++) {
                if (s->unk0 == 1) {
                    D_801DFC60.unk3180[s->unk1].unk42 = 3;
                }
            }
        }
        func_80073168(arg0, arg1, arg4, 100, -1);
    }
}

void func_8009973C(MsnActor *arg0) {
    if (((s32 *)&arg0->unk108)[2] == 0) {
        ((s32 *)&arg0->unk108)[2] = 1;
        {
            u8 *p = D_8009E984;
            MsnRec *r;
            MsnActor *a;

            do {
                r = &((MsnScript *)&D_801E01E0)->unk0[*p++];
                if (r->unk0 == 1) {
                    a = &((MsnScript *)&D_801E01E0)->unk2C00[r->unk1];
                    ((s32 *)&a->unk108)[2] = 1;
                }
            } while (*p != 0xFF);
        }
        {
            u8 *p = D_8009E98C;
            MsnRec *r;
            MsnActor *a;

            do {
                r = &((MsnScript *)&D_801E01E0)->unk0[*p++];
                if (r->unk0 == 1) {
                    a = &((MsnScript *)&D_801E01E0)->unk2C00[r->unk1];
                    ((s32 *)&a->unk108)[0] = 1;
                }
            } while (*p != 0xFF);
        }
        ((void (**)(s32))D_80097A1C)[2](3);
    }
}

void func_8009987C(MsnActor *arg0) {
    OvNode *n;
    s32 i;
    u8 group;

    arg0->unk36 = 2;
    arg0->unk50 = func_800994A8;
    arg0->unk54 = func_800994F8;
    arg0->unk58 = func_8009957C;
    arg0->unk5C = func_80099660;
    arg0->unk64.unk0 = 0;
    ((s32 *)&arg0->unk108)[2] = 0;
    ((s32 *)&arg0->unk108)[3] = 0;
    arg0->unk164 *= 4;
    ((s32 *)&arg0->unk108)[4] = arg0->unk160;
    group = arg0->unkFE;
    n = D_801D8F50.unk300;
    for (i = 0; i < 0x200; i++, n++) {
        if (n->unk6 != -1 && n->unk2A == group && D_801D8F50.unk0[n->unk6].unk6 == 0xF8) {
            ((s32 *)&arg0->unk108)[0] = (s32)n;
            break;
        }
    }
    func_8004CF74(&arg0->unk64, 0, 0, 0);
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_800999B4(MsnActor *arg0) {
    if (((OvBotVars *)&arg0->unkFC)->unk110.w != 0) {
        return;
    }
    ((OvBotVars *)&arg0->unkFC)->unk110.w = 1;
    {
        u8 *p;
        OvSpawn *s;
        MsnActor *a;
        s32 k;

        p = D_8009E990;
        do {
            s = &D_801DFC60.unk580[*p++];
            k = s->unk0;
            if (k == 1) {
                a = &D_801DFC60.unk3180[s->unk1];
                ((s32 *)&a->unk108)[0] = k;
            }
        } while (*p != 0xFF);
        if ((u8)(u32)p & 0x100) {
            p = 0;
        }
    }
    {
        u8 *p;
        OvSpawn *s;
        MsnActor *a;
        s32 k;

        p = D_8009E994;
        do {
            s = &D_801DFC60.unk580[*p++];
            k = s->unk0;
            if (k == 1) {
                a = &D_801DFC60.unk3180[s->unk1];
                ((s32 *)&a->unk108)[0] = k;
            }
        } while (*p != 0xFF);
        if ((u8)(u32)p & 0x100) {
            p = 0;
        }
    }
    {
        u8 *p;
        OvSpawn *s;
        MsnActor *a;
        s32 k;

        p = D_8009E998;
        do {
            s = &D_801DFC60.unk580[*p++];
            k = s->unk0;
            if (k == 1) {
                a = &D_801DFC60.unk3180[s->unk1];
                ((s32 *)&a->unk108)[0] = k;
            }
        } while (*p != 0xFF);
        if ((u8)(u32)p & 0x100) {
            p = 0;
        }
    }
    ((void (**)(s32))((OvStage *)&D_80097A18)->unk4)[2](2);
    ((void (**)(s32))((OvStage *)&D_80097A18)->unk4)[2](3);
}

/* MOA fdat000 func_800A16E4 with PP's turn rate, speed easing and trail */
void func_80099B90(MsnActor *arg0) {
    MsnVec v;
    s16 a;
    s32 back;
    s32 spd;

    back = 0;
    a = func_80073BE8(arg0);
    switch (arg0->unk3C) {
    case 1:
    walk:
        arg0->unk10.unk2 = func_80013D28(arg0->unk10.unk2, a, ((MsnActorDef *)arg0->unk4)->unk8);
        if (back) {
            func_80015124((arg0->unk10.unk2 + 0x800) % 0x1000, &v);
        } else {
            func_80015124(arg0->unk10.unk2, &v);
        }
        func_80014D44((Sub801C55B4 *)&v, 1000, (Sub801C55B4 *)&arg0->unkCC);
        spd = 1000;
        break;
    case 2:
        a += 0x200;
        goto walk;
    case 3:
        a -= 0x200;
        goto walk;
    case 6:
        a += 0x800;
        goto walk;
    case 7:
        a += 0x600;
        goto walk;
    case 8:
        a += 0xA00;
        goto walk;
    case 4:
        a += 0x400;
        goto walk;
    case 5:
        a -= 0x400;
        goto walk;
    case 12:
        a += 0x200;
    case 11:
    back:
        back = 1;
        goto walk;
    case 13:
        a -= 0x200;
        goto back;
    default:
        spd = func_80014DC0(&arg0->unkCC, 500, 1000, &arg0->unkCC);
        break;
    }
    ((s32 *)&arg0->unk108)[1] = func_80013DF0(((s32 *)&arg0->unk108)[1], spd, 0x32);
    func_8004B010(0x82, (u8 *)D_801DFC60.unk6888 + 0x1000, &arg0->unk8, &arg0->unkCC, 500, 8000, 0x2134, 0, 0x32);
    if (func_8004D63C(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

/* AC1 fdat060 func_801C6688 */
void func_80099D4C(Obj801C4F4C *arg0, u8 arg1) {
    arg0->unk3C = arg1;
    func_800762F4(arg0);
    func_80075004(arg0, 0, 0, 0, &arg0->unkCC, func_80099B90);
}

s32 func_80099D9C(MsnActor *arg0) {
    OvHit hit;
    OvVec v;

    if (func_80072360(arg0, &v, 2, 1, 1, 0) != 0
        && func_800719CC(arg0->unk48, &v, arg0->unk10.unk2, 0, 0, arg0->unk36, 12000, -0x80, 0xC0, -0x400, 0x400, &hit)
               != 0
        && (hit.unk10.unk6 & 2)) {
        arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, hit.unk18.unk0, 0x20);
        arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, (s16)-hit.unk18.unk2, 0x20);
        arg0->unk64.unk16 = 0;
        return 1;
    }
    arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, 0, 0x20);
    arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, 0, 0x20);
    arg0->unk64.unk16 = 0;
    return 0;
}

s32 func_80099EC0(MsnActor *arg0, s32 arg1, s32 arg2) {
    OvHit hit;
    OvVec v;

    if (func_80072360(arg0, &v, 2, 1, 1, 2) != 0
        && func_800719CC(arg0->unk48, &v, arg0->unk64.unk14, 0, 0, arg0->unk36, arg1, -600, 200, (s16)-arg2, (s16)arg2,
                         &hit) != 0
        && (hit.unk10.unk6 & 2)) {
        arg0->unk64.unk12 = hit.unk18.unk0;
        arg0->unk64.unk14 = -hit.unk18.unk2;
        arg0->unk64.unk16 = 0;
        return 1;
    }
    return 0;
}

/* spin part 6; once woken (bot word 0), fire on sight and in bursts timed by the words at 0x110-0x118 */
void func_80099FC4(MsnActor *arg0) {
    MsnPart *p;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_8007321C(arg0, &D_8009E99C) != 0) {
            func_80076B7C(arg0);
        }
        return;
    }
    if (arg0->unk60 != NULL) {
        p = &arg0->unk60->unk20[6];
        p->unk8 += 0x20;
        p->unk26 |= 1;
    }
    if (((s32 *)&arg0->unk108)[0] != 1) {
        return;
    }
    if (func_800714C0((MsnBot *)arg0, 0x7FFFFFFF) != -1) {
        if (func_80099D9C(arg0) != 0 && arg0->unk3F == 0) {
            func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, &D_8009E9C0, 1,
                          0, 1);
            arg0->unk3F = (func_8002CC30() & 7) + 30;
            arg0->unk148 = 0xF;
            arg0->unk14A = 0xB4;
            arg0->unk14B = 0xA0;
            arg0->unk14C = 0x8C;
            arg0->unk15C = 2;
        }
        if (((s32 *)&arg0->unk108)[3] == 0) {
            if (((s32 *)&arg0->unk108)[4] != 0) {
                if (((s32 *)&arg0->unk108)[2] == 0) {
                    func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20,
                                  &D_8009E9E0, 1, 0, 1);
                    arg0->unk148 = 0xF;
                    arg0->unk14A = 0xB4;
                    arg0->unk14B = 0xA0;
                    arg0->unk14C = 0x8C;
                    arg0->unk15C = 1;
                    ((s32 *)&arg0->unk108)[2] = 2;
                    ((s32 *)&arg0->unk108)[4]--;
                } else {
                    ((s32 *)&arg0->unk108)[2]--;
                }
            } else {
                ((s32 *)&arg0->unk108)[4] = 40;
                ((s32 *)&arg0->unk108)[3] = 100;
            }
        } else {
            ((s32 *)&arg0->unk108)[3]--;
        }
    }
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
    }
}

s32 func_8009A1D0(MsnActor *arg0, s32 arg1, ...) {
    MsnVec v;
    MsnVec *p;
    s32 k;

    func_800714C0((MsnBot *)arg0, 0x7FFFFFFF);
    if (((s32 *)&arg0->unk108)[0] == 0) {
        if (arg1 < 4) {
            if (arg1 > 0 && *(s32 *)arg0->unk11C != 0) {
                func_800999B4(arg0);
            }
        }
        return 0;
    }
    switch (arg1) {
    case 5:
        if (arg0->unk41 == 1) {
            arg0->unk41 = 6;
        } else if (arg0->unk41 == 6) {
            arg0->unk41 = 1;
        }
        return 0;
    case 8:
        p = *(MsnVec **)(&arg1 + 1);
        v.unk0 = (p[0].unk0 + p[1].unk0) >> 1;
        v.unk4 = (p[0].unk4 + p[1].unk4) >> 1;
        v.unk2 = p[1].unk2 - 1000;
        func_80073850((Obj801C52C0_fdat000 *)arg0, 1, (Elem801C7308 *)&v);
        return 0;
    case 0:
        if (func_80099D9C(arg0) != 0) {
            func_800736EC((Obj801C52C0_fdat000 *)arg0, D_8009EA08[func_800157F0(8, D_8009EA00, 1)], &D_8003BCA4);
        } else {
            k = func_800157F0(10, D_8009EA10, 1);
            if (k != 0) {
                func_800736EC((Obj801C52C0_fdat000 *)arg0, D_8009EA1C[k], &D_8003BCA4);
            }
        }
        return 0;
    }
    return 0;
}

void func_8009A38C(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (*(s32 *)arg0->unk11C != 0) {
        func_800999B4(arg0);
    }
    if (arg0->unk160 == 0) {
        func_80073168(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_8009A404(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_80099D4C;
    arg0->unk54 = func_8009A1D0;
    arg0->unk58 = func_80099FC4;
    arg0->unk5C = func_8009A38C;
    ((s32 *)&arg0->unk108)[3] = 100;
    ((s32 *)&arg0->unk108)[2] = 2;
    ((s32 *)&arg0->unk108)[4] = 40;
    ((s32 *)&arg0->unk108)[5] = 1;
    arg0->unk64.unk18 = 0;
    ((s32 *)&arg0->unk108)[0] = 0;
    ((s32 *)&arg0->unk108)[1] = 0;
    arg0->unk41 = 0;
    arg0->unk164 *= 4;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_8009A4C4(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_80099D4C;
    arg0->unk54 = func_8009A1D0;
    arg0->unk58 = func_80099FC4;
    arg0->unk5C = func_8009A38C;
    ((s32 *)&arg0->unk108)[0] = 1;
    ((s32 *)&arg0->unk108)[3] = 100;
    ((s32 *)&arg0->unk108)[2] = 2;
    ((s32 *)&arg0->unk108)[4] = 40;
    arg0->unk64.unk18 = 0;
    ((s32 *)&arg0->unk108)[1] = 0;
    ((s32 *)&arg0->unk108)[5] = 0;
    arg0->unk41 = 0;
    arg0->unk164 *= 4;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

/* MOA fdat005 func_800A15D8 */
void func_8009A584(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, void (*arg5)()) {
    MsnVec v;
    MsnVec w;
    MsnVec u;
    MsnVec p;
    s32 r;

    func_8007424C(arg0, 0xC0, arg5);
    if (arg1 != -1) {
        func_8004CF74(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    if (arg4->unk0 == 0 && arg4->unk4 == 0 && arg4->unk2 >= 0 && arg4->unk2 < 0xC81) {
        D_801DFC60.unk6890 = 1;
    }
    v.unk0 = arg4->unk0 >> 6;
    v.unk2 = arg4->unk2 >> 6;
    v.unk4 = arg4->unk4 >> 6;
    r = func_8004C66C(&v, &w, arg0->unk28 - (arg0->unk28 >> 2), arg0->unk2A - (arg0->unk2A >> 2), arg0->unk64.unk4);
    v = w;
    if (func_80072A14(arg0, &arg0->unk8, &u, &w) != 0) {
        if ((w.unk2 >= 0 ? w.unk2 : -w.unk2)
            < ((arg4->unk2 >= 0 ? arg4->unk2 : -arg4->unk2) >> 7) + ((arg4->unk2 >= 0 ? arg4->unk2 : -arg4->unk2) >> 8)) {
            p.unk0 = arg0->unk8.unk0;
            p.unk4 = arg0->unk8.unk4;
            p.unk2 = arg0->unk8.unk2 + 0x32;
            if (func_80072D08(arg0, &p) != 0) {
                arg0->unk36 |= 0x10;
                if (arg0->unk54 != NULL) {
                    arg0->unk54(arg0, 4);
                }
            }
        }
        if ((v.unk0 - w.unk0 >= 0 ? v.unk0 - w.unk0 : -(v.unk0 - w.unk0)) >= 7) {
            arg4->unk0 = (w.unk0 << 6) / r;
        }
        if ((v.unk4 - w.unk4 >= 0 ? v.unk4 - w.unk4 : -(v.unk4 - w.unk4)) >= 7) {
            arg4->unk4 = (w.unk4 << 6) / r;
        }
        if (v.unk2 < 0 && v.unk2 < w.unk2) {
            arg4->unk2 = (w.unk2 << 6) / r;
        }
    }
    D_801DFC60.unk6890 = 0;
    func_8004C600(&arg0->unk64, r, &w);
}

/* MOA fdat005 func_800A1ACC */
s32 func_8009A868(MsnActor *arg0, OvHitSet *arg1) {
    OvVec v;
    OvVec w;
    s16 top;

    if (arg0->unk40 == 0) {
        v.unk0 = arg0->unk8.unk0;
        v.unk2 = arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1);
        v.unk4 = arg0->unk8.unk4;
        if (arg1->unkC != 0) {
            func_8008467C(0, &v, arg1->unk8, arg1->unkA, arg1->unkC);
        }
        func_80084598(0, &v, arg0->unk64.unk6 << 1, arg1->unkE, &arg1->unk0.w);
        func_80084F44(arg0, &v, arg1->unk14[0], arg1->unk14[1], arg1->unk14[2], 0);
        func_8004B274(arg1->unk10, NULL, &v, arg1->unk12, 0x4E20, 0x4650, arg1->unk13);
        if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk8.unk2 - arg0->unk2A <= arg0->unk2E) {
            v.unk2 = arg0->unk2E;
            func_80084958(0, &v, arg0->unk64.unk6, arg1->unkE, 0x28, arg1->unk0.b.unk11, arg1->unk0.b.unk11 << 2,
                          arg1->unk0.b.unk11 >> 1, arg1->unk0.b.unk11 << 1, 0x40);
        }
        return 1;
    }
    if (!(arg0->unk40 & 1)) {
        w.unk0 = arg0->unk8.unk0 + func_80015774(arg0->unk64.unk6 << 1) - arg0->unk64.unk6;
        w.unk4 = arg0->unk8.unk4 + func_80015774(arg0->unk64.unk6 << 1) - arg0->unk64.unk6;
        w.unk2 = arg0->unk8.unk2 - func_80015774(arg0->unk64.unk8);
        func_800843EC(0, &w, &arg1->unk4);
        func_80084F44(arg0, &w, arg1->unk1E[0], arg1->unk1E[1], arg1->unk1E[2], 1);
        if (!(arg0->unk40 & 3)) {
            func_8004B274(arg1->unk1A, NULL, &w, arg1->unk1C, 0x3E80, 0x4650, arg1->unk1D);
        }
    }
    if (--arg0->unk40 != 0) {
        top = arg0->unk2C;
        if (top == 0x7FFF) {
            top = arg0->unk2E;
        }
        if (top - arg0->unk8.unk2 >= arg0->unk64.unk8) {
            arg0->unk8.unk2 += 0x20;
            arg0->unk10.unk2 += 0x20;
        } else {
            arg0->unk40 = 0;
        }
    }
    return 0;
}

/* fdat000 func_8009A324 (MOA fdat005 func_800A1DAC), climbing only once woken (bot word 0); word 3 climbs from the floor */
void func_8009AB48(MsnActor *arg0) {
    MsnVec v;
    s16 h;
    s32 lim;
    s32 n;
    s16 k;

    func_80076258(arg0, 400, 300, 500);
    if (arg0->unk3C == 0x81) {
        if (((MsnVec *)&arg0->unkCC)->unk6 != 0) {
            ((MsnVec *)&arg0->unkCC)->unk6--;
            goto up;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80073CF4(arg0);
    if (((s32 *)&arg0->unk108)[0] == 1) {
        lim = 0xAF0;
        if (((s32 *)&arg0->unk108)[3] == 0) {
            if (arg0->unk2E != 0x7FFF) {
                h = arg0->unk2E;
            } else {
                h = arg0->unk2C;
            }
            lim = 0x9C4;
            if (h == 0x7FFF) {
                ((MsnVec *)&arg0->unkCC)->unk2 = 0;
                goto move;
            }
            h -= arg0->unk8.unk2;
            k = 0x1F4;
        } else {
            h = -arg0->unk8.unk2;
            k = 0x898;
        }
        func_80073904(arg0, &v);
        if (h < lim && (v.unk2 <= 0 || ((MsnVec *)&arg0->unkCC)->unk2 >= 0x4B1)) {
            goto down;
        }
    up:
        if (h >= k || arg0->unk40 != 0xFF) {
            ((MsnVec *)&arg0->unkCC)->unk2 += 0x100;
            if (((MsnVec *)&arg0->unkCC)->unk2 > 0x2580) {
                ((MsnVec *)&arg0->unkCC)->unk2 = 0x2580;
            }
        } else {
        down:
            ((MsnVec *)&arg0->unkCC)->unk2 -= 0x80;
            if (((MsnVec *)&arg0->unkCC)->unk2 < -0xA00) {
                ((MsnVec *)&arg0->unkCC)->unk2 = -0xA00;
            }
        }
    }
move:
    switch (arg0->unk3C) {
    case 2:
        func_80015124(arg0->unk10.unk2, &v);
    drift:
        v.unk0 >>= 1;
        v.unk4 >>= 1;
        ((MsnVec *)&arg0->unkCC)->unk0 += v.unk0;
        ((MsnVec *)&arg0->unkCC)->unk4 += v.unk4;
        n = ((MsnVec *)&arg0->unkCC)->unk0 * ((MsnVec *)&arg0->unkCC)->unk0 + ((MsnVec *)&arg0->unkCC)->unk4 * ((MsnVec *)&arg0->unkCC)->unk4;
        if (n > 0xE10000) {
            n = func_80029760(n);
            ((MsnVec *)&arg0->unkCC)->unk0 = ((MsnVec *)&arg0->unkCC)->unk0 * 0xF00 / n;
            ((MsnVec *)&arg0->unkCC)->unk4 = ((MsnVec *)&arg0->unkCC)->unk4 * 0xF00 / n;
        }
        break;
    case 3:
        func_80015124(arg0->unk10.unk2 + 0x800, &v);
        goto drift;
    case 4:
        func_80015124(arg0->unk10.unk2 + 0x200, &v);
        goto drift;
    case 8:
        func_80015124(arg0->unk10.unk2 + 0x600, &v);
        goto drift;
    case 6:
        func_80015124(arg0->unk10.unk2 + 0x400, &v);
        goto drift;
    case 5:
        func_80015124(arg0->unk10.unk2 - 0x200, &v);
        goto drift;
    case 9:
        func_80015124(arg0->unk10.unk2 + 0xA00, &v);
        goto drift;
    case 7:
        func_80015124(arg0->unk10.unk2 - 0x400, &v);
        goto drift;
    default:
        func_80014DC0((MsnVec *)&arg0->unkCC, 0x80, 0xF00, &arg0->unkCC);
        break;
    }
    if (func_8004D63C(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

/* MOA fdat005 func_800A20E0, with the bot word at 0x10C forcing case 1 for the distance test */
void func_8009AEB4(MsnActor *arg0, s32 arg1) {
    s32 m;

    m = arg1;
    if (arg0->unk36 & 0x10) {
        m = arg0->unk3C;
    }
    D_801DFC60.unk6890 = 0;
    if (((s32 *)&arg0->unk108)[1] != 0) {
        m = 1;
    }
    switch (m) {
    case 1:
        func_8009A584(arg0, 0, 1, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB48);
        break;
    case 2:
        func_8009A584(arg0, 1, 1, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB48);
        break;
    case 3:
        func_8009A584(arg0, 2, 1, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB48);
        break;
    case 6:
        func_8009A584(arg0, 5, 1, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB48);
        break;
    case 7:
        func_8009A584(arg0, 6, 1, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB48);
        break;
    case 5:
        func_8009A584(arg0, 4, 1, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB48);
        break;
    case 9:
        func_8009A584(arg0, 8, 1, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB48);
        break;
    case 4:
        func_8009A584(arg0, 3, 1, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB48);
        break;
    case 8:
        func_8009A584(arg0, 7, 1, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB48);
        break;
    case 0x81:
        func_8009A584(arg0, 0, 0, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB48);
        break;
    case 0:
    default:
        func_8007427C((MsnBot *)arg0, 0, 1, D_80073D44);
        arg0->unk64.unkE = 0x200;
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = m;
    }
}

/* MOA fdat005 func_800A2314 */
s32 func_8009B08C(MsnActor *arg0) {
    OvHit hit;
    OvVec a;
    s16 y;
    s16 x;

    if (func_80072360(arg0, &a, 1, 1, 1, 1) != 0
        && func_800719CC(arg0->unk48, &a, arg0->unk10.unk2, 0, 0, arg0->unk36, 10000, 0, 0x140, -0x200, 0x200,
                         &hit) != 0
        && (hit.unk10.unk6 & 2)) {
        y = arg0->unk64.unk14;
        x = arg0->unk64.unk12;
        arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, hit.unk18.unk0, 0x20);
        arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, (s16)-hit.unk18.unk2, 0x20);
        arg0->unk64.unk16 = 0;
        if ((y - arg0->unk64.unk14 >= 0 ? y - arg0->unk64.unk14 : arg0->unk64.unk14 - y) < 0x20
            && (x - arg0->unk64.unk12 >= 0 ? x - arg0->unk64.unk12 : arg0->unk64.unk12 - x) < 0x20) {
            return 1;
        }
        return 0;
    }
    arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, 0, 0x20);
    arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, 0, 0x20);
    return 0;
}

/* MOA fdat015 func_800A3004 */
s32 func_8009B228(MsnActor *arg0) {
    OvHit hit;
    OvVec a;

    if (func_80072360(arg0, &a, 1, 1, 1, 1) != 0
        && func_800719CC(arg0->unk48, &a, arg0->unk10.unk2, 0, 0, arg0->unk36, 10000, -0x80, 0x200, -0x200, 0x200,
                         &hit) != 0
        && (hit.unk10.unk6 & 2)) {
        return 1;
    }
    return 0;
}

/* MOA fdat005 func_800A256C's form, woken by bot word 0; word 1 switches to the double volley (words 1-2 time it) */
void func_8009B2E0(MsnActor *arg0) {
    MsnVec r;
    MsnPart *p;
    s32 s;
    s32 x;
    s32 y;
    s32 z;
    s32 lx;
    s32 ly;
    s32 lz;

    s = func_8009B08C(arg0);
    func_800762F4((Obj801C4F4C *)arg0);
    func_8004B010(0x83, D_801DFC60.unk6888 + 0x1000, &arg0->unk8, &arg0->unkCC, 100, 8000, 0x2134, 0, 0x32);
    if (((s32 *)&arg0->unk108)[0] == 1) {
        arg0->unk54 = func_8009BA88;
    }
    if (arg0->unk60 != NULL) {
        p = &arg0->unk60->unk20[4];
        p->unk8 += 0x1F1;
        p->unk26 |= 1;
    }
    func_800762F4((Obj801C4F4C *)arg0);
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_8009A868(arg0, &D_8009EA2C) != 0) {
            func_80076B7C(arg0);
        }
        return;
    }
    if (((s32 *)&arg0->unk108)[1] != 0) {
        x = arg0->unk8.unk0;
        y = arg0->unk8.unk2;
        lx = D_801DFC60.unk3180[0].unk8.unk0;
        ly = D_801DFC60.unk3180[0].unk8.unk2;
        z = arg0->unk8.unk4;
        lz = D_801DFC60.unk3180[0].unk8.unk4;
        func_800154D8(lx - x, ly - y, lz - z, &r);
        r.unk2 &= 0xFFF;
        if (r.unk2 >= 0x800) {
            r.unk2 -= 0x1000;
        }
        arg0->unk10.unk2 = r.unk2;
    } else {
        arg0->unk10.unk0 = 0;
    }
    if (((s32 *)&arg0->unk108)[0] != 1) {
        return;
    }
    if (((s32 *)&arg0->unk108)[1] == 0) {
        if (arg0->unk64.unk18 == 0 && s != 0) {
            arg0->unk64.unk18 = 0;
            if (arg0->unk3F == 0) {
                func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20,
                              &D_8009EA50, 1, 0, 1);
                arg0->unk3F = 2;
                arg0->unk148 = 0xF;
                arg0->unk14A = 0xB4;
                arg0->unk14B = 0xA0;
                arg0->unk14C = 0x8C;
                arg0->unk15C = 2;
                arg0->unk3E--;
            } else {
                arg0->unk3F--;
            }
        }
    } else if (((s32 *)&arg0->unk108)[2] == 0) {
        func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, &D_8009EA70, 1, 0,
                      1, 0, 0, arg0->unk48);
        func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, &D_8009EA70, 1, 2,
                      3, 0, 0, arg0->unk48);
        ((s32 *)&arg0->unk108)[1] = 0;
    } else {
        ((s32 *)&arg0->unk108)[2]--;
    }
    if (((s32 *)&arg0->unk108)[1] == 0 && func_8009B228(arg0) != 0) {
        if (arg0->unk3E == 0) {
            ((s32 *)&arg0->unk108)[1] = 1;
            ((s32 *)&arg0->unk108)[2] = 100;
            arg0->unk3E = 20;
        } else {
            arg0->unk3E--;
        }
    }
}

void func_8009B614(MsnActor *arg0, s32 arg1) {
    MsnVec v;

    if (((OvBotVars *)&arg0->unkFC)->unk110.w == 1) {
        v.unk0 = func_80015774(8000) - 4000;
        v.unk4 = func_80015774(8000) - 4000;
        v.unk2 = -func_80015774(2000);
    } else {
        v.unk0 = func_80015774(30000) - 15000;
        v.unk4 = func_80015774(30000) - 15000;
        v.unk2 = -func_80015774(2000);
    }
    func_800736EC((Obj801C52C0 *)arg0, arg1, (Sub801C55B4 *)&v);
}

void func_8009B6B0(MsnActor *arg0, s32 arg1) {
    MsnVec v;

    if (((OvBotVars *)&arg0->unkFC)->unk110.w == 1) {
        v.unk0 = func_800157A4(8000) - 4000;
        v.unk4 = func_800157A4(8000) - 4000;
        v.unk2 = -func_80015730(1000);
    } else {
        v.unk0 = func_800157A4(30000) - 15000;
        v.unk4 = func_800157A4(30000) - 15000;
        v.unk2 = -func_80015730(1000);
    }
    func_80073760(arg0, arg1, &v);
}

void func_8009B74C(MsnActor *arg0, s32 arg1) {
    MsnVec v;

    if (((OvBotVars *)&arg0->unkFC)->unk110.w == 1) {
        v.unk0 = func_800157A4(8000) - 4000;
        v.unk4 = func_800157A4(8000) - 4000;
        v.unk2 = -func_80015730(1000);
    } else {
        v.unk0 = func_800157A4(30000) - 15000;
        v.unk4 = func_800157A4(30000) - 15000;
        v.unk2 = -func_80015730(1000);
    }
    func_8007379C(arg0, arg1, &v);
}

/* fdat000 func_8009AC40's form: a hit or a sighting (1, 2) wakes the spawn group once; then a random move by unk41 */
s32 func_8009B7E8(MsnActor *arg0, s32 arg1, ...) {
    u8 *p;
    OvSpawn *s;
    s32 k;
    MsnActor *a;

    switch (arg1) {
    case 0x8100:
        return 0;
    case 4:
        if (arg0->unk40 != 0xFF) {
            arg0->unk40 = 0;
        }
        arg0->unk36 &= ~0x10;
        break;
    case 1:
    case 2:
        if (((OvBotVars *)&arg0->unkFC)->unk110.w == 0) {
            p = D_8009EA28;
            do {
                s = &D_801DFC60.unk580[*p++];
                k = s->unk0;
                if (k == 1) {
                    a = &D_801DFC60.unk3180[s->unk1];
                    ((s32 *)&a->unk108)[0] = k;
                }
            } while (*p != 0xFF);
            ((void (**)(s32))D_80097A1C)[2](3);
        }
        goto pick;
    case 5:
        return 0;
    }
    arg0->unk64.unk18 = 0;
pick:
    func_8002CC30();
    switch (arg0->unk41) {
    case 0:
    case 1:
        func_8009B614(arg0, D_8009EA98[func_800157F0(6, D_8009EA90, 1)]);
        break;
    case 2:
        func_8009B614(arg0, D_8009EAA4[func_800157F0(4, D_8009EAA0, 1)]);
        break;
    case 3:
        func_8009B614(arg0, D_8009EAAC[func_800157F0(4, D_8009EAA8, 1)]);
        break;
    case 4:
        func_8009B614(arg0, D_8009EAB4[func_800157F0(4, D_8009EAB0, 1)]);
        break;
    case 5:
        func_8009B614(arg0, D_8009EABC[func_800157F0(4, D_8009EAB8, 1)]);
        break;
    case 6:
        func_8009B614(arg0, D_8009EAC4[func_800157F0(3, D_8009EAC0, 1)]);
        break;
    case 7:
        func_8009B614(arg0, D_8009EACC[func_800157F0(3, D_8009EAC8, 1)]);
        break;
    case 8:
        func_8009B614(arg0, D_8009EAD4[func_800157F0(4, D_8009EAD0, 1)]);
        break;
    case 9:
        func_8009B614(arg0, D_8009EADC[func_800157F0(4, D_8009EAD8, 1)]);
        break;
    }
    return 0;
}

/* MOA fdat005 func_800A297C (fdat035 func_8009A864's distances, MOA's pick tables) */
s32 func_8009BA88(MsnActor *arg0, s32 arg1, ...) {
    s32 d;
    s32 k;

    d = func_800714C0((MsnBot *)arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 4:
        if (arg0->unk40 != 0xFF) {
            arg0->unk40 = 0;
        }
        arg0->unk36 &= ~0x10;
        break;
    case 1:
    case 2:
        k = func_8002CC30() & 0xF;
        goto pick;
    case 5:
        return 0;
    }
    arg0->unk64.unk18 = 0;
    if (d >= 20000) {
        func_8009B614(arg0, 2);
        return 0;
    }
    k = func_8002CC30() & 0x20;
pick:
    if (k <= 0x10) {
        return 0;
    }
    if (d > 8000) {
        func_8009B614(arg0, 2);
        return 0;
    }
    if (d < 2000) {
        func_8009B614(arg0, 3);
        return 0;
    }
    switch (arg0->unk41) {
    case 0:
    case 1:
        func_8009B614(arg0, D_8009EAE8[func_800157F0(6, D_8009EAE0, 1)]);
        break;
    case 2:
        func_8009B614(arg0, D_8009EAF4[func_800157F0(4, D_8009EAF0, 1)]);
        break;
    case 3:
        func_8009B614(arg0, D_8009EAFC[func_800157F0(4, D_8009EAF8, 1)]);
        break;
    case 4:
        func_8009B614(arg0, D_8009EB04[func_800157F0(4, D_8009EB00, 1)]);
        break;
    case 5:
        func_8009B614(arg0, D_8009EB0C[func_800157F0(4, D_8009EB08, 1)]);
        break;
    case 6:
        func_8009B614(arg0, D_8009EB14[func_800157F0(3, D_8009EB10, 1)]);
        break;
    case 7:
        func_8009B614(arg0, D_8009EB1C[func_800157F0(3, D_8009EB18, 1)]);
        break;
    case 8:
        func_8009B614(arg0, D_8009EB24[func_800157F0(4, D_8009EB20, 1)]);
        break;
    case 9:
        func_8009B614(arg0, D_8009EB2C[func_800157F0(4, D_8009EB28, 1)]);
        break;
    }
    return 0;
}

/* AC1 fdat034 func_801C5C8C, after waking its spawn group on the first hit */
void func_8009BCF8(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *p;
    OvSpawn *s;
    s32 k;
    MsnActor *a;

    if (((OvBotVars *)&arg0->unkFC)->unk110.w == 0) {
        p = D_8009EA28;
        do {
            s = &D_801DFC60.unk580[*p++];
            k = s->unk0;
            if (k == 1) {
                a = &D_801DFC60.unk3180[s->unk1];
                ((s32 *)&a->unk108)[0] = k;
            }
        } while (*p != 0xFF);
        ((void (**)(s32))D_80097A1C)[2](3);
    }
    if (arg0->unk3D == 0xC0) {
        arg0->unk3C = 0x81;
        arg0->unk36 |= 0x10;
        func_800734E0(arg0, arg1, arg2, arg3, 0xF33, &arg0->unkCC);
        arg0->unkCC <<= 6;
        arg0->unkCE <<= 6;
        arg0->unkD0 <<= 6;
        func_8009A584(arg0, 0, 0, 0x200, &arg0->unkCC, func_8009AB48);
        if (arg0->unk160 == 0) {
            func_80073168(arg0, arg1, arg4, 0x64, -1);
            arg0->unkD2 = -1;
        } else {
            arg0->unkD2 = func_80073498(arg0, arg4);
        }
        return;
    }
    if (arg0->unk160 == 0) {
        func_80073168(arg0, arg1, arg4, 0x32, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_8009BEE8(MsnActor *arg0) {
    u8 ids[4] = { 0x13, 0x15, 0x16, 0xFF };
    u8 *p;

    arg0->unk36 = 2;
    arg0->unk50 = func_8009AEB4;
    arg0->unk54 = func_8009B7E8;
    arg0->unk58 = func_8009B2E0;
    arg0->unk5C = func_8009BCF8;
    arg0->unk3F = 2;
    arg0->unk3E = 20;
    ((OvBotVars *)&arg0->unkFC)->unk114 = 0;
    ((OvBotVars *)&arg0->unkFC)->unk11C = 0;
    arg0->unk164 *= 4;
    p = ids;
    do {
        if (arg0 == &D_801DFC60.unk3180[D_801DFC60.unk580[*p++].unk1]) {
            ((OvBotVars *)&arg0->unkFC)->unk110.w = 1;
            arg0->unk54 = func_8009BA88;
            break;
        }
        ((OvBotVars *)&arg0->unkFC)->unk110.w = 0;
    } while (*p != 0xFF);
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_8009C054(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_8009AEB4;
    arg0->unk54 = func_8009B7E8;
    arg0->unk58 = func_8009B2E0;
    arg0->unk5C = func_8009BCF8;
    arg0->unk3F = 2;
    arg0->unk3E = 20;
    arg0->unk164 *= 4;
    ((OvBotVars *)&arg0->unkFC)->unk110.w = 1;
    ((OvBotVars *)&arg0->unkFC)->unk114 = 0;
    ((OvBotVars *)&arg0->unkFC)->unk11C = 0;
    arg0->unk54 = func_8009BA88;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_8009C108(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_8009AEB4;
    arg0->unk54 = func_8009B7E8;
    arg0->unk58 = func_8009B2E0;
    arg0->unk5C = func_8009BCF8;
    arg0->unk3F = 2;
    arg0->unk3E = 20;
    arg0->unk164 *= 4;
    ((OvBotVars *)&arg0->unkFC)->unk11C = 1;
    ((OvBotVars *)&arg0->unkFC)->unk110.w = 1;
    ((OvBotVars *)&arg0->unkFC)->unk114 = 0;
    arg0->unk54 = func_8009BA88;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_8009C1BC(void) {
}

void func_8009C1C4(void) {
}

void func_8009C1CC(MsnActor *arg0) {
    func_8007427C((MsnBot *)arg0, 0, 1, D_80073D44);
    arg0->unk64.unkE = 0x100;
    if (arg0->unk40 != 0xFF) {
        if (func_8007321C(arg0, D_8009EB30) != 0) {
            func_80076B7C(arg0);
        }
    } else {
        func_8004B010(0x85, (u8 *)D_801DFC60.unk6888 + 0x1000, &arg0->unk8, &arg0->unkCC, 100, 8000, 0x2134, 0, 0x32);
    }
}

s32 func_8009C27C(MsnActor *arg0, s32 arg1, ...) {
    return 0;
}

void func_8009C290(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80073168(arg0, arg1, arg4, 0x32, 0x100);
    }
}

/* AC1 fdat018 func_801C6AD4 */
void func_8009C2C8(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_8009C1C4;
    arg0->unk54 = func_8009C27C;
    arg0->unk58 = func_8009C1CC;
    arg0->unk5C = func_8009C290;
    arg0->unk164 *= 4;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

/* MOA fdat000 func_800A1F50 */
void func_8009C358(MsnActor *arg0) {
    arg0->unk36 = 2;
    func_8004CF74(&arg0->unk64, 0, 0, 0);
}

/* AC1 fdat082 func_801C6568 */
void func_8009C38C(Obj801C4E64 *arg0) {
    arg0->unk36 = 1;
    func_8004CF74(&arg0->unk64, 0, 0, 0);
}

/* MOA fdat005 func_800A50BC (without the box the trigger hands on) */
void func_8009C3C0(OvArea *arg0) {
    OvTrig *t;

    if (((OvTrig *)arg0->unk38)->unk12 >= 0) {
        D_801F4588.unk24 += ((OvTrig *)arg0->unk38)->unk12;
    } else {
        D_801F4588.unk28 += ((OvTrig *)arg0->unk38)->unk12;
    }
    t = (OvTrig *)arg0->unk38;
    if (t->unk10 != 0) {
        arg0->unk1E = t->unk10;
        arg0->unk2C = NULL;
    } else if (t->unkC != 0x63) {
        func_8006B1A8(arg0);
    } else {
        arg0->unk2C = NULL;
    }
}

/* MOA fdat010 func_800A2708 */
s32 func_8009C460(OvArea *arg0, s32 arg1, s32 arg2, ...) {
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
                    func_8004B464(t->unk4, (OvVec *)&arg0->unk10, t->unk5, 0);
                }
                if (t->unk3 != 0) {
                    D_8009EB54.unk11 = t->unk3 * 100;
                    func_80084598(0, &v, D_8009EB54.unk11 & 0x3FC, t->unk3 * 2 - 1, (s32 *)&D_8009EB54);
                }
                if (t->unk2 != 0) {
                    func_80084F44((OvActor *)arg0, (OvVec *)&arg0->unk10, 0x1E, 0x14, t->unk2, 0);
                }
                if (t->unkC != 0 && t->unkC != 0x63) {
                    fx.unk0 = 0x17;
                    fx.unk2 = t->unkE;
                    fx.unk4 = t->unkD;
                    func_800852EC(0, &v, &fx, t->unkC, 1);
                }
                if (func_8006B260(arg0) != 0) {
                    func_8009C3C0(arg0);
                    func_80088030(t->unk6, t->unk7, t->unk8, t->unkA, t->unkB);
                } else {
                    func_8009C3C0(arg0);
                }
            } else {
                t->unk0 = d;
            }
        }
    }
    return 0;
}

/* MOA fdat010 func_800A2918 */
void func_8009C670(OvArea *arg0) {
    OvLift *task;

    task = func_8006FED8(0);
    arg0->unk2C = task;
    task->unk4 = func_8009C460;
}

/* func_8009C6A8's node lookup: an inline function, whose parameter keeps retail's copy of the loaded index */
static inline OvNode *node_of(s32 i) {
    return &D_801D9250[i];
}

/* A lamp switch's tick: counts down its delay, then blends the node's link bytes and the lamp record unk13
   between records unk14 and unk15 as the task's count runs down */
void func_8009C6A8(OvArea *arg0) {
    StgSwitch25 *sw;
    StgTask25 *t;
    StgLamp25 *a;
    StgLamp25 *b;
    StgLamp25 *d;
    s32 f;

    sw = (StgSwitch25 *)arg0->unk38;
    if (sw->unk16 == 0) {
        t = (StgTask25 *)arg0->unk2C;
        if (t->unk10 >= 0) {
            OvNode *n;

            f = 0x1000 - (t->unk10 << 12) / sw->unk18;
            if (sw->unk0 != 0) {
                n = node_of(sw->unk0);
                n->unk29 = sw->unk1[0] + (((sw->unkA[0] - sw->unk1[0]) * f) >> 12);
                n->unk2A = sw->unk1[1] + (((sw->unkA[1] - sw->unk1[1]) * f) >> 12);
                n->unk2B = sw->unk1[2] + (((sw->unkA[2] - sw->unk1[2]) * f) >> 12);
                n->unk2C = sw->unk1[3] + (((sw->unkA[3] - sw->unk1[3]) * f) >> 12);
                n->unk2D = sw->unk1[4] + (((sw->unkA[4] - sw->unk1[4]) * f) >> 12);
                n->unk2E = sw->unk1[5] + (((sw->unkA[5] - sw->unk1[5]) * f) >> 12);
                n->unk2F = sw->unk1[6] + (((sw->unkA[6] - sw->unk1[6]) * f) >> 12);
                n->unk30[0] = sw->unk1[7] + (((sw->unkA[7] - sw->unk1[7]) * f) >> 12);
                n->unk30[1] = sw->unk1[8] + (((sw->unkA[8] - sw->unk1[8]) * f) >> 12);
            }
            if (sw->unk13 != 0xFF) {
                a = &((StgModels25 *)&D_801A15B8)->unk6B4C[sw->unk14];
                b = &((StgModels25 *)&D_801A15B8)->unk6B4C[sw->unk15];
                d = &((StgModels25 *)&D_801A15B8)->unk6B4C[sw->unk13];
                d->unk0[0] = a->unk0[0] + (((b->unk0[0] - a->unk0[0]) * f) >> 12);
                d->unk0[1] = a->unk0[1] + (((b->unk0[1] - a->unk0[1]) * f) >> 12);
                d->unk0[2] = a->unk0[2] + (((b->unk0[2] - a->unk0[2]) * f) >> 12);
                d->unk0[3] = a->unk0[3] + (((b->unk0[3] - a->unk0[3]) * f) >> 12);
                d->unk0[4] = a->unk0[4] + (((b->unk0[4] - a->unk0[4]) * f) >> 12);
                d->unk0[5] = a->unk0[5] + (((b->unk0[5] - a->unk0[5]) * f) >> 12);
                d->unk0[6] = a->unk0[6] + (((b->unk0[6] - a->unk0[6]) * f) >> 12);
                d->unk0[7] = a->unk0[7] + (((b->unk0[7] - a->unk0[7]) * f) >> 12);
                d->unk0[8] = a->unk0[8] + (((b->unk0[8] - a->unk0[8]) * f) >> 12);
                d->unk50[0] = a->unk50[0] + (((b->unk50[0] - a->unk50[0]) * f) >> 12);
                d->unk50[1] = a->unk50[1] + (((b->unk50[1] - a->unk50[1]) * f) >> 12);
                d->unk50[2] = a->unk50[2] + (((b->unk50[2] - a->unk50[2]) * f) >> 12);
                d->unk50[3] = a->unk50[3] + (((b->unk50[3] - a->unk50[3]) * f) >> 12);
                d->unk50[4] = a->unk50[4] + (((b->unk50[4] - a->unk50[4]) * f) >> 12);
                d->unk50[5] = a->unk50[5] + (((b->unk50[5] - a->unk50[5]) * f) >> 12);
                d->unk50[6] = a->unk50[6] + (((b->unk50[6] - a->unk50[6]) * f) >> 12);
                d->unk50[7] = a->unk50[7] + (((b->unk50[7] - a->unk50[7]) * f) >> 12);
                d->unk50[8] = a->unk50[8] + (((b->unk50[8] - a->unk50[8]) * f) >> 12);
                d->unk62 = a->unk62 + (((b->unk62 - a->unk62) * f) >> 12);
                d->unk63 = a->unk63 + (((b->unk63 - a->unk63) * f) >> 12);
                d->unk64 = a->unk64 + (((b->unk64 - a->unk64) * f) >> 12);
                d->unk66 = a->unk66 + (((b->unk66 - a->unk66) * f) >> 12);
                func_80014040((MATRIX *)d, (MATRIX *)d->unk14, 1);
                func_80014040((MATRIX *)d, (MATRIX *)d->unk28, 2);
                func_80014040((MATRIX *)d, (MATRIX *)d->unk3C, 3);
            }
            t->unk10--;
        }
    } else {
        sw->unk16--;
        if (((StgTask25 *)arg0->unk2C)->unk12 != 0) {
            OvNode *n;
            s32 k;

            k = sw->unk0;
            ((StgTask25 *)arg0->unk2C)->unk12 = 0;
            n = &D_801D9250[k];
            ((StgModels25 *)&D_801A15B8)->unk6B4C[((StgSwitch25 *)arg0->unk38)->unk13] =
                ((StgModels25 *)&D_801A15B8)->unk6B4C[((StgSwitch25 *)arg0->unk38)->unk14];
            n->unk29 = sw->unk1[0];
            n->unk2A = sw->unk1[1];
            n->unk2B = sw->unk1[2];
            n->unk2C = sw->unk1[3];
            n->unk2D = sw->unk1[4];
            n->unk2E = sw->unk1[5];
            n->unk2F = sw->unk1[6];
            n->unk30[0] = sw->unk1[7];
            n->unk30[1] = sw->unk1[8];
        }
    }
}

void func_8009CE48(OvArea *arg0) {
    u8 unused[0x90]; /* unused: retail's frame has the 0x90 bytes (as fdat000 func_8009BD5C) */
    StgTask25 *t;

    t = func_8006FED8(4);
    arg0->unk2C = (OvLift *)t;
    t->unk0 = func_8009C6A8;
    ((StgSwitch25 *)arg0->unk38)->unk16 *= 22;
    ((StgSwitch25 *)arg0->unk38)->unk18 *= 22;
    ((StgTask25 *)arg0->unk2C)->unk10 = ((StgSwitch25 *)arg0->unk38)->unk18 -= ((StgSwitch25 *)arg0->unk38)->unk16;
    if (((StgSwitch25 *)arg0->unk38)->unk1A != 0) {
        ((StgTask25 *)arg0->unk2C)->unk12 = 1;
    } else {
        ((StgTask25 *)arg0->unk2C)->unk12 = 0;
    }
}

/* MOA fdat170 func_80099778 */
void func_8009CF20(OvArea *arg0) {
    s32 i;
    StgZoneParm *p;

    i = arg0 - D_801BC328;
    if (D_801A15B8.unk6A48[i >> 5] & (1 << (i & 0x1F))) {
        p = (StgZoneParm *)arg0->unk38;
        func_8004BC80((OvVec *)&arg0->unk18, (OvVec *)&arg0->unk20, p->unk0, p->unk2, p->unk3, p->unk4, p->unk5,
                      p->unk6);
    }
}

/* MOA fdat170 func_80099814 */
void func_8009CFBC(OvArea *arg0) {
    s32 unused[36];
    OvLift *task;

    task = func_8006FED8(0);
    arg0->unk2C = task;
    task->unk0 = func_8009CF20;
    arg0->unk2C->unk4 = 0;
}

/* MOA fdat010 func_800A2950 */
void func_8009D000(OvMine *arg0) {
    OvMineTask *t;
    StgFx *e;
    s32 dx;
    s32 dy;
    s32 dz;

    t = arg0->unk14;
    if (!(t->unk8 & 7) && (D_801A15B8.unk6A48[(s16)arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F)))) {
        dx = D_801DFC60.unk3180[0].unk8.unk0 - arg0->unk0;
        dy = D_801DFC60.unk3180[0].unk8.unk2 - arg0->unk2;
        dz = D_801DFC60.unk3180[0].unk8.unk4 - arg0->unk4;
        if (func_80029760(dx * dx + dy * dy + dz * dz) < 6000) {
            e = (StgFx *)func_800843EC(0, (OvVec *)arg0, &D_8009EB58);
            e->unk10 = 5;
            e->unkBC = 200;
            e->unkBA = 200;
            e->unkBE = 100;
        }
    }
    t->unk8++;
}

/* MOA fdat010 func_800A2A68 */
void func_8009D118(OvMine *arg0) {
    arg0->unkA += 0x80;
}

/* AC1 fdat086 func_801C6974 */
void func_8009D12C(MsnMine *arg0) {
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
            t->unkC = &D_801D9250[n->unk28];
        } else {
            n = &D_801D9250[arg0->unk28];
            t->unkC = n;
            arg0->unk0 = n->unk0;
            arg0->unk2 = n->unk2;
            arg0->unk4 = n->unk4;
        }
    }
    arg0->unkE = func_8006C48C(arg0->unkE, arg0);
}

/* AC1 fdat086 func_801C6BA0 */
void func_8009D354(MsnMine *arg0) {
    MsnVec b;
    MsnShot s;
    MsnMineTask *t;
    MsnActor *a;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;

    t = arg0->unk14;
    if (!(++t->unk8 & 7)) {
        a = D_801E2DE0;
        i = 16;
        do {
            if (a->unk0 != NULL) {
                dx = (a->unk8.unk0 - arg0->unk0) >> 2;
                dy = (a->unk8.unk2 - arg0->unk2) >> 2;
                dz = (a->unk8.unk4 - arg0->unk4) >> 2;
                if ((u32)(dx * dx + dy * dy + dz * dz) < (u32)t->unkC) {
                    func_8009D45C(arg0, &s, &b, &b, 0);
                }
            }
            a++;
        } while (--i != 0);
    }
}

/* MOA fdat010 func_800A2E20 */
s32 func_8009D45C(OvMine *arg0, OvShot *arg1, OvVec *arg2, OvVec *arg3, s32 arg4) {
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
        func_80070F10();
        if (D_801A15B8.unk6A48[(s16)arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F))) {
            v.unk0 = arg0->unk0;
            v.unk4 = arg0->unk4;
            v.unk2 = arg0->unk2 - (arg0->unk20 >> 1);
            func_800843EC(0, &v, &D_8009EB5C);
            func_80084F44((OvActor *)arg0, &v, 0xA, 0x14, 8, 0);
        }
        if (arg0->unk24 != 0) {
            fx.unk0.unk0 = 0x17;
            fx.unk0.unk2 = arg0->unk26;
            fx.unk0.unk4 = arg0->unk25;
            fx.unk8 = *(OvVec *)&arg0->unk0;
            func_800852EC(0, (OvVec *)arg0, (OvFxArg *)&fx, arg0->unk24, 1);
        }
        if (arg0->unk22 != 0) {
            arg0->unk6 = D_801D8F50.unk300[arg0->unk22].unk6;
            t->unk0 = func_8009D000;
            t->unk8 = 0;
        } else {
            arg0->unk6 = -1;
            arg0->unk14 = NULL;
            arg0->unk1C |= 0x8000;
            func_80070F10();
        }
        return 0;
    }
}

/* MOA fdat010 func_800A2FE0 */
void func_8009D61C(OvMine *arg0) {
    OvMineTask *task;
    u16 n;

    task = func_8007141C(8);
    arg0->unk14 = task;
    task->unk4 = func_8009D45C;
    switch (arg0->unk23) {
    case 1:
        arg0->unk14->unk0 = func_8009D118;
        break;
    case 2:
        arg0->unk14->unk0 = func_8009D12C;
        arg0->unk14->unkC = &D_801D9250[arg0->unk28];
        break;
    case 3:
        arg0->unk14->unk0 = func_8009D354;
        n = arg0->unk28;
        arg0->unk14->unkC = (OvNode *)((u32)(n * n) >> 4);
        arg0->unk14->unk8 = func_8002CC30() & 0x1F;
        break;
    }
    arg0->unk14->unk9 = 0;
}

/* AC1 fdat086 func_801C72BC */
void func_8009D724(MsnZone *arg0) {
    MsnBox b;

    b.unk0.unk0 = arg0->unk0 + (arg0->unk22 << 8);
    b.unk0.unk2 = arg0->unk2 + (arg0->unk23 << 8);
    b.unk0.unk4 = arg0->unk4 + (arg0->unk24 << 8);
    b.unk8.unk0 = arg0->unk0 + (arg0->unk25 << 8);
    b.unk8.unk2 = arg0->unk2 + (arg0->unk26 << 8);
    b.unk8.unk4 = arg0->unk4 + (arg0->unk27 << 8);
    func_8004BC80(&b.unk0, &b.unk8, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

/* MOA fdat010 func_800A3754 */
void func_8009D804(OvZone *arg0) {
    OvLift *task;

    task = func_8007141C(0);
    arg0->unk14 = task;
    task->unk0 = func_8009D724;
}

/* MOA fdat005 func_800A56E0 */
void func_8009D83C(OvTrigBox *arg0) {
    OvBox b;
    s32 i;
    MsnActor *a;

    b.unk0.unk0 = arg0->unk0 + (arg0->unk22 << 8);
    b.unk8.unk0 = arg0->unk0 + (arg0->unk25 << 8);
    b.unk0.unk2 = arg0->unk2 + (arg0->unk23 << 8);
    b.unk8.unk2 = arg0->unk2 + (arg0->unk26 << 8);
    b.unk0.unk4 = arg0->unk4 + (arg0->unk24 << 8);
    b.unk8.unk4 = arg0->unk4 + (arg0->unk27 << 8);
    if (D_80097A2A != 0xFFFF) {
        a = (MsnActor *)D_801E2DE0;
        if (a->unk8.unk0 >= b.unk0.unk0 && a->unk8.unk0 <= b.unk8.unk0
            && a->unk8.unk2 >= b.unk0.unk2 && a->unk8.unk2 <= b.unk8.unk2
            && a->unk8.unk4 >= b.unk0.unk4 && a->unk8.unk4 <= b.unk8.unk4) {
            D_800424E8.unk10 |= 1 << arg0->unk28;
            if (arg0->unk28 == 0) {
                D_8009EB84 = 1;
            }
        } else if (arg0->unk28 == 0) {
            D_8009EB84 = 0;
        }
        if (D_80097A18 != 3 || D_8009EB84 != 0) {
            switch (arg0->unk28) {
            case 1:
                D_800424E8.unk226 = b;
                break;
            case 2:
                D_800424E8.unk236 = b;
                break;
            }
        }
    }
    if (arg0->unk28 == 1) {
        for (a = &((MsnActor *)D_801E2DE0)[1], i = 15; i != 0; a++, i--) {
            if (a->unk0 != NULL && (a->unk36 & 0x100)
                && (a->unk8.unk0 < b.unk0.unk0 || a->unk8.unk0 > b.unk8.unk0
                    || a->unk8.unk2 < b.unk0.unk2 || a->unk8.unk2 > b.unk8.unk2
                    || a->unk8.unk4 < b.unk0.unk4 || a->unk8.unk4 > b.unk8.unk4)) {
                if (a->unk54 != NULL) {
                    a->unk54(a, 8, &b);
                }
            }
        }
    }
}

/* MOA fdat010 func_800A3754 */
void func_8009DBA0(OvZone *arg0) {
    OvLift *task;

    task = func_8007141C(0);
    arg0->unk14 = task;
    task->unk0 = func_8009D83C;
}

void func_8009DBD8(void) {
}

void func_8009DBE0(void) {
    s32 c;
    s32 j;
    u8 k;
    MsnVec *pos;

    j = 0;
    if (D_80097A24 & 0x100) {
        D_8009EB73 = 0xFF;
        D_8009EB71 = 0xFF;
    }
    if (D_8009EB69) {
        OvSpawn *s;
        u8 *p;
        u8 n;

        n = 0;
        p = D_8009EB60;
        s = &D_801DFC60.unk580[*p++];
        if (s->unk0 == 3) {
            goto al;
        }
        n++;
        goto ad;
    al:
        if (*p == 0xFF) {
            goto ad;
        }
        s = &D_801DFC60.unk580[*p++];
        if (s->unk0 == 3) {
            goto al;
        }
        n++;
    ad:
        if (n == 0) {
            D_8009EB69 = 0;
        }
    }
    if (D_8009EB6A) {
        OvSpawn *s;
        u8 *p;
        u8 n;

        n = 0;
        p = D_8009EB64;
        s = &D_801DFC60.unk580[*p++];
        if (s->unk0 == 3) {
            goto bl;
        }
        n++;
        goto bd;
    bl:
        if (*p == 0xFF) {
            goto bd;
        }
        s = &D_801DFC60.unk580[*p++];
        if (s->unk0 == 3) {
            goto bl;
        }
        n++;
    bd:
        if (n == 0) {
            D_8009EB6A = 0;
        }
    }
    switch (D_8009EB71) {
    case 0:
        JTBL_PAD();
        func_80070EA0();
        func_8008A558(0x200);
        D_801E2E46 = 1;
        D_801E6540.unk0 = 0;
        D_801E6540.unk1C.unk0 = ((StgModelsPP25 *)&D_801A15B8)->unk7854.unk0;
        D_801E6540.unk1C.unk2 = ((StgModelsPP25 *)&D_801A15B8)->unk7854.unk2;
        D_801E6540.unk1C.unk4 = ((StgModelsPP25 *)&D_801A15B8)->unk7854.unk4;
        D_801E6540.unk24.unk0 = ((StgModelsPP25 *)&D_801A15B8)->unk785C.unk0;
        D_801E6540.unk24.unk2 = ((StgModelsPP25 *)&D_801A15B8)->unk785C.unk2;
        D_801E6540.unk24.unk4 = ((StgModelsPP25 *)&D_801A15B8)->unk785C.unk4;
        {
            s32 i, off;
            for (i = 0, off = 28; i < 0x200; i++) {
                u16 *f = (u16 *)((u8 *)&D_801D9250[i] + off);
                if (((s16 *)f)[-11] != -1 && (*f & 0x2000)) {
                    D_8009EB74++;
                }
            }
        }
        D_8009EB71++;
        break;
    case 1:
        D_8009EB71++;
        break;
    case 2:
        if (D_8009EB73 < 2) {
            if ((s16)D_801DFC60.unk3180[0].unk2C != 0x7FFF) {
                if ((s16)D_801DFC60.unk3180[0].unk2C - D_801DFC60.unk3180[0].unk8.unk2 >= 0x5DC) {
                    goto act;
                }
                break;
            }
            if ((s16)D_801DFC60.unk3180[0].unk2E - D_801DFC60.unk3180[0].unk8.unk2 < 0x5DC) {
                break;
            }
        act:
            func_80050ED0(0, 0, 9);
            func_80050ED0(0, 0, 0xC);
            func_80050ED0(0, 0, 0xA);
            {
                u8 *p = D_8009EB60;

                do {
                OvSpawn *s;

                s = &D_801DFC60.unk580[*p++];
                if (s->unk0 == 1) {
                    ((StgActor25 *)D_801DFC60.unk3180)[s->unk1].unk108 = 1;
                }
            } while (*p != 0xFF);
            }
            D_8009EB71++;
            D_8009EB73 = 0xFF;
        }
        break;
    case 3:
        if (func_80050834() && !(D_80097A24 & 0x301)) {
            D_8009EB71++;
            func_80050ED0(0, 0, 0xC7);
            D_8009EB73 = 0xFF;
        }
        break;
    case 4:
        if (func_80050834()) {
            func_8004A664(0x100);
            D_8009EB71 = 0xFF;
        }
        break;
    }
    switch (D_8009EB73) {
    case 0: {
        MsnVec *pos = &D_801DFC60.unk3180[0].unk8;

        if (pos->unk0 >= -0x5250 && pos->unk0 <= -0x610) {
            if (pos->unk4 >= 0x680) {
                if (pos->unk4 < 0x5241 && !D_8009EB69 && !D_8009EB6A) {
                    func_80050ED0(0, 0, 6);
                    D_8009EB72 = 0;
                    D_8009EB73++;
                }
            }
        }
        break;
    }
    case 1: {
        MsnVec *pos;

        if (func_80050834() && D_8009EB72++ >= 0xDC) {
            func_8008A558(2);
            D_8009EB73++;
            break;
        }
        pos = &D_801DFC60.unk3180[0].unk8;
        if ((pos->unk0 >= -0x3B30 && pos->unk0 <= -0x1DB0) && (pos->unk4 >= 0x1D7E && pos->unk4 <= 0x3B00)) {
            func_80050ED0(0, 0, 9);
            func_80050ED0(0, 0, 0xA);
            {
                u8 *p = D_8009EB6C;

                do {
                OvSpawn *s;

                s = &D_801DFC60.unk580[*p++];
                if (s->unk0 == 1) {
                    ((StgActor25 *)D_801DFC60.unk3180)[s->unk1].unk110 = 1;
                }
            } while (*p != 0xFF);
            }
            D_8009EB70 = 1;
            D_8009EB71 = 0xFF;
            D_8009EB73 = 0xFF;
        }
        break;
    }
    case 2: {
        MsnVec *pos;
        OvSpawn *s;
        u8 *p;
        u8 n;

        n = 0;
        p = D_8009EB6C;
        s = &D_801DFC60.unk580[*p++];
        if (s->unk0 != 1) {
            goto cl;
        }
        n++;
        goto cd;
    cl:
        k = *p;
        if (k == 0xFF) {
            goto cd;
        }
        j = k;
        j += (u8)j & 0x100;
        s = (OvSpawn *)((u8 *)&D_801DFC60.unk580[j] + ((u8)j & 0x100));
        p++;
        if (s->unk0 != 1) {
            goto cl;
        }
        n++;
    cd:
        s = &D_801DFC60.unk580[28];
        if (s->unk0 == 1) {
            n++;
        }
        if (n == 0) {
            func_80050ED0(0, 0, 0x27);
            D_8009EB73++;
        }
        pos = &D_801DFC60.unk3180[0].unk8;
        if ((pos->unk0 >= -0x3B30 && pos->unk0 <= -0x1DB0) && (pos->unk4 >= 0x1D7E && pos->unk4 <= 0x3B00)) {
            {
                u8 *p = D_8009EB6C;

                do {
                OvSpawn *s;

                s = &D_801DFC60.unk580[*p++];
                if (s->unk0 == 1) {
                    ((StgActor25 *)D_801DFC60.unk3180)[s->unk1].unk110 = 1;
                }
            } while (*p != 0xFF);
            }
        }
        break;
    }
    case 3:
        if (func_80050834()) {
            func_8008A558(3);
            D_8009EB73++;
        }
        break;
    case 4:
        func_80050ED0(0, 0, 0x9A);
        func_8004A664(0x80);
        D_8009EB73++;
        break;
    }
    if (D_8009EB70 && func_80050834()) {
        func_80050ED0(0, 0, 0xC7);
        func_8004A664(0x100);
        D_8009EB71 = 0xFF;
        D_8009EB70 = 0;
        D_8009EB73 = 0xFF;
    }
    if (D_8009EB71 < 3 && D_8009EB73 < 2) {
        c = 0;
        {
            s32 i, off;
            for (i = 0, off = 28; i < 0x200; i++) {
                u16 *f = (u16 *)((u8 *)&D_801D9250[i] + off);
                if (((s16 *)f)[-11] != -1 && (*f & 0x2000)) {
                    c++;
                }
            }
        }
        if (c != D_8009EB74) {
            D_8009EB71 = 0xFF;
            D_8009EB73 = 0xFF;
            func_80050ED0(0, 0, 0xD);
            func_80050ED0(0, 0, 0xA);
            D_8009EB70 = 1;
        }
    }
    if (D_8009EB71 >= 1 && D_8009EB71 <= 2 && D_8009EB73 < 2) {
        u8 n;
        u8 *p;
        OvSpawn *s;

        n = 0;
        p = D_8009EB6C;
        for (;;) {
            s = &D_801DFC60.unk580[*p++];
            if (s->unk0 == 1 && ((StgActor25 *)D_801DFC60.unk3180)[s->unk1].unk110 == 1) {
                n = 1;
                break;
            }
            if (*p == 0xFF) break;
        }
        if (n) {
            D_8009EB71 = 0xFF;
            D_8009EB73 = 0xFF;
            func_80050ED0(0, 0, 0xD);
            func_80050ED0(0, 0, 0xA);
            D_8009EB70 = 1;
        }
    }
    pos = &D_801DFC60.unk3180[0].unk8;
    if (!D_8009EB83 && (pos->unk0 >= 0xB90 && pos->unk0 <= 0x3410) && (pos->unk4 >= 0x2840 && pos->unk4 <= 0x3440)) {
        u8 *p;
        OvSpawn *s;

        p = D_8009EB78;
        D_8009EB83 = 1;
        do {
            s = &D_801DFC60.unk580[*p++];
            if (s->unk0 == 1) {
                ((StgActor25 *)D_801DFC60.unk3180)[s->unk1].unk108 = 1;
            }
        } while (*p != 0xFF);
        p = D_8009EB7C;
        do {
            s = &D_801DFC60.unk580[*p++];
            if (s->unk0 == 1) {
                ((StgActor25 *)D_801DFC60.unk3180)[s->unk1].unk108 = 1;
            }
        } while (*p != 0xFF);
        p = D_8009EB80;
        do {
            s = &D_801DFC60.unk580[*p++];
            if (s->unk0 == 1) {
                ((StgActor25 *)D_801DFC60.unk3180)[s->unk1].unk108 = 1;
            }
        } while (*p != 0xFF);
    }
    func_80088760();
}

s32 func_8009E7F4(s32 arg0) {
    switch (arg0) {
    case 0:
        D_8009EB68++;
        break;
    case 1:
        break;
    case 2:
        D_8009EB6A = 1;
        break;
    case 3:
        D_8009EB69 = 1;
        break;
    }
}

void func_8009E868(s32 *arg0) {
    *arg0 = D_8009EB68 * 5000;
}
