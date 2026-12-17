#include "fdat080.h"

void func_80097BE8(MsnActor *arg0) {
    s32 v;

    v = ((OvBotVars *)&arg0->unkFC)->unk110.b;
    v++;
    if (v > 20) {
        v = 20;
    }
    ((OvBotVars *)&arg0->unkFC)->unk110.b = v;
}

void func_80097C0C(MsnActor *arg0) {
    s32 v;

    v = ((OvBotVars *)&arg0->unkFC)->unk110.b;
    v--;
    if (v < -20) {
        v = -20;
    }
    ((OvBotVars *)&arg0->unkFC)->unk110.b = v;
}

void func_80097C30(MsnActor *arg0) {
    s32 v;

    v = ((OvBotVars *)&arg0->unkFC)->unk110.b;
    if (v > 0) {
        v--;
    } else if (v < 0) {
        v++;
    }
    ((OvBotVars *)&arg0->unkFC)->unk110.b = v;
}

INCLUDE_RODATA("asm/USA/fdat080/nonmatchings/fdat080", D_80097A38);

/* the walk step: turn toward the heading func_80073BE8 picks (offset by the motion in unk3C), then move 1000 along it */
void func_80097C5C(MsnActor *arg0) {
    MsnVec v;
    s32 a;
    s32 off;
    s32 k;

    a = func_80073BE8(arg0);
    off = 0;
    switch (arg0->unk3C) {
    case 1:
        func_80097BE8(arg0);
    turn:
        arg0->unk10.unk2 = func_80013D28(arg0->unk10.unk2, a, ((MsnActorDef *)arg0->unk4)->unk8);
        func_80015124(arg0->unk10.unk2 + off, (Sub801C55B4 *)&v);
        func_80014D44((Sub801C55B4 *)&v, 1000, (Sub801C55B4 *)&arg0->unkCC);
        break;
    case 2:
        func_80097BE8(arg0);
        a += 0x200;
        goto turn;
    case 3:
        func_80097BE8(arg0);
        a -= 0x200;
        goto turn;
    case 6:
        func_80097C0C(arg0);
        a += 0x800;
        off = 0x800;
        goto turn;
    case 7:
        func_80097C0C(arg0);
        a += 0x600;
        off = 0x800;
        goto turn;
    case 8:
        func_80097C0C(arg0);
        a += 0xA00;
        off = 0x800;
        goto turn;
    case 4:
        func_80097BE8(arg0);
        a += 0x400;
        goto turn;
    case 5:
        func_80097BE8(arg0);
        a -= 0x400;
        goto turn;
    default:
        func_80097C30(arg0);
        func_80014DC0((Sub801C55B4 *)&arg0->unkCC, 500, 1000, (Sub801C55B4 *)&arg0->unkCC);
        break;
    }
    k = ((OvBotVars *)&arg0->unkFC)->unk110.b;
    func_8004B274(0x8B, (u8 *)D_801DFC60.unk6888 + 0x1300, (OvVec *)&arg0->unk8, 60, 5000, 6000, k);
    if (func_8004D63C((Sub801C5798 *)&arg0->unk64, (Sub801C55B4 *)&arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

/* AC1 fdat092 func_801C54F0 */
void func_80097E1C(MsnActor *arg0, s32 arg1) {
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
        func_80098150(arg0, 5);
        m = arg0->unk41;
    }
    arg0->unk3C = m;
    func_800762F4(arg0);
    func_80075004(arg0, 0, 0, 0, (MsnVec *)&arg0->unkCC, func_80097C5C);
}

/* AC1 fdat022 func_801C5B10 */
s32 func_80097F1C(MsnActor *arg0) {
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

void func_80098008(MsnActor *arg0) {
    s32 r;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_8007321C(arg0, &D_8009B414) != 0) {
            func_80076B7C(arg0);
        }
        return;
    }
    r = func_80097F1C(arg0);
    if (arg0->unk3E != 0) {
    fire:
        if (arg0->unk3E & 1) {
            func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, D_8009B438, 1, 0,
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

s32 func_80098150(MsnActor *arg0, s32 arg1, ...) {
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
            k = func_800157F0(10, D_8009B458, 1);
            if (k == 0) {
                return 0;
            }
            func_800736EC((Obj801C52C0_fdat000 *)arg0, D_8009B464[k], (u8 *)&D_8003BCA4);
        }
        return 0;
    }
    return 0;
}

/* AC1 fdat024 func_801C534C */
void func_80098224(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80073168(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_80098274(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_80097E1C;
    arg0->unk54 = func_80098150;
    arg0->unk58 = func_80098008;
    arg0->unk5C = func_80098224;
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
void func_80098310(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, void (*arg5)()) {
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

/* as fdat000 func_8009A324 (MOA fdat005 func_800A1DAC) */
void func_800985F4(MsnActor *arg0) {
    MsnVec v;
    s16 h;
    s32 n;

    func_80076258(arg0, 400, 300, 500);
    func_80073CF4((Obj801CB4AC *)arg0);
    func_80073904(arg0, &v);
    if (arg0->unk2E != 0x7FFF) {
        h = arg0->unk2E;
    } else {
        h = arg0->unk2C;
    }
    h -= arg0->unk8.unk2;
    if (h >= 100 || arg0->unk40 != 0xFF) {
        ((MsnVec *)&arg0->unkCC)->unk2 += 0x40;
        if (((MsnVec *)&arg0->unkCC)->unk2 > 0x4B0) {
            ((MsnVec *)&arg0->unkCC)->unk2 = 0x4B0;
        }
    } else {
        ((MsnVec *)&arg0->unkCC)->unk2 -= 0x20;
        if (((MsnVec *)&arg0->unkCC)->unk2 < -0x280) {
            ((MsnVec *)&arg0->unkCC)->unk2 = -0x280;
        }
    }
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

/* MOA fdat020 func_800A1E08, with the bot word at 0x10C forcing case 1 */
void func_8009888C(MsnActor *arg0, s32 arg1) {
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
        func_80098310(arg0, 0, 1, 0x200, (MsnVec *)&arg0->unkCC, func_800985F4);
        break;
    case 2:
        func_80098310(arg0, 1, 1, 0x200, (MsnVec *)&arg0->unkCC, func_800985F4);
        break;
    case 3:
        func_80098310(arg0, 1, 1, 0x200, (MsnVec *)&arg0->unkCC, func_800985F4);
        break;
    case 6:
        func_80098310(arg0, 1, 1, 0x200, (MsnVec *)&arg0->unkCC, func_800985F4);
        break;
    case 7:
        func_80098310(arg0, 1, 1, 0x200, (MsnVec *)&arg0->unkCC, func_800985F4);
        break;
    case 5:
        func_80098310(arg0, 1, 1, 0x200, (MsnVec *)&arg0->unkCC, func_800985F4);
        break;
    case 9:
        func_80098310(arg0, 1, 1, 0x200, (MsnVec *)&arg0->unkCC, func_800985F4);
        break;
    case 4:
        func_80098310(arg0, 1, 1, 0x200, (MsnVec *)&arg0->unkCC, func_800985F4);
        break;
    case 8:
        func_80098310(arg0, 1, 1, 0x200, (MsnVec *)&arg0->unkCC, func_800985F4);
        break;
    case 0x81:
        func_80098310(arg0, 0, 0, 0x200, (MsnVec *)&arg0->unkCC, func_800985F4);
        break;
    case 0:
    default:
        func_8007427C(arg0, 0, 1, D_80073D44);
        arg0->unk64.unkE = 0x200;
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = m;
    }
}

/* MOA fdat075 func_800A1550 */
s32 func_80098A48(MsnActor *arg0) {
    OvHit hit;
    OvVec a;
    s16 y;
    s16 x;

    if (func_80072360(arg0, &a, 1, 0, 1, 1) == 0) {
        return 0;
    }
    if (func_800719CC(arg0->unk48, &a, arg0->unk10.unk2, 0, 0, arg0->unk36, 20000, -384, 576, -832, 832,
                         &hit) != 0
        && (hit.unk10.unk6 & 2)) {
        y = arg0->unk64.unk14;
        x = arg0->unk64.unk12;
        arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, hit.unk18.unk0, 0x20);
        arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, (s16)-hit.unk18.unk2, 0x20);
        arg0->unk64.unk16 = 0;
        if ((y - arg0->unk64.unk14 >= 0 ? y - arg0->unk64.unk14 : arg0->unk64.unk14 - y) < 0x10
            && (x - arg0->unk64.unk12 >= 0 ? x - arg0->unk64.unk12 : arg0->unk64.unk12 - x) < 0x10) {
            return 1;
        }
        return 0;
    }
    arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, 0, 0x10);
    arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, 0, 0x10);
    return 0;
}

/* MOA fdat015 func_800A3004 */
s32 func_80098BE4(MsnActor *arg0) {
    OvHit hit;
    OvVec a;

    if (func_80072360(arg0, &a, 1, 0, 1, 1) != 0
        && func_800719CC(arg0->unk48, &a, arg0->unk10.unk2, 0, 0, arg0->unk36, 20000, -0x80, 0x200, -0x200, 0x200,
                         &hit) != 0
        && (hit.unk10.unk6 & 2)) {
        return 1;
    }
    return 0;
}

/* fdat020 func_8009A54C's form: always awake, turning toward the player; the volley starts at random */
void func_80098C9C(MsnActor *arg0) {
    MsnVec r;
    s32 s;
    s32 x;
    s32 y;
    s32 z;
    s32 lx;
    s32 ly;
    s32 lz;

    s = func_80098A48(arg0);
    func_800762F4(arg0);
    func_8004B010(0x9F, D_801DFC60.unk6888 + 0x1000, &arg0->unk8, &arg0->unkCC, 100, 8000, 0x2134, 0, 0x32);
    func_800762F4(arg0);
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_8007321C(arg0, &D_8009B470) != 0) {
            if (((s32 *)&arg0->unk108)[3] != 0) {
                ((void (**)(s32))D_80097A1C)[2](1);
            }
            func_80076B7C(arg0);
        }
        return;
    }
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
    arg0->unk10.unk2 = func_80013D28(arg0->unk10.unk2, r.unk2, 0x20);
    if (((s32 *)&arg0->unk108)[1] == 0) {
        if (arg0->unk64.unk18 == 0 && s != 0) {
            arg0->unk64.unk18 = 0;
            if (arg0->unk3F == 0) {
                func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20,
                              &D_8009B494, 1, 0, 1);
                arg0->unk3F = 2;
                arg0->unk148 = 0xF;
                arg0->unk14A = 0xB4;
                arg0->unk14B = 0xA0;
                arg0->unk14C = 0x8C;
                arg0->unk15C = 1;
                arg0->unk3E--;
            } else {
                arg0->unk3F--;
            }
        }
    } else if (((s32 *)&arg0->unk108)[2] == 0) {
        func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, &D_8009B4B4, 1, 0,
                      1, 0, 0, arg0->unk48);
        func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, &D_8009B4B4, 1, 2,
                      3, 0, 0, arg0->unk48);
        ((s32 *)&arg0->unk108)[1] = 0;
    } else {
        ((s32 *)&arg0->unk108)[2]--;
    }
    if (((s32 *)&arg0->unk108)[1] == 0 && func_80098BE4(arg0) != 0 && (func_8002CC30() & 0x20)) {
        if (arg0->unk3E == 0) {
            ((s32 *)&arg0->unk108)[1] = 1;
            ((s32 *)&arg0->unk108)[2] = 100;
            arg0->unk3E = 20;
        } else {
            arg0->unk3E--;
        }
    }
}

