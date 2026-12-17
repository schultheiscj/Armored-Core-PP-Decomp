#include "fdat065.h"

/* AC1 fdat050 func_801C93F8 */
void func_800983E0(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800736EC(arg0, arg1, &D_8003BCA4);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* AC1 fdat050 func_801C9458 */
void func_8009843C(MsnActor *arg0, s32 arg1, MsnVec *arg2) {
    if (arg0->unk126 == -1) {
        func_800737D8(arg0, arg1, arg2);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* AC1 fdat050 func_801C9458 */
void func_80098494(MsnActor *arg0, s32 arg1, MsnVec *arg2) {
    if (arg0->unk126 == -1) {
        func_800736EC(arg0, arg1, arg2);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* MOA fdat000 func_800A4E50 */
void func_800984EC(MsnActor *arg0, u32 arg1) {
    MsnVec v;

    if (arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_800983E0((Obj801C52C0_fdat000_005 *)arg0, 0x38);
            return;
        }
        if (arg0->unk3D == 0xC0) {
            v.unk4 = 0;
            v.unk0 = 0;
            v.unk2 = 0x7FFF;
            func_8009843C(arg0, 0x41, &v);
            return;
        }
        v.unk0 = func_80015774(0x1F4) - 0xFA;
        v.unk4 = func_80015774(0x1F4) - 0xFA;
        v.unk2 = 0;
        func_80098494(arg0, arg1, &v);
        return;
    }
    if ((u32)(arg1 - 0x30) < 8) {
        if (arg0->unk3D == 0xC0) {
            v.unk4 = 0;
            v.unk0 = 0;
            v.unk2 = 0x7FFF;
            func_8009843C(arg0, 0x41, &v);
            return;
        }
        func_800983E0((Obj801C52C0_fdat000_005 *)arg0, arg1);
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
                func_8009843C(arg0, arg1, &v);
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
            func_8009843C(arg0, 0x41, &v);
        }
    }
}

/* MOA fdat035 func_800A2B20 */
s32 func_80098728(MsnActor *arg0, s32 arg1, ...) {
    MsnVec *arg2;
    MsnDef *def;
    MsnBand *b;
    MsnBandHalf *sub;
    s32 d;
    s32 k;
    MsnBand *a;
    u8 *p;
    s32 c;
    u8 *q;

    def = arg0->unk108;
    d = func_800714C0(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 5:
    case 0x8100:
        return 0;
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
    case 0: {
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
        if (*(s32 *)&arg0->unk166[6] != 0) {
            func_800984EC(arg0, 0);
        } else if (k != 0) {
            func_800984EC(arg0, k[def->unk397]);
        }
        if (func_800716CC((u16)arg0->unk12C) > def->unk4E[arg0->unk132].unkE * 60) {
            if (arg0->unk108 != &D_800A3120 && *(s32 *)&arg0->unk166[6] != 0 && arg0->unk41 == 0) {
                arg0->unk132 = 1;
            } else {
                arg0->unk132 = 0;
            }
            arg0->unk12C = func_800716AC();
        }
    }
    case 9:
    default:
        if (*(s32 *)&arg0->unk166[6] != 0) {
            if (*(u32 *)&arg0->unk166[2] < 15) {
                arg0->unk132 = 1;
            }
            func_800984EC(arg0, 0);
            return 0;
        }
        if (arg0->unk132 == 1) {
            arg0->unk132 = 0;
        }
        return 0;
    }
}

/* MOA fdat035 func_800A2FC4 */
void func_80098BCC(MsnActor *arg0) {
    MsnVec r;
    s32 x;
    s32 y;
    s32 z;
    s32 lx;
    s32 ly;
    s32 lz;

    if (arg0->unk100 == 0) {
        if (arg0->unk108 == &D_800A3120) {
            if (*(s32 *)&arg0->unk166[6] == 0 && func_80015774(100) < 0x15) {
                arg0->unk108 = &D_800A3664;
                arg0->unk100 = 10;
            }
        } else if (*(s32 *)&arg0->unk166[6] == 0 && func_80015774(100) < 0x47) {
            *(s32 *)&arg0->unk166[6] = 0;
            arg0->unk108 = &D_800A3120;
            arg0->unk100 = 20;
        }
        if (arg0->unk108 == &D_800A3664) {
            if (*(s32 *)&arg0->unk166[6] == 0) {
                if (func_80015774(100) < 0xE) {
                    *(s32 *)&arg0->unk166[6] = 1;
                    arg0->unk108 = &D_800A3664;
                    *(s32 *)&arg0->unk166[2] = 20;
                }
            } else if (arg0->unk41 == 0) {
                if (--*(s32 *)&arg0->unk166[2] == 0) {
                    *(s32 *)&arg0->unk166[6] = 0;
                    *(s32 *)&arg0->unk166[2] = 0;
                    arg0->unk108 = &D_800A3664;
                    arg0->unk132 = 0;
                    func_800984EC(arg0, 6);
                }
            }
        }
    } else {
        arg0->unk100--;
    }
    func_800A12D8(arg0);
    if (*(s32 *)&arg0->unk166[6] != 0) {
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
        arg0->unk10.unk2 = func_80013D28(arg0->unk10.unk2, r.unk2, 0x40);
    }
}

/* MOA fdat035 func_800A31A0 */
void func_80098D90(MsnActor *arg0) {
    arg0->unk36 = 0x102;
    arg0->unk108 = &D_800A3664;
    func_800A30D4((Obj801C52C0 *)arg0);
    arg0->unk58 = func_80098BCC;
    arg0->unk54 = func_80098728;
    *(s32 *)&arg0->unk166[2] = 0;
    *(s32 *)&arg0->unk166[6] = 0;
    arg0->unk100 = 0;
}

/* MOA fdat030 func_800A1E18 */
void func_80098DEC(MsnActor *arg0) {
    func_80073CF4(arg0);
    if (func_8004D5E4(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* AC1 fdat050 func_801C5564 */
void func_80098E40(Obj801C4EB8 *arg0) {
    func_8004D280(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
}

/* AC1 fdat050 func_801C55DC */
void func_80098EB4(Obj801C5454 *arg0) {
    func_80098E40(arg0);
    if (arg0->unkCC.unk0 >= 0x19) {
        arg0->unkCC.unk0 = 0x18;
    }
    arg0->unk12 += arg0->unkCC.unk0;
}

/* AC1 fdat050 func_801C5630 */
void func_80098F04(Obj801C5454 *arg0) {
    func_80098E40(arg0);
    if (arg0->unkCC.unk0 < -0x18) {
        arg0->unkCC.unk0 = -0x18;
    }
    arg0->unk12 += arg0->unkCC.unk0;
}

INCLUDE_RODATA("asm/USA/fdat065/nonmatchings/fdat065", D_80097A38);

/* AC1 fdat050 func_801C5684 */
s32 func_80098F54(MsnBot *arg0) {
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

/* MOA fdat030 func_800A20D0, as fdat025 func_80098044 */
void func_800990A4(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
    case 9:
    case 12:
    case 15:
    case 17:
    case 19:
        func_800743D8(arg0, arg1, 1, 1, 0, NULL, func_80098DEC);
        arg0->unk64.unkE = 0x100;
        func_800743D8(arg0, arg1, 1, 0, 2, D_800A3BA8, func_80098DEC);
        return;
    }
    if (arg0->unk64.unk0 == arg2) {
        if (func_8004D0B0((MsnMotion *)&arg0->unk64) != 0) {
            func_800743D8(arg0, arg1, 1, 0, 2, D_800A3BA8, func_80098DEC);
            return;
        }
        func_800743D8(arg0, arg2, 1, 0, 0, NULL, func_80098DEC);
        return;
    }
    if (arg0->unk64.unk0 == arg3 || arg0->unk64.unk0 == arg4) {
        if (func_8004D0B0((MsnMotion *)&arg0->unk64) != 0) {
            func_800743D8(arg0, arg1, 1, 0, 2, D_800A3BA8, func_80098DEC);
            return;
        }
        func_800743D8(arg0, arg2, 1, 0, 0, NULL, func_80098DEC);
        return;
    }
    if (func_80098F54((MsnBot *)arg0) != 0) {
        func_800743D8(arg0, arg2, 1, 0, 0, NULL, func_80098DEC);
        arg0->unk64.unkE = 0x100;
    }
}

/* AC1 fdat050 func_801C5948 */
void func_80099278(MsnBot *arg0, s32 arg1) {
    s32 m;

    m = arg1;
    if (arg0->unk36 & 0x10) {
        m = arg0->unk3C;
    }
    func_800762F4(arg0);
    switch (m) {
    case 1:
        func_800990A4(arg0, 2, 1, 3, 5);
        break;
    case 2:
        func_800990A4(arg0, 4, 3, 1, 5);
        break;
    case 3:
        func_800990A4(arg0, 6, 5, 1, 3);
        break;
    case 6:
        func_800990A4(arg0, 0xF, 0xE, 0x10, 0x12);
        break;
    case 7:
        func_800990A4(arg0, 0x11, 0x10, 0xE, 0x12);
        break;
    case 8:
        func_800990A4(arg0, 0x13, 0x12, 0xE, 0x10);
        break;
    case 4:
        func_800990A4(arg0, 9, 8, 0xFF, 0xFF);
        break;
    case 5:
        func_800990A4(arg0, 0xC, 0xB, 0xFF, 0xFF);
        break;
    case 0:
        if (func_80098F54(arg0) != 0) {
            func_8007427C(arg0, 0, 1, D_80073D44);
            arg0->unk64.unkE = 0x100;
        }
        break;
    case 9:
        if (arg0->unk64.unk0 == 0x15) {
            func_8007424C(arg0, 2, func_80098EB4);
            func_8004CF74(&arg0->unk64, 0x15, 0, 0);
            arg0->unkCE = 8;
            arg0->unk64.unk2 = 2;
        } else if (func_80098F54(arg0) != 0) {
            func_80074354(arg0, 0x15, 0, 2, 8, 0x20, func_80098EB4);
        }
        break;
    case 10:
        if (arg0->unk64.unk0 == 0x15) {
            func_8007424C(arg0, 3, func_80098F04);
            func_8004CF74(&arg0->unk64, 0x15, 0, 0);
            arg0->unkCE = -8;
            arg0->unk64.unk2 = 2;
        } else if (func_80098F54(arg0) != 0) {
            func_80074354(arg0, 0x15, 0, 3, -8, -0x20, func_80098F04);
        }
        break;
    case 11:
        func_80075638(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800741D0);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = m;
    }
}

/* MOA fdat030 func_800A3714 */
s32 func_8009955C(MsnActor *arg0, OvMuzzle *arg1) {
    OvHit hit;
    OvVec a;
    s16 o14;
    s16 o12;

    if (func_80072360(arg0, &a, arg1->unk0, arg1->unk2, 1, 1) == 0) {
        return;
    }
    if (func_800719CC(arg0->unk48, &a, arg0->unk10.unk2, 0, 0, arg0->unk36, 7000, -0x80, 0x80, -0x400, 0x400, &hit) != 0
        && (hit.unk10.unk6 & 2)) {
        o14 = arg0->unk64.unk14;
        o12 = arg0->unk64.unk12;
        arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, hit.unk18.unk0, 0x10);
        arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, (s16)-hit.unk18.unk2, 0x10);
        arg0->unk64.unk16 = 0;
        if ((o14 - arg0->unk64.unk14 >= 0 ? o14 - arg0->unk64.unk14 : arg0->unk64.unk14 - o14) < 0x10
            && (o12 - arg0->unk64.unk12 >= 0 ? o12 - arg0->unk64.unk12 : arg0->unk64.unk12 - o12) < 0x10) {
            return 1;
        }
        return 0;
    }
    arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, 0, 0x10);
    arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, 0, 0x10);
    return 0;
}

/* MOA fdat030 func_800A38B4 */
void func_800996FC(MsnActor *arg0) {
    s32 n;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_8007321C(arg0, D_800A3C48) != 0) {
            if (((OvBotVars *)&arg0->unkFC)->unk114 != 0) {
                ((void (**)(s32))D_80097A1C)[2](1);
            }
            func_80076B7C(arg0);
        }
        return;
    }
    if (arg0->unk3F == 0) {
        if (func_8009955C(arg0, (OvMuzzle *)D_800A3BC8) != 0) {
            if (arg0->unk3E == 0) {
                if (func_8002CC30() < 0xA3E && (func_8002CC30() < 0x148 || func_80075F60(arg0) != 0)) {
                    arg0->unk3E = 6;
                }
            } else {
                if (arg0->unk3E & 1) {
                    n = 0x10;
                    if (((OvBotVars *)&arg0->unkFC)->unk104 != 2) {
                        n = 0x20;
                    }
                    func_800758A0(arg0, n | 7, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20,
                                  D_800A3BC8, 1, ((OvBotVars *)&arg0->unkFC)->unk110.b,
                                  ((OvBotVars *)&arg0->unkFC)->unk110.b + 1);
                    arg0->unk148 = 0xF;
                    arg0->unk14A = 0xB4;
                    arg0->unk14B = 0xA0;
                    arg0->unk14C = 0x8C;
                    arg0->unk15C = 0x200;
                    ((OvBotVars *)&arg0->unkFC)->unk110.b ^= 2;
                }
                if (arg0->unk3E-- == 0) {
                    arg0->unk3F = 10;
                }
            }
        }
    } else {
        arg0->unk3F--;
    }
}

/* AC1 fdat050 func_801C6024 */
void func_800998AC(s32 arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = func_80015774(100) - 50;
    vec.unk4 = func_80015774(100) - 50;
    vec.unk2 = 0;
    func_800736EC((Obj801C52C0 *)arg0, arg1, (Sub801C55B4 *)&vec);
}

/* AC1 fdat050 func_801C6088 */
s32 func_8009990C(MsnBot *arg0, s32 arg1, ...) {
    s32 d;
    s32 m;

    d = func_800714C0(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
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
        break;
    case 1 ... 2:
        if (func_8002CC30() < 0x2A3E) {
            if (func_8002CC30() < 0x4000) {
                func_800998AC(arg0, 1);
            } else {
                func_800998AC(arg0, 6);
            }
        }
        break;
    default:
        if (arg0->unk42 == 1) {
            if (d >= 0x9C5) {
                func_800998AC(arg0, 1);
            } else if (d < 1000) {
                func_800998AC(arg0, 6);
            } else {
                switch (func_80015774(0x50)) {
                case 0 ... 5:
                    func_800998AC(arg0, 1);
                    break;
                case 6 ... 7:
                    func_800998AC(arg0, 2);
                    break;
                case 8 ... 9:
                    func_800998AC(arg0, 3);
                    break;
                case 10 ... 11:
                    func_800998AC(arg0, 4);
                    break;
                case 12 ... 13:
                    func_800998AC(arg0, 5);
                    break;
                case 14 ... 15:
                    func_800998AC(arg0, 6);
                    break;
                case 16 ... 17:
                    func_800998AC(arg0, 7);
                    break;
                case 18 ... 19:
                    func_800998AC(arg0, 8);
                    break;
                case 28 ... 31:
                    func_800998AC(arg0, 9);
                    break;
                case 32 ... 35:
                    func_800998AC(arg0, 10);
                    break;
                }
            }
        }
        break;
    }
    return 0;
}

/* AC1 fdat050 func_801C62A8 */
void func_80099B30(MsnBot *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    MsnVec v;
    s32 k;

    if (arg0->unk160 == 0) {
        func_80073168(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
    if (arg1->unk4 != 0) {
        switch (((func_800734E0(arg0, arg1, arg2, arg3, 0xCCC, &v) - 0x200) & 0xFFF) >> 10) {
        case 0:
            k = 0x16;
            break;
        case 1:
            k = 0x18;
            break;
        case 2:
            k = 0x17;
            break;
        case 3:
            k = 0x19;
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

/* MOA fdat030 func_800A3E48 */
void func_80099CB8(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_80099278;
    arg0->unk54 = func_8009990C;
    arg0->unk58 = func_800996FC;
    arg0->unk5C = func_80099B30;
    arg0->unk64.unk0 = 0;
    ((OvBotVars *)&arg0->unkFC)->unk110.b = 0;
    ((OvSeek *)&arg0->unk10C)->unk0 = 0;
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

/* MOA fdat030 func_800A3E48 */
void func_80099D94(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_80099278;
    arg0->unk54 = func_8009990C;
    arg0->unk58 = func_800996FC;
    arg0->unk5C = func_80099B30;
    arg0->unk64.unk0 = 0;
    ((OvBotVars *)&arg0->unkFC)->unk110.b = 0;
    ((OvSeek *)&arg0->unk10C)->unk0 = 1;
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

/* MOA fdat015 func_800A1600 */
void func_80099E70(MsnActor *arg0) {
    OvVec v;
    OvRideStep *st;
    OvRideStep *prev;
    OvTarget *t;
    s32 spd;
    s16 clb;
    s32 q;

    if (arg0->unk40 != 0xFF) {
        t = func_8006B2BC(1);
        if (t != NULL) {
            arg0->unk2E = t->unkC.unk2;
        } else {
            arg0->unk2E = 0x7FFF;
        }
        arg0->unk8.unk2 += 50;
        if (arg0->unk8.unk2 >= (s16)arg0->unk2C) {
            arg0->unk40 = 0;
        }
        if (func_8007321C(arg0, &D_800A3D4C) != 0) {
            func_80076B7C(arg0);
        }
        return;
    }
    if ((u16)arg0->unk44 == 0) {
        arg0->unk42++;
        st = &D_800A3C6C[arg0->unk42];
        arg0->unk44 = st->unk8;
        if (st->unkB != 0xFF) {
            u8 *tb;

            if (D_80097A18 == 13) {
                tb = D_800A3D74;
            } else {
                tb = D_800A3D70;
            }
            func_80050ED0(0, 0, tb[st->unkB]);
        }
        if (st->unkE != 0) {
            func_8004B80C(st->unkE, 0, 0x7F, 0x7F, 0);
        }
    } else {
        st = &D_800A3C6C[arg0->unk42];
    }
    func_80015124(arg0->unk10.unk2, &v);
    prev = st - 1;
    spd = (prev->unk4 - st->unk4) * (u16)arg0->unk44 / st->unk8 + st->unk4;
    arg0->unk8.unk0 += (v.unk0 * spd) >> 12;
    arg0->unk8.unk4 += (v.unk4 * spd) >> 12;
    q = (prev->unk2 - st->unk2) * (u16)arg0->unk44 / st->unk8;
    clb = st->unk2 + q;
    arg0->unk8.unk2 += clb;
    arg0->unk10.unk6 = func_8006C48C(arg0->unk10.unk6, &arg0->unk8);
    func_8004B274(0xB5, D_801DFC60.unk6888 + 0x1000, &arg0->unk8,
                  (prev->unkC - st->unkC) * (u16)arg0->unk44 / st->unk8 + st->unkC, 13000, 14000,
                  (prev->unkD - st->unkD) * (u16)arg0->unk44 / st->unk8 + st->unkD);
    D_801DFC60.unk6890 = 1;
    t = func_80072D94(arg0, 0x1800);
    if (t != NULL) {
        arg0->unk2C = t->unkC.unk2;
        arg0->unk30 = t->unk4 - D_801BC328;
    } else {
        arg0->unk2C = 0x7FFF;
        arg0->unk30 = -1;
    }
    D_801E64F0 = 0;
    switch (st->unkF) {
    case 0:
        func_8004CF74(&arg0->unk64, 0, 0, 0);
        func_8004D280(&arg0->unk64);
        break;
    case 1:
        func_8004CF74(&arg0->unk64, 1, 1, 0);
        func_8004D280(&arg0->unk64);
        break;
    case 2:
        func_8004CF74(&arg0->unk64, 1, -1, 0);
        func_8004D280(&arg0->unk64);
        break;
    case 3:
        func_8004CF74(&arg0->unk64, 2, 1, 0);
        func_8004D280(&arg0->unk64);
        if (func_8004D1D0(&arg0->unk64) == 0) {
            func_8004B80C(0xB6, (u8 *)D_801E64E8 + 0x1100, 0x7F, 0x7F, 0);
        }
        break;
    case 4:
        func_8004CF74(&arg0->unk64, 2, -1, 0);
        func_8004D280(&arg0->unk64);
        if (func_8004D1D0(&arg0->unk64) == 0) {
            func_8004B80C(0xB6, (u8 *)D_801E64E8 + 0x1100, 0x7F, 0x7F, 0);
        }
        break;
    }
    switch (st->unkA) {
    case 0:
        D_801DFC60.unk3180[0].unk8.unk0 = arg0->unk8.unk0;
        *(s16 *)&arg0->unk108 = D_801DFC60.unk3180[0].unk8.unk2 = arg0->unk8.unk2;
        D_801DFC60.unk3180[0].unk8.unk4 = arg0->unk8.unk4;
        D_801DFC60.unk3180[0].unk10.unk6 = arg0->unk10.unk6;
        break;
    case 1:
        D_801DFC60.unk3180[0].unk8.unk0 = arg0->unk8.unk0;
        D_801DFC60.unk3180[0].unk8.unk4 = arg0->unk8.unk4;
        D_801DFC60.unk3180[0].unk32 = 0;
        D_801DFC60.unk3180[0].unk36 = 1;
        ((MsnVec *)&arg0->unkCC)->unk2 += 0x100;
        D_801DFC60.unk3180[0].unk8.unk2 = *(s16 *)&arg0->unk108 += ((MsnVec *)&arg0->unkCC)->unk2 >> 6;
        break;
    case 2:
        D_801DFC60.unk3180[0].unk41 = 0x4B;
        ((OvStage *)&D_80097A18)->unkC &= ~0x2400;
        D_801E6540.unk8 &= 0xFFFE;
        *(MsnVec *)&D_801DFC60.unk3180[0].unkCC = *(MsnVec *)&arg0->unkCC;
        ((OvStage *)&D_80097A18)->unk12 = 0xFFFE;
        break;
    case 9:
        if (arg0->unk8.unk0 > 32000 || arg0->unk8.unk0 < -32000 || arg0->unk8.unk4 > 32000 ||
            arg0->unk8.unk4 < -32000) {
            func_80076B7C(arg0);
        }
        break;
    }
    arg0->unk44--;
}

/* AC1 fdat042 func_801C6BD0 */
void func_8009A3E4(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (D_80097A2A == 0xFFFF) {
        arg0->unk160 += arg4;
        return;
    }
    if (arg0->unk160 == 0) {
        func_80073168(arg0, arg1, arg4, 0xC8, -1);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

/* MOA fdat015 func_800A1BD0 */
void func_8009A45C(MsnActor *arg0) {
    arg0->unk36 = 1;
    arg0->unk58 = func_80099E70;
    arg0->unk50 = NULL;
    arg0->unk54 = NULL;
    arg0->unk5C = func_8009A3E4;
    arg0->unk42 = 0;
    arg0->unk44 = 0;
    func_8004CF74(&arg0->unk64, 0, 0, 0);
    D_801DFC60.unk3180[0].unk32 = 1;
    D_801DFC60.unk3180[0].unk41 = 0;
    D_801DFC60.unk3180[0].unk10.unk2 = arg0->unk10.unk2;
    ((OvStage *)&D_80097A18)->unk12 = 0xFFFF;
    ((OvStage *)&D_80097A18)->unkC |= 0x2400;
    D_801E6540.unk8 |= 1;
    *(MsnVec *)&D_801E6540.unk1C = D_801DFC60.unk3180[0].unk8;
    *(MsnVec *)&arg0->unkCC = *(MsnVec *)&D_8003BCA4;
}

/* MOA fdat005 func_800A15D8 */
void func_8009A558(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, void (*arg5)()) {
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
s32 func_8009A83C(MsnActor *arg0, OvHitSet *arg1) {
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
void func_8009AB1C(MsnActor *arg0) {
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
void func_8009AE88(MsnActor *arg0, s32 arg1) {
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
        func_8009A558(arg0, 0, 1, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB1C);
        break;
    case 2:
        func_8009A558(arg0, 1, 1, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB1C);
        break;
    case 3:
        func_8009A558(arg0, 2, 1, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB1C);
        break;
    case 6:
        func_8009A558(arg0, 5, 1, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB1C);
        break;
    case 7:
        func_8009A558(arg0, 6, 1, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB1C);
        break;
    case 5:
        func_8009A558(arg0, 4, 1, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB1C);
        break;
    case 9:
        func_8009A558(arg0, 8, 1, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB1C);
        break;
    case 4:
        func_8009A558(arg0, 3, 1, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB1C);
        break;
    case 8:
        func_8009A558(arg0, 7, 1, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB1C);
        break;
    case 0x81:
        func_8009A558(arg0, 0, 0, 0x200, (MsnVec *)&arg0->unkCC, func_8009AB1C);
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
s32 func_8009B060(MsnActor *arg0) {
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
s32 func_8009B1FC(MsnActor *arg0) {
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
void func_8009B2B4(MsnActor *arg0) {
    MsnVec r;
    MsnPart *p;
    s32 s;
    s32 x;
    s32 y;
    s32 z;
    s32 lx;
    s32 ly;
    s32 lz;

    s = func_8009B060(arg0);
    func_800762F4((Obj801C4F4C *)arg0);
    func_8004B010(0x83, D_801DFC60.unk6888 + 0x1000, &arg0->unk8, &arg0->unkCC, 100, 8000, 0x2134, 0, 0x32);
    if (((s32 *)&arg0->unk108)[0] == 1) {
        arg0->unk54 = func_8009BA5C;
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
        if (func_8009A83C(arg0, &D_800A3D7C) != 0) {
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
                              &D_800A3DA0, 1, 0, 1);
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
        func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, &D_800A3DC0, 1, 0,
                      1, 0, 0, arg0->unk48);
        func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, &D_800A3DC0, 1, 2,
                      3, 0, 0, arg0->unk48);
        ((s32 *)&arg0->unk108)[1] = 0;
    } else {
        ((s32 *)&arg0->unk108)[2]--;
    }
    if (((s32 *)&arg0->unk108)[1] == 0 && func_8009B1FC(arg0) != 0) {
        if (arg0->unk3E == 0) {
            ((s32 *)&arg0->unk108)[1] = 1;
            ((s32 *)&arg0->unk108)[2] = 100;
            arg0->unk3E = 20;
        } else {
            arg0->unk3E--;
        }
    }
}

void func_8009B5E8(MsnActor *arg0, s32 arg1) {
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

void func_8009B684(MsnActor *arg0, s32 arg1) {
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

void func_8009B720(MsnActor *arg0, s32 arg1) {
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
s32 func_8009B7BC(MsnActor *arg0, s32 arg1, ...) {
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
            p = D_800A3D78;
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
        func_8009B5E8(arg0, D_800A3DE8[func_800157F0(6, D_800A3DE0, 1)]);
        break;
    case 2:
        func_8009B5E8(arg0, D_800A3DF4[func_800157F0(4, D_800A3DF0, 1)]);
        break;
    case 3:
        func_8009B5E8(arg0, D_800A3DFC[func_800157F0(4, D_800A3DF8, 1)]);
        break;
    case 4:
        func_8009B5E8(arg0, D_800A3E04[func_800157F0(4, D_800A3E00, 1)]);
        break;
    case 5:
        func_8009B5E8(arg0, D_800A3E0C[func_800157F0(4, D_800A3E08, 1)]);
        break;
    case 6:
        func_8009B5E8(arg0, D_800A3E14[func_800157F0(3, D_800A3E10, 1)]);
        break;
    case 7:
        func_8009B5E8(arg0, D_800A3E1C[func_800157F0(3, D_800A3E18, 1)]);
        break;
    case 8:
        func_8009B5E8(arg0, D_800A3E24[func_800157F0(4, D_800A3E20, 1)]);
        break;
    case 9:
        func_8009B5E8(arg0, D_800A3E2C[func_800157F0(4, D_800A3E28, 1)]);
        break;
    }
    return 0;
}

/* MOA fdat005 func_800A297C (fdat035 func_8009A864's distances, MOA's pick tables) */
s32 func_8009BA5C(MsnActor *arg0, s32 arg1, ...) {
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
        func_8009B5E8(arg0, 2);
        return 0;
    }
    k = func_8002CC30() & 0x20;
pick:
    if (k <= 0x10) {
        return 0;
    }
    if (d > 8000) {
        func_8009B5E8(arg0, 2);
        return 0;
    }
    if (d < 2000) {
        func_8009B5E8(arg0, 3);
        return 0;
    }
    switch (arg0->unk41) {
    case 0:
    case 1:
        func_8009B5E8(arg0, D_800A3E38[func_800157F0(6, D_800A3E30, 1)]);
        break;
    case 2:
        func_8009B5E8(arg0, D_800A3E44[func_800157F0(4, D_800A3E40, 1)]);
        break;
    case 3:
        func_8009B5E8(arg0, D_800A3E4C[func_800157F0(4, D_800A3E48, 1)]);
        break;
    case 4:
        func_8009B5E8(arg0, D_800A3E54[func_800157F0(4, D_800A3E50, 1)]);
        break;
    case 5:
        func_8009B5E8(arg0, D_800A3E5C[func_800157F0(4, D_800A3E58, 1)]);
        break;
    case 6:
        func_8009B5E8(arg0, D_800A3E64[func_800157F0(3, D_800A3E60, 1)]);
        break;
    case 7:
        func_8009B5E8(arg0, D_800A3E6C[func_800157F0(3, D_800A3E68, 1)]);
        break;
    case 8:
        func_8009B5E8(arg0, D_800A3E74[func_800157F0(4, D_800A3E70, 1)]);
        break;
    case 9:
        func_8009B5E8(arg0, D_800A3E7C[func_800157F0(4, D_800A3E78, 1)]);
        break;
    }
    return 0;
}

/* AC1 fdat034 func_801C5C8C, after waking its spawn group on the first hit */
void func_8009BCCC(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *p;
    OvSpawn *s;
    s32 k;
    MsnActor *a;

    if (((OvBotVars *)&arg0->unkFC)->unk110.w == 0) {
        p = D_800A3D78;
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
        func_8009A558(arg0, 0, 0, 0x200, &arg0->unkCC, func_8009AB1C);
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

void func_8009BEBC(MsnActor *arg0) {
    u8 ids[4] = { 0x13, 0x15, 0x16, 0xFF };
    u8 *p;

    arg0->unk36 = 2;
    arg0->unk50 = func_8009AE88;
    arg0->unk54 = func_8009B7BC;
    arg0->unk58 = func_8009B2B4;
    arg0->unk5C = func_8009BCCC;
    arg0->unk3F = 2;
    arg0->unk3E = 20;
    ((OvBotVars *)&arg0->unkFC)->unk114 = 0;
    ((OvBotVars *)&arg0->unkFC)->unk11C = 0;
    arg0->unk164 *= 4;
    p = ids;
    do {
        if (arg0 == &D_801DFC60.unk3180[D_801DFC60.unk580[*p++].unk1]) {
            ((OvBotVars *)&arg0->unkFC)->unk110.w = 1;
            arg0->unk54 = func_8009BA5C;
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

void func_8009C028(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_8009AE88;
    arg0->unk54 = func_8009B7BC;
    arg0->unk58 = func_8009B2B4;
    arg0->unk5C = func_8009BCCC;
    arg0->unk3F = 2;
    arg0->unk3E = 20;
    arg0->unk164 *= 4;
    ((OvBotVars *)&arg0->unkFC)->unk110.w = 1;
    ((OvBotVars *)&arg0->unkFC)->unk114 = 0;
    ((OvBotVars *)&arg0->unkFC)->unk11C = 0;
    arg0->unk54 = func_8009BA5C;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_8009C0DC(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_8009AE88;
    arg0->unk54 = func_8009B7BC;
    arg0->unk58 = func_8009B2B4;
    arg0->unk5C = func_8009BCCC;
    arg0->unk3F = 2;
    arg0->unk3E = 20;
    arg0->unk164 *= 4;
    ((OvBotVars *)&arg0->unkFC)->unk11C = 1;
    ((OvBotVars *)&arg0->unkFC)->unk110.w = 1;
    ((OvBotVars *)&arg0->unkFC)->unk114 = 0;
    arg0->unk54 = func_8009BA5C;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

/* MOA fdat005 func_800A3D4C */
void func_8009C190(OvArea *arg0, s32 arg1) {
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

s32 func_8009C1E0(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...) {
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
                func_8009C190(arg0, arg1);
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
        func_8009C190(arg0, 0xA);
        break;
    }
    return 0;
}

/* MOA fdat005 func_800A3EF8 */
s32 func_8009C32C(OvLift *arg0) {
    return func_800131F4(&arg0->unk22, arg0->unk16, arg0->unk18, 0, &D_801E2DE0[0].unk8, D_801E2DE0[0].unk28,
                         D_801E2DE0[0].unk2A);
}

/* MOA fdat005 func_800A3F44 */
s32 func_8009C378(OvArea *arg0, s32 arg1) {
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
            D_800A3E80.unk4 = (s16)t->unk1E <= 0 ? (t->unk1E += t->unk12, t->unk1C) : t->unk1A;
            func_80014260(&D_800A3E80, &t->unk8, k, dir);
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
            if (t->unk10 == 2 && t->unk11 >= t->unk13 && arg0->unk38->unkA == 0 && func_8009C32C(t) != 0) {
                func_8009C190(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0 && func_8009C32C(t) == 0) {
            func_8009C190(arg0, 2);
        }
        return 0;
    }
    return 0;
}

/* AC1 fdat092 func_801C5EAC */
void func_8009C694(MsnArea *arg0) {
    switch (func_8009C378(arg0, arg0->unk38->unk7)) {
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
void func_8009C76C(OvArea *arg0) {
    u8 unused[0x90];
    OvLift *t;
    s32 w;
    s32 d;
    s32 h;

    t = (OvLift *)func_8006FED8(0x1A);
    arg0->unk2C = t;
    t->unk0 = func_8009C694;
    t->unk4 = func_8009C1E0;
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
void func_8009C874(OvArea *arg0, OvVec *arg1, s32 arg2) {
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
s32 func_8009C914(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...) {
    switch (arg1) {
    case 0x8100:
        if (((*arg2)->unkC & 7) != 2) {
            return 0;
        }
    case 0x8200:
        func_8009C874(arg0, (OvVec *)&arg0->unk10, ((OvDoorArg *)arg0->unk38)->unkA);
        return 1;
    }
    return 0;
}

/* MOA fdat005 func_800A45E8 */
s32 func_8009C98C(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...) {
    if (arg1 == 0x8100 && ((*arg2)->unkC & 7) == 2) {
        func_8009C874(&D_801BC328[*arg0->unk28], (OvVec *)&arg0->unk10, *(u8 *)arg0->unk38);
        return 1;
    }
    return 0;
}

/* MOA fdat005 func_800A4660 */
void func_8009CA04(OvArea *arg0) {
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
            func_8009C874(arg0, NULL, 0);
        }
    } else {
        t->unk1A = 0;
        func_8004B274(p->unk8, (u8 *)((arg0 - D_801BC328) + 0x3000), (OvVec *)&arg0->unk10, 100, 8000, 10000,
                      abs(t->unkA));
    }
}

/* MOA fdat005 func_800A48CC */
void func_8009CC70(OvArea *arg0) {
    s32 unused[36];
    OvDoor *task;
    u16 val;

    task = func_8006FED8(0xC);
    arg0->unk2C = (OvLift *)task;
    task->unk0 = func_8009CA04;
    task->unk4 = func_8009C914;
    task->unk10 = ((OvDoorArg *)arg0->unk38)->unk7;
    task->unk12 = 0;
    task->unk16 = ((OvDoorArg *)arg0->unk38)->unk0 << 5;
    val = ((OvDoorArg *)arg0->unk38)->unk0;
    task->unk1A = 0;
    task->unk14 = val;
    task->unk18 = (s16)val * 0x11;
}

/* MOA fdat005 func_800A4964 */
void func_8009CD08(OvArea *arg0) {
    OvLift *task;

    task = func_8006FED8(0);
    arg0->unk2C = task;
    task->unk4 = func_8009C98C;
}

/* MOA fdat005 func_800A50BC (without the box the trigger hands on) */
void func_8009CD40(OvArea *arg0) {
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
s32 func_8009CDE0(OvArea *arg0, s32 arg1, s32 arg2, ...) {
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
                    D_800A3E88.unk11 = t->unk3 * 100;
                    func_80084598(0, &v, D_800A3E88.unk11 & 0x3FC, t->unk3 * 2 - 1, (s32 *)&D_800A3E88);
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
                    func_8009CD40(arg0);
                    func_80088030(t->unk6, t->unk7, t->unk8, t->unkA, t->unkB);
                } else {
                    func_8009CD40(arg0);
                }
            } else {
                t->unk0 = d;
            }
        }
    }
    return 0;
}

/* MOA fdat005 func_800A4964 */
void func_8009CFF0(OvArea *arg0) {
    OvLift *task;

    task = func_8006FED8(0);
    arg0->unk2C = task;
    task->unk4 = func_8009CDE0;
}

/* MOA fdat170 func_80099778 */
void func_8009D028(OvArea *arg0) {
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
void func_8009D0C4(OvArea *arg0) {
    s32 unused[36];
    OvLift *task;

    task = func_8006FED8(0);
    arg0->unk2C = task;
    task->unk0 = func_8009D028;
    arg0->unk2C->unk4 = 0;
}

/* AC1 fdat050 func_801C6CEC */
void func_8009D108(Obj801C63CC *arg0) {
    arg0->unkBE = arg0->unk26 >> 4;
    arg0->unk26 += arg0->unk1E;
    arg0->unkB8 += arg0->unk28;
    arg0->unkB9 += arg0->unk29;
    arg0->unkBA += arg0->unk2A;
    arg0->unk0 += arg0->unk18 >> 8;
    arg0->unk2 += arg0->unk1A >> 8;
    arg0->unk4 += arg0->unk1C >> 8;
    arg0->unk18 += arg0->unk20;
    arg0->unk1A += arg0->unk22;
    arg0->unk1C += arg0->unk24;
}

/* AC1 fdat050 func_801C6DB8 */
void func_8009D1D4(MsnHazard *arg0) {
    MsnBox b;
    MsnHitArg h;
    MsnVec v;
    MsnPoint pts[2];
    MsnHazardTask *t;
    MsnEffect *e;

    t = arg0->unk14;
    if (t->unk8 == 0) {
        t->unk8 = arg0->unk28;
        b.unk0.unk0 = arg0->unk0 + (arg0->unk22 << 8);
        b.unk8.unk0 = arg0->unk0 + (arg0->unk25 << 8);
        b.unk0.unk2 = arg0->unk2 + (arg0->unk23 << 8);
        b.unk8.unk2 = arg0->unk2 + (arg0->unk26 << 8);
        b.unk0.unk4 = arg0->unk4 + (arg0->unk24 << 8);
        b.unk8.unk4 = arg0->unk4 + (arg0->unk27 << 8);
        if (D_801DFC60.unk3180[0].unk8.unk0 >= b.unk0.unk0 && b.unk8.unk0 >= D_801DFC60.unk3180[0].unk8.unk0 &&
            D_801DFC60.unk3180[0].unk8.unk2 >= b.unk0.unk2 && b.unk8.unk2 >= D_801DFC60.unk3180[0].unk8.unk2 &&
            D_801DFC60.unk3180[0].unk8.unk4 >= b.unk0.unk4 && b.unk8.unk4 >= D_801DFC60.unk3180[0].unk8.unk4) {
            h.unk0 = 7;
            h.unk2 = arg0->unk2A;
            h.unk4 = 0;
            func_800810D8(NULL, &D_801DFC60.unk3180[0], (MsnBurst *)&h, (MsnVec *)&D_8003BCA4, (MsnVec *)&D_8003BCA4);
            switch (arg0->unk29) {
            case 0: {
                s32 spec[1];

                spec[0] = 0x01901D88;
                v.unk0 = D_801DFC60.unk3180[0].unk8.unk0 + func_800157A4(D_801DFC60.unk3180[0].unk28);
                v.unk4 = D_801DFC60.unk3180[0].unk8.unk4 + func_800157A4(D_801DFC60.unk3180[0].unk28);
                v.unk2 = D_801DFC60.unk3180[0].unk8.unk2 - func_80015774(D_801DFC60.unk3180[0].unk2A);
                func_800843EC(0, &v, spec);
                break;
            }
            case 1:
                if (func_80054954(D_801DFC60.unk3180[0].unk60, D_801DFC60.unk3180[0].unk8.unk6 + 0x80,
                                  &D_801DFC60.unk3180[0].unk8, &D_801DFC60.unk3180[0].unk10, 1, pts) != 0) {
                    e = func_80084A9C(0, &pts[0].unk4, 0x126, 5, 6, D_800A3E8C, D_800A3E94, D_800A3E9C, D_800A3EA0);
                    e->unk12 = 0x28;
                    e->unkC0 = 0x50;
                    e->unk14 = func_8009D108;
                    e->unk26 = e->unkBE * 16;
                }
                break;
            }
        }
    } else {
        t->unk8--;
    }
}

/* AC1 fdat050 func_801C706C */
void func_8009D474(Obj801C5B54 *arg0) {
    Sub801C5B54 *task;

    task = func_8007141C(4);
    arg0->unk14 = task;
    task->unk0 = func_8009D1D4;
    arg0->unk14->unk8 = func_80015774(arg0->unk28);
}

/* MOA fdat005 func_800A55C8 */
void func_8009D4C4(OvZone *arg0) {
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
void func_8009D5A4(OvZone *arg0) {
    OvLift *task;

    task = func_8007141C(0);
    arg0->unk14 = task;
    task->unk0 = func_8009D4C4;
}

/* MOA fdat005 func_800A56E0 */
void func_8009D5DC(OvTrigBox *arg0) {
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
                D_800A3F20 = 1;
            }
        } else if (arg0->unk28 == 0) {
            D_800A3F20 = 0;
        }
        if (D_80097A18 != 3 || D_800A3F20 != 0) {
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
void func_8009D940(OvZone *arg0) {
    OvLift *task;

    task = func_8007141C(0);
    arg0->unk14 = task;
    task->unk0 = func_8009D5DC;
}

void func_8009D978(void) {
    MsnActor *a;

    a = &D_801DFC60.unk3180[1];
    D_801A7FAC = 0;
    func_80076880(a, &D_801DFC60.unk580[4]);
    (*(D_80097A1C->unk20 + a->unk8.unk6))(a);
}

void func_8009D9D4(void) {
}

void func_8009D9DC(void) {
    s32 i;
    s32 n;

    i = D_800A3EA4;
    if (i < 0x1000) {
        D_800A3EA4 = i + 1;
        func_800886F8();
    }
    if (((OvStage *)&D_80097A18)->unk12 == 0xFFFE) {
        ((OvStage *)&D_80097A18)->unk12 = 0;
        D_801A7FAC = 1;
    }
    if (D_800A3EA8 != 0) {
        n = 0;
        for (i = 5; i < 0x100; i++) {
            if (D_801E01E0[i].unk4[3] != -1 && D_801E01E0[i].unk0 != 3) {
                n++;
            }
        }
        if (n == 0) {
            func_80050ED0(0, 0, 0x66);
            func_80050ED0(0, 0, 0x9A);
            func_8004A664(0x80);
            D_800A3EA8 = 0;
        }
    }
}

void func_8009DAD0(void) {
}

/* AC1 fdat050 func_801C7748 */
void func_8009DAD8(Obj801C5454 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004B464(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004B274(arg0->unk108->unk3B, D_801E64E8->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

/* AC1 fdat050 func_801C77C8 */
void func_8009DB58(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

/* AC1 fdat042 func_801C79B8 */
void func_8009DB80(MsnActor *arg0, MsnDef *arg1) {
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

/* AC1 fdat050 func_801C785C */
void func_8009DBF0(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

/* AC1 fdat050 func_801C7878 */
void func_8009DC0C(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

/* AC1 fdat050 func_801C7898 */
void func_8009DC2C(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

/* AC1 fdat050 func_801C78B4 */
void func_8009DC48(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

/* AC1 fdat050 func_801C78D0 */
void func_8009DC64(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

/* AC1 fdat050 func_801C78F0 */
void func_8009DC84(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

/* AC1 fdat050 func_801C790C */
void func_8009DCA0(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

/* AC1 fdat050 func_801C792C */
void func_8009DCC0(Obj801C5454 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004C498(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_8007528C(arg0, arg1, 1, 0x200, &arg0->unkCC, func_8009E1E0);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

/* AC1 fdat050 func_801C79C8 */
void func_8009DD58(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, u16 *arg4) {
    MsnVec v;
    s32 unused[2];
    MsnVec r;
    MsnVec out;
    MsnVec w;
    s32 x;
    s32 z;
    s32 n;

    func_8007424C(arg0, 0x10, func_8009DF0C);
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
void func_8009DF0C(MsnActor *arg0) {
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

/* AC1 fdat050 func_801C7E4C */
void func_8009E1E0(MsnActor *arg0) {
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
            func_8009DAD8(arg0);
            func_8009DB80(arg0, def);
            goto low;
        }
    }
rise:
    t = arg0->unkCE + 0x100;
    arg0->unkCE = t;
    if ((s16)t >= 0x2581) {
        arg0->unkCE = 0x2580;
    }
    func_8009DB58(arg0, def);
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

/* AC1 fdat050 func_801C8138 */
void func_8009E4C8(MsnActor *arg0) {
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
    func_8009DAD8(arg0);
    func_8009DB80(arg0, def);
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

/* AC1 fdat098 func_801C8508 */
void func_8009E7CC(MsnActor *arg0, MsnDef *arg1, MsnBurst *arg2) {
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

/* AC1 fdat050 func_801C872C */
void func_8009EAB0(MsnActor *arg0) {
    MsnDef *def;
    u32 f;
    s32 m;

    def = arg0->unk108;
    func_80073CF4(arg0);
    if ((u32)(arg0->unk64.unkA - 3) < 9) {
        func_8009DAD8(arg0);
        func_8009DB80(arg0, def);
    } else {
        func_8009DB58(arg0, def);
    }
    f = arg0->unk64.unkA;
    if (f < 0x15) {
        if ((s16)f == 8) {
            func_8004B464(def->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_8009DBF0(arg0, def);
    } else {
        func_8009DC0C(arg0, def);
    }
    m = (s16)arg0->unk64.unkA;
    if (def->unk46 < m && m < def->unk47) {
        func_8009E7CC(arg0, def, &def->unk3C);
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

/* AC1 fdat050 func_801C88E0 */
void func_8009EC60(MsnActor *arg0) {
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
        func_8009DB80(arg0, def);
    } else {
        t = arg0->unkCE + 0x100;
        arg0->unkCE = t;
        if ((s16)t >= 0x2581) {
            arg0->unkCE = 0x2580;
        }
        func_8009DB58(arg0, def);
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
        func_8009DBF0(arg0, def);
    } else {
        func_80077E08(arg0, def);
    }
    m = (s16)arg0->unk64.unkA;
    if (def->unk48 < m && m < def->unk49) {
        b = def->unk3C;
        b.unk2 *= 4;
        func_8009E7CC(arg0, def, &b);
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

/* AC1 fdat050 func_801C8BBC */
void func_8009EF34(MsnActor *arg0) {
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

/* MOA fdat005 func_800A7DFC */
s32 func_8009F038(OvNode *arg0, s32 arg1) {
    if (arg0->unk28 == arg1) {
        return 1;
    }
    if (arg0->unk29 == arg1) {
        return 1;
    }
    if (*(u16 *)&arg0->unk28 == 0) {
        return 0;
    }
    if (arg0->unk28 != 0 && func_8009F038(&D_801D9250[arg0->unk28], arg1)) {
        return 1;
    }
    if (arg0->unk29 != 0 && func_8009F038(&D_801D9250[arg0->unk29], arg1)) {
        return 1;
    }
    return 0;
}

/* MOA fdat005 func_800A7ECC */
s32 func_8009F108(OvNode *arg0, s32 arg1, s32 arg2) {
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
        a = func_8009F108(&D_801D9250[arg0->unk28], arg1, arg2);
    } else {
        a = 9999;
    }
    if (arg0->unk29 != 0) {
        b = func_8009F108(&D_801D9250[arg0->unk29], arg1, arg2);
    } else {
        b = 9999;
    }
    if (a <= b) {
        return a;
    }
    return b;
}

/* MOA fdat000 func_800A47DC */
void func_8009F214(MsnActor *arg0, s32 arg1, u32 *arg2) {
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
            (i == arg1 || func_8009F038(m, arg1))) {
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
s32 func_8009F3DC(MsnActor *arg0) {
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
        func_8009F214(arg0, arg0->unk124, bits);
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

/* AC1 fdat050 func_801C93F8 */
void func_8009F77C(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800736EC(arg0, arg1, &D_8003BCA4);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* AC1 fdat050 func_801C9458 */
void func_8009F7D8(MsnActor *arg0, s32 arg1, MsnVec *arg2) {
    if (arg0->unk126 == -1) {
        func_800737D8(arg0, arg1, arg2);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* AC1 fdat050 func_801C9458 */
void func_8009F830(MsnActor *arg0, s32 arg1, MsnVec *arg2) {
    if (arg0->unk126 == -1) {
        func_800736EC(arg0, arg1, arg2);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* AC1 fdat050 func_801C9510 */
void func_8009F888(MsnActor *arg0, u32 arg1) {
    MsnVec v;

    if (arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_8009F77C(arg0, 0x38);
            return;
        }
        if (arg0->unk3D == 0xC0) {
            v.unk4 = 0;
            v.unk0 = 0;
            v.unk2 = 0x7FFF;
            func_8009F7D8(arg0, 0x41, &v);
            return;
        }
        v.unk0 = func_80015774(0x1F4) - 0xFA;
        v.unk4 = func_80015774(0x1F4) - 0xFA;
        v.unk2 = 0;
        func_8009F830(arg0, arg1, &v);
        return;
    }
    if ((u32)(arg1 - 0x30) < 8) {
        if (arg0->unk3D == 0xC0) {
            v.unk4 = 0;
            v.unk0 = 0;
            v.unk2 = 0x7FFF;
            func_8009F7D8(arg0, 0x41, &v);
            return;
        }
        func_8009F77C(arg0, arg1);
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
                func_8009F7D8(arg0, arg1, &v);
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
            func_8009F7D8(arg0, 0x40, &v);
        }
    }
}

/* MOA fdat000 func_800A508C */
s32 func_8009FAC4(MsnActor *arg0, s32 arg1, ...) {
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
            x = func_8009F108(&D_801D8F50.unk300[n->unk28], arg0->unk124, 0);
            if (func_8009F108(&D_801D8F50.unk300[n->unk29], arg0->unk124, 0) >= x) {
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
        if (arg0->unkFE != 0 && func_8009F3DC(arg0) != 0) {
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
            func_8009F888(arg0, k[def->unk397]);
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

/* AC1 fdat050 func_801C9CB0 */
s32 func_800A0020(MsnActor *arg0, MsnAttack *arg1, s32 arg2, s32 arg3) {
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

JTBL_PAD();

/* MOA fdat000 func_800A5870 */
void func_800A02A8(MsnActor *arg0, MsnAttack *arg1) {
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
    hit = func_800A0020(arg0, arg1, 0, t->unk0);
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
                        func_8009DD58(arg0, 0, 0, 0x100, (u16 *)&arg0->unkCC);
                    }
                }
                switch (arg1->unk2 & 0xF) {
                default:
                    goto shot;
                case 0:
                    func_80083AA4(arg0, &arg1->unk22, seg, &seg[1], t->unk0, arg1->unk12, 7, D_800A3EAC, 0x14, 3, 0x78,
                                  D_800A3EB0, D_800A3EB4, 0, 4);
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
                    func_80083AA4(arg0, &arg1->unk22, seg, &seg[1], t->unk0, arg1->unk12, 7, D_800A3EB8, 0x14, 3, 0x78,
                                  D_800A3EBC, D_800A3EC0, 0, 4);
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
void func_800A0A78(MsnActor *arg0, MsnAttack *arg1) {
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
    hit = func_800A0020(arg0, arg1, 0, spd);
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

void func_800A0DE0(MsnActor *arg0, MsnAttack *arg1) {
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
            func_800A0020(arg0, arg1, 0, 0);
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

/* MOA fdat005 func_800A9F5C */
s32 func_800A1150(OvActor *arg0, OvVec *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

/* MOA fdat000 func_800A67B4 */
void func_800A11A4(MsnActor *arg0) {
    MsnPoint pts[3];
    MsnPoint *p;
    s32 i;

    if (func_80054954(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, 2, pts) != 0) {
        for (i = 2, p = pts; i != 0; i--, p++) {
            func_80084A9C(0, &p->unk4, 0x29, 0x14, (func_8002CC30() & 1) + 3, D_800A3EC4, D_80097A2E, D_800A3ECC, D_800A3ED0)->unk12 = 0x50;
        }
    }
}

/* MOA fdat000 func_800A6890 */
s32 func_800A1280(MsnActor *arg0) {
    MsnDef *def;

    def = arg0->unk108;
    func_800A11A4(arg0);
    return func_8007321C(arg0, &D_800A3ED8[def->unk4B]);
}

/* MOA fdat000 func_800A68E8 */
void func_800A12D8(MsnActor *arg0) {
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
        if (func_800A1280(arg0) != 0) {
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
            func_800A0A78(arg0, a);
            break;
        case 1:
            func_800A0DE0(arg0, a);
            break;
        case 2:
            func_800A02A8(arg0, a);
            break;
        }
    }
}

/* AC1 fdat050 func_801CB360 */
void func_800A1734(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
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
            func_80074E4C(arg0, arg0->unk135, 1, (MsnVec *)&arg0->unkCC, func_8009EF34);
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
            func_800755E8(arg0, k, 0x400, (MsnVec *)&arg0->unkCC, func_80073498(arg0, arg1->unk4), func_8009E1E0);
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

/* AC1 fdat050 func_801CB6AC */
void func_800A1A74(Obj801C52C0 *arg0) {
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
void func_800A1B10(Obj801CACF8 *arg0) {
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

/* AC1 fdat050 func_801CB888 */
s32 func_800A1C48(MsnActor *arg0) {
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
void func_800A1D70(MsnActor *arg0, s32 arg1) {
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
            func_8009DCC0(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_8009DCC0(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_8009DCC0(arg0, 0x21);
            return;
        case 0xE:
        case 0xF:
        case 0x31:
            func_8009DCC0(arg0, 0x1B);
            return;
        case 0x10:
        case 0x11:
        case 0x36:
            func_8009DCC0(arg0, 0x22);
            return;
        case 0x12:
        case 0x13:
        case 0x37:
            func_8009DCC0(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_8009DCC0(arg0, 0x1C);
            return;
        case 0xB:
        case 0xC:
        case 0x33:
            func_8009DCC0(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= 0xFFEF;
            func_8009DCC0(arg0, 0x18);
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
                func_800743D8(arg0, 2, 1, 0, 2, def->unk1, func_800A1B10);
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
            if (func_800A1C48(arg0) != 0) {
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
                func_800743D8(arg0, 4, 1, 0, 2, def->unk1, func_800A1B10);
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
            if (func_800A1C48(arg0) != 0) {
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
                func_800743D8(arg0, 6, 1, 0, 2, def->unk1, func_800A1B10);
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
            if (func_800A1C48(arg0) != 0) {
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
                func_800743D8(arg0, 0xF, 1, 0, 2, def->unk1, func_800A1B10);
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
            if (func_800A1C48(arg0) != 0) {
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
                func_800743D8(arg0, 0x11, 1, 0, 2, def->unk1, func_800A1B10);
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
            if (func_800A1C48(arg0) != 0) {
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
                func_800743D8(arg0, 0x13, 1, 0, 2, def->unk1, func_800A1B10);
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
            if (func_800A1C48(arg0) != 0) {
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
                func_800743D8(arg0, 9, 1, 0, 2, def->unk1, func_800A1B10);
            } else {
                func_800743D8(arg0, 8, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        default:
            if (func_800A1C48(arg0) != 0) {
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
                func_800743D8(arg0, 0xC, 1, 0, 2, def->unk1, func_800A1B10);
            } else {
                func_800743D8(arg0, 0xB, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        default:
            if (func_800A1C48(arg0) != 0) {
                func_800743D8(arg0, 0xB, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = def->unk22;
                break;
            }
            break;
        }
        break;
    case 0:
        if (func_800A1C48(arg0) != 0) {
            func_8007427C(arg0, 0, 1, D_80073D44);
            arg0->unk64.unkE = def->unk22;
            break;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_800A1C48(arg0) != 0) {
                if (arg0->unk64.unk0 == 0x38) {
                    func_80074774(arg0, 0x16, 1, 0xFF, def->unkD, D_80073E04);
                    goto slow;
                }
                func_80074774(arg0, 0x16, 1, 0xFF, def->unkD, D_80073E04);
            }
        } else {
        stagger:
            func_8007528C(arg0, 0x19, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E1E0);
        }
        break;
    case 0x41:
        func_8007528C(arg0, 0x1A, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E1E0);
        break;
    case 0x42:
        func_8007528C(arg0, 0x20, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E1E0);
        break;
    case 0x43:
        func_8007528C(arg0, 0x21, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E1E0);
        break;
    case 0x44:
        func_8007528C(arg0, 0x1B, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E1E0);
        break;
    case 0x45:
        func_8007528C(arg0, 0x22, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E1E0);
        break;
    case 0x46:
        func_8007528C(arg0, 0x23, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E1E0);
        break;
    case 0x47:
        func_8007528C(arg0, 0x1C, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E1E0);
        break;
    case 0x48:
        func_8007528C(arg0, 0x1D, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E1E0);
        break;
    case 0x4B:
        func_8007528C(arg0, 0x18, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E1E0);
        break;
    case 0x60:
        func_8009DB58(arg0, def);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004B464(0xE, &arg0->unk8, 60, 0);
        }
        switch (k) {
        case 1:
            func_800743D8(arg0, 2, 1, 0, 2, def->unk1, func_800A1B10);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 2:
            func_800743D8(arg0, 4, 1, 0, 2, def->unk1, func_800A1B10);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 3:
            func_800743D8(arg0, 6, 1, 0, 2, def->unk1, func_800A1B10);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 6:
            func_800743D8(arg0, 0xF, 1, 0, 2, def->unk1, func_800A1B10);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 7:
            func_800743D8(arg0, 0x11, 1, 0, 2, def->unk1, func_800A1B10);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 8:
            func_800743D8(arg0, 0x13, 1, 0, 2, def->unk1, func_800A1B10);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 4:
            func_800743D8(arg0, 9, 1, 0, 2, def->unk1, func_800A1B10);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 5:
            func_800743D8(arg0, 0xC, 1, 0, 2, def->unk1, func_800A1B10);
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
        func_8009DB58(arg0, def);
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
        func_80075004(arg0, 0x30, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E4C8);
        break;
    case 0x31:
        func_80075004(arg0, 0x34, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E4C8);
        break;
    case 0x32:
        func_80075004(arg0, 0x35, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E4C8);
        break;
    case 0x35:
        func_80075004(arg0, 0x31, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E4C8);
        break;
    case 0x37:
        func_80075004(arg0, 0x37, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E4C8);
        break;
    case 0x33:
        func_80075004(arg0, 0x32, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E4C8);
        break;
    case 0x34:
        func_80075004(arg0, 0x33, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E4C8);
        break;
    case 0x36:
        func_80075004(arg0, 0x36, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E4C8);
        break;
    case 0x38:
        if ((((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0 >= 0 ? ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0 : -((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0) >= 21
            || (((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4 >= 0 ? ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4 : -((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4) >= 21) {
            r = -func_8002AFC0(((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0, ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4);
            r = r - arg0->unk10.unk2 + 0x100;
            switch (r >> 9 & 7) {
            case 0:
                func_80075004(arg0, 0x31, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E4C8);
                break;
            case 1:
                func_80075004(arg0, 0x37, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E4C8);
                break;
            case 2:
                func_80075004(arg0, 0x33, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E4C8);
                break;
            case 3:
                func_80075004(arg0, 0x35, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E4C8);
                break;
            case 4:
                func_80075004(arg0, 0x30, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E4C8);
                break;
            case 5:
                func_80075004(arg0, 0x34, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E4C8);
                break;
            case 6:
                func_80075004(arg0, 0x32, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E4C8);
                break;
            case 7:
                func_80075004(arg0, 0x36, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009E4C8);
                break;
            }
            break;
        }
        func_8007427C(arg0, 0, 1, D_80073D44);
        func_8009DB58(arg0, def);
        arg0->unk64.unkE = def->unk22;
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004D1D0(&arg0->unk64) != 0) {
            arg0->unk36 &= 0xFFEF;
        }
        func_800743D8(arg0, 0x38, 1, 0, 0, NULL, func_8009EAB0);
    slow:
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004D1D0(&arg0->unk64) != 0) {
            arg0->unk36 &= 0xFFEF;
        }
        func_8007528C(arg0, 0x2F, 1, 0x400, (MsnVec *)&arg0->unkCC, func_8009EC60);
        break;
    case 0x22:
        if ((u32)(arg0->unk64.unk0 - 0x2D) >= 2) {
            *(MsnVec *)&arg0->unkCC = *(MsnVec *)&D_8003BCA4;
        }
        func_80074E4C(arg0, arg0->unk135, 1, (MsnVec *)&arg0->unkCC, func_8009EF34);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004D1D0(&arg0->unk64) != 0) {
                arg0->unk36 &= 0xFFEF;
            }
            func_80074E4C(arg0, arg0->unk135, -1, (MsnVec *)&arg0->unkCC, func_8009EF34);
        } else {
            func_80074E4C(arg0, arg0->unk135, 1, (MsnVec *)&arg0->unkCC, func_8009EF34);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_80075638(arg0, arg0->unk64.unk0, 1, 0x400, (MsnVec *)&arg0->unkCC, -1, D_800741D0);
        break;
    case 0x81:
        func_800755E8(arg0, arg0->unk64.unk0, 0x400, (MsnVec *)&arg0->unkCC, -1, func_8009E1E0);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

/* AC1 fdat050 func_801CCCE0 */
void func_800A30D4(Obj801C5454 *arg0) {
    arg0->unk50 = func_800A1D70;
    arg0->unk54 = func_8009FAC4;
    arg0->unk58 = func_800A12D8;
    arg0->unk5C = func_800A1734;
    func_800A1A74(arg0);
}
