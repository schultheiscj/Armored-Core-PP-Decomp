#include "fdat055.h"

void func_80098010(MsnActor *arg0) {
    s32 v;

    v = ((OvBotVars *)&arg0->unkFC)->unk110.b;
    v++;
    if (v > 20) {
        v = 20;
    }
    ((OvBotVars *)&arg0->unkFC)->unk110.b = v;
}

void func_80098034(MsnActor *arg0) {
    s32 v;

    v = ((OvBotVars *)&arg0->unkFC)->unk110.b;
    v--;
    if (v < -20) {
        v = -20;
    }
    ((OvBotVars *)&arg0->unkFC)->unk110.b = v;
}

void func_80098058(MsnActor *arg0) {
    s32 v;

    v = ((OvBotVars *)&arg0->unkFC)->unk110.b;
    if (v > 0) {
        v--;
    } else if (v < 0) {
        v++;
    }
    ((OvBotVars *)&arg0->unkFC)->unk110.b = v;
}

INCLUDE_RODATA("asm/USA/fdat055/nonmatchings/fdat055", D_80097A38);

/* the walk step: turn toward the heading func_80073BE8 picks (offset by the motion in unk3C), then move 1000 along it */
void func_80098084(MsnActor *arg0) {
    MsnVec v;
    s32 a;
    s32 off;
    s32 k;

    a = func_80073BE8(arg0);
    off = 0;
    switch (arg0->unk3C) {
    case 1:
        func_80098010(arg0);
    turn:
        arg0->unk10.unk2 = func_80013D28(arg0->unk10.unk2, a, ((MsnActorDef *)arg0->unk4)->unk8);
        func_80015124(arg0->unk10.unk2 + off, (Sub801C55B4 *)&v);
        func_80014D44((Sub801C55B4 *)&v, 1000, (Sub801C55B4 *)&arg0->unkCC);
        break;
    case 2:
        func_80098010(arg0);
        a += 0x200;
        goto turn;
    case 3:
        func_80098010(arg0);
        a -= 0x200;
        goto turn;
    case 6:
        func_80098034(arg0);
        a += 0x800;
        off = 0x800;
        goto turn;
    case 7:
        func_80098034(arg0);
        a += 0x600;
        off = 0x800;
        goto turn;
    case 8:
        func_80098034(arg0);
        a += 0xA00;
        off = 0x800;
        goto turn;
    case 4:
        func_80098010(arg0);
        a += 0x400;
        goto turn;
    case 5:
        func_80098010(arg0);
        a -= 0x400;
        goto turn;
    default:
        func_80098058(arg0);
        func_80014DC0((Sub801C55B4 *)&arg0->unkCC, 500, 1000, (Sub801C55B4 *)&arg0->unkCC);
        break;
    }
    k = ((OvBotVars *)&arg0->unkFC)->unk110.b;
    func_8004B274(0x8B, (u8 *)D_801DFC60.unk6888 + 0x1300, (OvVec *)&arg0->unk8, 60, 5000, 6000, k);
    if (func_8004D63C((Sub801C5798 *)&arg0->unk64, (Sub801C55B4 *)&arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

/* AC1 fdat084 func_801C59C4 */
void func_80098244(MsnActor *arg0, s32 arg1) {
    MsnBox b;
    MsnVec v;
    s32 m;

    m = arg1;
    func_80014D44((MsnVec *)&arg0->unkCC, 500, &v);
    v.unk0 += arg0->unk8.unk0;
    v.unk4 += arg0->unk8.unk4;
    b.unk0.unk0 = v.unk0 - 50;
    b.unk8.unk0 = v.unk0 + 50;
    b.unk0.unk4 = v.unk4 - 50;
    b.unk8.unk4 = v.unk4 + 50;
    b.unk0.unk2 = arg0->unk8.unk2 - arg0->unk2A;
    b.unk8.unk2 = arg0->unk8.unk2 + 100;
    if (func_8006FB60(&b, arg0->unk3A) == 0) {
        func_80098578(arg0, 5);
        m = arg0->unk41;
    }
    arg0->unk3C = m;
    func_800762F4(arg0);
    func_80075004(arg0, 0, 0, 0, (MsnVec *)&arg0->unkCC, func_80098084);
}

/* AC1 fdat022 func_801C5B10 */
s32 func_80098344(MsnActor *arg0) {
    OvHit hit;
    OvVec v;

    if (func_80072360(arg0, &v, 1, 0, 1, 1) != 0
        && func_800719CC(arg0->unk48, &v, arg0->unk10.unk2, 0, 0, arg0->unk36, 8000, -800, 800, -1100, 1100, &hit) != 0
        && (hit.unk10.unk6 & 2)) {
        arg0->unk64.unk12 = hit.unk18.unk0;
        arg0->unk64.unk14 = -hit.unk18.unk2;
        arg0->unk64.unk16 = 0;
        return 1;
    }
    arg0->unk64.unk16 = 0;
    arg0->unk64.unk14 = 0;
    arg0->unk64.unk12 = 0;
    return 0;
}

void func_80098430(MsnActor *arg0) {
    s32 r;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_8007321C(arg0, &D_8009C078) != 0) {
            func_80076B7C(arg0);
        }
        return;
    }
    r = func_80098344(arg0);
    if (arg0->unk3E != 0) {
    fire:
        if (arg0->unk3E & 1) {
            func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, D_8009C09C, 1, 0,
                          1);
            arg0->unk148 = 0xF;
            arg0->unk14A = 0xC8;
            arg0->unk14B = 0xA0;
            arg0->unk14C = 0x8C;
            arg0->unk15C = 1;
        }
        if (--arg0->unk3E == 0) {
            arg0->unk3F = (func_8002CC30() & 0xF) + 0xF;
        }
    } else if (arg0->unk3F != 0) {
        arg0->unk3F--;
    } else if (r != 0 && func_80075F60(arg0) != 0) {
        arg0->unk3E = 6;
        goto fire;
    }
}

s32 func_80098578(MsnActor *arg0, s32 arg1, ...) {
    s32 d;
    s32 k;

    d = func_800714C0((MsnBot *)arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 6:
        break;
    case 5:
        ((MsnVec *)&arg0->unkCC)->unk4 = 0;
        ((MsnVec *)&arg0->unkCC)->unk2 = 0;
        ((MsnVec *)&arg0->unkCC)->unk0 = 0;
        return 0;
    case 0:
        if (d > 5000) {
            func_800736EC((Obj801C52C0_fdat000 *)arg0, 1, (u8 *)&D_8003BCA4);
        } else {
            k = func_800157F0(10, D_8009C0BC, 1);
            if (k == 0) {
                return 0;
            }
            func_800736EC((Obj801C52C0_fdat000 *)arg0, D_8009C0C8[k], (u8 *)&D_8003BCA4);
        }
        return 0;
    }
    return 0;
}