/* MOA fdat000 func_800A1BD4: steers the actor to a random point up to 5000 to each side */
void func_80098FA0(Obj801C52C0 *arg0, s32 arg1) {
    MsnVec vec;

    vec.unk0 = func_80015774(10000) - 5000;
    vec.unk4 = func_80015774(10000) - 5000;
    vec.unk2 = 0;
    func_800736EC(arg0, arg1, (u8 *)&vec);
}

/* MOA fdat000 func_800A1BD4: steers the actor to a random point up to 5000 to each side */
void func_80099000(Obj801C52C0 *arg0, s32 arg1) {
    MsnVec vec;

    vec.unk0 = func_800157A4(10000) - 5000;
    vec.unk4 = func_800157A4(10000) - 5000;
    vec.unk2 = 0;
    func_80073760(arg0, arg1, (u8 *)&vec);
}

/* MOA fdat000 func_800A1BD4: steers the actor to a random point up to 5000 to each side */
void func_80099060(Obj801C52C0 *arg0, s32 arg1) {
    MsnVec vec;

    vec.unk0 = func_800157A4(10000) - 5000;
    vec.unk4 = func_800157A4(10000) - 5000;
    vec.unk2 = 0;
    func_8007379C(arg0, arg1, (u8 *)&vec);
}

