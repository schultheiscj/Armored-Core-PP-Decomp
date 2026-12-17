#include "fdat030.h"

/* MOA fdat005 func_800A15D8 */
void func_800986BC(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, void (*arg5)()) {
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

/* AC1 fdat014 func_801C6880 */
s32 func_800989A0(MsnActor *arg0, u8 *arg1) {
    MsnVec v;
    MsnVec w;
    MsnActor *o = (MsnActor *)arg0;
    MsnDeath *b = (MsnDeath *)arg1;

    if (o->unk40 == 0) {
        v.unk0 = o->unk8.unk0;
        v.unk2 = o->unk8.unk2 - (o->unk64.unk8 >> 1);
        v.unk4 = o->unk8.unk4;
        if (b->unkC != 0) {
            func_8008467C(0, &v, b->unk8, b->unkA, b->unkC);
        }
        func_80084598(0, &v, o->unk64.unk6 * 2, b->unkE, &b->unk0);
        func_80084F44((OvActor *)o, &v, b->unk14[0], b->unk14[1], b->unk14[2], 0);
        func_8004B274(b->unk10, NULL, (u8 *)&v, b->unk12, 20000, 18000, b->unk13);
        if (o->unk2E <= o->unk8.unk2 && o->unk8.unk2 - o->unk2A <= o->unk2E) {
            v.unk2 = o->unk2E;
            func_80084958(0, &v, o->unk64.unk6, b->unkE, 40, b->unk0.unk11, b->unk0.unk11 * 4, b->unk0.unk11 / 2,
                          b->unk0.unk11 * 2, 0x40);
        }
        return 1;
    }
    if (!(o->unk40 & 1)) {
        w.unk0 = o->unk8.unk0 + func_80015774(o->unk64.unk6 * 2) - o->unk64.unk6;
        w.unk4 = o->unk8.unk4 + func_80015774(o->unk64.unk6 * 2) - o->unk64.unk6;
        w.unk2 = o->unk8.unk2 - func_80015774(o->unk64.unk8);
        func_800843EC(0, &w, &b->unk4);
        func_80084F44((OvActor *)o, &w, b->unk1E[0], b->unk1E[1], b->unk1E[2], 1);
        if (!(o->unk40 & 3)) {
            func_8004B274(b->unk1A, NULL, (u8 *)&w, b->unk1C, 16000, 18000, b->unk1D);
        }
    }
    o->unk40--;
    return 0;
}

INCLUDE_RODATA("asm/USA/fdat030/nonmatchings/fdat030", D_80097A38);

/* MOA fdat005 func_800A1DAC */
void func_80098C1C(MsnActor *arg0) {
    OvVec v;
    s16 h;
    s16 d;
    s32 n;
    s16 k;

    k = 300;
    func_80076258(arg0, 400, 300, 500);
    if (arg0->unk3C == 0x81) {
        if (((MsnVec *)&arg0->unkCC)->unk6 != 0) {
            ((MsnVec *)&arg0->unkCC)->unk6--;
            goto up;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80073CF4(arg0);
    func_80073904(arg0, &v);
    if (arg0->unk2E != 0x7FFF) {
        h = arg0->unk2E;
    } else {
        h = arg0->unk2C;
    }
    if (h == 0x7FFF) {
        ((MsnVec *)&arg0->unkCC)->unk2 = 0;
    } else {
        h -= arg0->unk8.unk2;
        if (h < 0x7D0 && (v.unk2 <= 0 || ((MsnVec *)&arg0->unkCC)->unk2 >= 0x4B1)) {
            goto down;
        }
    up:
        if (h > k || arg0->unk40 != 0xFF) {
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
    switch (arg0->unk3C) {
    case 2:
        func_80015124(arg0->unk10.unk2, &v);
    drift:
        v.unk0 >>= 1;
        v.unk4 >>= 1;
        ((MsnVec *)&arg0->unkCC)->unk0 += v.unk0;
        ((MsnVec *)&arg0->unkCC)->unk4 += v.unk4;
        n = ((MsnVec *)&arg0->unkCC)->unk0 * ((MsnVec *)&arg0->unkCC)->unk0 + ((MsnVec *)&arg0->unkCC)->unk4 * ((MsnVec *)&arg0->unkCC)->unk4;
        if (n > 0x640000) {
            n = func_80029760(n);
            ((MsnVec *)&arg0->unkCC)->unk0 = ((MsnVec *)&arg0->unkCC)->unk0 * 0xA00 / n;
            ((MsnVec *)&arg0->unkCC)->unk4 = ((MsnVec *)&arg0->unkCC)->unk4 * 0xA00 / n;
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
        func_80014DC0((MsnVec *)&arg0->unkCC, 0x80, 0xA00, &arg0->unkCC);
        break;
    }
    if (func_8004D5E4(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

/* MOA fdat020 func_800A1E08 */
void func_80098F50(MsnActor *arg0, s32 arg1) {
    s32 m;

    m = arg1;
    if (arg0->unk36 & 0x10) {
        m = arg0->unk3C;
    }
    D_801DFC60.unk6890 = 0;
    switch (m) {
    case 1:
        func_800986BC(arg0, 0, 1, 0x200, (MsnVec *)&arg0->unkCC, func_80098C1C);
        break;
    case 2:
        func_800986BC(arg0, 0, 1, 0x200, (MsnVec *)&arg0->unkCC, func_80098C1C);
        break;
    case 3:
        func_800986BC(arg0, 0, 1, 0x200, (MsnVec *)&arg0->unkCC, func_80098C1C);
        break;
    case 6:
        func_800986BC(arg0, 0, 1, 0x200, (MsnVec *)&arg0->unkCC, func_80098C1C);
        break;
    case 7:
        func_800986BC(arg0, 0, 1, 0x200, (MsnVec *)&arg0->unkCC, func_80098C1C);
        break;
    case 5:
        func_800986BC(arg0, 0, 1, 0x200, (MsnVec *)&arg0->unkCC, func_80098C1C);
        break;
    case 9:
        func_800986BC(arg0, 0, 1, 0x200, (MsnVec *)&arg0->unkCC, func_80098C1C);
        break;
    case 4:
        func_800986BC(arg0, 0, 1, 0x200, (MsnVec *)&arg0->unkCC, func_80098C1C);
        break;
    case 8:
        func_800986BC(arg0, 0, 1, 0x200, (MsnVec *)&arg0->unkCC, func_80098C1C);
        break;
    case 0x81:
        func_800986BC(arg0, 0, 0, 0x200, (MsnVec *)&arg0->unkCC, func_80098C1C);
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

s32 func_8009911C(MsnActor *arg0) {
    OvHit hit;
    OvVec v;

    if (func_80072360(arg0, &v, 2, 0, 1, 1) != 0
        && func_800719CC(arg0->unk48, &v, arg0->unk10.unk2, 0, 0, arg0->unk36, 20000, -0x100, 0x240, -0x40, 0x40, &hit)
               != 0
        && (hit.unk10.unk6 & 2)) {
        arg0->unk64.unk12 = hit.unk18.unk0;
        return 1;
    }
    arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, 0, 0x10);
    arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, 0, 0x10);
    return 0;
}

/* MOA fdat005 func_800A256C's shape: spin part 3, face the player, fire when func_8009911C allows */
void func_8009920C(MsnActor *arg0) {
    MsnVec r;
    MsnPart *p;
    s32 x;
    s32 y;
    s32 z;
    s32 lx;
    s32 ly;
    s32 lz;

    if (arg0->unk60 != NULL) {
        p = &arg0->unk60->unk20[3];
        p->unk8 += 0x80;
        p->unk26 |= 1;
    }
    func_8004B010(0xA6, D_801DFC60.unk6888 + 0x1000, &arg0->unk8, &arg0->unkCC, 100, 8000, 0x2134, 0, 0x32);
    func_800762F4(arg0);
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800989A0(arg0, D_800A3B84) != 0) {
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
    arg0->unk10.unk2 = r.unk2;
    if (arg0->unk64.unk18 == 0 && func_8009911C(arg0) != 0) {
        arg0->unk64.unk18 = 0;
        if (arg0->unk3F == 0) {
            if (func_80075F60(arg0) != 0) {
                func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, &D_800A3BA8,
                              1, 0, 1);
                arg0->unk3F = 5;
                arg0->unk148 = 0xF;
                arg0->unk14A = 0xB4;
                arg0->unk14B = 0xA0;
                arg0->unk14C = 0x8C;
                arg0->unk15C = 1;
                arg0->unk3E--;
            }
        } else {
            arg0->unk3F--;
        }
    }
}

/* MOA fdat005 func_800A2838: steers the actor to a random point up to 1000 to each side and up to 1000 up */
void func_800993F4(Obj801C52C0_fdat000 *arg0, s32 arg1) {
    Sub801C55B4 vec;

    vec.unk0 = func_80015774(2000) - 1000;
    vec.unk4 = func_80015774(2000) - 1000;
    vec.unk2 = -func_80015774(1000);
    func_800736EC(arg0, arg1, &vec);
}

/* MOA fdat005 func_800A2838's form, with the other random and steering calls */
void func_80099460(Obj801C52C0_fdat000 *arg0, s32 arg1) {
    Sub801C55B4 vec;

    vec.unk0 = func_800157A4(2000) - 1000;
    vec.unk4 = func_800157A4(2000) - 1000;
    vec.unk2 = -func_80015730(1000);
    func_80073760(arg0, arg1, &vec);
}

/* MOA fdat005 func_800A2838's form, with the other random and steering calls */
void func_800994CC(Obj801C52C0_fdat000 *arg0, s32 arg1) {
    Sub801C55B4 vec;

    vec.unk0 = func_800157A4(2000) - 1000;
    vec.unk4 = func_800157A4(2000) - 1000;
    vec.unk2 = -func_80015730(1000);
    func_8007379C(arg0, arg1, &vec);
}

/* MOA fdat005 func_800A297C */
s32 func_80099538(MsnActor *arg0, s32 arg1, ...) {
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
    if (d >= 5000) {
        func_800993F4((Obj801C52C0_fdat000 *)arg0, 2);
        return 0;
    }
    k = func_8002CC30() & 0x20;
pick:
    if (k <= 0x10) {
        return 0;
    }
    if (d > 4000) {
        func_800993F4((Obj801C52C0_fdat000 *)arg0, 2);
        return 0;
    }
    if (d < 2000) {
        func_800993F4((Obj801C52C0_fdat000 *)arg0, 3);
        return 0;
    }
    switch (arg0->unk41) {
    case 0:
    case 1:
        func_800993F4((Obj801C52C0_fdat000 *)arg0, D_800A3BD4[func_800157F0(9, D_800A3BC8, 1)]);
        break;
    case 2:
        func_800993F4((Obj801C52C0_fdat000 *)arg0, D_800A3BE4[func_800157F0(4, D_800A3BE0, 1)]);
        break;
    case 3:
        func_800993F4((Obj801C52C0_fdat000 *)arg0, D_800A3BEC[func_800157F0(4, D_800A3BE8, 1)]);
        break;
    case 4:
        func_800993F4((Obj801C52C0_fdat000 *)arg0, D_800A3BF4[func_800157F0(4, D_800A3BF0, 1)]);
        break;
    case 5:
        func_800993F4((Obj801C52C0_fdat000 *)arg0, D_800A3BFC[func_800157F0(4, D_800A3BF8, 1)]);
        break;
    case 6:
        func_800993F4((Obj801C52C0_fdat000 *)arg0, D_800A3C04[func_800157F0(4, D_800A3C00, 1)]);
        break;
    case 7:
        func_800993F4((Obj801C52C0_fdat000 *)arg0, D_800A3C0C[func_800157F0(4, D_800A3C08, 1)]);
        break;
    case 8:
        func_800993F4((Obj801C52C0_fdat000 *)arg0, D_800A3C14[func_800157F0(4, D_800A3C10, 1)]);
        break;
    case 9:
        func_800993F4((Obj801C52C0_fdat000 *)arg0, D_800A3C1C[func_800157F0(4, D_800A3C18, 1)]);
        break;
    }
    return 0;
}

/* AC1 fdat034 func_801C5C8C */
void func_800997A8(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk3D == 0xC0) {
        arg0->unk3C = 0x81;
        arg0->unk36 |= 0x10;
        func_800734E0(arg0, arg1, arg2, arg3, 0xF33, &arg0->unkCC);
        arg0->unkCC <<= 6;
        arg0->unkCE <<= 6;
        arg0->unkD0 <<= 6;
        func_800986BC(arg0, 0, 0, 0x200, &arg0->unkCC, func_80098C1C);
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

void func_800998DC(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_80098F50;
    arg0->unk54 = func_80099538;
    arg0->unk58 = func_8009920C;
    arg0->unk5C = func_800997A8;
    arg0->unk3F = 5;
    arg0->unk3E = 20;
    arg0->unk164 *= 4;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    func_8004CF74(&arg0->unk64, 0, 0, 0);
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_80099990(MsnActor *arg0) {
    arg0->unk64.unk18 = -1;
    arg0->unk15C = 0;
    arg0->unk148 = 0;
    if (arg0->unk40 == 4) {
        arg0->unk40 = 0;
        func_800A1C08(arg0);
    } else {
        arg0->unk40++;
    }
}

void func_800999DC(MsnActor *arg0) {
    func_8007427C((MsnBot *)arg0, 0, 1, D_80073D44);
    arg0->unk64.unkE = 0x80;
}

s32 func_80099A18(MsnActor *arg0, s32 arg1, ...) {
    MsnVec v;

    if (arg1 != 0) {
        return 0;
    }
    if (arg0->unk3D == 0xC0) {
        v.unk4 = 0;
        v.unk0 = 0;
        v.unk2 = 0x7FFF;
        func_800A023C(arg0, 0x41, &v);
    } else {
        arg0->unk50 = func_800999DC;
    }
}

/* the nearest live enemy of kind 1 to the player becomes the target; the first death of a set arms func_80099A18 */
void func_80099A84(MsnActor *arg0) {
    MsnActor *a;
    MsnActor *found;
    u32 best;
    u32 d;
    MsnActor *q;
    s32 i;

    best = -1;
    arg0->unk160 = arg0->unk162;
    for (a = D_801DFC60.unk3180, q = D_801DFC60.unk3180, i = 16, found = NULL; i != 0; a++, i--, q++) {
        if (q->unk0 != NULL && *(u8 *)q->unk0 == 1 && a->unk36 == 2) {
            d = (a->unk8.unk0 - D_801DFC60.unk3180[0].unk8.unk0 >= 0 ? a->unk8.unk0 - D_801DFC60.unk3180[0].unk8.unk0 : D_801DFC60.unk3180[0].unk8.unk0 - a->unk8.unk0);
            d += (a->unk8.unk2 - D_801DFC60.unk3180[0].unk8.unk2 >= 0 ? a->unk8.unk2 - D_801DFC60.unk3180[0].unk8.unk2 : D_801DFC60.unk3180[0].unk8.unk2 - a->unk8.unk2);
            d += (a->unk8.unk4 - D_801DFC60.unk3180[0].unk8.unk4 >= 0 ? a->unk8.unk4 - D_801DFC60.unk3180[0].unk8.unk4 : D_801DFC60.unk3180[0].unk8.unk4 - a->unk8.unk4);
            if (d < best) {
                best = d;
                found = a;
            }
        }
    }
    if (found != NULL) {
        arg0->unk48 = found;
    }
    if (D_800A4164 != 0) {
        func_80099990(arg0);
    } else if (arg0->unk40 != 0xFF) {
        if (func_800A1CE4(arg0) != 0) {
            func_8002CC50("dief set in z055\n");
            arg0->unk54 = func_80099A18;
            D_800A4164 = 1;
        }
    } else {
        func_800A1D3C(arg0);
    }
}

/* MOA fdat020 func_800A29EC */
void func_80099C04(Obj801C52C0 *arg0) {
    arg0->unk36 = 0x101;
    arg0->unk108 = &D_800A3C20;
    func_800A3B38(arg0);
    arg0->unk58 = func_80099A84;
}

void func_80099C48(void) {
}

s32 func_80099C50(MsnActor *arg0, s32 arg1, ...) {
    return 0;
}

void func_80099C64(MsnActor *arg0) {
    MsnVec unused; /* unused: retail's frame has its 8-byte slot */

    if (((s32 *)&arg0->unk108)[2] != 0) {
        arg0->unk160 = arg0->unk162;
    }
    if (arg0->unk40 != 0xFF) {
        if (func_8007321C(arg0, D_800A416C) != 0) {
            func_80076B7C(arg0);
            ((void (**)(s32))D_80097A1C)[2](1);
        }
    } else {
        if (D_800A4168 != 0 && arg0->unk162 >> 1 >= arg0->unk160) {
            D_800A4168 = 0;
            ((void (**)(s32))D_80097A1C)[2](0);
        }
        func_8004B010(0x81, (u8 *)D_801E64E8 + 0x1000, &arg0->unk8, &arg0->unkCC, 100, 8000, 0x2134, 0, 0x32);
    }
}

/* AC1 fdat016 func_801C6904 */
void func_80099D78(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    MsnRec *r;
    s32 i;

    if (arg0->unk160 == 0) {
        arg0->unk42 = 3;
        if (arg0->unk40 == 0xFF) {
            r = (MsnRec *)arg0->unk0 + 1;
            for (i = arg0->unkFE; --i != -1; r++) {
                if (r->unk0 == 1) {
                    D_801DFC60.unk3180[r->unk1].unk42 = 3;
                }
            }
        }
        func_80073168(arg0, arg1, arg4, 0x64, -1);
    }
}

void func_80099E34(MsnActor *arg0) {
    arg0->unk36 = 1;
    arg0->unk50 = func_80099C48;
    arg0->unk54 = func_80099C50;
    arg0->unk58 = func_80099C64;
    arg0->unk5C = func_80099D78;
    arg0->unk64.unk0 = 0;
    ((s32 *)&arg0->unk108)[2] = 1;
    arg0->unk164 *= 4;
    func_8004CF74(&arg0->unk64, 0, 0, 0);
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_80099EEC(MsnActor *arg0) {
    arg0->unk64.unk18 = -1;
    arg0->unk15C = 0;
    arg0->unk148 = 0;
    if (arg0->unk40 == 4) {
        arg0->unk40 = 0;
        func_800A1C08(arg0);
    } else {
        arg0->unk40++;
    }
}

void func_80099F38(MsnActor *arg0) {
    func_8007427C((MsnBot *)arg0, 0x39, 1, D_80073D44);
    arg0->unk64.unkE = 0x80;
}

s32 func_80099F74(MsnActor *arg0, s32 arg1, ...) {
    MsnVec v;

    if (arg1 != 0) {
        return 0;
    }
    if (arg0->unk3D == 0xC0) {
        v.unk4 = 0;
        v.unk0 = 0;
        v.unk2 = 0x7FFF;
        func_800A023C(arg0, 0x41, &v);
    } else {
        arg0->unk50 = NULL;
        arg0->unk54 = NULL;
    }
}

void func_80099FDC(MsnActor *arg0) {
    if (D_800A46D4 != 0) {
        func_80099EEC(arg0);
    } else if (arg0->unk40 != 0xFF) {
        void (*fp)(s32);
        *(s32 *)((u8 *)arg0 + 0x4C) = 0;
        *(s32 *)((u8 *)arg0 + 0x50) = 0;
        *(s32 *)((u8 *)arg0 + 0x54) = 0;
        *(s32 *)((u8 *)arg0 + 0x5C) = 0;
        D_800A46D4 = 1;
        fp = ((void (**)(s32))D_80097A1C)[2];
        fp = (void (*)(s32))((u8 *)fp + ((u8)(u32)fp & 0x100));
        fp(2);
    } else {
        func_800A1D3C(arg0);
    }
}

/* MOA fdat020 func_800A29EC: this stage's actor definition (flags 2, def D_800A4190, its start, step func_80099FDC) */
void func_8009A058(Obj801C4F4C *arg0) {
    arg0->unk36 = 2;
    arg0->unk108 = &D_800A4190;
    func_800A3B38(arg0);
    arg0->unk58 = func_80099FDC;
}

/* MOA fdat005 func_800A15D8 */
void func_8009A09C(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, OvVec *arg4, void (*arg5)()) {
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

void func_8009A384(MsnActor *arg0, s32 arg1, s32 arg2, OvVec *arg3, s32 arg4, void (*arg5)()) {
    func_8009A09C(arg0, arg1, 0, arg2, arg3, arg5);
    if (arg4 >= 0) {
        ((MsnVec *)&arg0->unkCC)->unk6 = arg4;
    }
}

void func_8009A3D4(MsnActor *arg0) {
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
s32 func_8009A4AC(MsnActor *arg0) {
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
void func_8009A5C8(MsnActor *arg0) {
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
void func_8009A880(MsnActor *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004C498(&arg0->unk64, &arg0->unkCC);
        ((MsnVec *)&arg0->unkCC)->unk2 = 0;
        ((MsnVec *)&arg0->unkCC)->unk0 <<= 7;
        ((MsnVec *)&arg0->unkCC)->unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_8009A09C(arg0, arg1, 1, 0x80, (MsnVec *)&arg0->unkCC, func_8009A5C8);
    arg0->unk3C = 13;
    arg0->unk41 = 13;
}

/* fdat000 func_800A14C0's motion selector with constants for the def record's fields; first, outside node 2's box
   in area 14, the actor's unk54 is told (8) */
void func_8009A918(MsnActor *arg0, s32 arg1) {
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
            func_8009A880(arg0, 0x18);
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
                func_800743D8(arg0, 2, 1, 0, 2, &D_800A46D8, func_8009A3D4);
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
            if (func_8009A4AC(arg0) != 0) {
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
                func_800743D8(arg0, 4, 1, 0, 2, &D_800A46D8, func_8009A3D4);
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
            if (func_8009A4AC(arg0) != 0) {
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
                func_800743D8(arg0, 6, 1, 0, 2, &D_800A46D8, func_8009A3D4);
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
            if (func_8009A4AC(arg0) != 0) {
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
                func_800743D8(arg0, 0xF, 1, 0, 2, &D_800A46D8, func_8009A3D4);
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
            if (func_8009A4AC(arg0) != 0) {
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
                func_800743D8(arg0, 0x11, 1, 0, 2, &D_800A46D8, func_8009A3D4);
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
            if (func_8009A4AC(arg0) != 0) {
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
                func_800743D8(arg0, 0x13, 1, 0, 2, &D_800A46D8, func_8009A3D4);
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
            if (func_8009A4AC(arg0) != 0) {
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
                func_800743D8(arg0, 9, 1, 0, 2, &D_800A46D8, func_8009A3D4);
            } else {
                func_800743D8(arg0, 8, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        default:
            if (func_8009A4AC(arg0) != 0) {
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
                func_800743D8(arg0, 0xC, 1, 0, 2, &D_800A46D8, func_8009A3D4);
            } else {
                func_800743D8(arg0, 0xB, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        default:
            if (func_8009A4AC(arg0) != 0) {
                func_800743D8(arg0, 0xB, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = 0x100;
                break;
            }
            break;
        }
        break;
    case 0:
        if (func_8009A4AC(arg0) != 0) {
            func_8007427C(arg0, 0, 1, D_80073D44);
            arg0->unk64.unkE = 0x100;
            break;
        }
        break;
    case 0xE:
        if (arg0->unk3D != 0xC0) {
            if (func_8009A4AC(arg0) != 0) {
                func_80074774(arg0, 0x16, 1, 0xFF, &D_800A46E0, D_80073E04);
            }
        } else {
        stagger:
            func_8009A09C(arg0, 0x19, 1, 0x100, (MsnVec *)&arg0->unkCC, func_8009A5C8);
        }
        break;
    case 0x20:
        func_8009A09C(arg0, 0x1A, 1, 0x100, (MsnVec *)&arg0->unkCC, func_8009A5C8);
        break;
    case 0x21:
        func_8009A09C(arg0, 0x20, 1, 0x100, (MsnVec *)&arg0->unkCC, func_8009A5C8);
        break;
    case 0x22:
        func_8009A09C(arg0, 0x21, 1, 0x100, (MsnVec *)&arg0->unkCC, func_8009A5C8);
        break;
    case 0x23:
        func_8009A09C(arg0, 0x1B, 1, 0x100, (MsnVec *)&arg0->unkCC, func_8009A5C8);
        break;
    case 0x24:
        func_8009A09C(arg0, 0x22, 1, 0x100, (MsnVec *)&arg0->unkCC, func_8009A5C8);
        break;
    case 0x25:
        func_8009A09C(arg0, 0x23, 1, 0x100, (MsnVec *)&arg0->unkCC, func_8009A5C8);
        break;
    case 0x26:
        func_8009A09C(arg0, 0x1C, 1, 0x100, (MsnVec *)&arg0->unkCC, func_8009A5C8);
        break;
    case 0x27:
        func_8009A09C(arg0, 0x1D, 1, 0x100, (MsnVec *)&arg0->unkCC, func_8009A5C8);
        break;
    case 0xD:
        func_8009A09C(arg0, 0x18, 1, 0x100, (MsnVec *)&arg0->unkCC, func_8009A5C8);
        break;
    case 0xF:
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004B464(0xE, &arg0->unk8, 60, 0);
        }
        switch (k) {
        case 1:
            func_800743D8(arg0, 2, 1, 0, 2, &D_800A46D8, func_8009A3D4);
            arg1 = k;
            arg0->unk64.unkE = 0x100;
            arg0->unk36 &= 0xFFEF;
            break;
        case 2:
            func_800743D8(arg0, 4, 1, 0, 2, &D_800A46D8, func_8009A3D4);
            arg1 = k;
            arg0->unk64.unkE = 0x100;
            arg0->unk36 &= 0xFFEF;
            break;
        case 3:
            func_800743D8(arg0, 6, 1, 0, 2, &D_800A46D8, func_8009A3D4);
            arg1 = k;
            arg0->unk64.unkE = 0x100;
            arg0->unk36 &= 0xFFEF;
            break;
        case 6:
            func_800743D8(arg0, 0xF, 1, 0, 2, &D_800A46D8, func_8009A3D4);
            arg1 = k;
            arg0->unk64.unkE = 0x100;
            arg0->unk36 &= 0xFFEF;
            break;
        case 7:
            func_800743D8(arg0, 0x11, 1, 0, 2, &D_800A46D8, func_8009A3D4);
            arg1 = k;
            arg0->unk64.unkE = 0x100;
            arg0->unk36 &= 0xFFEF;
            break;
        case 8:
            func_800743D8(arg0, 0x13, 1, 0, 2, &D_800A46D8, func_8009A3D4);
            arg1 = k;
            arg0->unk64.unkE = 0x100;
            arg0->unk36 &= 0xFFEF;
            break;
        case 4:
            func_800743D8(arg0, 9, 1, 0, 2, &D_800A46D8, func_8009A3D4);
            arg1 = k;
            arg0->unk64.unkE = 0x100;
            arg0->unk36 &= 0xFFEF;
            break;
        case 5:
            func_800743D8(arg0, 0xC, 1, 0, 2, &D_800A46D8, func_8009A3D4);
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
            func_8004D024(&arg0->unk64, 1, &D_800A46E8);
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
        func_8009A384(arg0, arg0->unk64.unk0, 0x400, (MsnVec *)&arg0->unkCC, -1, func_8009A5C8);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

s32 func_8009B8DC(MsnActor *arg0, u8 *arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5) {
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

s32 func_8009BA40(MsnActor *arg0, u8 *arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5) {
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

void func_8009BB40(MsnActor *arg0) {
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
        if (func_8007321C(arg0, &D_800A4770) != 0) {
            func_80076B7C(arg0);
        }
        return;
    }
    if (arg0->unk3D == 0xC0) {
        return;
    }
    if (((s32 *)&arg0->unk108)[0] != 1 && func_8009BA40(arg0, D_800A4730, -30, 30, -30, 30) != 0) {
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

            t = D_800A4794;
            if (func_8009B8DC(arg0, t + ((((s32 *)&arg0->unk108)[5] & 1) << 5), -0x280, 0x280, -0x280, 0x100) != 0) {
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
            if (func_8009A4AC(arg0) != 0) {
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
            q = D_800A4730;
            if (func_8009B8DC(arg0, q, -30, 30, -30, 30) != 0 && ((s32 *)&arg0->unk108)[6] != 0) {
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
                    q = D_800A46F0 + ((((s32 *)&arg0->unk108)[5] & 1) << 5);
                    if (func_8009B8DC(arg0, q, -0x280, 0x280, -0x180, 0x180) != 0) {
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
void func_8009C200(s32 arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = func_80015774(100) - 50;
    vec.unk4 = func_80015774(100) - 50;
    vec.unk2 = 0;
    func_800736EC(arg0, arg1, &vec);
}

/* MOA fdat030 func_800A2B90's form: 4 lands, 5 mirrors the move, a hit or sighting (1-3, 8) steps toward its point
   unless flung, else a move by distance or a roll of func_80015774(40) */
s32 func_8009C260(MsnActor *arg0, s32 arg1, ...) {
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
            func_80073850((Obj801C52C0_fdat000 *)arg0, 1, (Elem801C8BB8 *)&v);
            return 0;
        }
    default:
        if (arg0->unk42 == 1 && arg0->unk3C != 0xD) {
            if (d > 5000) {
                func_8009C200((s32)arg0, 1);
            } else if (d < 2000) {
                func_8009C200((s32)arg0, 6);
            } else {
                switch (func_80015774(40)) {
                case 0 ... 5:
                    func_8009C200((s32)arg0, 1);
                    break;
                case 6 ... 9:
                    func_8009C200((s32)arg0, 2);
                    break;
                case 10 ... 13:
                    func_8009C200((s32)arg0, 3);
                    break;
                case 14 ... 16:
                    func_8009C200((s32)arg0, 4);
                    break;
                case 17 ... 19:
                    func_8009C200((s32)arg0, 5);
                    break;
                case 20 ... 21:
                    func_8009C200((s32)arg0, 6);
                    break;
                case 22 ... 23:
                    func_8009C200((s32)arg0, 7);
                    break;
                case 24 ... 25:
                    func_8009C200((s32)arg0, 8);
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
void func_8009C4E8(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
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
            func_8009A384(arg0, k, 0x400, (OvVec *)&arg0->unkCC, func_80073498(arg0, arg1->unk4), func_8009A5C8);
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

void func_8009C7B4(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_8009A918;
    arg0->unk54 = func_8009C260;
    arg0->unk58 = func_8009BB40;
    arg0->unk5C = func_8009C4E8;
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

/* MOA fdat030 func_800A3F8C */
void func_8009C8C4(OvArea *arg0, s32 arg1) {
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

s32 func_8009C914(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...) {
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
                func_8009C8C4(arg0, arg1);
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
        func_8009C8C4(arg0, 0xA);
        break;
    }
    return 0;
}

/* MOA fdat030 func_800A4138 */
s32 func_8009CA60(OvLift *arg0) {
    return func_800131F4(&arg0->unk22, arg0->unk16, arg0->unk18, 0, &D_801E2DE0[0].unk8, D_801E2DE0[0].unk28,
                         D_801E2DE0[0].unk2A);
}

/* MOA fdat030 func_800A4184 */
s32 func_8009CAAC(OvArea *arg0, s32 arg1) {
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
            D_800A47D4.unk4 = (s16)t->unk1E <= 0 ? (t->unk1E += t->unk12, t->unk1C) : t->unk1A;
            func_80014260(&D_800A47D4, &t->unk8, k, dir);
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
            if (t->unk10 == 2 && t->unk11 >= t->unk13 && arg0->unk38->unkA == 0 && func_8009CA60(t) != 0) {
                func_8009C8C4(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0 && func_8009CA60(t) == 0) {
            func_8009C8C4(arg0, 2);
        }
        return 0;
    }
    return 0;
}

/* AC1 fdat092 func_801C5EAC */
void func_8009CDC8(MsnArea *arg0) {
    switch (func_8009CAAC(arg0, arg0->unk38->unk7)) {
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
void func_8009CEA0(OvArea *arg0) {
    u8 unused[0x90];
    OvLift *t;
    s32 w;
    s32 d;
    s32 h;

    t = (OvLift *)func_8006FED8(0x1A);
    arg0->unk2C = t;
    t->unk0 = func_8009CDC8;
    t->unk4 = func_8009C914;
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
void func_8009CFA8(OvArea *arg0) {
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
s32 func_8009D048(OvArea *arg0, s32 arg1, s32 arg2, ...) {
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
                    D_800A47DC.unk11 = t->unk3 * 100;
                    func_80084598(0, &v, D_800A47DC.unk11 & 0x3FC, t->unk3 * 2 - 1, (s32 *)&D_800A47DC);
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
                    func_8009CFA8(arg0);
                    func_80088030(t->unk6, t->unk7, t->unk8, t->unkA, t->unkB);
                } else {
                    func_8009CFA8(arg0);
                }
            } else {
                t->unk0 = d;
            }
        }
    }
    return 0;
}

/* MOA fdat030 func_800A513C */
void func_8009D258(OvArea *arg0) {
    OvLift *task;

    task = func_8006FED8(0);
    arg0->unk2C = task;
    task->unk4 = func_8009D048;
}

/* spins part 3 (as func_8009A914 does) */
void func_8009D290(MsnActor *arg0) {
    MsnPart *p;

    if (arg0->unk60 != NULL) {
        p = &arg0->unk60->unk20[3];
        p->unk8 += 0x80;
        p->unk26 |= 1;
    }
}

/* MOA fdat015 func_800A4070: clears the callbacks of spawn record arg0's actor */
void func_8009D2CC(s32 arg0) {
    MsnActor *a;

    a = &D_801DFC60.unk3180[D_801DFC60.unk580[arg0].unk1];
    a->unk4C = NULL;
    a->unk50 = NULL;
    a->unk54 = NULL;
    a->unk58 = NULL;
    a->unk5C = NULL;
}

/* MOA fdat015 func_800A40C8: runs the kind procedure of spawn record arg0's actor */
void func_8009D324(s32 arg0) {
    MsnActor *a;

    a = &D_801DFC60.unk3180[D_801DFC60.unk580[arg0].unk1];
    (*(D_80097A1C->unk20 + a->unk8.unk6))(a);
}

/* Stage script: spawn record 17's actor aims at record 0's, with a random spread, and from count 200 on fires a
   D_800A4800 shot at it every fourth tick (fdat010 func_80098CC0's shot) */
void func_8009D3A0(void) {
    OvHit hit;
    OvVec v;
    MsnVec r;
    StgMark *m;
    OvVec *pv;
    MsnActor *a;
    MsnActor *b;
    s32 k;
    s32 rx;
    s32 ry;
    s32 rz;
    s32 dx;
    s32 dy;
    s32 dz;

    k = 400 - D_801F4588.unkE;
    a = &D_801DFC60.unk3180[D_801DFC60.unk580[0].unk1];
    b = &D_801DFC60.unk3180[D_801DFC60.unk580[17].unk1];
    rx = (func_8002CC30() & 0x3E8) - 500;
    ry = (func_8002CC30() & 0x3E8) - 500;
    rz = (func_8002CC30() & 0x3E8) - 500;
    pv = &v;
    b->unk64.unk18 = 0;
    func_80072360(b, pv, 2, 0, 1, 1);
    m = (StgMark *)&hit;
    m->unk10.unk0 = a->unk8.unk0 + rx;
    m->unk10.unk4 = a->unk8.unk4 + rz;
    m->unk10.unk2 = a->unk8.unk2 - (a->unk64.unk8 >> 1) + ry;
    dx = m->unk10.unk0 - pv->unk0;
    dz = m->unk10.unk4 - pv->unk4;
    dy = m->unk10.unk2 - pv->unk2;
    m->unk0 = a;
    m->unk4 = func_80029760(dx * dx + dz * dz + dy * dy);
    m->unk10.unk6 = 1;
    func_800154D8(dx, dy, dz, &r);
    r.unk0 &= 0xFFF;
    if (r.unk0 >= 0x800) {
        r.unk0 -= 0x1000;
    }
    r.unk2 = (r.unk2 - b->unk10.unk2) & 0xFFF;
    if (r.unk2 >= 0x800) {
        r.unk2 -= 0x1000;
    }
    m->unk10.unk6 |= 2;
    m->unk18 = *(OvVec *)&r;
    b->unk64.unk18 = 0;
    b->unk64.unk12 = func_80013D28(b->unk64.unk12, hit.unk18.unk0, 0x20);
    b->unk64.unk14 = func_80013D28(b->unk64.unk14, (s16)-hit.unk18.unk2, 0x20);
    b->unk64.unk16 = 0;
    if (k >= 200 && !(k & 3)) {
        StgVec3 s = { 4, 1, 0 };
        MsnVec p;
        MsnVec d;
        MsnVec w;
        MsnActor *c;
        MsnActor *e;
        OvGun *g;

        g = D_800A4800;
        c = &D_801DFC60.unk3180[D_801DFC60.unk580[17].unk1];
        e = &D_801DFC60.unk3180[D_801DFC60.unk580[0].unk1];
        func_80072360(c, &w, 2, 0, 1, 1);
        d.unk0 = e->unk8.unk0 - w.unk0 + rx;
        d.unk2 = e->unk8.unk2 - w.unk2 + ry;
        d.unk4 = e->unk8.unk4 - w.unk4 + rz;
        p.unk0 = w.unk0;
        p.unk2 = w.unk2;
        p.unk4 = w.unk4;
        func_80083AA4(c, &s, &p, &d, g->unk8, 15000, (s16)g->unk10, &g->unk18, (s16)g->unkC, (s16)g->unkE, 0, g, &g->unk4,
                      0, g->unk14[1]);
    }
}

/* Stage script: while spawn record D_800A47EC is live, record D_800A47F4's actor aims at it (else levels its aim),
   and at count 500 fires a D_8008D42C shot at it (func_8009D3A0's aim, fdat010 func_80098CC0's shot) */
void func_8009D788(void) {
    OvHit hit;
    OvVec v;
    MsnVec r;
    StgMark *m;
    OvVec *pv;
    MsnActor *a;
    MsnActor *b;
    s32 k;
    s32 dx;
    s32 dy;
    s32 dz;
    OvSpawn *sp;

    k = 800 - D_801F4588.unkE;
    sp = &D_801DFC60.unk580[D_800A47EC];
    if (sp->unk0 == 1) {
        pv = &v;
        a = &D_801DFC60.unk3180[D_801DFC60.unk580[D_800A47EC].unk1];
        b = &D_801DFC60.unk3180[D_801DFC60.unk580[D_800A47F4].unk1];
        b->unk64.unk18 = 0;
        func_80072360(b, pv, 10, 8, 1, 1);
        m = (StgMark *)&hit;
        m->unk10.unk0 = a->unk8.unk0;
        m->unk10.unk4 = a->unk8.unk4;
        m->unk10.unk2 = a->unk8.unk2 - (a->unk64.unk8 >> 1);
        dx = m->unk10.unk0 - pv->unk0;
        dz = m->unk10.unk4 - pv->unk4;
        dy = m->unk10.unk2 - pv->unk2;
        m->unk0 = a;
        m->unk4 = func_80029760(dx * dx + dz * dz + dy * dy);
        m->unk10.unk6 = 1;
        func_800154D8(dx, dy, dz, &r);
        r.unk0 &= 0xFFF;
        if (r.unk0 >= 0x800) {
            r.unk0 -= 0x1000;
        }
        r.unk2 = (r.unk2 - b->unk10.unk2) & 0xFFF;
        if (r.unk2 >= 0x800) {
            r.unk2 -= 0x1000;
        }
        m->unk10.unk6 |= 2;
        m->unk18 = *(OvVec *)&r;
        b->unk64.unk12 = func_80013D28(b->unk64.unk12, hit.unk18.unk0, 0x20);
        b->unk64.unk14 = 0;
        b->unk64.unk16 = func_80013D28(b->unk64.unk16, (s16)-hit.unk18.unk2, 0x20);
    } else {
        MsnActor *f;

        f = &D_801DFC60.unk3180[D_801DFC60.unk580[D_800A47F4].unk1];
        f->unk64.unk12 = func_80013D28(f->unk64.unk12, 0, 0x20);
        f->unk64.unk14 = func_80013D28(f->unk64.unk14, 0, 0x20);
        f->unk64.unk16 = func_80013D28(f->unk64.unk16, 0, 0x20);
    }
    if (k == 500) {
        StgVec3 s = { 7, -1, 0 };
        MsnVec p;
        MsnVec d;
        MsnActor *c;
        MsnActor *e;

        c = &D_801DFC60.unk3180[D_801DFC60.unk580[D_800A47EC].unk1];
        e = &D_801DFC60.unk3180[D_801DFC60.unk580[D_800A47F4].unk1];
        d.unk0 = c->unk8.unk0 - e->unk8.unk0;
        d.unk2 = c->unk8.unk2 - (e->unk8.unk2 - (e->unk2A >> 1));
        d.unk4 = c->unk8.unk4 - e->unk8.unk4;
        p.unk0 = e->unk8.unk0;
        p.unk2 = e->unk8.unk2 - (e->unk2A >> 1);
        p.unk4 = e->unk8.unk4;
        func_80083AA4(e, &s, &p, &d, D_8008D42C[0].unk8, 15000, (s16)D_8008D42C[0].unk10, &D_8008D42C[0].unk18,
                      (s16)D_8008D42C[0].unkC, (s16)D_8008D42C[0].unkE, 0, D_8008D42C, &D_8008D42C[0].unk4, 0,
                      D_8008D42C[0].unk14[1]);
    }
}

void func_8009DC04(void) {
}

void func_8009DC0C(MsnActor *arg0) {
    arg0->unk64.unk18 = -1;
    arg0->unk15C = 0;
    arg0->unk148 = 0;
    if (arg0->unk40 == 4) {
        arg0->unk40 = 0;
        func_800A1C08(arg0);
    } else {
        arg0->unk40++;
    }
}

void func_8009DC58(s32 arg0) {
    if (arg0 == 2) {
        func_80076B7C(&D_801DFC60.unk3180[D_801DFC60.unk580[D_800A47F0].unk1]);
        func_80076A64(&D_801DFC60.unk580[D_800A47F0]);
        *(void **)&((MsnActor *(*)(s32))func_8009D2CC)(D_800A47F0)->unk58 = func_8009DC0C;
        func_8009D2CC(D_800A47F8);
        D_800A489C = D_801DFC60.unk3180[0].unk8;
        D_801DFC60.unk3180[0].unk8.unk0 = 0x15D2;
        D_801DFC60.unk3180[0].unk8.unk2 = -0xBB3;
        D_801DFC60.unk3180[0].unk8.unk4 = 0x1518;
        func_8008A558(3);
        D_801DFC60.unk3180[0].unk8 = D_800A489C;
        func_80076B7C(&D_801DFC60.unk3180[D_801DFC60.unk580[D_800A47F0].unk1]);
        func_80050ED0(0, 0, 0x9A);
        func_8004A664(0x80);
        D_800A47FC = 0;
        D_800A47FD = 0;
    }
}

void func_8009DE00(void) {
}

void func_8009DE08(void) {
    u8 n;
    MsnActor *t;

    if (D_800A481F == 0) {
        func_80088760();
    }
    *(s16 *)D_801BD9A8.unk38 = 10000;
    if (D_800A481F == 0) {
        if (D_800A481E < 2) {
            s32 o = D_800A47E8[D_800A481E] * sizeof(OvSpawn);
            OvSpawn *s = (OvSpawn *)(o + (u32)D_801E01E0);
            if ((u8)(u32)s & 0x100) {
                s = (OvSpawn *)((u32)s * 3);
            }
            if (s->unk0 == 3) {
                func_80076A64(&D_801E01E0[D_800A47E8[++D_800A481E]]);
            }
        }
        if (D_800A481C < 2) {
            s32 o = D_800A47E0[D_800A481C] * sizeof(OvSpawn);
            OvSpawn *s = (OvSpawn *)(o + (u32)D_801E01E0);
            if ((u8)(u32)s & 0x100) {
                s = (OvSpawn *)((u32)s * 3);
            }
            if (s->unk0 == 3) {
                func_80076A64(&D_801E01E0[D_800A47E0[++D_800A481C]]);
            }
        }
        if (D_800A481D < 2) {
            s32 o = D_800A47E4[D_800A481D] * sizeof(OvSpawn);
            OvSpawn *s = (OvSpawn *)(o + (u32)D_801E01E0);
            if ((u8)(u32)s & 0x100) {
                s = (OvSpawn *)((u32)s * 3);
            }
            if (s->unk0 == 3) {
                func_80076A64(&D_801E01E0[D_800A47E4[++D_800A481D]]);
            }
        }
    }
    if (D_800A47FB != 0 && D_800A481C == 2 && D_800A481E == 2 && D_800A481D == 2) {
        OvSpawn *s;
        s = &D_801E01E0[D_800A47E0[2]];
        n = s->unk0 != 3;
        s = &D_801E01E0[D_800A47E8[2]];
        if (s->unk0 != 3) {
            n++;
        }
        s = &D_801E01E0[D_800A47E4[2]];
        if (s->unk0 != 3) {
            n++;
        }
        if (D_801E01E0[17].unk0 != 3) {
            n++;
        }
        if (n == 0) {
            func_80050ED0(0, 0, 0x51);
            D_800A47FB = 0;
            D_800A47FA = 1;
        }
    }
    if (D_800A47FA != 0) {
        if (func_80050834() != 0) {
            D_800A47FA = 0;
            *(s16 *)D_801BD9A8.unk38 = 0;
            D_8003BCDF = 1;
            if (D_801BD9A8.unk2C != NULL && D_801BD9A8.unk2C->unk4 != NULL) {
                D_801BD9A8.unk2C->unk4(&D_801BD9A8, 0x8000, 0, D_800A4820);
            }
            D_801DFC60.unk3180[0].unk32 |= 0x8000;
            func_80076A64(&D_801DFC60.unk580[D_800A47F0]);
            t = D_801DFC60.unk3180;
            func_8009D2CC(D_800A47F0);
            func_8009D2CC(0x10);
            func_8008A558(1);
            func_8009D324(D_800A47F0);
            func_8009D324(0x10);
            D_800A47FC = 1;
            t->unk32 &= 0x3FFF;
        }
    }
    if (D_800A47FC != 0) {
        if (D_801DFC60.unk3180[0].unk160 == 0) {
            D_800A47FC = 0;
            func_80050ED0(0, 0, 0x55);
            func_8009D2CC(D_800A47F8);
            D_800A47FD = 1;
        }
    }
    if (D_800A47FD != 0) {
        if (func_80050834() != 0) {
            OvSpawn *r;
            StgWorld *w;
            MsnActor *t;
            u32 q;
            s32 f, e;
            f = D_800A47F0;
            r = D_801DFC60.unk580;
            w = &D_801DFC60;
            t = D_801DFC60.unk3180;
            t[w->unk580[D_800A47EC_a[0]].unk1].unk160 = 1;
            e = f * 11;
            q = e << 2;
            q += (u32)r;
            t[w->unk580[D_800A47EC_a[0]].unk1].unk38 = 0;
            func_80076B7C(&t[((OvSpawn *)q)->unk1]);
            func_80076B7C(&t[w->unk580[16].unk1]);
            w->unk3180[0].unk32 |= 0x8000;
            func_80076A64(&r[D_800A47F4]);
            func_8009D2CC(D_800A47F4);
            D_800A489C = D_801DFC60.unk3180[0].unk8;
            D_801DFC60.unk3180[0].unk8.unk0 = 0x15D2;
            D_801DFC60.unk3180[0].unk8.unk2 = -0xBB3;
            D_801DFC60.unk3180[0].unk8.unk4 = 0x1518;
            func_8008A558(0x102, func_8009D788);
            D_801DFC60.unk3180[0].unk8 = D_800A489C;
            func_8004A664(0x100);
            D_800A47FD = 0;
            t[0].unk32 &= 0x3FFF;
        }
    }
    if (D_800A481F != 0) {
        D_800A481F = 0;
        func_80076A64(&D_801DFC60.unk580[16]);
        func_8009D2CC(0x10);
        func_80076A64(&D_801DFC60.unk580[17]);
        ((MsnActor *(*)(s32))func_8009D2CC)(0x11)->unk58 = func_8009D290;
        func_8008A558(0x100, func_8009D3A0);
        func_8009D324(0x10);
        func_8009D324(0x11);
        func_80076A64(&D_801DFC60.unk580[D_800A47E0[0]]);
        func_80076A64(&D_801DFC60.unk580[D_800A47E8[0]]);
        func_80076A64(&D_801DFC60.unk580[D_800A47E4[0]]);
    }
}

void func_8009E534(void) {
}

/* AC1 fdat034 func_801C6F08 */
void func_8009E53C(Obj801C52C0 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004B464(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004B274(arg0->unk108->unk3B, D_801E64E8->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

/* AC1 fdat034 func_801C6F88 */
void func_8009E5BC(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

/* AC1 fdat042 func_801C79B8 */
void func_8009E5E4(MsnActor *arg0, MsnDef *arg1) {
    arg0->unk148 |= 0xF;
    if (arg0->unk15C & arg1->unk38) {
        arg0->unk15C &= ~arg1->unk38;
        arg0->unk14A = 0x3C;
        arg0->unk14B = 0x28;
        arg0->unk14C = 0x14;
    } else {
        arg0->unk15C |= arg1->unk38;
        arg0->unk14A = 0xB4;
        arg0->unk14B = 0xA0;
        arg0->unk14C = 0x8C;
    }
}

/* AC1 fdat034 func_801C701C */
void func_8009E654(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

/* AC1 fdat034 func_801C7038 */
void func_8009E670(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

/* AC1 fdat034 func_801C7058 */
void func_8009E690(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

/* AC1 fdat034 func_801C7074 */
void func_8009E6AC(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

/* AC1 fdat034 func_801C7090 */
void func_8009E6C8(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

/* AC1 fdat034 func_801C70B0 */
void func_8009E6E8(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

/* AC1 fdat034 func_801C70CC */
void func_8009E704(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

/* AC1 fdat034 func_801C70EC */
void func_8009E724(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004C498(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_8007528C(arg0, arg1, 1, 0x200, &arg0->unkCC, func_8009EC44);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

/* AC1 fdat034 func_801C7188 */
void func_8009E7BC(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, u16 *arg4) {
    MsnVec v;
    s32 unused[2];
    MsnVec r;
    MsnVec out;
    MsnVec w;
    s32 x;
    s32 z;
    s32 n;

    func_8007424C(arg0, 0x10, func_8009E970);
    if (arg1 != -1) {
        func_8004CF74(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    x = (s16)arg4[0] >> 6;
    v.unk0 = x;
    z = (s16)arg4[2] >> 6;
    v.unk4 = z;
    v.unk2 = func_80029760(x * x + z * z) >> 1;
    n = func_8004C66C(&v, &r, arg0->unk64.unk6, arg0->unk64.unk8, arg0->unk64.unk4);
    v = r;
    w.unk0 = arg0->unk8.unk0 + r.unk0;
    w.unk2 = arg0->unk8.unk2 + r.unk2;
    w.unk4 = arg0->unk8.unk4 + r.unk4;
    if (func_80072588(arg0, &w, &v, 0) != 0) {
        if (v.unk2 <= 0) {
            r.unk2 = 0;
        }
        v = r;
    }
    func_80072724(arg0, &arg0->unk8, &out, &r);
    func_8004C600(&arg0->unk64, n, &r);
}

/* MOA fdat000 func_800A34B8 */
void func_8009E970(MsnActor *arg0) {
    MsnDef *def;
    MsnVec v;
    s16 d;
    s32 spd;
    u8 *p;

    def = arg0->unk108;
    func_80073CF4(arg0);
    switch (arg0->unk3C) {
    case 1:
        func_80015124(arg0->unk10.unk2, &v);
    thrust:
        ((MsnVec *)&arg0->unkCC)->unk0 += (v.unk0 * def->unk1E) >> 12;
        d = ((MsnVec *)&arg0->unkCC)->unk4 + ((v.unk4 * def->unk1E) >> 12);
        ((MsnVec *)&arg0->unkCC)->unk4 = d;
        spd = func_80029760(((MsnVec *)&arg0->unkCC)->unk0 * ((MsnVec *)&arg0->unkCC)->unk0 + d * d);
        if (def->unk20 < spd) {
            ((MsnVec *)&arg0->unkCC)->unk0 = ((MsnVec *)&arg0->unkCC)->unk0 * def->unk20 / spd;
            ((MsnVec *)&arg0->unkCC)->unk4 = ((MsnVec *)&arg0->unkCC)->unk4 * def->unk20 / spd;
        }
        break;
    case 2:
        func_80015124(arg0->unk10.unk2 + 0x200, &v);
        goto thrust;
    case 3:
        func_80015124(arg0->unk10.unk2 - 0x200, &v);
        goto thrust;
    case 6:
        func_80015124(arg0->unk10.unk2 + 0x800, &v);
        goto thrust;
    case 7:
        func_80015124(arg0->unk10.unk2 + 0x600, &v);
        goto thrust;
    case 8:
        func_80015124(arg0->unk10.unk2 + 0xA00, &v);
        goto thrust;
    case 4:
        func_80015124(arg0->unk10.unk2 + 0x400, &v);
        goto thrust;
    case 5:
        func_80015124(arg0->unk10.unk2 - 0x400, &v);
        goto thrust;
    default:
        spd = func_80014DC0(&arg0->unkCC, def->unk1E, def->unk20, &arg0->unkCC);
        break;
    }
    arg0->unk122 = func_80013DF0(arg0->unk122, spd, 0x200);
    if (spd != 0 && arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (def->unk2F != 0) {
            p = &(&def->unk30[0])[(D_801DFC60.unk688C % def->unk2F) * 2];
            func_80075FC8(arg0, p[0], p[1], 0, 0x8C, (func_8002CC30() & 0x7F) + 0xFA, 0x42, D_801DFC60.unk6888 + 0x1F00);
        }
    }
    if (func_8004D63C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* AC1 fdat034 func_801C760C */
void func_8009EC44(MsnActor *arg0) {
    MsnDef *def;
    MsnVec v;
    s16 n;
    u16 t;
    s32 lo;
    s32 k;
    s32 lim;
    s16 d;
    s32 spd;

    def = arg0->unk108;
    func_80076258(arg0, 0x190, 0xA0, 0x1F4);
    if (arg0->unk3C == 0x81) {
        n = arg0->unkD2;
        if (n != 0) {
            arg0->unkD2 = n - 1;
            goto rise;
        }
        arg0->unk36 &= 0xFFEF;
    }
    func_80073CF4(arg0);
    if (arg0->unk3C != 0x4B) {
        func_80073904(arg0, &v);
        if (v.unk2 < 0) {
            arg0->unkCE = -def->unk16 + arg0->unkCE;
            func_8009E53C(arg0);
            func_8009E5E4(arg0, def);
            goto low;
        }
    }
rise:
    t = arg0->unkCE + 0x100;
    arg0->unkCE = t;
    if ((s16)t >= 0x2581) {
        arg0->unkCE = 0x2580;
    }
    func_8009E5BC(arg0, def);
low:
    lo = -def->unk18;
    if ((s16)arg0->unkCE < lo) {
        arg0->unkCE = lo;
    }
    k = def->unk1A;
    lim = def->unk1C;
    switch (arg0->unk3C) {
    case 0x41:
        func_80015124(arg0->unk10.unk2, &v);
    thrust:
        arg0->unkCC += (v.unk0 * k) >> 12;
        d = arg0->unkD0 + ((v.unk4 * k) >> 12);
        arg0->unkD0 = d;
        spd = func_80029760((s16)arg0->unkCC * (s16)arg0->unkCC + d * d);
        if (lim < spd) {
            arg0->unkCC = (s16)arg0->unkCC * lim / spd;
            arg0->unkD0 = (s16)arg0->unkD0 * lim / spd;
        }
        break;
    case 0x42:
        func_80015124(arg0->unk10.unk2 + 0x200, &v);
        goto thrust;
    case 0x43:
        func_80015124(arg0->unk10.unk2 - 0x200, &v);
        goto thrust;
    case 0x44:
        func_80015124(arg0->unk10.unk2 + 0x800, &v);
        goto thrust;
    case 0x45:
        func_80015124(arg0->unk10.unk2 + 0x600, &v);
        goto thrust;
    case 0x46:
        func_80015124(arg0->unk10.unk2 + 0xA00, &v);
        goto thrust;
    case 0x47:
        func_80015124(arg0->unk10.unk2 + 0x400, &v);
        goto thrust;
    case 0x48:
        func_80015124(arg0->unk10.unk2 - 0x400, &v);
        goto thrust;
    default:
        func_80014DC0(&arg0->unkCC, k >> 2, lim, &arg0->unkCC);
        break;
    }
    if (func_8004D63C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* AC1 fdat060 func_801C76E4 */
void func_8009EF2C(MsnActor *arg0) {
    MsnDef *def;
    MsnVec v;
    s32 h;
    s32 k;
    s32 lim;
    s16 d;
    s32 spd;

    def = arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= 0xFFEF;
    }
    func_80073CF4(arg0);
    func_8009E53C(arg0);
    func_8009E5E4(arg0, def);
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        h = 0xA0;
        func_80075FC8(arg0, def->unk30[0], def->unk30[1], 0, h, (func_8002CC30() & 0x7F) + 0x12C, 0x42, D_801E64E8->unk1000 + 0xF00);
        func_80075FC8(arg0, def->unk30[2], def->unk30[3], 0, h, (func_8002CC30() & 0x7F) + 0x12C, -1, 0);
    } else {
        func_80076090(arg0, def->unk30[0], def->unk30[1]);
        func_80076090(arg0, def->unk30[2], def->unk30[3]);
    }
    k = def->unk1E;
    lim = def->unk20;
    switch (arg0->unk3C) {
    case 0x30:
        func_80015124(arg0->unk10.unk2, &v);
    thrust:
        arg0->unkCC += (v.unk0 * k) >> 12;
        d = arg0->unkD0 + ((v.unk4 * k) >> 12);
        arg0->unkD0 = d;
        spd = func_80029760((s16)arg0->unkCC * (s16)arg0->unkCC + d * d);
        if (lim < spd) {
            arg0->unkCC = (s16)arg0->unkCC * lim / spd;
            arg0->unkD0 = (s16)arg0->unkD0 * lim / spd;
        }
        break;
    case 0x31:
        func_80015124(arg0->unk10.unk2 + 0x200, &v);
        goto thrust;
    case 0x32:
        func_80015124(arg0->unk10.unk2 - 0x200, &v);
        goto thrust;
    case 0x35:
        func_80015124(arg0->unk10.unk2 + 0x800, &v);
        goto thrust;
    case 0x36:
        func_80015124(arg0->unk10.unk2 + 0x600, &v);
        goto thrust;
    case 0x37:
        func_80015124(arg0->unk10.unk2 + 0xA00, &v);
        goto thrust;
    case 0x33:
        func_80015124(arg0->unk10.unk2 + 0x400, &v);
        goto thrust;
    case 0x34:
        func_80015124(arg0->unk10.unk2 - 0x400, &v);
        goto thrust;
    case 0x38:
        func_80014DC0(&arg0->unkCC, k, lim, &arg0->unkCC);
        break;
    }
    if (func_8004D63C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}
JTBL_PAD();

/* AC1 fdat098 func_801C8508 */
void func_8009F230(MsnActor *arg0, MsnDef *arg1, MsnBurst *arg2) {
    MsnVec r[2];
    MsnVec m[2];
    MsnVec p;
    MsnVec q;
    MsnVec v;
    s32 col[1];
    s32 dist;
    MsnVec *pos;
    MsnActor *hit;
    s32 n;

    if (arg1->unk42 & 0x8000) {
        col[0] = 0xFA581C4A;
        dist = arg1->unk42 & 0xFFF;
        func_80015124(arg0->unk10.unk2, &v);
        pos = &arg0->unk8;
        p.unk0 = arg0->unk8.unk0 + ((v.unk0 * dist) >> 12);
        p.unk4 = arg0->unk8.unk4 + ((v.unk4 * dist) >> 12);
        p.unk2 = arg0->unk8.unk2;
        hit = func_8006B3B8(arg0, pos, dist, arg0->unk64.unk8);
        n = 10;
        if (hit != NULL && hit >= (MsnActor *)D_801E2DE0 && hit <= &((MsnActor *)D_801E2DE0)[15]) {
            v.unk2 = (hit->unk8.unk2 - (hit->unk64.unk8 >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            q.unk0 = hit->unk8.unk0 - (v.unk0 >> 1);
            q.unk4 = hit->unk8.unk4 - (v.unk4 >> 1);
            q.unk2 = hit->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800810D8(arg0, hit, arg2, &v, pos);
            func_80084F44(hit, &q, 0x14, 0x14, n, 1);
            func_80084598(0, &q, 0x1F4, 6, col);
        }
    } else if (func_80072360(arg0, r, arg1->unk2C, arg1->unk2D, 2, 0, 1) != 0) {
        m[0].unk0 = (arg0->unk10C.unk0 + r[0].unk0) >> 1;
        m[0].unk2 = (arg0->unk10C.unk2 + r[0].unk2) >> 1;
        m[0].unk4 = (arg0->unk10C.unk4 + r[0].unk4) >> 1;
        m[1].unk0 = (arg0->unk114.unk0 + r[1].unk0) >> 1;
        m[1].unk2 = (arg0->unk114.unk2 + r[1].unk2) >> 1;
        m[1].unk4 = (arg0->unk114.unk4 + r[1].unk4) >> 1;
        func_80078054(arg0, m, arg2);
        func_80078054(arg0, r, arg2);
        arg0->unk10C = r[0];
        arg0->unk114 = r[1];
    }
}

/* AC1 fdat034 func_801C7EEC */
void func_8009F514(MsnActor *arg0) {
    MsnDef *def;
    u32 f;
    s32 m;

    def = arg0->unk108;
    func_80073CF4(arg0);
    if ((u32)(arg0->unk64.unkA - 3) < 9) {
        func_8009E53C(arg0);
        func_8009E5E4(arg0, def);
    } else {
        func_8009E5BC(arg0, def);
    }
    f = arg0->unk64.unkA;
    if (f < 0x15) {
        if ((s16)f == 8) {
            func_8004B464(def->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_8009E654(arg0, def);
    } else {
        func_8009E670(arg0, def);
    }
    m = (s16)arg0->unk64.unkA;
    if (def->unk46 < m && m < def->unk47) {
        func_8009F230(arg0, def, &def->unk3C);
    } else if (m == def->unk46) {
        func_80072360(arg0, &arg0->unk10C, def->unk2C, def->unk2D, 2, 0, 1);
    } else if (m >= def->unk47) {
        if (arg0->unk41 != 0) {
            arg0->unk64.unk2 = 1;
            arg0->unk36 &= 0xFFEF;
            func_80077E08(arg0);
        }
    }
    if (func_8004D63C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* AC1 fdat034 func_801C80A0 */
void func_8009F6C4(MsnActor *arg0) {
    MsnDef *def;
    MsnVec v;
    MsnBurst b;
    u16 t;
    s32 lo;
    u32 f;
    s32 m;
    s32 k;
    s32 lim;
    s16 d;
    s32 spd;

    def = arg0->unk108;
    func_80073CF4(arg0);
    func_80076258(arg0, 0x190, 0xA0, 0x1F4);
    func_80073904(arg0, &v);
    if (v.unk2 < 0) {
        arg0->unkCE -= def->unk16 * 4;
        func_8009E5E4(arg0, def);
    } else {
        t = arg0->unkCE + 0x100;
        arg0->unkCE = t;
        if ((s16)t >= 0x2581) {
            arg0->unkCE = 0x2580;
        }
        func_8009E5BC(arg0, def);
    }
    lo = -def->unk18;
    if ((s16)arg0->unkCE < lo) {
        arg0->unkCE = lo;
    }
    f = arg0->unk64.unkA;
    if (f < 0xB) {
        if ((s16)f == 5) {
            func_8004B464(def->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_8009E654(arg0, def);
    } else {
        func_80077E08(arg0, def);
    }
    m = (s16)arg0->unk64.unkA;
    if (def->unk48 < m && m < def->unk49) {
        b = def->unk3C;
        b.unk2 *= 4;
        func_8009F230(arg0, def, &b);
    } else if (m == def->unk48) {
        func_80072360(arg0, &arg0->unk10C, def->unk2C, def->unk2D, 2, 0, 1);
    }
    k = def->unk1A;
    lim = def->unk1C;
    func_80015124(arg0->unk10.unk2, &v);
    arg0->unkCC += (v.unk0 * k) >> 12;
    d = arg0->unkD0 + ((v.unk4 * k) >> 12);
    arg0->unkD0 = d;
    spd = func_80029760((s16)arg0->unkCC * (s16)arg0->unkCC + d * d);
    if (lim < spd) {
        arg0->unkCC = (s16)arg0->unkCC * lim / spd;
        arg0->unkD0 = (s16)arg0->unkD0 * lim / spd;
    }
    if (func_8004D63C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* AC1 fdat034 func_801C837C */
void func_8009F998(MsnActor *arg0) {
    s32 heading;
    u16 v;
    s32 a;
    u16 w;
    s32 b;

    heading = func_80073CF4(arg0) & 0xFFF;
    if (arg0->unk10.unk2 != heading) {
        func_8004B274(0xD, D_801E64E8->unk1000 + 0x300, &arg0->unk8, 0x28, 0x1F40, 0x2710, 0);
    }
    v = arg0->unkCC;
    a = (s16)v;
    if (a < 0) {
        a = -a;
    }
    arg0->unkCE = 0;
    if (a < 0x201) {
        arg0->unkCC = 0;
    } else {
        arg0->unkCC = v - ((s16)v >> 3);
    }
    w = arg0->unkD0;
    b = (s16)w;
    if (b < 0) {
        b = -b;
    }
    if (b < 0x201) {
        arg0->unkD0 = 0;
    } else {
        arg0->unkD0 = w - ((s16)w >> 3);
    }
    if (func_8004D63C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* MOA fdat030 func_800A8058 */
s32 func_8009FA9C(OvNode *arg0, s32 arg1) {
    if (arg0->unk28 == arg1) {
        return 1;
    }
    if (arg0->unk29 == arg1) {
        return 1;
    }
    if (*(u16 *)&arg0->unk28 == 0) {
        return 0;
    }
    if (arg0->unk28 != 0 && func_8009FA9C(&D_801D9250[arg0->unk28], arg1)) {
        return 1;
    }
    if (arg0->unk29 != 0 && func_8009FA9C(&D_801D9250[arg0->unk29], arg1)) {
        return 1;
    }
    return 0;
}

/* MOA fdat030 func_800A8128 */
s32 func_8009FB6C(OvNode *arg0, s32 arg1, s32 arg2) {
    s32 a;
    s32 b;

    if (*(u16 *)&arg0->unk28 == 0) {
        return 9999;
    }
    if (arg0->unk28 == arg1) {
        return arg2;
    }
    if (arg0->unk29 == arg1) {
        return arg2;
    }
    arg2++;
    if (arg0->unk28 != 0) {
        a = func_8009FB6C(&D_801D9250[arg0->unk28], arg1, arg2);
    } else {
        a = 9999;
    }
    if (arg0->unk29 != 0) {
        b = func_8009FB6C(&D_801D9250[arg0->unk29], arg1, arg2);
    } else {
        b = 9999;
    }
    if (a <= b) {
        return a;
    }
    return b;
}

/* MOA fdat000 func_800A47DC */
void func_8009FC78(MsnActor *arg0, s32 arg1, u32 *arg2) {
    OvNode *n;
    OvNode *m;
    OvNode *best;
    s32 bestD;
    s32 i;
    u8 group;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 d;
    u16 bit;

    m = D_801D8F50.unk300;
    best = NULL;
    bestD = 0x7FFFFFFF;
    n = D_801D8F50.unk300;
    group = arg0->unkFE;
    for (i = 0; i < 0x200; n++, i++, m++) {
        if (n->unk6 != -1 && n->unk2A == group && D_801D8F50.unk0[n->unk6].unk6 == 0xF8 &&
            (i == arg1 || func_8009FA9C(m, arg1))) {
            dx = (m->unk0 - arg0->unk8.unk0) >> 2;
            dy = (n->unk2 - arg0->unk8.unk2) >> 2;
            dz = (n->unk4 - arg0->unk8.unk4) >> 2;
            d = dx * dx + dy * dy + dz * dz;
            bit = n->unkE;
            if (!(arg2[(s16)bit >> 5] & (1 << (bit & 0x1F)))) {
                d += 0x40000000;
            }
            if (d < bestD) {
                best = n;
                bestD = d;
            }
        }
    }
    if (best != NULL) {
        arg0->unk126 = best - D_801D8F50.unk300;
    } else {
        arg0->unk126 = -1;
    }
}

/* MOA fdat000 func_800A49A4 */
s32 func_8009FE40(MsnActor *arg0) {
    u32 bits[16];
    OvNode *nodes;
    OvNode *n;
    OvNode *best;
    s32 bestS;
    s32 i;
    u16 cur;
    u8 group;
    u16 bit;
    s32 s;

    best = NULL;
    bestS = -1;
    nodes = D_801D8F50.unk300;
    cur = arg0->unk124;
    group = arg0->unkFE;
    if (arg0->unk124 != -1 && arg0->unk126 != -1 && D_801D8F50.unk300[arg0->unk124].unk2D == 1) {
        best = &nodes[arg0->unk124];
        goto check;
    }
    i = 0;
    n = nodes;
    do {
        if (n->unk6 != -1 && n->unk2A == group && n->unk2C != 0 && D_801D8F50.unk0[n->unk6].unk6 == 0xF8) {
            switch (n->unk2C) {
            case 1:
                s = (arg0->unk160 << 8) / arg0->unk162 - n->unk2E;
                s = 0x100 - abs(s);
                break;
            case 3:
                s = n->unk2E;
                if (i == (s16)cur) {
                    s += n->unk2F;
                }
                s = func_80015774(s);
                break;
            }
            if (bestS < s) {
                best = n;
                bestS = s;
            }
        }
        i++;
        n++;
    } while (i < 0x200);
    if (best != NULL) {
        arg0->unk124 = best - D_801D8F50.unk300;
    check:
        if (arg0->unk8.unk0 >= best->unk0 + (best->unk22 << 8) && best->unk0 + (best->unk25 << 8) >= arg0->unk8.unk0 &&
            arg0->unk8.unk2 >= best->unk2 + (best->unk23 << 8) - 8 && best->unk2 + (best->unk26 << 8) >= arg0->unk8.unk2 &&
            arg0->unk8.unk4 >= best->unk4 + (best->unk24 << 8) && best->unk4 + (best->unk27 << 8) >= arg0->unk8.unk4) {
            arg0->unk126 = -1;
            return 0;
        }
        func_8006C554(bits, &D_801BC328[arg0->unk10.unk6]);
        if ((s16)cur == arg0->unk124) {
            goto held;
        }
    pick:
        func_8009FC78(arg0, arg0->unk124, bits);
        if (arg0->unk126 != -1) {
            arg0->unk42 = D_801D8F50.unk300[arg0->unk126].unk2B;
            arg0->unk44 = func_800716AC();
        }
        return 1;
    held:
        if (arg0->unk126 == -1) {
            goto pick;
        }
        bit = D_801D8F50.unk300[arg0->unk126].unkE;
        if (!(bits[(s16)bit >> 5] & (1 << (bit & 0x1F)))) {
            goto pick;
        }
        return 1;
    }
    arg0->unk124 = -1;
    return 0;
}

/* AC1 fdat034 func_801C8BB8 */
void func_800A01E0(Obj801C52C0_fdat000 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800736EC(arg0, arg1, &D_8003BCA4);
        return;
    }
    func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
}

/* AC1 fdat034 func_801C8C18 */
void func_800A023C(MsnActor *arg0, s32 arg1, MsnVec *arg2) {
    if (arg0->unk126 == -1) {
        func_800737D8(arg0, arg1, arg2);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* AC1 fdat034 func_801C8C18 */
void func_800A0294(MsnActor *arg0, s32 arg1, MsnVec *arg2) {
    if (arg0->unk126 == -1) {
        func_800736EC(arg0, arg1, arg2);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* AC1 fdat034 func_801C8CD0 */
void func_800A02EC(MsnActor *arg0, u32 arg1) {
    MsnVec v;

    if (arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_800A01E0(arg0, 0x38);
            return;
        }
        if (arg0->unk3D == 0xC0) {
            v.unk4 = 0;
            v.unk0 = 0;
            v.unk2 = 0x7FFF;
            func_800A023C(arg0, 0x41, &v);
            return;
        }
        v.unk0 = func_80015774(0x1F4) - 0xFA;
        v.unk4 = func_80015774(0x1F4) - 0xFA;
        v.unk2 = 0;
        func_800A0294(arg0, arg1, &v);
        return;
    }
    if ((u32)(arg1 - 0x30) < 8) {
        if (arg0->unk3D == 0xC0) {
            v.unk4 = 0;
            v.unk0 = 0;
            v.unk2 = 0x7FFF;
            func_800A023C(arg0, 0x41, &v);
            return;
        }
        func_800A01E0(arg0, arg1);
        return;
    }
    if (arg0->unk64.unk0 != 0x16) {
        if (arg0->unk3D == 0xC0) {
            if (func_8002CC30() < 0x2667 || arg0->unkEC != 4) {
                v.unk4 = 0;
                v.unk0 = 0;
                if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                    v.unk2 = arg0->unk2C - func_80015774(arg0->unkFC) - 0x64;
                } else {
                    v.unk2 = arg0->unk48->unk8.unk2 - func_80015774(arg0->unkFC) - 0x64;
                }
                func_800A023C(arg0, arg1, &v);
            } else {
                arg0->unk41 = arg1;
            }
        } else {
            v.unk4 = 0;
            v.unk0 = 0;
            if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                v.unk2 = arg0->unk2C - func_80015774(arg0->unkFC) - 0x64;
            } else {
                v.unk2 = arg0->unk48->unk8.unk2 - func_80015774(arg0->unkFC) - 0x64;
            }
            func_800A023C(arg0, 0x40, &v);
        }
    }
}

/* MOA fdat000 func_800A508C */
s32 func_800A0528(MsnActor *arg0, s32 arg1, ...) {
    MsnVec *arg2;
    MsnDef *def;
    MsnBand *b;
    MsnBand *a;
    MsnBandHalf *sub;
    OvNode *n;
    u8 *p;
    u8 *q;
    s32 d;
    s32 c;
    s32 k;
    s32 x;

    def = arg0->unk108;
    d = func_800714C0(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 4:
        if (arg0->unk3C == 0x61 && arg0->unk40 != 0xFF) {
            arg0->unk40 = 0;
        }
        arg0->unkCE = 0;
        arg0->unk3D = 0;
        b = &def->unkD8[arg0->unk42];
        sub = &b->unkE[arg0->unk136];
        goto pick;
    case 1 ... 3:
        arg0->unk48 = ((MsnActor **)&arg1)[1];
        if (func_8002CC30() < 0x2667) {
            b = &def->unkD8[arg0->unk42];
            sub = &b->unkE[arg0->unk136];
            goto pick;
        }
        return 0;
    case 8: {
        MsnVec v;

        arg2 = ((MsnVec **)&arg1)[1];
        v.unk0 = (arg2[0].unk0 + arg2[1].unk0) >> 1;
        v.unk4 = (arg2[0].unk4 + arg2[1].unk4) >> 1;
        switch (def->unkCE) {
        case 0x30:
        case 1:
            v.unk2 = arg2[1].unk2 - 1000;
            func_80073850(arg0, def->unkCE, (OvNode *)&v);
            break;
        case 0x41:
            v.unk2 = (arg2[0].unk2 + arg2[1].unk2) >> 1;
            func_80073850(arg0, def->unkCE, (OvNode *)&v);
            break;
        }
        return 0;
    }
    case 9:
        n = &D_801D8F50.unk300[arg0->unk126];
        if (n->unk28 != 0) {
            if (n->unk29 == 0) {
                arg0->unk126 = n->unk28;
                goto next;
            }
            if (n->unk28 == arg0->unk124) {
                arg0->unk126 = n->unk28;
            next:
                arg0->unk42 = D_801D8F50.unk300[arg0->unk126].unk2B;
                arg0->unk44 = func_800716AC();
                goto band;
            }
            if (n->unk29 == arg0->unk124) {
                arg0->unk126 = n->unk29;
                goto next;
            }
            x = func_8009FB6C(&D_801D8F50.unk300[n->unk28], arg0->unk124, 0);
            if (func_8009FB6C(&D_801D8F50.unk300[n->unk29], arg0->unk124, 0) >= x) {
                arg0->unk126 = n->unk28;
            } else {
                arg0->unk126 = n->unk29;
            }
            goto next;
        }
        if (n->unk29 != 0) {
            arg0->unk126 = n->unk29;
            goto next;
        }
        arg0->unk126 = -1;
    case 0:
    band:
        if (arg0->unkFE != 0 && func_8009FE40(arg0) != 0) {
            b = &def->unkD8[arg0->unk42];
        } else {
            u8 w[8];

            b = &def->unkD8[arg0->unk42];
            if (d >= b->unk4 || func_800716CC((u16)arg0->unk44) > b->unkC) {
                p = w;
                q = def->unkCF;
                c = def->unkC8;
                a = def->unkD8;
                do {
                    *p = 0;
                    if (a == b) {
                        if (d < b->unk4) {
                            *p = *q;
                        }
                    } else if (d < a->unk0) {
                        *p = *q;
                    }
                    a++;
                    p++;
                    c--;
                    q++;
                } while (c != 0);
                arg0->unk42 = func_800157F0(def->unkC8, w, 1);
                arg0->unk44 = func_800716AC();
                b = &def->unkD8[arg0->unk42];
            }
        }
        if (d >= b->unk8) {
            arg0->unk136 = 0;
        } else {
            arg0->unk136 = 1;
        }
        sub = &b->unkE[arg0->unk136];
        if (func_800716CC((u16)arg0->unk12A) > sub->unkC[arg0->unk130]) {
        pick:
            arg0->unk130 = func_800157F0(def->unkCA, sub->unk0, 1);
            arg0->unk12A = func_800716AC();
        }
        k = func_800157F0(def->unkCC + 1, def->unk3B8[arg0->unk130], 1);
        if (k != 0) {
            func_800A02EC(arg0, k[def->unk397]);
        }
        if (func_800716CC((u16)arg0->unk12C) > def->unk4E[arg0->unk132].unkE * 60) {
            arg0->unk132 = func_800157F0(def->unk4C, &def->unk4E[0].unkD, 0x28);
            arg0->unk12C = func_800716AC();
        }
        return 0;
    case 5:      /* messages it ignores: one in 5-7 and one at 0x80 or above (retail's */
    case 0x8200: /* compare tree, not a jump table; the exact values left no code) */
        return 0;
    }
    return 0;
}

/* AC1 fdat034 func_801C9470 */
s32 func_800A0A84(MsnActor *arg0, MsnAttack *arg1, s32 arg2, s32 arg3) {
    MsnHit hit;
    MsnVec a;
    MsnVec d;
    MsnVec o1;
    MsnVec o2;

    if (func_80072360(arg0, &a, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_800719CC(arg0->unk48, &a, arg0->unk10.unk2, 0, arg2 & 0xFFFF, arg0->unk36, arg1->unk12, (s16)-arg1->unk14,
                          arg1->unk16, (s16)-arg1->unk18, arg1->unk1A, &hit) != 0 && (hit.unk10.unk6 & 2)) {
            if (arg0->unk133 >= arg1->unk1E) {
                if (arg1->unk0 == 1) {
                    if (arg0->unk134 < arg1->unk1C) {
                        arg0->unk134++;
                    }
                    arg0->unk133 = 0;
                }
            } else {
                arg0->unk133++;
            }
            if (arg1->unk11 != 0) {
                d.unk0 = hit.unk10.unk0 - arg0->unk10C.unk0;
                d.unk2 = hit.unk10.unk2 - arg0->unk10C.unk2;
                d.unk4 = hit.unk10.unk4 - arg0->unk10C.unk4;
                arg0->unk10C = hit.unk10;
                func_80015C18(&a, &arg0->unk10, arg3, &hit.unk10, &d, &o1, &o2, arg1->unk11);
            } else {
                o2 = hit.unk18;
            }
            if (arg1->unk0 != 0) {
                arg0->unk64.unk12 = o2.unk0;
                arg0->unk64.unk14 = -o2.unk2;
                arg0->unk64.unk16 = 0;
            } else {
                arg0->unk64.unk12 = o2.unk0;
                arg0->unk64.unk16 = -o2.unk2;
                arg0->unk64.unk14 = 0;
            }
            return 1;
        }
        arg0->unk133 = 0;
        arg0->unk134 = 0;
    }
    arg0->unk64.unk16 = 0;
    arg0->unk64.unk14 = 0;
    arg0->unk64.unk12 = 0;
    return 0;
}

/* MOA fdat000 func_800A5870 */
void func_800A0D0C(MsnActor *arg0, MsnAttack *arg1) {
    MsnVec seg[2];
    MsnVec r;
    MsnVec unused; /* retail's frame has an 8-byte slot nothing touches */
    OvCannon *t;
    MsnDef *def;
    MsnInst *inst;
    OvModel *model;
    OvChain *c;
    MsnPart *part;
    s32 hit;
    s32 ok;
    s32 k;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 life;

    t = &D_8008D580[arg1->unk2 & 0xF];
    def = arg0->unk108;
    hit = func_800A0A84(arg0, arg1, 0, t->unk0);
    if (def->unk0 != 0
        || (arg0->unk3C == 0x22 && arg0->unk64.unk0 == arg0->unk135 && func_8004D1D0(&arg0->unk64) != 0)) {
        inst = arg0->unk60;
        arg0->unk64.unk18 = arg1->unkB;
        if (inst != NULL && inst->unkE == arg1->unkB) {
            model = D_801A15B8.unk11C[arg0->unk8.unk6 + 0x80];
            c = (OvChain *)((u8 *)model + ((s32 *)((u8 *)model + model->unk14))[arg1->unkB]);
            part = &inst->unk20[c[arg1->unk4 + 1].unk0];
            if (part->unk26 & 4) {
                goto end;
            }
        }
        if (arg0->unk3F == 0) {
            if (arg0->unk3E == 0) {
                if (hit == 0) {
                    goto end;
                }
                if (arg1->unkF < (func_8002CC30() & 0xFF)) {
                    goto end;
                }
                arg0->unk3E = arg1->unk10;
            }
            if (!(arg1->unk2 & 0x40)) {
                ok = func_80072360(arg0, seg, arg1->unk5, arg1->unk6, 2, 0, 1);
            } else if (arg0->unk3E & 1) {
                ok = func_80072360(arg0, seg, arg1->unk5, arg1->unk6, 2, 0, 1);
            } else {
                ok = func_80072360(arg0, seg, arg1->unk7, arg1->unk8, 2, 0, 1);
            }
            if (ok != 0) {
                seg[1].unk0 -= seg[0].unk0;
                seg[1].unk2 -= seg[0].unk2;
                seg[1].unk4 -= seg[0].unk4;
                func_800298C0(&seg[1], &seg[1]);
                k = (arg0->unk108->unk24 * t->unk2) >> 8;
                if (k != 0) {
                    ((MsnVec *)&arg0->unkCC)->unk0 -= (seg[1].unk0 * k) >> 6;
                    ((MsnVec *)&arg0->unkCC)->unk2 -= (seg[1].unk2 * k) >> 6;
                    ((MsnVec *)&arg0->unkCC)->unk4 -= (seg[1].unk4 * k) >> 6;
                    if (arg0->unk3D == 2 || arg0->unk3D == 3) {
                        func_8009E7BC(arg0, 0, 0, 0x100, (u16 *)&arg0->unkCC);
                    }
                }
                switch (arg1->unk2 & 0xF) {
                default:
                    goto shot;
                case 0:
                    func_80083AA4(arg0, &arg1->unk22, seg, &seg[1], t->unk0, arg1->unk12, 7, D_800A4828, 0x14, 3, 0x78,
                                  D_800A482C, D_800A4830, 0, 4);
                    if (arg0->unk50 != NULL) {
                        arg0->unk50(arg0, arg0->unk41);
                    }
                    break;
                case 1:
                    func_800864D4(arg0, seg, &seg[1], &arg1->unk22, arg1->unk12, 7);
                    if (arg0->unk50 != NULL) {
                        arg0->unk50(arg0, arg0->unk41);
                    }
                    break;
                case 2:
                    func_800864D4(arg0, seg, &seg[1], &arg1->unk22, arg1->unk12, 6);
                    if (arg0->unk50 != NULL) {
                        arg0->unk50(arg0, arg0->unk41);
                    }
                    break;
                case 3:
                    if (func_80075F60(arg0) == 0) {
                        goto shot;
                    }
                    seg[1].unk0 = (seg[1].unk0 * 75) >> 9;
                    seg[1].unk2 = (seg[1].unk2 * 75) >> 9;
                    seg[1].unk4 = (seg[1].unk4 * 75) >> 9;
                    if (arg0->unk48 != NULL) {
                        dx = (arg0->unk48->unk8.unk0 - arg0->unk8.unk0) >> 1;
                        dy = (arg0->unk48->unk8.unk2 - arg0->unk8.unk2) >> 1;
                        dz = (arg0->unk48->unk8.unk4 - arg0->unk8.unk4) >> 1;
                        life = (func_80029760(dx * dx + dy * dy + dz * dz) << 2) / 600;
                    } else {
                        life = (s16)(arg1->unk12 / 600);
                    }
                    func_800154D8(seg[1].unk0, seg[1].unk2, seg[1].unk4, &r);
                    func_80084020(arg0, &arg1->unk22, seg, &r, &seg[1], 0x31, 0, life);
                    if (arg0->unk50 != NULL) {
                        arg0->unk50(arg0, arg0->unk41);
                    }
                    break;
                case 4:
                    func_800864D4(arg0, seg, &seg[1], &arg1->unk22, arg1->unk12, 5);
                    if (arg0->unk50 != NULL) {
                        arg0->unk50(arg0, arg0->unk41);
                    }
                    break;
                case 5:
                    func_80085F38(arg0, seg, &seg[1], &arg1->unk22, arg1->unk12, 1);
                    if (arg0->unk50 != NULL) {
                        arg0->unk50(arg0, arg0->unk41);
                    }
                    break;
                case 6:
                    func_800154D8(seg[1].unk0, seg[1].unk2, seg[1].unk4, &r);
                    func_80086C50(arg0, seg, &seg[1], &arg1->unk22, arg1->unk12, 3, 0x31, &r);
                    if (arg0->unk50 != NULL) {
                        arg0->unk50(arg0, arg0->unk41);
                    }
                    break;
                case 7:
                    func_800154D8(seg[1].unk0, seg[1].unk2, seg[1].unk4, &r);
                    func_80086C50(arg0, seg, &seg[1], &arg1->unk22, arg1->unk12, 1, 0, &r);
                    if (arg0->unk50 != NULL) {
                        arg0->unk50(arg0, arg0->unk41);
                    }
                    break;
                case 8:
                    func_800154D8(seg[1].unk0, seg[1].unk2, seg[1].unk4, &r);
                    func_80086C50(arg0, seg, &seg[1], &arg1->unk22, arg1->unk12, 2, 0, &r);
                    if (arg0->unk50 != NULL) {
                        arg0->unk50(arg0, arg0->unk41);
                    }
                    break;
                case 9:
                    func_80083AA4(arg0, &arg1->unk22, seg, &seg[1], t->unk0, arg1->unk12, 7, D_800A4834, 0x14, 3, 0x78,
                                  D_800A4838, D_800A483C, 0, 4);
                    if (arg0->unk50 != NULL) {
                        arg0->unk50(arg0, arg0->unk41);
                    }
                    break;
                }
            }
        shot:
            arg0->unk3E--;
            arg0->unk64.unk1 = arg1->unkC;
            arg0->unk3F = t->unk5;
        }
    } else if (hit != 0 && arg0->unk3D != 0xC0 && arg0->unk3C != 0x22) {
        arg0->unk135 = arg1->unkB + 0x2A;
        arg0->unk3C = 0x22;
        arg0->unk133 = 0;
        arg0->unk36 |= 0x10;
    }
end:
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
    }
}

/* MOA fdat000 func_800A604C */
void func_800A14DC(MsnActor *arg0, MsnAttack *arg1) {
    OvFire f;
    s32 z;
    s32 spd;
    OvGun *g;
    s32 hit;
    u8 t;

    z = 0;
    if (arg1->unk2 & 0xFF00) {
        switch (arg1->unk2 & 0xF000) {
        case 0x2000:
            spd = D_8008EB80[(arg1->unk2 & 0xF00) >> 8].unk0;
            break;
        case 0x4000:
            spd = D_8008EE20[(arg1->unk2 & 0xF00) >> 8].unk0;
            break;
        case 0x6000:
            spd = D_8008EA90[(arg1->unk2 & 0xF00) >> 8].unk0;
            break;
        case 0x7000:
            spd = 0x258;
            break;
        }
    } else {
        g = &D_8008D42C[*(volatile u16 *)&arg1->unk2 & 0xF];
        spd = g->unk8;
        f.unk4 = g->unk8;
        f.unk8 = g->unkC;
        f.unkA = g->unkE;
        f.unkC = g->unk10;
        f.unkE = g->unk12;
        f.unk10 = arg1->unk4;
        f.unk12 = g->unk18;
        f.unk18 = g->unk0;
        f.unk1C = g->unk4;
    }
    hit = func_800A0A84(arg0, arg1, 0, spd);
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk64.unk1 == 0xFF) {
        t = arg0->unk3F;
        if (t == 0) {
            if (arg0->unk3E == 0) {
                if (hit == 0) {
                    return;
                }
                if (arg1->unkF < (func_8002CC30() & 0xFF)) {
                    return;
                }
                arg0->unk3E = arg1->unk10;
            }
            if (!(arg1->unk2 & 0x40)) {
                f.unk0 = arg1->unk5;
                f.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                f.unk0 = arg1->unk5;
                f.unk2 = arg1->unk6;
            } else {
                f.unk0 = arg1->unk7;
                f.unk2 = arg1->unk8;
            }
            if (arg1->unk2 & 0x20) {
                f.unk0 |= 0x8000;
            }
            f.unk0 |= arg1->unk2 & 0xFF00;
            f.unk6 = arg1->unk12 + 0x190;
            func_800758A0(arg0, arg1->unk22, arg1->unk24, arg1->unk26, &f, 1, z, z + 1);
            arg0->unk14E[0] = 0xB4;
            arg0->unk14E[1] = 0xA0;
            arg0->unk14E[2] = 0x8C;
            arg0->unk148 |= 0xF0;
            arg0->unk15C |= 1 << f.unk2;
            arg0->unk3E--;
            if (arg0->unk3E == 0) {
                arg0->unk64.unk1 = arg1->unkC;
                arg0->unk3F = arg1->unk20;
            }
        } else {
            arg0->unk3F = t - 1;
        }
    }
}

void func_800A1844(MsnActor *arg0, MsnAttack *arg1) {
    MsnFire f;
    s32 n;
    s32 k;
    s32 m;
    MsnSpread *r;
    s32 a;
    u8 t;

    arg0->unk64.unk16 = 0;
    arg0->unk64.unk14 = 0;
    arg0->unk64.unk12 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    t = arg0->unk3F;
    if (t == 0) {
        if (arg0->unk3E == 0) {
            func_800A0A84(arg0, arg1, 0, 0);
            if (arg0->unk134 == 0) {
                return;
            }
            if (arg1->unkF < (func_8002CC30() & 0xFF)) {
                return;
            }
            if ((arg1->unk2 & 0x20) && arg0->unk134 < arg1->unk1C) {
                return;
            }
            arg0->unk3E = arg0->unk134;
            arg0->unk133 = 0;
            arg0->unk134 = 0;
        }
        n = (arg1->unk2 & 0x10) ? arg0->unk3E : 1;
        k = *(volatile u16 *)&arg1->unk2 & 0xF;
        while (--n != -1) {
            {
                arg0->unk3E--;
                if ((arg0->unk48->unk38 & 8) && func_8002CC30() < 0x4000) {
                    break;
                }
                if (!(arg1->unk2 & 0x40)) {
                    if (k < 10) {
                        f.unk0 = arg1->unk5 | 0x800;
                    } else {
                        f.unk0 = arg1->unk5 | 0x900;
                    }
                    f.unk2 = arg1->unk6;
                } else if (arg0->unk3E & 1) {
                    if (k < 10) {
                        f.unk0 = arg1->unk5 | 0x800;
                    } else {
                        f.unk0 = arg1->unk5 | 0x900;
                    }
                    f.unk2 = arg1->unk6;
                } else {
                    if (k < 10) {
                        f.unk0 = arg1->unk7 | 0x800;
                    } else {
                        f.unk0 = arg1->unk7 | 0x900;
                    }
                    f.unk2 = arg1->unk8;
                }
                if (!(arg1->unk2 & 0x80)) {
                    m = 0;
                } else if (!(arg1->unk2 & 0x40)) {
                    m = arg0->unk3E * 2;
                } else {
                    m = arg0->unk3E & 0xFFFE;
                }
                if (k < 10) {
                    r = &D_8008D528[arg1->unk2 & 0xF];
                    f.unkA = r->unk0;
                    f.unkC = 0x30;
                    f.unkE = r->unk1;
                    a = func_80015774(r->unk4) - (r->unk4 >> 1);
                    func_800758A0(arg0, arg1->unk22, arg1->unk24, arg1->unk26, &f, 1, m, m + 1, a,
                                  func_80015774(r->unk6) - (r->unk6 >> 1), arg0->unk48);
                } else {
                    f.unkA = arg1->unk2 - 10;
                    func_800758A0(arg0, arg1->unk22, arg1->unk24, arg1->unk26, &f, 1, m, m + 1);
                }
            }
        }
        if (arg0->unk3E == 0) {
            arg0->unk3F = arg1->unk20;
        }
    } else {
        arg0->unk3F = t - 1;
    }
}

/* MOA fdat030 func_800AA1B8 */
s32 func_800A1BB4(OvActor *arg0, OvVec *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

/* MOA fdat000 func_800A67B4 */
void func_800A1C08(MsnActor *arg0) {
    MsnPoint pts[3];
    MsnPoint *p;
    s32 i;

    if (func_80054954(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, 2, pts) != 0) {
        for (i = 2, p = pts; i != 0; i--, p++) {
            func_80084A9C(0, &p->unk4, 0x29, 0x14, (func_8002CC30() & 1) + 3, D_800A4840, D_80097A2E, D_800A4848, D_800A484C)->unk12 = 0x50;
        }
    }
}

/* MOA fdat000 func_800A6890 */
s32 func_800A1CE4(MsnActor *arg0) {
    MsnDef *def;

    def = arg0->unk108;
    func_800A1C08(arg0);
    return func_8007321C(arg0, &D_800A4854[def->unk4B]);
}

/* MOA fdat000 func_800A68E8 */
void func_800A1D3C(MsnActor *arg0) {
    StgHit hit;
    MsnDef *def;
    OvNode *nd;
    MsnAttack *a;
    u8 k;

    def = arg0->unk108;
    func_800762F4(arg0);
    arg0->unk148 &= 0xF;
    k = arg0->unk64.unk0;
    if (k == 0x38 || k == 0x2F) {
        arg0->unk15C &= def->unk38 | (1 << def->unk2D);
    } else {
        arg0->unk15C &= def->unk38;
    }
    if (arg0->unk40 != 0xFF) {
        if (func_800A1CE4(arg0) != 0) {
            func_80076B7C(arg0);
        }
        return;
    }
    if (arg0->unk126 != -1) {
        nd = &D_801D9250[arg0->unk126];
        if (arg0->unk8.unk0 >= nd->unk0 + (nd->unk22 << 8) && nd->unk0 + (nd->unk25 << 8) >= arg0->unk8.unk0 &&
            arg0->unk8.unk2 >= nd->unk2 + (nd->unk23 << 8) - 8 && nd->unk2 + (nd->unk26 << 8) >= arg0->unk8.unk2 &&
            arg0->unk8.unk4 >= nd->unk4 + (nd->unk24 << 8) && nd->unk4 + (nd->unk27 << 8) >= arg0->unk8.unk4) {
            if (arg0->unk54 != NULL) {
                arg0->unk54(arg0, 9);
            }
        }
    }
    if (arg0->unk3F == 0) {
        k = arg0->unk132;
        if (arg0->unk131 != k) {
            arg0->unk131 = k;
            if (arg0->unk3C == 0x22 && def->unk0 == 0) {
                arg0->unk3C = 0x23;
                arg0->unk36 |= 0x10;
            }
            arg0->unk133 = 0;
            arg0->unk134 = 0;
            arg0->unk3E = 0;
        }
    }
    if (arg0->unk64.unk1 != 0xFF) {
        func_8007A308(arg0);
    }
    arg0->unk64.unk18 = -1;
    if (arg0->unk3C == 0x20 || arg0->unk3C == 0x21) {
        return;
    }
    if (arg0->unk12E == 0) {
        if (!(arg0->unk3D == 0xC0 && def->unk48 == 0xFF) && arg0->unk48 != NULL && def->unk3C.unk2 != 0 &&
            (arg0->unk8.unk2 - arg0->unk48->unk8.unk2 >= 0 ? arg0->unk8.unk2 - arg0->unk48->unk8.unk2
                                                             : arg0->unk48->unk8.unk2 - arg0->unk8.unk2) < 0x3E8 &&
            func_800719CC(arg0->unk48, &arg0->unk8, arg0->unk10.unk2, 0, 0, arg0->unk36, def->unk42 & 0xFFF, -0x200,
                          0x200, -0x200, 0x200, &hit) != 0 &&
            (hit.unk10.unk6 & 2)) {
            if (!(arg0->unk36 & 0x10)) {
                if (arg0->unk3D == 0xC0) {
                    arg0->unk3C = 0x21;
                    arg0->unk36 |= 0x10;
                } else {
                    arg0->unk3C = 0x20;
                    arg0->unk36 |= 0x10;
                }
                arg0->unk12E = def->unk44;
                return;
            }
            if (arg0->unk3C == 0x22 && def->unk0 == 0) {
                arg0->unk3C = 0x23;
                arg0->unk36 |= 0x10;
                return;
            }
        }
    } else {
        arg0->unk12E--;
    }
    if (def->unk4C != 0) {
        a = &def->unk4E[arg0->unk131];
        switch (a->unk0) {
        case 0:
        case 0x80:
            func_800A14DC(arg0, a);
            break;
        case 1:
            func_800A1844(arg0, a);
            break;
        case 2:
            func_800A0D0C(arg0, a);
            break;
        }
    }
}

/* AC1 fdat034 func_801CAB20 */
void func_800A2198(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    MsnVec v;
    u8 t[2];
    MsnDef *def;
    s32 a;
    s32 k;

    def = arg0->unk108;
    if (arg0->unk160 == 0) {
        t[0] = 0x3C;
        t[1] = 0x78;
        func_80073168(arg0, arg1, arg4, t[def->unk4B], 0x100);
    }
    if (arg1->unk4 != 0) {
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        a = func_800734E0(arg0, arg1, arg2, arg3, 0xCCC, &v);
        v.unk0 <<= 6;
        v.unk2 <<= 6;
        v.unk4 <<= 6;
        if (arg0->unk3C == 0x22) {
            *(MsnVec *)&arg0->unkCC = v;
            func_80074E4C(arg0, arg0->unk135, 1, (MsnVec *)&arg0->unkCC, func_8009F998);
            return;
        }
        a = ((a - 0x200) & 0xFFF) >> 10;
        if ((arg0->unk3D == 0xC0 || v.unk2 < -0x1D) && def->unk16 != 0) {
            switch (a) {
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
            arg0->unk3C = 0x81;
            arg0->unk36 |= 0x10;
            arg0->unkCC += v.unk0;
            arg0->unkCE += v.unk2 >> 1;
            arg0->unkD0 += v.unk4;
            func_800755E8(arg0, k, 0x400, (MsnVec *)&arg0->unkCC, func_80073498(arg0, arg1->unk4), func_8009EC44);
            return;
        }
        switch (a) {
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
        arg0->unk3C = 0x80;
        arg0->unk64.unk0 = 0xFF;
        arg0->unk36 |= 0x10;
        v.unk0 = arg0->unkCC + v.unk0;
        v.unk2 = arg0->unkCE + v.unk2;
        v.unk4 = arg0->unkD0 + v.unk4;
        func_80075638(arg0, k, 1, 0x400, &v, func_80073498(arg0, arg1->unk4), D_800741D0);
    }
}

/* AC1 fdat034 func_801CAE6C */
void func_800A24D8(Obj801C52C0_fdat000 *arg0) {
    s16 val;

    arg0->unk42 = 0;
    arg0->unk130 = 0;
    arg0->unk164 *= 4;
    val = func_800716AC();
    arg0->unk12A = val;
    arg0->unk12C = val;
    arg0->unk44 = val;
    arg0->unk126 = -1;
    arg0->unk124 = -1;
    arg0->unk128 = 0;
    arg0->unk136 = 0;
    arg0->unk12E = 0;
    arg0->unk133 = 0;
    arg0->unk134 = 0;
    arg0->unk132 = 0;
    arg0->unk131 = 0;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

/* AC1 fdat060 func_801CACF8 */
void func_800A2574(Obj801CACF8 *arg0) {
    Elem801C52C0_010 *elem;

    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (arg0->unk64.unk0 == 0x16) {
            if (arg0->unk64.unkA == 6) {
                func_800761DC(arg0, 0x64, 5, 0x12C, 0x2BC, 0x64, 0x12C, 0x40);
            }
        } else {
            elem = arg0->unk108;
            if (arg0->unk64.unkA == 0xC) {
                func_80075FC8(arg0, elem->unk30, elem->unk31, 0, 0x50, 0xC8, 0x41, 0);
            } else if (arg0->unk64.unkA == 5) {
                func_80075FC8(arg0, elem->unk32, elem->unk33, 0, 0x50, 0xC8, 0x41, 0);
            }
        }
    }
    func_80073CF4(arg0);
    if (func_8004D5E4(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* AC1 fdat060 func_801CAE34 */
s32 func_800A26AC(MsnActor *arg0) {
    MsnDef *def;

    def = arg0->unk108;
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
        func_80074B00(arg0, 7, 1, D_80073EAC);
        arg0->unk64.unkE = def->unk22;
        return 1;
    case 7:
        if (func_8004D1D0(&arg0->unk64) == 0) {
            func_80074B00(arg0, 7, 1, D_80073EAC);
        }
        return 1;
    case 15:
    case 17:
    case 19:
        func_80074B00(arg0, 0x14, 1, D_80073EAC);
        arg0->unk64.unkE = def->unk22;
        return 1;
    case 20:
        if (func_8004D1D0(&arg0->unk64) == 0) {
            func_80074B00(arg0, 0x14, 1, D_80073EAC);
        }
        return 1;
    case 9:
        func_80074B00(arg0, 0xA, 1, D_80073EAC);
        arg0->unk64.unkE = def->unk22;
        return 1;
    case 10:
        if (func_8004D1D0(&arg0->unk64) == 0) {
            func_80074B00(arg0, 0xA, 1, D_80073EAC);
        }
        return 1;
    case 12:
        func_80074B00(arg0, 0xD, 1, D_80073EAC);
        arg0->unk64.unkE = def->unk22;
        return 1;
    case 13:
        if (func_8004D1D0(&arg0->unk64) == 0) {
            func_80074B00(arg0, 0xD, 1, D_80073EAC);
        }
        return 1;
    }
    return 1;
}
JTBL_PAD();

/* MOA fdat000 func_800A7380 */
void func_800A27D4(MsnActor *arg0, s32 arg1) {
    MsnVec v;
    MsnDef *def;
    s32 k;
    s32 r;

    def = arg0->unk108;
    k = arg1;
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    if (arg0->unk64.unk0 == 0x16) {
        if (func_8004D0B0(&arg0->unk64) != 0) {
            func_8004C498(&arg0->unk64, (MsnVec *)&arg0->unkCC);
            ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0 <<= 6;
            ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk2 <<= 6;
            ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4 <<= 6;
            goto stagger;
        }
    } else if (def->unk16 != 0 && arg0->unk3D != 0xC0 && arg1 != 0x60 && arg1 != 0x61) {
        if (arg0->unk41 != 0x40 || arg0->unk3D != 0xB0) {
            if ((s16)arg0->unk2C - arg0->unk8.unk2 < 50) {
                goto state;
            }
            v.unk0 = arg0->unk8.unk0;
            v.unk2 = arg0->unk8.unk2 + 50;
            v.unk4 = arg0->unk8.unk4;
            D_801DFC60.unk6890 = 1;
            r = func_80072D08(arg0, &v);
            D_801DFC60.unk6890 = 0;
            if (r != 0) {
                goto state;
            }
            arg1 = 0x4B;
            ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4 = 0;
            ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0 = 0;
            ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk2 = 0x100;
            arg0->unk3C = 0x4B;
            arg0->unk41 = 0x4B;
        }
        arg0->unk148 = 0;
        arg0->unk15C = 0;
        switch (arg0->unk64.unk0) {
        case 1:
        case 2:
        case 0x30:
            func_8009E724(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_8009E724(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_8009E724(arg0, 0x21);
            return;
        case 0xE:
        case 0xF:
        case 0x31:
            func_8009E724(arg0, 0x1B);
            return;
        case 0x10:
        case 0x11:
        case 0x36:
            func_8009E724(arg0, 0x22);
            return;
        case 0x12:
        case 0x13:
        case 0x37:
            func_8009E724(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_8009E724(arg0, 0x1C);
            return;
        case 0xB:
        case 0xC:
        case 0x33:
            func_8009E724(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= 0xFFEF;
            func_8009E724(arg0, 0x18);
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
            arg0->unk64.unkE = def->unk22;
            break;
        case 1:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 2, 1, 0, 2, def->unk1, func_800A2574);
            } else {
                func_800743D8(arg0, 1, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        case 3:
        case 5:
            func_800743D8(arg0, 1, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = def->unk22;
            break;
        default:
            if (func_800A26AC(arg0) != 0) {
                func_800743D8(arg0, 1, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = def->unk22;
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
            arg0->unk64.unkE = def->unk22;
            break;
        case 3:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 4, 1, 0, 2, def->unk1, func_800A2574);
            } else {
                func_800743D8(arg0, 3, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        case 1:
        case 5:
            func_800743D8(arg0, 3, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = def->unk22;
            break;
        default:
            if (func_800A26AC(arg0) != 0) {
                func_800743D8(arg0, 3, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = def->unk22;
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
            arg0->unk64.unkE = def->unk22;
            break;
        case 5:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 6, 1, 0, 2, def->unk1, func_800A2574);
            } else {
                func_800743D8(arg0, 5, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        case 1:
        case 3:
            func_800743D8(arg0, 5, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = def->unk22;
            break;
        default:
            if (func_800A26AC(arg0) != 0) {
                func_800743D8(arg0, 5, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = def->unk22;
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
            arg0->unk64.unkE = def->unk22;
            break;
        case 14:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 0xF, 1, 0, 2, def->unk1, func_800A2574);
            } else {
                func_800743D8(arg0, 0xE, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        case 16:
        case 18:
            func_800743D8(arg0, 0xE, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = def->unk22;
            break;
        default:
            if (func_800A26AC(arg0) != 0) {
                func_800743D8(arg0, 0xE, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = def->unk22;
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
            arg0->unk64.unkE = def->unk22;
            break;
        case 16:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 0x11, 1, 0, 2, def->unk1, func_800A2574);
            } else {
                func_800743D8(arg0, 0x10, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        case 14:
        case 18:
            func_800743D8(arg0, 0x10, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = def->unk22;
            break;
        default:
            if (func_800A26AC(arg0) != 0) {
                func_800743D8(arg0, 0x10, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = def->unk22;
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
            arg0->unk64.unkE = def->unk22;
            break;
        case 18:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 0x13, 1, 0, 2, def->unk1, func_800A2574);
            } else {
                func_800743D8(arg0, 0x12, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        case 14:
        case 16:
            func_800743D8(arg0, 0x12, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = def->unk22;
            break;
        default:
            if (func_800A26AC(arg0) != 0) {
                func_800743D8(arg0, 0x12, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = def->unk22;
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
            arg0->unk64.unkE = def->unk22;
            break;
        case 8:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 9, 1, 0, 2, def->unk1, func_800A2574);
            } else {
                func_800743D8(arg0, 8, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        default:
            if (func_800A26AC(arg0) != 0) {
                func_800743D8(arg0, 8, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = def->unk22;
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
            arg0->unk64.unkE = def->unk22;
            break;
        case 11:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 0xC, 1, 0, 2, def->unk1, func_800A2574);
            } else {
                func_800743D8(arg0, 0xB, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        default:
            if (func_800A26AC(arg0) != 0) {
                func_800743D8(arg0, 0xB, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = def->unk22;
                break;
            }
            break;
        }
        break;
    case 0:
        if (func_800A26AC(arg0) != 0) {
            func_8007427C(arg0, 0, 1, D_80073D44);
            arg0->unk64.unkE = def->unk22;
            break;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_800A26AC(arg0) != 0) {
                if (arg0->unk64.unk0 == 0x38) {
                    func_80074774(arg0, 0x16, 1, 0xFF, def->unkD, D_80073E04);
                    goto slow;
                }
                func_80074774(arg0, 0x16, 1, 0xFF, def->unkD, D_80073E04);
            }
        } else {
        stagger:
            func_8007528C(arg0, 0x19, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EC44);
        }
        break;
    case 0x41:
        func_8007528C(arg0, 0x1A, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EC44);
        break;
    case 0x42:
        func_8007528C(arg0, 0x20, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EC44);
        break;
    case 0x43:
        func_8007528C(arg0, 0x21, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EC44);
        break;
    case 0x44:
        func_8007528C(arg0, 0x1B, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EC44);
        break;
    case 0x45:
        func_8007528C(arg0, 0x22, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EC44);
        break;
    case 0x46:
        func_8007528C(arg0, 0x23, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EC44);
        break;
    case 0x47:
        func_8007528C(arg0, 0x1C, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EC44);
        break;
    case 0x48:
        func_8007528C(arg0, 0x1D, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EC44);
        break;
    case 0x4B:
        func_8007528C(arg0, 0x18, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EC44);
        break;
    case 0x60:
        func_8009E5BC(arg0, def);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004B464(0xE, &arg0->unk8, 60, 0);
        }
        switch (k) {
        case 1:
            func_800743D8(arg0, 2, 1, 0, 2, def->unk1, func_800A2574);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 2:
            func_800743D8(arg0, 4, 1, 0, 2, def->unk1, func_800A2574);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 3:
            func_800743D8(arg0, 6, 1, 0, 2, def->unk1, func_800A2574);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 6:
            func_800743D8(arg0, 0xF, 1, 0, 2, def->unk1, func_800A2574);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 7:
            func_800743D8(arg0, 0x11, 1, 0, 2, def->unk1, func_800A2574);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 8:
            func_800743D8(arg0, 0x13, 1, 0, 2, def->unk1, func_800A2574);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 4:
            func_800743D8(arg0, 9, 1, 0, 2, def->unk1, func_800A2574);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 5:
            func_800743D8(arg0, 0xC, 1, 0, 2, def->unk1, func_800A2574);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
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
            } else {
                func_800742E8(arg0, 0x17, 1, D_80073DA4);
                *(MsnVec *)&arg0->unkCC = *(MsnVec *)&D_8003BCA4;
            }
            arg0->unk64.unkE = def->unk22;
            break;
        }
        break;
    case 0x61:
        func_8009E5BC(arg0, def);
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
            func_8004D024(&arg0->unk64, 1, &def->unk9);
            *(MsnVec *)&arg0->unkCC = *(MsnVec *)&D_8003BCA4;
            if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
                func_800761DC(arg0, 100, 5, 300, 700, 100, 300, 0x40);
            }
        }
        break;
    case 0x30:
        func_80075004(arg0, 0x30, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EF2C);
        break;
    case 0x31:
        func_80075004(arg0, 0x34, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EF2C);
        break;
    case 0x32:
        func_80075004(arg0, 0x35, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EF2C);
        break;
    case 0x35:
        func_80075004(arg0, 0x31, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EF2C);
        break;
    case 0x37:
        func_80075004(arg0, 0x37, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EF2C);
        break;
    case 0x33:
        func_80075004(arg0, 0x32, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EF2C);
        break;
    case 0x34:
        func_80075004(arg0, 0x33, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EF2C);
        break;
    case 0x36:
        func_80075004(arg0, 0x36, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EF2C);
        break;
    case 0x38:
        if ((((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0 >= 0 ? ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0 : -((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0) >= 21
            || (((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4 >= 0 ? ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4 : -((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4) >= 21) {
            r = -func_8002AFC0(((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0, ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4);
            r = r - arg0->unk10.unk2 + 0x100;
            switch (r >> 9 & 7) {
            case 0:
                func_80075004(arg0, 0x31, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EF2C);
                break;
            case 1:
                func_80075004(arg0, 0x37, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EF2C);
                break;
            case 2:
                func_80075004(arg0, 0x33, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EF2C);
                break;
            case 3:
                func_80075004(arg0, 0x35, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EF2C);
                break;
            case 4:
                func_80075004(arg0, 0x30, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EF2C);
                break;
            case 5:
                func_80075004(arg0, 0x34, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EF2C);
                break;
            case 6:
                func_80075004(arg0, 0x32, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EF2C);
                break;
            case 7:
                func_80075004(arg0, 0x36, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009EF2C);
                break;
            }
            break;
        }
        func_8007427C(arg0, 0, 1, D_80073D44);
        func_8009E5BC(arg0, def);
        arg0->unk64.unkE = def->unk22;
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004D1D0(&arg0->unk64) != 0) {
            arg0->unk36 &= 0xFFEF;
        }
        func_800743D8(arg0, 0x38, 1, 0, 0, NULL, func_8009F514);
    slow:
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004D1D0(&arg0->unk64) != 0) {
            arg0->unk36 &= 0xFFEF;
        }
        func_8007528C(arg0, 0x2F, 1, 0x400, (MsnVec *)&arg0->unkCC, func_8009F6C4);
        break;
    case 0x22:
        if ((u32)(arg0->unk64.unk0 - 0x2D) >= 2) {
            *(MsnVec *)&arg0->unkCC = *(MsnVec *)&D_8003BCA4;
        }
        func_80074E4C(arg0, arg0->unk135, 1, (MsnVec *)&arg0->unkCC, func_8009F998);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004D1D0(&arg0->unk64) != 0) {
                arg0->unk36 &= 0xFFEF;
            }
            func_80074E4C(arg0, arg0->unk135, -1, (MsnVec *)&arg0->unkCC, func_8009F998);
        } else {
            func_80074E4C(arg0, arg0->unk135, 1, (MsnVec *)&arg0->unkCC, func_8009F998);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_80075638(arg0, arg0->unk64.unk0, 1, 0x400, (MsnVec *)&arg0->unkCC, -1, D_800741D0);
        break;
    case 0x81:
        func_800755E8(arg0, arg0->unk64.unk0, 0x400, (MsnVec *)&arg0->unkCC, -1, func_8009EC44);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

/* AC1 fdat034 func_801CC4A0 */
void func_800A3B38(Obj801C52C0 *arg0) {
    arg0->unk50 = func_800A27D4;
    arg0->unk54 = func_800A0528;
    arg0->unk58 = func_800A1D3C;
    arg0->unk5C = func_800A2198;
    func_800A24D8((Obj801C52C0_fdat000 *)arg0);
}