/* AC1 fdat084 func_801C68B8 */
void func_8009864C(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80073168(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_8009869C(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_80098244;
    arg0->unk54 = func_80098578;
    arg0->unk58 = func_80098430;
    arg0->unk5C = func_8009864C;
    arg0->unk64.unk18 = 0;
    ((OvBotVars *)&arg0->unkFC)->unk110.b = 0;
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
void func_80098738(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, OvVec *arg4, void (*arg5)()) {
    OvVec v;
    OvVec w;
    OvVec u;
    OvVec p;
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
                arg0->unk3C = 15;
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

void func_80098A20(MsnActor *arg0, s32 arg1, s32 arg2, OvVec *arg3, s32 arg4, void (*arg5)()) {
    func_80098738(arg0, arg1, 0, arg2, arg3, arg5);
    if (arg4 >= 0) {
        ((MsnVec *)&arg0->unkCC)->unk6 = arg4;
    }
}

void func_80098A70(MsnActor *arg0) {
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk8.unk2 - arg0->unk2A <= arg0->unk2E && arg0->unk64.unk0 == 0x16
        && (s16)arg0->unk64.unkA == 6) {
        func_800761DC((Obj801CACF8 *)arg0, 100, 5, 300, 700, 100, 300, 0x40);
    }
    func_80073CF4((Obj801C95A8 *)arg0);
    if (func_8004D5E4((Sub801C5798_010 *)&arg0->unk64, (Sub801C55B4 *)&arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

/* MOA fdat030 func_800A1F80 without the case 25 reset */
s32 func_80098B48(MsnActor *arg0) {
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
        }
        return 1;
    case 9:
        func_80074B00(arg0, 0xA, 1, D_80073EAC);
        goto land;
    case 10:
        if (func_8004D1D0(&arg0->unk64) == 0) {
            func_80074B00(arg0, 0xA, 1, D_80073EAC);
        }
        return 1;
    case 12:
        func_80074B00(arg0, 0xD, 1, D_80073EAC);
        goto land;
    case 13:
        if (func_8004D1D0(&arg0->unk64) == 0) {
            func_80074B00(arg0, 0xD, 1, D_80073EAC);
        }
        return 1;
    }
    return 1;
}
JTBL_PAD();

/* fdat000 func_8009A324's form: the flung actor's climb, then drift by the motion in unk3C */
void func_80098C64(MsnActor *arg0) {
    MsnVec v;
    s32 k;
    s32 lim;
    s32 n;

    func_80076258(arg0, 400, 160, 500);
    if (arg0->unk3C == 0x10) {
        if (((MsnVec *)&arg0->unkCC)->unk6 != 0) {
            ((MsnVec *)&arg0->unkCC)->unk6--;
            goto up;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80073CF4(arg0);
    if (arg0->unk3C != 0xD) {
        func_80073904(arg0, &v);
        if (v.unk2 < 0) {
            ((MsnVec *)&arg0->unkCC)->unk2 -= 0x100;
            goto low;
        }
    }
up:
    ((MsnVec *)&arg0->unkCC)->unk2 += 0x100;
    if (((MsnVec *)&arg0->unkCC)->unk2 > 0x2580) {
        ((MsnVec *)&arg0->unkCC)->unk2 = 0x2580;
    }
low:
    if (((MsnVec *)&arg0->unkCC)->unk2 < -0x280) {
        ((MsnVec *)&arg0->unkCC)->unk2 = -0x280;
    }
    k = 0x100;
    lim = 0xF00;
    switch (arg0->unk3C) {
    case 0x20:
        func_80015124(arg0->unk10.unk2, &v);
    drift:
        ((MsnVec *)&arg0->unkCC)->unk0 += (v.unk0 * k) >> 12;
        ((MsnVec *)&arg0->unkCC)->unk4 += (v.unk4 * k) >> 12;
        n = func_80029760(((MsnVec *)&arg0->unkCC)->unk0 * ((MsnVec *)&arg0->unkCC)->unk0
                          + ((MsnVec *)&arg0->unkCC)->unk4 * ((MsnVec *)&arg0->unkCC)->unk4);
        if (lim < n) {
            ((MsnVec *)&arg0->unkCC)->unk0 = ((MsnVec *)&arg0->unkCC)->unk0 * lim / n;
            ((MsnVec *)&arg0->unkCC)->unk4 = ((MsnVec *)&arg0->unkCC)->unk4 * lim / n;
        }
        break;
    case 0x21:
        func_80015124(arg0->unk10.unk2 + 0x200, &v);
        goto drift;
    case 0x22:
        func_80015124(arg0->unk10.unk2 - 0x200, &v);
        goto drift;
    case 0x23:
        func_80015124(arg0->unk10.unk2 + 0x800, &v);
        goto drift;
    case 0x24:
        func_80015124(arg0->unk10.unk2 + 0x600, &v);
        goto drift;
    case 0x25:
        func_80015124(arg0->unk10.unk2 + 0xA00, &v);
        goto drift;
    case 0x26:
        func_80015124(arg0->unk10.unk2 + 0x400, &v);
        goto drift;
    case 0x27:
        func_80015124(arg0->unk10.unk2 - 0x400, &v);
        goto drift;
    default:
        func_80014DC0((MsnVec *)&arg0->unkCC, 0x40, 0xF00, (MsnVec *)&arg0->unkCC);
        break;
    }
    if (func_8004D63C(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

/* MOA fdat000 func_800A326C */
void func_80098F1C(MsnActor *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004C498(&arg0->unk64, &arg0->unkCC);
        ((MsnVec *)&arg0->unkCC)->unk2 = 0;
        ((MsnVec *)&arg0->unkCC)->unk0 <<= 7;
        ((MsnVec *)&arg0->unkCC)->unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_80098738(arg0, arg1, 1, 0x80, (MsnVec *)&arg0->unkCC, func_80098C64);
    arg0->unk3C = 13;
    arg0->unk41 = 13;
}

/* fdat000 func_800A14C0's motion selector with constants for the def record's fields; first, outside node 2's box
   in area 14, the actor's unk54 is told (8) */
void func_80098FB4(MsnActor *arg0, s32 arg1) {
    MsnVec v[2];
    OvNode *n;
    s32 k;
    s32 r;

    k = arg1;
    n = &D_801D9250[2];
    if (D_80097A18 == 0xE && n->unk28 == 1) {
        v[0].unk0 = n->unk0 + (n->unk22 << 8);
        v[1].unk0 = n->unk0 + (n->unk25 << 8);
        v[0].unk2 = n->unk2 + (n->unk23 << 8);
        v[1].unk2 = n->unk2 + (n->unk26 << 8);
        v[0].unk4 = n->unk4 + (n->unk24 << 8);
        v[1].unk4 = n->unk4 + (n->unk27 << 8);
        if (arg0->unk0 != NULL
            && (arg0->unk8.unk0 < v[0].unk0 || v[1].unk0 < arg0->unk8.unk0
                || arg0->unk8.unk2 < v[0].unk2 || v[1].unk2 < arg0->unk8.unk2
                || arg0->unk8.unk4 < v[0].unk4 || v[1].unk4 < arg0->unk8.unk4)) {
            if (arg0->unk54 != NULL) {
                arg0->unk54(arg0, 8, v);
            }
        }
    }
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    if (arg0->unk64.unk0 == 0x16) {
        if (func_8004D0B0(&arg0->unk64) != 0) {
            func_8004C498(&arg0->unk64, (MsnVec *)&arg0->unkCC);
            ((MsnVec *)&arg0->unkCC)->unk0 <<= 6;
            ((MsnVec *)&arg0->unkCC)->unk2 <<= 6;
            ((MsnVec *)&arg0->unkCC)->unk4 <<= 6;
            goto stagger;
        }
    } else if (arg0->unk3D != 0xC0 && arg1 != 0xF && arg1 != 0x11) {
        if ((s16)arg0->unk2C - arg0->unk8.unk2 < 100) {
            goto state;
        }
        v[0].unk0 = arg0->unk8.unk0;
        v[0].unk2 = arg0->unk8.unk2 + 100;
        v[0].unk4 = arg0->unk8.unk4;
        D_801DFC60.unk6890 = 1;
        r = func_80072D08(arg0, v);
        D_801DFC60.unk6890 = 0;
        if (r != 0) {
            goto state;
        }
        arg1 = 0xD;
        ((MsnVec *)&arg0->unkCC)->unk4 = 0;
        ((MsnVec *)&arg0->unkCC)->unk0 = 0;
        ((MsnVec *)&arg0->unkCC)->unk2 = 0x100;
        arg0->unk3C = 0xD;
        arg0->unk41 = 0xD;
        arg0->unk148 = 0;
        arg0->unk15C = 0;
        switch (arg0->unk64.unk0) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 8:
        case 9:
        case 11:
        case 12:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
            func_80098F1C(arg0, 0x18);
            return;
        }
        JTBL_PAD();
    }
state:
    switch (arg1) {
    case 1:
        switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
        case 9:
        case 12:
        case 15:
        case 17:
        case 19:
            func_800743D8(arg0, 2, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x100;
            break;
        case 1:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 2, 1, 0, 2, &D_8009C0D4, func_80098A70);
            } else {
                func_800743D8(arg0, 1, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        case 3:
        case 5:
            func_800743D8(arg0, 1, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x100;
            break;
        default:
            if (func_80098B48(arg0) != 0) {
                func_800743D8(arg0, 1, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = 0x100;
                break;
            }
            break;
        }
        break;
    case 2:
        JTBL_PAD();
        switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
        case 9:
        case 12:
        case 15:
        case 17:
        case 19:
            func_800743D8(arg0, 4, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x100;
            break;
        case 3:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 4, 1, 0, 2, &D_8009C0D4, func_80098A70);
            } else {
                func_800743D8(arg0, 3, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        case 1:
        case 5:
            func_800743D8(arg0, 3, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x100;
            break;
        default:
            if (func_80098B48(arg0) != 0) {
                func_800743D8(arg0, 3, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = 0x100;
                break;
            }
            break;
        }
        break;
    case 3:
        JTBL_PAD();
        switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
        case 9:
        case 12:
        case 15:
        case 17:
        case 19:
            func_800743D8(arg0, 6, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x100;
            break;
        case 5:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 6, 1, 0, 2, &D_8009C0D4, func_80098A70);
            } else {
                func_800743D8(arg0, 5, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        case 1:
        case 3:
            func_800743D8(arg0, 5, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x100;
            break;
        default:
            if (func_80098B48(arg0) != 0) {
                func_800743D8(arg0, 5, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = 0x100;
                break;
            }
            break;
        }
        break;
    case 6:
        JTBL_PAD();
        switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
        case 9:
        case 12:
        case 15:
        case 17:
        case 19:
            func_800743D8(arg0, 0xF, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x100;
            break;
        case 14:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 0xF, 1, 0, 2, &D_8009C0D4, func_80098A70);
            } else {
                func_800743D8(arg0, 0xE, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        case 16:
        case 18:
            func_800743D8(arg0, 0xE, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x100;
            break;
        default:
            if (func_80098B48(arg0) != 0) {
                func_800743D8(arg0, 0xE, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = 0x100;
                break;
            }
            break;
        }
        break;
    case 7:
        switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
        case 9:
        case 12:
        case 15:
        case 17:
        case 19:
            func_800743D8(arg0, 0x11, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x100;
            break;
        case 16:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 0x11, 1, 0, 2, &D_8009C0D4, func_80098A70);
            } else {
                func_800743D8(arg0, 0x10, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        case 14:
        case 18:
            func_800743D8(arg0, 0x10, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x100;
            break;
        default:
            if (func_80098B48(arg0) != 0) {
                func_800743D8(arg0, 0x10, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = 0x100;
                break;
            }
            break;
        }
        break;
    case 8:
        switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
        case 9:
        case 12:
        case 15:
        case 17:
        case 19:
            func_800743D8(arg0, 0x13, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x100;
            break;
        case 18:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 0x13, 1, 0, 2, &D_8009C0D4, func_80098A70);
            } else {
                func_800743D8(arg0, 0x12, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        case 14:
        case 16:
            func_800743D8(arg0, 0x12, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x100;
            break;
        default:
            if (func_80098B48(arg0) != 0) {
                func_800743D8(arg0, 0x12, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = 0x100;
                break;
            }
            break;
        }
        break;
    case 4:
        switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
        case 9:
        case 15:
        case 17:
        case 19:
            func_800743D8(arg0, 9, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x100;
            break;
        case 8:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 9, 1, 0, 2, &D_8009C0D4, func_80098A70);
            } else {
                func_800743D8(arg0, 8, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        default:
            if (func_80098B48(arg0) != 0) {
                func_800743D8(arg0, 8, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = 0x100;
                break;
            }
            break;
        }
        break;
    case 5:
        switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
        case 12:
        case 15:
        case 17:
        case 19:
            func_800743D8(arg0, 0xC, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x100;
            break;
        case 11:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 0xC, 1, 0, 2, &D_8009C0D4, func_80098A70);
            } else {
                func_800743D8(arg0, 0xB, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        default:
            if (func_80098B48(arg0) != 0) {
                func_800743D8(arg0, 0xB, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = 0x100;
                break;
            }
            break;
        }
        break;
    case 0:
        if (func_80098B48(arg0) != 0) {
            func_8007427C(arg0, 0, 1, D_80073D44);
            arg0->unk64.unkE = 0x100;
            break;
        }
        break;
    case 0xE:
        if (arg0->unk3D != 0xC0) {
            if (func_80098B48(arg0) != 0) {
                func_80074774(arg0, 0x16, 1, 0xFF, &D_8009C0DC, D_80073E04);
            }
        } else {
        stagger:
            func_80098738(arg0, 0x19, 1, 0x100, (MsnVec *)&arg0->unkCC, func_80098C64);
        }
        break;
    case 0x20:
        func_80098738(arg0, 0x1A, 1, 0x100, (MsnVec *)&arg0->unkCC, func_80098C64);
        break;
    case 0x21:
        func_80098738(arg0, 0x20, 1, 0x100, (MsnVec *)&arg0->unkCC, func_80098C64);
        break;
    case 0x22:
        func_80098738(arg0, 0x21, 1, 0x100, (MsnVec *)&arg0->unkCC, func_80098C64);
        break;
    case 0x23:
        func_80098738(arg0, 0x1B, 1, 0x100, (MsnVec *)&arg0->unkCC, func_80098C64);
        break;
    case 0x24:
        func_80098738(arg0, 0x22, 1, 0x100, (MsnVec *)&arg0->unkCC, func_80098C64);
        break;
    case 0x25:
        func_80098738(arg0, 0x23, 1, 0x100, (MsnVec *)&arg0->unkCC, func_80098C64);
        break;
    case 0x26:
        func_80098738(arg0, 0x1C, 1, 0x100, (MsnVec *)&arg0->unkCC, func_80098C64);
        break;
    case 0x27:
        func_80098738(arg0, 0x1D, 1, 0x100, (MsnVec *)&arg0->unkCC, func_80098C64);
        break;
    case 0xD:
        func_80098738(arg0, 0x18, 1, 0x100, (MsnVec *)&arg0->unkCC, func_80098C64);
        break;
    case 0xF:
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004B464(0xE, &arg0->unk8, 60, 0);
        }
        switch (k) {
        case 1:
            func_800743D8(arg0, 2, 1, 0, 2, &D_8009C0D4, func_80098A70);
            arg1 = k;
            arg0->unk64.unkE = 0x100;
            arg0->unk36 &= 0xFFEF;
            break;
        case 2:
            func_800743D8(arg0, 4, 1, 0, 2, &D_8009C0D4, func_80098A70);
            arg1 = k;
            arg0->unk64.unkE = 0x100;
            arg0->unk36 &= 0xFFEF;
            break;
        case 3:
            func_800743D8(arg0, 6, 1, 0, 2, &D_8009C0D4, func_80098A70);
            arg1 = k;
            arg0->unk64.unkE = 0x100;
            arg0->unk36 &= 0xFFEF;
            break;
        case 6:
            func_800743D8(arg0, 0xF, 1, 0, 2, &D_8009C0D4, func_80098A70);
            arg1 = k;
            arg0->unk64.unkE = 0x100;
            arg0->unk36 &= 0xFFEF;
            break;
        case 7:
            func_800743D8(arg0, 0x11, 1, 0, 2, &D_8009C0D4, func_80098A70);
            arg1 = k;
            arg0->unk64.unkE = 0x100;
            arg0->unk36 &= 0xFFEF;
            break;
        case 8:
            func_800743D8(arg0, 0x13, 1, 0, 2, &D_8009C0D4, func_80098A70);
            arg1 = k;
            arg0->unk64.unkE = 0x100;
            arg0->unk36 &= 0xFFEF;
            break;
        case 4:
            func_800743D8(arg0, 9, 1, 0, 2, &D_8009C0D4, func_80098A70);
            arg1 = k;
            arg0->unk64.unkE = 0x100;
            arg0->unk36 &= 0xFFEF;
            break;
        case 5:
            func_800743D8(arg0, 0xC, 1, 0, 2, &D_8009C0D4, func_80098A70);
            arg1 = k;
            arg0->unk64.unkE = 0x100;
            arg0->unk36 &= 0xFFEF;
            break;
        default:
            if (arg0->unk64.unk0 == 0x17) {
                if (func_8004D1D0(&arg0->unk64) != 0) {
                    arg0->unk36 &= 0xFFEF;
                    func_8007427C(arg0, 0, 1, D_80073D44);
                } else {
                    func_800742E8(arg0, 0x17, 1, D_80073DA4);
                }
                arg0->unk64.unkE = 0x100;
            } else {
                func_800742E8(arg0, 0x17, 1, D_80073DA4);
                *(MsnVec *)&arg0->unkCC = *(MsnVec *)&D_8003BCA4;
                arg0->unk64.unkE = 0x100;
            }
            break;
        }
        break;
    case 0x11:
        if (arg0->unk64.unk0 == 0x24) {
            if (func_8004D1D0(&arg0->unk64) != 0) {
                arg0->unk36 &= 0xFFEF;
                func_8007427C(arg0, 0, 1, D_80073D44);
            } else {
                func_800742E8(arg0, 0x24, 1, D_80073DA4);
            }
        } else {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_800742E8(arg0, 0x24, 1, D_80073DA4);
            func_8004D024(&arg0->unk64, 1, &D_8009C0E4);
            *(MsnVec *)&arg0->unkCC = *(MsnVec *)&D_8003BCA4;
            if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
                func_800761DC(arg0, 100, 5, 300, 700, 100, 300, 0x40);
            }
        }
        break;
    case 0xB:
        func_80075638(arg0, arg0->unk64.unk0, 1, 0x400, (MsnVec *)&arg0->unkCC, -1, D_800741D0);
        break;
    case 0x10:
        func_80098A20(arg0, arg0->unk64.unk0, 0x400, (MsnVec *)&arg0->unkCC, -1, func_80098C64);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

s32 func_80099F78(MsnActor *arg0, u8 *arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5) {
    OvHit hit;
    OvVec v;

    if (func_80072360(arg0, &v, arg1[0], *(u16 *)(arg1 + 2), 1, 1) != 0
        && func_800719CC(arg0->unk48, &v, arg0->unk10.unk2, 0, 0, arg0->unk36, 7000, arg2, arg3, arg4,
                         arg5, &hit) != 0
        && (hit.unk10.unk6 & 2)) {
        arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, hit.unk18.unk0, 0x20);
        arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, (s16)-hit.unk18.unk2, 0x20);
        return 1;
    }
    arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, 0, 0x20);
    arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, 0, 0x20);
    return 0;
}

s32 func_8009A0DC(MsnActor *arg0, u8 *arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5) {
    OvHit hit;
    OvVec v;

    if (func_80072360(arg0, &v, arg1[0], *(u16 *)(arg1 + 2), 1, 1) != 0
        && func_800719CC(arg0->unk48, &v, arg0->unk10.unk2, 0, 0, arg0->unk36, 7000, arg2, arg3, arg4,
                         arg5, &hit) != 0
        && (hit.unk10.unk6 & 2)) {
        return 1;
    }
    return 0;
}

void func_8009A1DC(MsnActor *arg0) {
    MsnVec r1;
    u8 pad[0x30];
    MsnVec r0;
    MsnPart *p0;
    MsnPart *p1;
    s32 k;
    u32 st;
    u8 *q;

    func_800762F4(arg0);
    if (++((s32 *)&arg0->unk108)[7] == 10) {
        ((s32 *)&arg0->unk108)[7] = 0;
        ((s32 *)&arg0->unk108)[6] = func_80075F60(arg0);
    }
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    ((s32 *)&arg0->unk108)[5]++;
    if (arg0->unk40 != 0xFF) {
        if (func_8007321C(arg0, &D_8009C16C) != 0) {
            func_80076B7C(arg0);
        }
        return;
    }
    if (arg0->unk3D == 0xC0) {
        return;
    }
    if (((s32 *)&arg0->unk108)[0] != 1 && func_8009A0DC(arg0, D_8009C12C, -30, 30, -30, 30) != 0) {
        ((s32 *)&arg0->unk108)[0] = 1;
        ((s32 *)&arg0->unk108)[1] = 0;
        ((s32 *)&arg0->unk108)[2] = 1;
        ((s32 *)&arg0->unk108)[3] = 0;
        ((s32 *)&arg0->unk108)[4] = 1;
        arg0->unk64.unk18 = 1;
    } else {
        k = func_80015774(100);
        switch ((u32)((s32 *)&arg0->unk108)[0]) {
        case 1:
            break;
        case 0:
            if (k < 31) {
                ((s32 *)&arg0->unk108)[0] = 3;
            } else if (k < 51) {
                ((s32 *)&arg0->unk108)[0] = 2;
                ((s32 *)&arg0->unk108)[1] = 5;
                ((s32 *)&arg0->unk108)[2] = 6;
                ((s32 *)&arg0->unk108)[3] = 0;
                ((s32 *)&arg0->unk108)[4] = 0;
                arg0->unk64.unk18 = 0;
            }
            break;
        case 2:
            if (((s32 *)&arg0->unk108)[3] != 0) {
                if (k < 31) {
                    ((s32 *)&arg0->unk108)[0] = 3;
                } else if (k < 61) {
                    ((s32 *)&arg0->unk108)[0] = 0;
                    ((s32 *)&arg0->unk108)[1] = 0;
                    ((s32 *)&arg0->unk108)[2] = 0;
                    ((s32 *)&arg0->unk108)[3] = 0;
                    ((s32 *)&arg0->unk108)[4] = 0;
                    arg0->unk64.unk18 = 0;
                }
            }
            break;
        case 3:
            if (k < 41) {
                ((s32 *)&arg0->unk108)[1] = 5;
                ((s32 *)&arg0->unk108)[0] = 2;
                ((s32 *)&arg0->unk108)[2] = 6;
                ((s32 *)&arg0->unk108)[3] = 0;
                ((s32 *)&arg0->unk108)[4] = 0;
                arg0->unk64.unk18 = 0;
            }
            break;
        }
    }
    st = ((s32 *)&arg0->unk108)[0];
    switch (st) {
    case 0:
        if (arg0->unk60 != NULL) {
            p0 = &arg0->unk60->unk20[36];
            p1 = &arg0->unk60->unk20[37];
            {
                s32 x;
                s32 y;
                s32 z;
                s32 lx;
                s32 ly;
                s32 lz;

                x = arg0->unk8.unk0;
                lx = D_801DFC60.unk3180[0].unk8.unk0;
                y = arg0->unk8.unk2;
                ly = D_801DFC60.unk3180[0].unk8.unk2;
                z = arg0->unk8.unk4;
                lz = D_801DFC60.unk3180[0].unk8.unk4;
                func_800154D8(lx - x, ly - y, lz - z, &r0);
            }
            r0.unk0 &= 0xFFF;
            if (r0.unk0 >= 0x800) {
                r0.unk0 -= 0x1000;
            }
            if (r0.unk0 < -0x3C0) {
                r0.unk0 = -0x3C0;
            }
            if (r0.unk0 > 0x100) {
                r0.unk0 = 0x100;
            }
            *(s16 *)&p0->unk0[6] = func_80013D28(*(s16 *)&p0->unk0[6], r0.unk0, 0x40);
            p0->unk26 |= 1;
            *(s16 *)&p1->unk0[6] = func_80013D28(*(s16 *)&p1->unk0[6], r0.unk0, 0x40);
            p1->unk26 |= 1;
        }
        if (((s32 *)&arg0->unk108)[2] != 0) {
            ((s32 *)&arg0->unk108)[2]--;
        } else {
            u8 *t;

            t = D_8009C190;
            if (func_80099F78(arg0, t + ((((s32 *)&arg0->unk108)[5] & 1) << 5), -0x280, 0x280, -0x280, 0x100) != 0) {
                func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, t, 1, 0,
                              1, 0, 0, arg0->unk48);
                func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, t + 0x20,
                              1, 0, 1, 0, 0, arg0->unk48);
                ((s32 *)&arg0->unk108)[2] = 20;
                arg0->unk15C |= 6;
            }
        }
        break;
    case 1:
        if (arg0->unk3D != 0xC0) {
            if (func_80098B48(arg0) != 0) {
                func_8007427C((MsnBot *)arg0, 0, 1, D_80073D44);
                arg0->unk64.unkE = 0x100;
            }
        } else {
            ((s32 *)&arg0->unk108)[0] = 2;
            ((s32 *)&arg0->unk108)[1] = 5;
            ((s32 *)&arg0->unk108)[2] = 6;
            ((s32 *)&arg0->unk108)[3] = 0;
            ((s32 *)&arg0->unk108)[4] = 0;
            arg0->unk64.unk18 = 0;
        }
        {
            s32 x;
            s32 y;
            s32 z;
            s32 lx;
            s32 ly;
            s32 lz;

            x = arg0->unk8.unk0;
            y = arg0->unk8.unk2;
            lx = D_801DFC60.unk3180[0].unk8.unk0;
            ly = D_801DFC60.unk3180[0].unk8.unk2;
            z = arg0->unk8.unk4;
            lz = D_801DFC60.unk3180[0].unk8.unk4;
            func_800154D8(lx - x, ly - y, lz - z, &r1);
        }
        r1.unk2 &= 0xFFF;
        if (r1.unk2 >= 0x800) {
            r1.unk2 -= 0x1000;
        }
        arg0->unk10.unk2 = func_80013D28(arg0->unk10.unk2, r1.unk2, 4);
        if (((s32 *)&arg0->unk108)[2] == 0) {
            q = D_8009C12C;
            if (func_80099F78(arg0, q, -30, 30, -30, 30) != 0 && ((s32 *)&arg0->unk108)[6] != 0) {
                func_800758A0(arg0, 0x21, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk21, q, 1,
                              0, 1);
                ((s32 *)&arg0->unk108)[2] = 1;
                arg0->unk15C |= 1;
            } else {
                func_8002CC30();
                ((s32 *)&arg0->unk108)[0] = 2;
                ((s32 *)&arg0->unk108)[1] = 5;
                ((s32 *)&arg0->unk108)[2] = 6;
                ((s32 *)&arg0->unk108)[3] = 0;
                ((s32 *)&arg0->unk108)[4] = 0;
                arg0->unk64.unk18 = 0;
            }
        } else {
            ((s32 *)&arg0->unk108)[2]--;
        }
        break;
    case 2:
        if (((s32 *)&arg0->unk108)[3] == 0) {
            if (((s32 *)&arg0->unk108)[1] != 0) {
                if (((s32 *)&arg0->unk108)[2] != 0) {
                    ((s32 *)&arg0->unk108)[2]--;
                } else {
                    u8 *t2;

                    ((s32 *)&arg0->unk108)[1]--;
                    q = D_8009C0EC + ((((s32 *)&arg0->unk108)[5] & 1) << 5);
                    if (func_80099F78(arg0, q, -0x280, 0x280, -0x180, 0x180) != 0) {
                        func_800758A0(arg0, 0x21, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, q,
                                      1, 0, 1);
                        func_800758A0(arg0, 0x21, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, q,
                                      1, 2, 3);
                        t2 = q + 0x20;
                        func_800758A0(arg0, 0x21, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, t2,
                                      1, 0, 1);
                        func_800758A0(arg0, 0x21, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, t2,
                                      1, 2, 3);
                        ((s32 *)&arg0->unk108)[2] = 6;
                        arg0->unk15C |= 0x18000;
                    }
                }
            } else {
                ((s32 *)&arg0->unk108)[3] = 80;
                ((s32 *)&arg0->unk108)[1] = 5;
                ((s32 *)&arg0->unk108)[2] = 6;
            }
        }
        break;
    }
    if (((s32 *)&arg0->unk108)[3] != 0) {
        ((s32 *)&arg0->unk108)[3]--;
    }
}

/* MOA fdat030 func_800A2B30 */
void func_8009A89C(s32 arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = func_80015774(100) - 50;
    vec.unk4 = func_80015774(100) - 50;
    vec.unk2 = 0;
    func_800736EC(arg0, arg1, &vec);
}

/* MOA fdat030 func_800A2B90's form: 4 lands, 5 mirrors the move, a hit or sighting (1-3, 8) steps toward its point
   unless flung, else a move by distance or a roll of func_80015774(40) */
s32 func_8009A8FC(MsnActor *arg0, s32 arg1, ...) {
    MsnVec v;
    MsnVec *p;
    s32 d;
    s32 m;

    d = func_800714C0((MsnBot *)arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 4:
        if (arg0->unk3C == 0x11 && arg0->unk40 != 0xFF) {
            arg0->unk40 = 0;
        }
        arg0->unkCE = 0;
        arg0->unk3D = 0;
        return 0;
    case 5:
        switch (arg0->unk41) {
        case 1:
            m = 6;
            break;
        case 2:
            m = 8;
            break;
        case 3:
            m = 7;
            break;
        case 4:
            m = 5;
            break;
        case 5:
            m = 4;
            break;
        case 6:
            m = 1;
            break;
        case 7:
            m = 3;
            break;
        case 8:
            m = 2;
            break;
        default:
            return 0;
        }
        arg0->unk41 = m;
        return 0;
    case 1 ... 3:
    case 8:
        if (arg0->unk3D != 0xC0) {
            p = *(MsnVec **)(&arg1 + 1);
            v.unk0 = (p[0].unk0 + p[1].unk0) >> 1;
            v.unk4 = (p[0].unk4 + p[1].unk4) >> 1;
            v.unk2 = p[1].unk2 - 1000;
            func_80073850((Obj801C52C0_fdat000_030 *)arg0, 1, (Elem801C8BB8 *)&v);
            return 0;
        }
    default:
        if (arg0->unk42 == 1 && arg0->unk3C != 0xD) {
            if (d > 5000) {
                func_8009A89C((s32)arg0, 1);
            } else if (d < 2000) {
                func_8009A89C((s32)arg0, 6);
            } else {
                switch (func_80015774(40)) {
                case 0 ... 5:
                    func_8009A89C((s32)arg0, 1);
                    break;
                case 6 ... 9:
                    func_8009A89C((s32)arg0, 2);
                    break;
                case 10 ... 13:
                    func_8009A89C((s32)arg0, 3);
                    break;
                case 14 ... 16:
                    func_8009A89C((s32)arg0, 4);
                    break;
                case 17 ... 19:
                    func_8009A89C((s32)arg0, 5);
                    break;
                case 20 ... 21:
                    func_8009A89C((s32)arg0, 6);
                    break;
                case 22 ... 23:
                    func_8009A89C((s32)arg0, 7);
                    break;
                case 24 ... 25:
                    func_8009A89C((s32)arg0, 8);
                    break;
                case 26 ... 29:
                    break;
                }
            }
        }
    }
    return 0;
}

/* AC1 fdat042 func_801C62F0's form: knocked back by a hit, or flung up (on 0xC0 or a steep blow) */
void func_8009AB84(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    MsnVec v;
    s32 k;
    s32 q;

    if (arg0->unk160 == 0) {
        func_80073168(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
    if (arg1->unk4 != 0) {
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        q = ((func_800734E0(arg0, arg1, arg2, arg3, 0xCCC, &v) - 0x200) & 0xFFF) >> 10;
        v.unk0 <<= 6;
        v.unk2 <<= 6;
        v.unk4 <<= 6;
        if (arg0->unk3D == 0xC0 || v.unk2 < -29) {
            switch (q) {
            case 0:
                k = 0x29;
                break;
            case 1:
                k = 0x2B;
                break;
            case 2:
                k = 0x2A;
                break;
            case 3:
                k = 0x2C;
                break;
            }
            arg0->unk3C = 0x10;
            arg0->unk36 |= 0x10;
            arg0->unkCC += v.unk0;
            arg0->unkCE += v.unk2 >> 1;
            arg0->unkD0 += v.unk4;
            func_80098A20(arg0, k, 0x400, (OvVec *)&arg0->unkCC, func_80073498(arg0, arg1->unk4), func_80098C64);
        } else {
            switch (q) {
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
            v.unk0 = arg0->unkCC + v.unk0;
            v.unk2 = arg0->unkCE + v.unk2;
            v.unk4 = arg0->unkD0 + v.unk4;
            func_80075638(arg0, k, 1, 0x400, &v, func_80073498(arg0, arg1->unk4), D_800741D0);
        }
    }
}

void func_8009AE50(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_80098FB4;
    arg0->unk54 = func_8009A8FC;
    arg0->unk58 = func_8009A1DC;
    arg0->unk5C = func_8009AB84;
    arg0->unk64.unk0 = 0;
    arg0->unk42 = 0;
    arg0->unk164 *= 4;
    arg0->unk44 = func_800716AC();
    ((s32 *)&arg0->unk108)[0] = 2;
    ((s32 *)&arg0->unk108)[1] = 5;
    ((s32 *)&arg0->unk108)[2] = 6;
    ((s32 *)&arg0->unk108)[3] = 0;
    ((s32 *)&arg0->unk108)[4] = 0;
    ((s32 *)&arg0->unk108)[5] = 0;
    ((s32 *)&arg0->unk108)[6] = 0;
    ((s32 *)&arg0->unk108)[7] = 0;
    arg0->unk42 = 1;
    arg0->unk44 = func_800716AC();
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
    *(MsnVec *)&arg0->unk64.unk12 = *(MsnVec *)&D_8003BCA4;
    arg0->unk64.unk18 = 0;
}

void func_8009AF60(MsnActor *arg0) {
    s32 m;

    m = arg0->unk3C;
    func_800762F4(arg0);
    switch (m) {
    case 0:
        func_8007427C((MsnBot *)arg0, 0, 1, D_80073DA4);
        arg0->unk64.unkE = 0x100;
        break;
    case 1:
        func_8007427C((MsnBot *)arg0, 1, 1, D_80073DA4);
        arg0->unk64.unkE = 0x100;
        break;
    case 2:
        if (func_8004D1D0((MsnMotion *)&arg0->unk64) == 0) {
            func_8007427C((MsnBot *)arg0, 1, -1, D_80073DA4);
        } else {
            func_8007427C((MsnBot *)arg0, 0, 1, D_80073DA4);
        }
        arg0->unk64.unkE = 0x100;
        break;
    }
    arg0->unk3C = m;
}

/* MOA fdat000 func_800A18F4, turning the actor itself */
s32 func_8009B014(MsnActor *arg0) {
    OvHit hit;
    s16 y;
    s16 x;

    if (func_800719CC(arg0->unk48, &arg0->unk8, arg0->unk10.unk2, 0, 0, arg0->unk36, 10000, -708, 0x400, -0x800, 0x800,
                      &hit) != 0
        && (hit.unk10.unk6 & 2)) {
        y = arg0->unk10.unk2;
        x = arg0->unk64.unk12;
        arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, hit.unk18.unk0, 0x20);
        arg0->unk10.unk2 = func_80013D28(arg0->unk10.unk2, (s16)(arg0->unk10.unk2 + hit.unk18.unk2), 0x20);
        arg0->unk64.unk16 = 0;
        if ((y - arg0->unk10.unk2 >= 0 ? y - arg0->unk10.unk2 : arg0->unk10.unk2 - y) < 0x20
            && (x - arg0->unk64.unk12 >= 0 ? x - arg0->unk64.unk12 : arg0->unk64.unk12 - x) < 0x20) {
            return 1;
        }
        return 0;
    }
    arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, 0, 0x10);
    arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, 0, 0x10);
    arg0->unk64.unk16 = func_80013D28(arg0->unk64.unk16, 0, 0x10);
    return 0;
}

/* MOA fdat040 func_800A17FC */
void func_8009B1A4(MsnActor *arg0) {
    s16 p;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_8007321C(arg0, &D_8009C1D0) != 0) {
            if (((OvBotVars *)&arg0->unkFC)->unk114 != 0) {
                ((void (**)(s32))D_80097A1C)[2](1);
            }
            func_80076B7C(arg0);
        }
        return;
    }
    if (func_8009B014(arg0) != 0) {
        arg0->unk3C = 1;
        arg0->unk64.unk18 = 0;
        if (arg0->unk3F == 0) {
            D_8009C1F4.unk6 = 10000;
            p = arg0->unk64.unk14;
            arg0->unk64.unk14 = 0;
            func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, &D_8009C1F4, 1, 0,
                          1);
            arg0->unk148 = 0xF;
            arg0->unk14A = 0xB4;
            arg0->unk14B = 0xA0;
            arg0->unk14C = 0x8C;
            arg0->unk64.unk14 = p;
            arg0->unk15C = 1;
            arg0->unk3F = 30;
        }
    } else {
        arg0->unk3C = 2;
    }
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
    }
}

/* MOA fdat005 func_800A33E0 */
s32 func_8009B2F4(MsnActor *arg0, s32 arg1, ...) {
    arg0->unk64.unk18 = -1;
    if (func_800714C0(arg0, 10000) != -1) {
        arg0->unk64.unk18 = 0;
    }
    return 0;
}

/* MOA fdat000 func_800A1E58 */
void func_8009B344(MsnActor *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80073168(arg0, arg1, arg4, 0x3C, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

/* MOA fdat040 func_800A19F0 */
void func_8009B394(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_8009AF60;
    arg0->unk54 = func_8009B2F4;
    arg0->unk58 = func_8009B1A4;
    arg0->unk5C = func_8009B344;
    arg0->unk3F = 20;
    ((OvSeek *)&arg0->unk10C)->unk0 = 0;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    func_8004CF74(&arg0->unk64, 0, 0, 0);
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

/* MOA fdat040 func_800A19F0 */
void func_8009B438(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_8009AF60;
    arg0->unk54 = func_8009B2F4;
    arg0->unk58 = func_8009B1A4;
    arg0->unk5C = func_8009B344;
    arg0->unk3F = 30;
    ((OvSeek *)&arg0->unk10C)->unk0 = 1;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    func_8004CF74(&arg0->unk64, 0, 0, 0);
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

/* MOA fdat030 func_800A3F8C */
void func_8009B4E0(OvArea *arg0, s32 arg1) {
    s32 count;
    u16 *idx;

    count = arg0->unk26;
    idx = arg0->unk28 + 1;
    do {
        arg0->unk2C->unk10 = arg1;
        if (arg1 == 4) {
            arg0->unk38->unk6 = 0;
        }
        arg0 = &D_801BC328[*idx++];
        count--;
    } while (count != 0);
}

s32 func_8009B530(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...) {
    OvArea *a;
    OvLift *l;
    s32 n;

    switch (arg1) {
    case 0x8100:
        n = arg0->unk2C->unk10;
        if (arg0->unk2C->unk10 < 4) {
            if (((*arg2)->unkC & 7) != 2) {
                return 0;
            }
            if (arg0->unk38->unk6 != 0) {
                func_80050ED0(0, 0, arg0->unk38->unk6);
                return 1;
            }
            l = arg0->unk2C;
            n = l->unk11 < l->unk12;
            arg1 = 1;
            if (n) {
            start:
                a = &D_801BC328[*arg0->unk28];
                a->unk30 &= ~0x100;
                func_8009B4E0(arg0, arg1);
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
        func_8009B4E0(arg0, 0xA);
        break;
    }
    return 0;
}

/* MOA fdat030 func_800A4138 */
s32 func_8009B67C(OvLift *arg0) {
    return func_800131F4(&arg0->unk22, arg0->unk16, arg0->unk18, 0, &D_801E2DE0[0].unk8, D_801E2DE0[0].unk28,
                         D_801E2DE0[0].unk2A);
}

/* MOA fdat030 func_800A4184 */
s32 func_8009B6C8(OvArea *arg0, s32 arg1) {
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
            D_8009C214.unk4 = (s16)t->unk1E <= 0 ? (t->unk1E += t->unk12, t->unk1C) : t->unk1A;
            func_80014260(&D_8009C214, &t->unk8, k, dir);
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
        func_8006FF40(arg0);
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
                func_8006FF40(arg0);
                t->unkC = 0;
                t->unkA = 0;
                t->unk8 = 0;
                if (arg0->unk38->unkA == 0) {
                    D_801BC328[*arg0->unk28].unk30 |= 0x100;
                }
                return 2;
            }
            if (t->unk10 == 2 && t->unk11 >= t->unk13 && arg0->unk38->unkA == 0 && func_8009B67C(t) != 0) {
                func_8009B4E0(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0 && func_8009B67C(t) == 0) {
            func_8009B4E0(arg0, 2);
        }
        return 0;
    }
    return 0;
}

/* AC1 fdat084 func_801C6E24 */
void func_8009B9E4(MsnArea *arg0) {
    switch (func_8009B6C8(arg0, arg0->unk38->unk7)) {
    case 1:
        if (arg0->unk38->unk8 != 0) {
            func_8004B274(arg0->unk38->unk8, (arg0 - (MsnArea *)D_801BC328) + 0x3000, &arg0->unk2C->unk22, 100, 8000,
                          10000, 0);
        }
        break;
    case 2:
        if (arg0->unk38->unk9 != 0) {
            func_8004B464(arg0->unk38->unk9, &arg0->unk2C->unk22, 0x78, 0);
        }
        break;
    }
}

/* MOA fdat030 func_800A4608 */
void func_8009BABC(OvArea *arg0) {
    u8 unused[0x90];
    OvLift *t;
    s32 w;
    s32 d;
    s32 h;

    t = (OvLift *)func_8006FED8(0x1A);
    arg0->unk2C = t;
    t->unk0 = func_8009B9E4;
    t->unk4 = func_8009B530;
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

/* MOA fdat005 func_800A50BC (without the box the trigger hands on) */
void func_8009BBC4(OvArea *arg0) {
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

/* MOA fdat030 func_800A4F2C */
s32 func_8009BC64(OvArea *arg0, s32 arg1, s32 arg2, ...) {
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
                    D_8009C21C.unk11 = t->unk3 * 100;
                    func_80084598(0, &v, D_8009C21C.unk11 & 0x3FC, t->unk3 * 2 - 1, (s32 *)&D_8009C21C);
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
                    func_8009BBC4(arg0);
                    func_80088030(t->unk6, t->unk7, t->unk8, t->unkA, t->unkB);
                } else {
                    func_8009BBC4(arg0);
                }
            } else {
                t->unk0 = d;
            }
        }
    }
    return 0;
}

/* MOA fdat030 func_800A513C */
void func_8009BE74(OvArea *arg0) {
    OvLift *task;

    task = func_8006FED8(0);
    arg0->unk2C = task;
    task->unk4 = func_8009BC64;
}

/* AC1 fdat016 func_801C7624 */
void func_8009BEAC(Obj801C730C *arg0) {
    Task801C6D58 *task;
    Sub801C7624 *info;
    s32 timer;

    if (arg0->unk38->unk0 == 1) {
        task = arg0->unk2C;
        timer = task->unk10;
        if (timer == 0) {
            if (((s32 (*)())func_8006B260)() != 0) {
                func_8006B1A8((Obj801C52C0 *)arg0);
                info = arg0->unk38;
                func_80088030(info->unk4, info->unk5, info->unk6, info->unk8, info->unk9);
            }
        } else {
            task->unk10 = timer - 1;
        }
    }
}

/* AC1 fdat084 func_801C7448 */
s32 func_8009BF44(Obj801C730C *arg0, s32 arg1, s32 arg2, ...) {
    if (arg1 == 0x8200) {
        arg0->unk38->unk0 = 1;
    }
    return 0;
}

/* AC1 fdat084 func_801C746C */
void func_8009BF68(Obj801C6D0C *arg0) {
    s32 unused[36];

    arg0->unk2C = func_8006FED8(4);
    arg0->unk2C->unk10 = arg0->unk38->unk2 * 0x16;
    arg0->unk2C->unk0 = func_8009BEAC;
    arg0->unk2C->unk4 = func_8009BF44;
}

void func_8009BFD8(void) {
}

void func_8009BFE0(s32 arg0) {
    if (arg0 == 0) {
        func_80050ED0(0, 0, 0x61);
        func_80050ED0(0, 0, 0x9A);
        func_8004A664(0x80);
    }
}

void func_8009C024(void) {
    if (D_8009C220 != 0) {
        D_8009C220 = 0;
        ((void (*)(s32))func_8008A558)(0);
        D_801E2E46 = 1;
    }
    func_80088760();
}

void func_8009C068(void) {
}

void func_8009C070(void) {
}