/* MOA fdat005 func_800A297C (fdat000 func_8009AC40 with fdat005's distances) */
s32 func_800990C0(MsnActor *arg0, s32 arg1, ...) {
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
        func_80098FA0((Obj801C52C0 *)arg0, 2);
        return 0;
    }
    k = func_8002CC30() & 0x20;
pick:
    if (k <= 0x10) {
        return 0;
    }
    if (d > 8000) {
        func_80098FA0((Obj801C52C0 *)arg0, 2);
        return 0;
    }
    if (d < 2000) {
        func_80098FA0((Obj801C52C0 *)arg0, 3);
        return 0;
    }
    switch (arg0->unk41) {
    case 0:
    case 1:
        func_80098FA0((Obj801C52C0 *)arg0, D_8009B4E0[func_800157F0(9, D_8009B4D4, 1)]);
        break;
    case 2:
        func_80098FA0((Obj801C52C0 *)arg0, D_8009B4F0[func_800157F0(4, D_8009B4EC, 1)]);
        break;
    case 3:
        func_80098FA0((Obj801C52C0 *)arg0, D_8009B4F8[func_800157F0(4, D_8009B4F4, 1)]);
        break;
    case 4:
        func_80098FA0((Obj801C52C0 *)arg0, D_8009B500[func_800157F0(4, D_8009B4FC, 1)]);
        break;
    case 5:
        func_80098FA0((Obj801C52C0 *)arg0, D_8009B508[func_800157F0(4, D_8009B504, 1)]);
        break;
    case 6:
        func_80098FA0((Obj801C52C0 *)arg0, D_8009B510[func_800157F0(4, D_8009B50C, 1)]);
        break;
    case 7:
        func_80098FA0((Obj801C52C0 *)arg0, D_8009B518[func_800157F0(4, D_8009B514, 1)]);
        break;
    case 8:
        func_80098FA0((Obj801C52C0 *)arg0, D_8009B520[func_800157F0(4, D_8009B51C, 1)]);
        break;
    case 9:
        func_80098FA0((Obj801C52C0 *)arg0, D_8009B528[func_800157F0(4, D_8009B524, 1)]);
        break;
    }
    return 0;
}

/* MOA fdat005 func_800A2BEC without the hover */
void func_80099330(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk3D == 0xC0) {
        func_800734E0(arg0, arg1, arg2, arg3, 0xF33, (MsnVec *)&arg0->unkCC);
        ((MsnVec *)&arg0->unkCC)->unk0 <<= 6;
        ((MsnVec *)&arg0->unkCC)->unk2 <<= 6;
        ((MsnVec *)&arg0->unkCC)->unk4 <<= 6;
        if (arg0->unk160 == 0) {
            func_80073168(arg0, arg1, arg4, 0x64, -1);
            ((MsnVec *)&arg0->unkCC)->unk6 = -1;
        } else {
            ((MsnVec *)&arg0->unkCC)->unk6 = func_80073498(arg0, arg4);
        }
        return;
    }
    if (arg0->unk160 == 0) {
        func_80073168(arg0, arg1, arg4, 0x32, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_80099424(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_8009888C;
    arg0->unk58 = func_80098C9C;
    arg0->unk5C = func_80099330;
    arg0->unk3F = 2;
    arg0->unk3E = 20;
    arg0->unk164 *= 4;
    ((OvBotVars *)&arg0->unkFC)->unk114 = 0;
    ((OvBotVars *)&arg0->unkFC)->unk11C = 0;
    arg0->unk54 = func_800990C0;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_800994C4(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_8009888C;
    arg0->unk58 = func_80098C9C;
    arg0->unk5C = func_80099330;
    arg0->unk3E = 20;
    ((OvBotVars *)&arg0->unkFC)->unk11C = 1;
    arg0->unk54 = func_800990C0;
    arg0->unk3F = 2;
    ((OvBotVars *)&arg0->unkFC)->unk114 = 0;
    arg0->unk64.unk18 = 0;
    arg0->unk164 *= 4;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_80099570(MsnActor *arg0) {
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
s32 func_80099624(MsnActor *arg0) {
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
void func_800997B4(MsnActor *arg0) {
    s16 p;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_8007321C(arg0, &D_8009B52C) != 0) {
            if (((OvBotVars *)&arg0->unkFC)->unk114 != 0) {
                ((void (**)(s32))D_80097A1C)[2](1);
            }
            func_80076B7C(arg0);
        }
        return;
    }
    if (func_80099624(arg0) != 0) {
        arg0->unk3C = 1;
        arg0->unk64.unk18 = 0;
        if (arg0->unk3F == 0) {
            D_8009B550.unk6 = 10000;
            p = arg0->unk64.unk14;
            arg0->unk64.unk14 = 0;
            func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, &D_8009B550, 1, 0,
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
s32 func_80099904(MsnActor *arg0, s32 arg1, ...) {
    arg0->unk64.unk18 = -1;
    if (func_800714C0(arg0, 10000) != -1) {
        arg0->unk64.unk18 = 0;
    }
    return 0;
}

/* MOA fdat000 func_800A1E58 */
void func_80099954(MsnActor *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80073168(arg0, arg1, arg4, 0x3C, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

/* MOA fdat040 func_800A19F0 */
void func_800999A4(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_80099570;
    arg0->unk54 = func_80099904;
    arg0->unk58 = func_800997B4;
    arg0->unk5C = func_80099954;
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
void func_80099A48(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_80099570;
    arg0->unk54 = func_80099904;
    arg0->unk58 = func_800997B4;
    arg0->unk5C = func_80099954;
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

/* MOA fdat005 func_800A3D4C */
void func_80099AF0(OvArea *arg0, s32 arg1) {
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

s32 func_80099B40(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...) {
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
                func_80099AF0(arg0, arg1);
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
        func_80099AF0(arg0, 0xA);
        break;
    }
    return 0;
}

/* MOA fdat005 func_800A3EF8 */
s32 func_80099C8C(OvLift *arg0) {
    return func_800131F4(&arg0->unk22, arg0->unk16, arg0->unk18, 0, &D_801E2DE0[0].unk8, D_801E2DE0[0].unk28,
                         D_801E2DE0[0].unk2A);
}

/* MOA fdat005 func_800A3F44 */
s32 func_80099CD8(OvArea *arg0, s32 arg1) {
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
            D_8009B570.unk4 = (s16)t->unk1E <= 0 ? (t->unk1E += t->unk12, t->unk1C) : t->unk1A;
            func_80014260(&D_8009B570, &t->unk8, k, dir);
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
            if (t->unk10 == 2 && t->unk11 >= t->unk13 && arg0->unk38->unkA == 0 && func_80099C8C(t) != 0) {
                func_80099AF0(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0 && func_80099C8C(t) == 0) {
            func_80099AF0(arg0, 2);
        }
        return 0;
    }
    return 0;
}

/* AC1 fdat024 func_801C5C28 */
void func_80099FF4(MsnArea *arg0) {
    switch (func_80099CD8(arg0, arg0->unk38->unk7)) {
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

/* MOA fdat005 func_800A43C8 */
void func_8009A0CC(OvArea *arg0) {
    u8 unused[0x90];
    OvLift *t;
    s32 w;
    s32 d;
    s32 h;

    t = (OvLift *)func_8006FED8(0x1A);
    arg0->unk2C = t;
    t->unk0 = func_80099FF4;
    t->unk4 = func_80099B40;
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

/* MOA fdat005 func_800A44D0 */
void func_8009A1D4(OvArea *arg0, OvVec *arg1, s32 arg2) {
    OvDoor *t;
    OvDoorArg *p;
    s32 d;

    t = (OvDoor *)arg0->unk2C;
    p = (OvDoorArg *)arg0->unk38;
    if (t->unk12 == 0) {
    turn:
        t->unk1A = 0;
        t->unk10 ^= 1;
        if (arg1 != NULL) {
            func_8004B464(arg2, arg1, 0x78, 0);
        }
        return;
    }
    if (t->unk10 != 0) {
        d = arg0->unk12 - p->unk2;
    } else {
        d = p->unk4 - arg0->unk12;
    }
    if (t->unk18 < (d >> 1)) {
        goto turn;
    }
}

/* MOA fdat005 func_800A4570 */
s32 func_8009A274(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...) {
    switch (arg1) {
    case 0x8100:
        if (((*arg2)->unkC & 7) != 2) {
            return 0;
        }
    case 0x8200:
        func_8009A1D4(arg0, (OvVec *)&arg0->unk10, ((OvDoorArg *)arg0->unk38)->unkA);
        return 1;
    }
    return 0;
}

/* MOA fdat005 func_800A45E8 */
s32 func_8009A2EC(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...) {
    if (arg1 == 0x8100 && ((*arg2)->unkC & 7) == 2) {
        func_8009A1D4(&D_801BC328[*arg0->unk28], (OvVec *)&arg0->unk10, *(u8 *)arg0->unk38);
        return 1;
    }
    return 0;
}

/* MOA fdat005 func_800A4660 */
void func_8009A364(OvArea *arg0) {
    OvDoor *t;
    OvDoorArg *p;
    s32 dir;
    s32 d;
    s32 v;

    t = (OvDoor *)arg0->unk2C;
    dir = t->unk10;
    p = (OvDoorArg *)arg0->unk38;
    if (dir != 0) {
        v = t->unk12;
        d = p->unk4 - arg0->unk12;
    } else {
        d = arg0->unk12 - p->unk2;
        v = -t->unk12;
    }
    if (d < t->unk18) {
        v -= t->unk14;
        if (v > 0) {
            goto set;
        }
        if (d == 0) {
            if (t->unkA != 0) {
                t->unkA = 0;
                func_8004B464(p->unk9, (OvVec *)&arg0->unk10, 0x78, 0);
            }
            return;
        }
        v = d;
        if (d >= 4) {
            v = 4;
        }
        if (dir != 0) {
            t->unkA = v;
        } else {
            t->unkA = -v;
        }
    } else {
        v += t->unk14;
        if (t->unk16 < v) {
            v = t->unk16;
        }
    set:
        if (dir != 0) {
            t->unk12 = v;
            t->unkA = (s16)v >> 5;
        } else {
            t->unk12 = -v;
            t->unkA = (s16)-v >> 5;
        }
    }
    if (p->unkC != p->unk10) {
        t->unk8 = p->unkC + (arg0->unk12 + t->unkA - p->unk2) * (p->unk10 - p->unkC) / (p->unk4 - p->unk2) - arg0->unk10;
    }
    if (p->unkE != p->unk12) {
        t->unkC = p->unkE + (arg0->unk12 + t->unkA - p->unk2) * (p->unk12 - p->unkE) / (p->unk4 - p->unk2) - arg0->unk14;
    }
    if (func_8007079C(arg0) == 0) {
        t->unk12 = 0;
        t->unkA = 0;
        if (++t->unk1A >= 0x42) {
            func_8009A1D4(arg0, NULL, 0);
        }
    } else {
        t->unk1A = 0;
        func_8004B274(p->unk8, (u8 *)((arg0 - D_801BC328) + 0x3000), (OvVec *)&arg0->unk10, 100, 8000, 10000,
                      abs(t->unkA));
    }
}

/* MOA fdat005 func_800A48CC */
void func_8009A5D0(OvArea *arg0) {
    s32 unused[36];
    OvDoor *task;
    u16 val;

    task = func_8006FED8(0xC);
    arg0->unk2C = (OvLift *)task;
    task->unk0 = func_8009A364;
    task->unk4 = func_8009A274;
    task->unk10 = ((OvDoorArg *)arg0->unk38)->unk7;
    task->unk12 = 0;
    task->unk16 = ((OvDoorArg *)arg0->unk38)->unk0 << 5;
    val = ((OvDoorArg *)arg0->unk38)->unk0;
    task->unk1A = 0;
    task->unk14 = val;
    task->unk18 = (s16)val * 0x11;
}

/* MOA fdat005 func_800A4964 */
void func_8009A668(OvArea *arg0) {
    OvLift *task;

    task = func_8006FED8(0);
    arg0->unk2C = task;
    task->unk4 = func_8009A2EC;
}

/* MOA fdat005 func_800A50BC (without the box the trigger hands on) */
void func_8009A6A0(OvArea *arg0) {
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

/* MOA fdat005 func_800A51B8 */
s32 func_8009A740(OvArea *arg0, s32 arg1, s32 arg2, ...) {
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
                    D_8009B578.unk11 = t->unk3 * 100;
                    func_80084598(0, &v, D_8009B578.unk11 & 0x3FC, t->unk3 * 2 - 1, (s32 *)&D_8009B578);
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
                    func_8009A6A0(arg0);
                    func_80088030(t->unk6, t->unk7, t->unk8, t->unkA, t->unkB);
                } else {
                    func_8009A6A0(arg0);
                }
            } else {
                t->unk0 = d;
            }
        }
    }
    return 0;
}

/* MOA fdat005 func_800A4964 */
void func_8009A950(OvArea *arg0) {
    OvLift *task;

    task = func_8006FED8(0);
    arg0->unk2C = task;
    task->unk4 = func_8009A740;
}

/* AC1 fdat042 func_801C712C */
void func_8009A988(Obj801C712C *arg0) {
    s32 idx;
    s32 n;
    Sub801C712C *p;

    if (D_801E2DF6 == arg0->unk2C->unk10) {
        p = arg0->unk38;
        if (p->unk6 != 0) {
            n = p->unk8;
            idx = p->unk6;
            for (n--; n != -1; n--) {
                if (D_801BC328[idx].unk2C != 0) {
                    return;
                }
                idx++;
            }
        }
        arg0->unk2C = NULL;
        func_80088030(arg0->unk38->unk0, arg0->unk38->unk1, arg0->unk38->unk2, arg0->unk38->unk4, arg0->unk38->unk5);
    }
}

/* AC1 fdat024 func_801C615C */
void func_8009AA38(MsnObj *arg0) {
    u8 unused[0x90];
    MsnTask *task;

    task = (MsnTask *)func_8006FED8(2);
    arg0->unk2C = task;
    task->unk10 = (MsnArea *)arg0 - (MsnArea *)D_801BC328;
    arg0->unk2C->unk0 = func_8009A988;
}

/* MOA fdat015 func_800A39B4 */
s32 func_8009AA88(Obj801C5B1C *arg0, s32 arg1, Elem801C5C6C **arg2, ...) {
    Sub801C5C6C *data;

    if (arg1 == 0x8100) {
        if (((*arg2)->unkC & 7) == 2) {
            data = arg0->unk38;
            func_80088030(data->unk0, data->unk1, data->unk2, data->unk4, data->unk5);
            if (((u8 *)arg0->unk38)[7] != 0) {
                func_8004B464(((u8 *)arg0->unk38)[7], (OvVec *)&arg0->_pad0[0x10], 100, 0);
            }
            if (arg0->unk38->unk6 == 1) {
                arg0->unk2C = NULL;
            }
            return 1;
        }
    }
    return 0;
}

/* AC1 fdat024 func_801C6248 */
void func_8009AB44(Obj801C53A0 *arg0) {
    u8 unused[0x90];
    Sub801C6060 *task;

    task = func_8006FED8(0);
    arg0->unk2C = task;
    task->unk4 = func_8009AA88;
}

/* AC1 fdat024 func_801C6284 */
void func_8009AB7C(Obj801C5F00 *arg0) {
    u8 num;
    s32 count;
    Elem801C5F00 *elem;

    num = arg0->unk23;
    if (num != 0) {
        count = num;
        elem = &D_801BC328[arg0->unk24];
        do {
            if (elem->unk2C != 0) {
                return;
            }
            count--;
            elem++;
        } while (count != 0);
        arg0->unk6 = -1;
        arg0->unk14 = NULL;
        arg0->unk1C |= 0x8000;
    }
}

/* func_8009C7F8 for the nodes: done when every node of its run is free */
void func_8009ABD8(Obj801C5F00 *arg0) {
    s32 count;
    OvNode *elem;

    if (arg0->unk23 != 0) {
        count = arg0->unk23;
        elem = &D_801D9250[arg0->unk24];
        do {
            if (elem->unk6 != -1) {
                return;
            }
            count--;
            elem++;
        } while (count != 0);
        arg0->unk6 = -1;
        arg0->unk14 = NULL;
        arg0->unk1C |= 0x8000;
    }
}

/* AC1 fdat024 func_801C6360 */
void func_8009AC48(Obj801C6360 *arg0) {
    Sub801C6360 *task;

    arg0->unk14 = task = func_8007141C(0);
    switch (arg0->unk22) {
    case 0:
        task->unk0 = func_8009AB7C;
        return;
    case 1:
        task->unk0 = func_8009ABD8;
        return;
    }
}

/* MOA fdat005 func_800A55C8 */
void func_8009ACA8(OvZone *arg0) {
    OvBox b;

    b.unk0.unk0 = arg0->unk0 + (arg0->unk22 << 8);
    b.unk0.unk2 = arg0->unk2 + (arg0->unk23 << 8);
    b.unk0.unk4 = arg0->unk4 + (arg0->unk24 << 8);
    b.unk8.unk0 = arg0->unk0 + (arg0->unk25 << 8);
    b.unk8.unk2 = arg0->unk2 + (arg0->unk26 << 8);
    b.unk8.unk4 = arg0->unk4 + (arg0->unk27 << 8);
    func_8004BC80(&b.unk0, &b.unk8, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

/* MOA fdat005 func_800A56A8 */
void func_8009AD88(OvZone *arg0) {
    OvLift *task;

    task = func_8007141C(0);
    arg0->unk14 = task;
    task->unk0 = func_8009ACA8;
}

/* MOA fdat005 func_800A56E0 */
void func_8009ADC0(OvTrigBox *arg0) {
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
                D_8009B584 = 1;
            }
        } else if (arg0->unk28 == 0) {
            D_8009B584 = 0;
        }
        if (D_80097A18 != 3 || D_8009B584 != 0) {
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

/* MOA fdat005 func_800A56A8 */
void func_8009B124(OvZone *arg0) {
    OvLift *task;

    task = func_8007141C(0);
    arg0->unk14 = task;
    task->unk0 = func_8009ADC0;
}

void func_8009B15C(void) {
}

void func_8009B164(void) {
    MsnVec v;
    s32 col;
    s32 i;

    func_80088760();
    if (D_8009B57C == 0 && D_801DFC60.unk3180[0].unk8.unk0 >= 0x1518 && D_801DFC60.unk3180[0].unk8.unk0 < 0x22C5
        && D_801DFC60.unk3180[0].unk8.unk2 >= 0x5E88 && D_801DFC60.unk3180[0].unk8.unk2 < 0x64C9
        && D_801DFC60.unk3180[0].unk8.unk4 >= -0x42CC && D_801DFC60.unk3180[0].unk8.unk4 < -0x419F) {
        D_8009B57C = 1;
        ((void (*)(s32))func_8008A558)(0);
    }
    if (D_80097A2C != 0) {
        if (D_80097A2C == 0x53E) {
            func_80050ED0(0, 0, 0x74);
        } else if (D_80097A2C == 0x2AA) {
            func_80050ED0(0, 0, 0x75);
        } else if (D_80097A2C == 2) {
            D_8009B580 = 1;
        }
    }
    if (D_8009B580 != 0) {
        col = 0xFB201D88;
        D_800424E8.unk258 &= ~0x10000;
        ((OvStage *)&D_80097A18)->unkC |= 0x2400;
        if (D_8009B580++ & 0xF) {
            func_8004B68C(7, 0x6E);
        }
        for (i = 3; i != 0; i--) {
            v.unk0 = D_801DFC60.unk3180[0].unk8.unk0 + func_800157A4(2000);
            v.unk4 = D_801DFC60.unk3180[0].unk8.unk4 + func_800157A4(2000);
            v.unk2 = D_801DFC60.unk3180[0].unk8.unk2 - (D_801DFC60.unk3180[0].unk2A >> 1) + func_800157A4(1000);
            func_800843EC(0, &v, &col);
        }
    }
}

s32 func_8009B350(s32 arg0) {
    if (((StgStage80 *)&D_80097A18)->unk10 == 0) {
        switch (arg0) {
        case 0:
            D_801BC328[197].unk30 &= ~0x1000;
            func_80050ED0(0, 0, 0x73);
            func_800886DC(0xA50, 0x100, 0x77);
            break;
        case 1:
            if (((StgStage80 *)&D_80097A18)->unk14 >= 3) {
                func_80050ED0(0, 0, 0x76);
                func_80050ED0(0, 0, 0x9A);
                func_8004A664(0x80);
            }
            break;
        }
    }
    return 1;
}
