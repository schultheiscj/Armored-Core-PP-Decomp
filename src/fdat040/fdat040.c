#include "fdat040.h"

/* AC1 fdat016 func_801CA2EC */
void func_800984D4(Obj801C52C0_fdat000 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800736EC(arg0, arg1, D_8003BCA4);
        return;
    }
    func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
}

/* AC1 fdat016 func_801CA34C */
void func_80098530(MsnActor *arg0, s32 arg1, MsnVec *arg2) {
    if (arg0->unk126 == -1) {
        func_800737D8(arg0, arg1, arg2);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* AC1 fdat016 func_801CA34C */
void func_80098588(MsnActor *arg0, s32 arg1, MsnVec *arg2) {
    if (arg0->unk126 == -1) {
        func_800736EC(arg0, arg1, arg2);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* MOA fdat000 func_800A4E50 */
void func_800985E0(MsnActor *arg0, u32 arg1) {
    MsnVec v;

    if (arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_800984D4((Obj801C52C0_fdat000_005 *)arg0, 0x38);
            return;
        }
        if (arg0->unk3D == 0xC0) {
            v.unk4 = 0;
            v.unk0 = 0;
            v.unk2 = 0x7FFF;
            func_80098530(arg0, 0x41, &v);
            return;
        }
        v.unk0 = func_80015774(0x1F4) - 0xFA;
        v.unk4 = func_80015774(0x1F4) - 0xFA;
        v.unk2 = 0;
        func_80098588(arg0, arg1, &v);
        return;
    }
    if ((u32)(arg1 - 0x30) < 8) {
        if (arg0->unk3D == 0xC0) {
            v.unk4 = 0;
            v.unk0 = 0;
            v.unk2 = 0x7FFF;
            func_80098530(arg0, 0x41, &v);
            return;
        }
        func_800984D4((Obj801C52C0_fdat000_005 *)arg0, arg1);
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
                func_80098530(arg0, arg1, &v);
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
            func_80098530(arg0, 0x41, &v);
        }
    }
}

/* MOA fdat035 func_800A2B20 */
s32 func_8009881C(MsnActor *arg0, s32 arg1, ...) {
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
            func_800985E0(arg0, 0);
        } else if (k != 0) {
            func_800985E0(arg0, k[def->unk397]);
        }
        if (func_800716CC((u16)arg0->unk12C) > def->unk4E[arg0->unk132].unkE * 60) {
            if (arg0->unk108 != &D_800A2BBC && *(s32 *)&arg0->unk166[6] != 0 && arg0->unk41 == 0) {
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
            func_800985E0(arg0, 0);
            return 0;
        }
        if (arg0->unk132 == 1) {
            arg0->unk132 = 0;
        }
        return 0;
    }
}

/* MOA fdat035 func_800A2FC4 */
void func_80098CC0(MsnActor *arg0) {
    MsnVec r;
    s32 x;
    s32 y;
    s32 z;
    s32 lx;
    s32 ly;
    s32 lz;

    if (arg0->unk100 == 0) {
        if (arg0->unk108 == &D_800A2BBC) {
            if (*(s32 *)&arg0->unk166[6] == 0 && func_80015774(100) < 0x15) {
                arg0->unk108 = &D_800A3100;
                arg0->unk100 = 10;
            }
        } else if (*(s32 *)&arg0->unk166[6] == 0 && func_80015774(100) < 0x47) {
            *(s32 *)&arg0->unk166[6] = 0;
            arg0->unk108 = &D_800A2BBC;
            arg0->unk100 = 20;
        }
        if (arg0->unk108 == &D_800A3100) {
            if (*(s32 *)&arg0->unk166[6] == 0) {
                if (func_80015774(100) < 0xE) {
                    *(s32 *)&arg0->unk166[6] = 1;
                    arg0->unk108 = &D_800A3100;
                    *(s32 *)&arg0->unk166[2] = 20;
                }
            } else if (arg0->unk41 == 0) {
                if (--*(s32 *)&arg0->unk166[2] == 0) {
                    *(s32 *)&arg0->unk166[6] = 0;
                    *(s32 *)&arg0->unk166[2] = 0;
                    arg0->unk108 = &D_800A3100;
                    arg0->unk132 = 0;
                    func_800985E0(arg0, 6);
                }
            }
        }
    } else {
        arg0->unk100--;
    }
    func_800A0D74(arg0);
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
void func_80098E84(MsnActor *arg0) {
    arg0->unk36 = 0x102;
    arg0->unk108 = &D_800A3100;
    func_800A2B70((Obj801C52C0 *)arg0);
    arg0->unk58 = func_80098CC0;
    arg0->unk54 = func_8009881C;
    *(s32 *)&arg0->unk166[2] = 0;
    *(s32 *)&arg0->unk166[6] = 0;
    arg0->unk100 = 0;
}

/* MOA fdat030 func_800A1E18 */
void func_80098EE0(MsnActor *arg0) {
    func_80073CF4(arg0);
    if (func_8004D5E4(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

INCLUDE_RODATA("asm/USA/fdat040/nonmatchings/fdat040", D_80097A38);

s32 func_80098F34(MsnActor *arg0) {
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
        func_80074B00(arg0, 7, 1, D_80073EAC);
        arg0->unk64.unkE = 0x80;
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
        arg0->unk64.unkE = 0x80;
        return 1;
    case 20:
        if (func_8004D1D0(&arg0->unk64) == 0) {
            func_80074B00(arg0, 0x14, 1, D_80073EAC);
        }
        return 1;
    case 9:
        func_80074B00(arg0, 0xA, 1, D_80073EAC);
        arg0->unk64.unkE = 0x80;
        return 1;
    case 10:
        if (func_8004D1D0(&arg0->unk64) == 0) {
            func_80074B00(arg0, 0xA, 1, D_80073EAC);
        }
        return 1;
    case 12:
        func_80074B00(arg0, 0xD, 1, D_80073EAC);
        arg0->unk64.unkE = 0x80;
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

void func_80099050(MsnBot *arg0, s32 arg1) {
    s32 m;

    m = arg1;
    if (arg0->unk36 & 0x10) {
        m = arg0->unk3C;
    }
    switch (m) {
    case 1:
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
            func_800743D8(arg0, 2, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x80;
            break;
        case 1:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 2, 1, 0, 2, D_800A3644, func_80098EE0);
            } else {
                func_800743D8(arg0, 1, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        case 3:
        case 5:
            func_800743D8(arg0, 1, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x80;
            break;
        default:
            if (func_80098F34(arg0) != 0) {
                func_800743D8(arg0, 1, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = 0x80;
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
            arg0->unk64.unkE = 0x80;
            break;
        case 3:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 4, 1, 0, 2, D_800A3644, func_80098EE0);
            } else {
                func_800743D8(arg0, 3, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        case 1:
        case 5:
            func_800743D8(arg0, 3, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x80;
            break;
        default:
            if (func_80098F34(arg0) != 0) {
                func_800743D8(arg0, 3, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = 0x80;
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
            arg0->unk64.unkE = 0x80;
            break;
        case 5:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 6, 1, 0, 2, D_800A3644, func_80098EE0);
            } else {
                func_800743D8(arg0, 5, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        case 1:
        case 3:
            func_800743D8(arg0, 5, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x80;
            break;
        default:
            if (func_80098F34(arg0) != 0) {
                func_800743D8(arg0, 5, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = 0x80;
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
            arg0->unk64.unkE = 0x80;
            break;
        case 14:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 0xF, 1, 0, 2, D_800A3644, func_80098EE0);
            } else {
                func_800743D8(arg0, 0xE, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        case 16:
        case 18:
            func_800743D8(arg0, 0xE, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x80;
            break;
        default:
            if (func_80098F34(arg0) != 0) {
                func_800743D8(arg0, 0xE, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = 0x80;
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
            arg0->unk64.unkE = 0x80;
            break;
        case 16:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 0x11, 1, 0, 2, D_800A3644, func_80098EE0);
            } else {
                func_800743D8(arg0, 0x10, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        case 14:
        case 18:
            func_800743D8(arg0, 0x10, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x80;
            break;
        default:
            if (func_80098F34(arg0) != 0) {
                func_800743D8(arg0, 0x10, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = 0x80;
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
            arg0->unk64.unkE = 0x80;
            break;
        case 18:
            if (func_8004D0B0(&arg0->unk64) != 0) {
                func_800743D8(arg0, 0x13, 1, 0, 2, D_800A3644, func_80098EE0);
            } else {
                func_800743D8(arg0, 0x12, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        case 14:
        case 16:
            func_800743D8(arg0, 0x12, 1, 1, 0, NULL, D_80073E04);
            arg0->unk64.unkE = 0x80;
            break;
        default:
            if (func_80098F34(arg0) != 0) {
                func_800743D8(arg0, 0x12, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = 0x80;
            }
            break;
        }
        break;
    case 0:
        if (func_80098F34(arg0) != 0) {
            func_8007427C(arg0, 0, 1, D_80073D44);
            arg0->unk64.unkE = 0x80;
        }
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = m;
    }
}

s32 func_8009979C(MsnActor *arg0, MsnMuzzle *arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6) {
    OvHit hit;
    OvVec a;

    if (func_80072360(arg0, &a, arg1->unk0, arg1->unk2, 1, 1) != 0
        && func_800719CC(arg0->unk48, &a, (s16)(arg0->unk10.unk2 + arg2), 0, 0, arg0->unk36, 8000, arg3, arg4, arg5, arg6, &hit) != 0
        && (hit.unk10.unk6 & 2)) {
        arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, (s16)-hit.unk18.unk2, 0x40);
        if (arg2 != 0) {
            hit.unk18.unk0 = -hit.unk18.unk0;
        }
        arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, hit.unk18.unk0, 0x40);
        return 1;
    }
    arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, 0, 0x40);
    arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, 0, 0x40);
    return 0;
}

void func_80099930(MsnActor *arg0) {
    s32 r;
    u32 t;

    func_800762F4(arg0);
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_8007321C(arg0, &D_800A369C) != 0) {
            func_80076B7C(arg0);
        }
        return;
    }
    switch (arg0->unk64.unk18) {
    case 0:
        r = func_8009979C(arg0, D_800A365C, 0, -0x12C, 0x12C, -0x280, 0x280);
        break;
    case 1:
        r = func_8009979C(arg0, D_800A367C, 0x800, -0x258, 0x258, -0x4B0, 0x4B0);
        break;
    default:
        goto snipe;
    }
    if (arg0->unk3E != 0) {
    fire:
        switch (arg0->unk64.unk18) {
        case 0:
            func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, D_800A365C, 2, 0,
                          1, 2, 3);
            arg0->unk148 = 0xF;
            arg0->unk14A = 0xC8;
            arg0->unk14B = 0xA0;
            arg0->unk14C = 0x8C;
            arg0->unk15C = 2;
            arg0->unk3E = 0;
            arg0->unk3F = (func_8002CC30() & 7) + 0xF;
            break;
        case 1:
            if (arg0->unk3E & 1) {
                func_800758A0(arg0, 0x17, 0x32, 0, D_800A367C, 1, 0, 1);
                arg0->unk148 = 0xF0;
                arg0->unk14E[0] = 0xC8;
                arg0->unk14E[1] = 0xA0;
                arg0->unk14E[2] = 0x8C;
                arg0->unk15C = 1;
            }
            if (--arg0->unk3E == 0) {
                arg0->unk3F = (func_8002CC30() & 7) + 8;
            }
            break;
        }
    } else if (arg0->unk3F != 0) {
        arg0->unk3F--;
    } else if (r != 0 && ((u8 *)&arg0->unk108)[0] != 0) {
        arg0->unk3E = 6;
        goto fire;
    }
snipe:
    if (((u8 *)&arg0->unk108)[2] != 0) {
    snipe_fire:
        t = ((u8 *)&arg0->unk108)[2];
        if (!(t & 7)) {
            func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1E, ((OvBotDef *)arg0->unk0)->unk21, D_800A36C0, 1,
                          (t >> 2) - 2, (t >> 2) - 1, 0, 0, arg0->unk48);
        }
        if (--((u8 *)&arg0->unk108)[2] == 0) {
            ((u8 *)&arg0->unk108)[3] = func_80015774(100) + 0x58;
        }
    } else if (((u8 *)&arg0->unk108)[3] != 0) {
        ((u8 *)&arg0->unk108)[3]--;
    } else if (((u8 *)&arg0->unk108)[1] != 0 && func_8002CC30() < 0x667) {
        ((u8 *)&arg0->unk108)[2] = 0x20;
        goto snipe_fire;
    }
}

/* MOA fdat030 func_800A2B30 */
void func_80099C5C(s32 arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = func_80015774(100) - 50;
    vec.unk4 = func_80015774(100) - 50;
    vec.unk2 = 0;
    func_800736EC(arg0, arg1, &vec);
}

s32 func_80099CBC(MsnBot *arg0, s32 arg1, ...) {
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
        if (func_8002CC30() < 0x4000) {
            func_80099C5C((s32)arg0, 8);
        } else {
            func_80099C5C((s32)arg0, 7);
        }
        return 0;
    }
    if (arg0->unk42 == 1) {
        if (d > 5000) {
            func_80099C5C((s32)arg0, 1);
        } else if (d < 2000) {
            func_80099C5C((s32)arg0, 6);
        } else {
            switch (arg0->unk41) {
            case 0:
                func_80099C5C((s32)arg0, D_800A36E8[func_800157F0(7, D_800A36E0, 1)]);
                break;
            case 1:
                func_80099C5C((s32)arg0, D_800A36F4[func_800157F0(4, D_800A36F0, 1)]);
                break;
            case 6:
                func_80099C5C((s32)arg0, D_800A36FC[func_800157F0(4, D_800A36F8, 1)]);
                break;
            case 2:
                func_80099C5C((s32)arg0, D_800A3704[func_800157F0(3, D_800A3700, 1)]);
                break;
            case 3:
                func_80099C5C((s32)arg0, D_800A370C[func_800157F0(3, D_800A3708, 1)]);
                break;
            case 7:
                func_80099C5C((s32)arg0, D_800A3714[func_800157F0(3, D_800A3710, 1)]);
                break;
            case 8:
                func_80099C5C((s32)arg0, D_800A371C[func_800157F0(3, D_800A3718, 1)]);
                break;
            }
        }
    }
    if (d < 20000) {
        arg0->unk109 = 1;
    } else {
        arg0->unk109 = 0;
    }
    if (arg0->unk48 != NULL) {
        if (d < 8000) {
            arg0->unk108 = func_80075F60((MsnActor *)arg0);
            if (func_800152D4(arg0->unk10.unk2,
                              (s16)-func_8002AFC0(arg0->unk48->unk8.unk0 - arg0->unk8.unk0,
                                                  arg0->unk48->unk8.unk4 - arg0->unk8.unk4),
                              0x2BC) != 0) {
                arg0->unk64.unk18 = 0;
            } else {
                arg0->unk64.unk18 = 1;
            }
        } else {
            arg0->unk64.unk18 = -1;
        }
    } else {
        arg0->unk64.unk18 = -1;
    }
    return 0;
}

/* MOA fdat000 func_800A1E58 */
void func_80099FB8(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    MsnVec v; /* unused: retail's 0x28 frame keeps its 8 bytes (no dead test or code-less boundary gives them) */

    if (arg0->unk160 == 0) {
        func_80073168(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_8009A008(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_80099050;
    arg0->unk54 = func_80099CBC;
    arg0->unk58 = func_80099930;
    arg0->unk5C = func_80099FB8;
    arg0->unk64.unk0 = 0;
    ((u8 *)&((OvBotVars *)&arg0->unkFC)->unk110)[3] = 0;
    ((u8 *)&((OvBotVars *)&arg0->unkFC)->unk110)[2] = 0;
    ((u8 *)&((OvBotVars *)&arg0->unkFC)->unk110)[1] = 0;
    ((OvBotVars *)&arg0->unkFC)->unk110.b = 0;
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
    arg0->unk64.unk18 = 0;
}

/* fdat000 func_8009A324 (MOA fdat005 func_800A1DAC), its own climb */
void func_8009A0F0(MsnActor *arg0) {
    MsnVec v;
    s16 h;
    s32 n;

    func_80076258(arg0, 400, 300, 500);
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
        if (h >= 0xC9 || arg0->unk40 != 0xFF) {
            ((MsnVec *)&arg0->unkCC)->unk2 += 0x40;
            if (((MsnVec *)&arg0->unkCC)->unk2 > 0x12C) {
                ((MsnVec *)&arg0->unkCC)->unk2 = 0x12C;
            }
        } else if (h < 0x64) {
            ((MsnVec *)&arg0->unkCC)->unk2 -= 0x20;
            if (((MsnVec *)&arg0->unkCC)->unk2 < -0x280) {
                ((MsnVec *)&arg0->unkCC)->unk2 = -0x280;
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

/* MOA fdat005 func_800A15D8 */
void func_8009A3AC(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, OvVec *arg4, void (*arg5)()) {
    OvVec v;
    OvVec w;
    OvVec u;
    OvVec p;
    s32 r;

    func_8007424C(arg0, 0xC0, arg5);
    func_8004CF74(&arg0->unk64, arg1, arg2, arg3);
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

void func_8009A67C(MsnActor *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    D_801E64F0 = 0;
    if (*(s32 *)((u8 *)arg0 + 0x10C) != 0) {
        arg1 = 1;
    }
    switch (arg1) {
    case 1:
        func_8009A3AC(arg0, 0, 1, 0x200, (OvVec *)&arg0->unkCC, func_8009A0F0);
        break;
    case 2:
        func_8009A3AC(arg0, 0, 1, 0x200, (OvVec *)&arg0->unkCC, func_8009A0F0);
        break;
    case 3:
        func_8009A3AC(arg0, 0, 1, 0x200, (OvVec *)&arg0->unkCC, func_8009A0F0);
        break;
    case 4:
        func_8009A3AC(arg0, 0, 1, 0x200, (OvVec *)&arg0->unkCC, func_8009A0F0);
        break;
    case 5:
        func_8009A3AC(arg0, 0, 1, 0x200, (OvVec *)&arg0->unkCC, func_8009A0F0);
        break;
    case 6:
        func_8009A3AC(arg0, 0, 1, 0x200, (OvVec *)&arg0->unkCC, func_8009A0F0);
        break;
    case 7:
        func_8009A3AC(arg0, 0, 1, 0x200, (OvVec *)&arg0->unkCC, func_8009A0F0);
        break;
    case 8:
        func_8009A3AC(arg0, 0, 1, 0x200, (OvVec *)&arg0->unkCC, func_8009A0F0);
        break;
    case 9:
        func_8009A3AC(arg0, 0, 1, 0x200, (OvVec *)&arg0->unkCC, func_8009A0F0);
        break;
    case 0:
        func_8007427C((MsnBot *)arg0, 0, 1, D_80073D44);
        arg0->unk64.unkE = 0x200;
        break;
    case 0x81:
        break;
    default:
        func_8007427C((MsnBot *)arg0, 0, 1, D_80073D44);
        arg0->unk64.unkE = 0x200;
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

s32 func_8009A7D8(MsnActor *arg0) {
    OvHit hit;
    OvVec a;

    if (func_80072360(arg0, &a, 8, 0, 1, 1) != 0
        && func_800719CC(arg0->unk48, &a, arg0->unk10.unk2, 0, 0, arg0->unk36, 10000, 0, 0x140, -0x200, 0x200, &hit) != 0
        && (hit.unk10.unk6 & 2)) {
        arg0->unk64.unk12 = hit.unk18.unk0;
        arg0->unk64.unk14 = -hit.unk18.unk2;
        return 1;
    }
    arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, 0, 0x10);
    arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, 0, 0x10);
    return 0;
}

void func_8009A8D8(MsnActor *arg0) {
    MsnVec r;

    func_800762F4(arg0);
    func_8004B010(0xAC, D_801DFC60.unk6888 + 0x1000, &arg0->unk8, &arg0->unkCC, 100, 8000, 0x2134, 0, 0x32);
    func_800762F4(arg0);
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (((s32 *)&arg0->unk108)[3] != 0) {
        arg0->unk64.unk18 = -1;
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        func_80076258(arg0, 400, 300, 500);
        if (arg0->unk40 == 4) {
            arg0->unk40 = 0;
            func_800A0C40(arg0);
        } else {
            arg0->unk40++;
        }
        return;
    }
    if (arg0->unk40 != 0xFF) {
        if (func_8007321C(arg0, &D_800A3720) != 0) {
            arg0->unk4C = NULL;
            arg0->unk50 = NULL;
            arg0->unk54 = NULL;
            arg0->unk5C = NULL;
            ((s32 *)&arg0->unk108)[3] = 1;
        }
        return;
    }
    func_800154D8(-arg0->unk8.unk0 + D_801DFC60.unk3180[0].unk8.unk0, -arg0->unk8.unk2 + D_801DFC60.unk3180[0].unk8.unk2,
                  -arg0->unk8.unk4 + D_801DFC60.unk3180[0].unk8.unk4, &r);
    r.unk2 &= 0xFFF;
    if (r.unk2 >= 0x800) {
        r.unk2 -= 0x1000;
    }
    arg0->unk10.unk2 = func_80013D28(arg0->unk10.unk2, r.unk2, 0x20);
    r.unk0 &= 0xFFF;
    if (r.unk0 >= 0x800) {
        r.unk0 -= 0x1000;
    }
    if (((s32 *)&arg0->unk108)[1] == 0) {
        if (arg0->unk64.unk18 == 0 && func_8009A7D8(arg0) != 0) {
            arg0->unk64.unk18 = 0;
            if (arg0->unk3F == 0) {
                func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, D_800A3744, 1, 0,
                              1);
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
        if (!(((s32 *)&arg0->unk108)[4] & 7)) {
            func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1E, ((OvBotDef *)arg0->unk0)->unk21, D_800A3764, 1, 0, 1,
                          0, 0, arg0->unk48);
            func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1E, ((OvBotDef *)arg0->unk0)->unk21, D_800A3764, 1, 2, 3,
                          0, 0, arg0->unk48);
        }
        if (--((s32 *)&arg0->unk108)[4] == 0) {
            ((s32 *)&arg0->unk108)[1] = 0;
            ((s32 *)&arg0->unk108)[4] = 0x20;
        }
    } else {
        ((s32 *)&arg0->unk108)[2]--;
    }
    if (((s32 *)&arg0->unk108)[1] == 0 && (func_8002CC30() & 0x20)) {
        if (arg0->unk3E == 0) {
            ((s32 *)&arg0->unk108)[1] = 1;
            ((s32 *)&arg0->unk108)[2] = 0x32;
            arg0->unk3E = 0x14;
        } else {
            arg0->unk3E--;
        }
    }
}

/* MOA fdat000 func_800A1BD4: steers the actor to a random point up to 5000 to each side */
void func_8009AC50(Obj801C52C0 *arg0, s32 arg1) {
    MsnVec vec;

    vec.unk0 = func_80015774(10000) - 5000;
    vec.unk4 = func_80015774(10000) - 5000;
    vec.unk2 = 0;
    func_800736EC(arg0, arg1, (u8 *)&vec);
}

/* MOA fdat000 func_800A1BD4: steers the actor to a random point up to 5000 to each side */
void func_8009ACB0(Obj801C52C0 *arg0, s32 arg1) {
    MsnVec vec;

    vec.unk0 = func_800157A4(10000) - 5000;
    vec.unk4 = func_800157A4(10000) - 5000;
    vec.unk2 = 0;
    func_80073760(arg0, arg1, (u8 *)&vec);
}

/* MOA fdat000 func_800A1BD4: steers the actor to a random point up to 5000 to each side */
void func_8009AD10(Obj801C52C0 *arg0, s32 arg1) {
    MsnVec vec;

    vec.unk0 = func_800157A4(10000) - 5000;
    vec.unk4 = func_800157A4(10000) - 5000;
    vec.unk2 = 0;
    func_8007379C(arg0, arg1, (u8 *)&vec);
}

/* MOA fdat005 func_800A297C (fdat000 func_8009AC40 with fdat005's distances) */
s32 func_8009AD70(MsnActor *arg0, s32 arg1, ...) {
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
        func_8009AC50((Obj801C52C0 *)arg0, 2);
        return 0;
    }
    k = func_8002CC30() & 0x20;
pick:
    if (k <= 0x10) {
        return 0;
    }
    if (d > 8000) {
        func_8009AC50((Obj801C52C0 *)arg0, 2);
        return 0;
    }
    if (d < 2000) {
        func_8009AC50((Obj801C52C0 *)arg0, 3);
        return 0;
    }
    switch (arg0->unk41) {
    case 0:
    case 1:
        func_8009AC50((Obj801C52C0 *)arg0, D_800A3790[func_800157F0(9, D_800A3784, 1)]);
        break;
    case 2:
        func_8009AC50((Obj801C52C0 *)arg0, D_800A37A0[func_800157F0(4, D_800A379C, 1)]);
        break;
    case 3:
        func_8009AC50((Obj801C52C0 *)arg0, D_800A37A8[func_800157F0(4, D_800A37A4, 1)]);
        break;
    case 4:
        func_8009AC50((Obj801C52C0 *)arg0, D_800A37B0[func_800157F0(4, D_800A37AC, 1)]);
        break;
    case 5:
        func_8009AC50((Obj801C52C0 *)arg0, D_800A37B8[func_800157F0(4, D_800A37B4, 1)]);
        break;
    case 6:
        func_8009AC50((Obj801C52C0 *)arg0, D_800A37C0[func_800157F0(4, D_800A37BC, 1)]);
        break;
    case 7:
        func_8009AC50((Obj801C52C0 *)arg0, D_800A37C8[func_800157F0(4, D_800A37C4, 1)]);
        break;
    case 8:
        func_8009AC50((Obj801C52C0 *)arg0, D_800A37D0[func_800157F0(4, D_800A37CC, 1)]);
        break;
    case 9:
        func_8009AC50((Obj801C52C0 *)arg0, D_800A37D8[func_800157F0(4, D_800A37D4, 1)]);
        break;
    }
    return 0;
}

void func_8009AFE0(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk3D == 0xC0) {
        func_800734E0(arg0, arg1, arg2, arg3, 0xF33, (MsnVec *)&arg0->unkCC);
        arg0->unkCC <<= 6;
        arg0->unkCE = 0;
        arg0->unkD0 <<= 6;
        if (arg0->unk160 == 0) {
            func_80073168(arg0, arg1, arg4, 100, -1);
            arg0->unkD2 = -1;
        } else {
            arg0->unkD2 = func_80073498(arg0, arg4);
        }
    } else if (arg0->unk160 == 0) {
        func_80073168(arg0, arg1, arg4, 0x32, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_8009B0CC(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_8009A67C;
    arg0->unk58 = func_8009A8D8;
    arg0->unk5C = func_8009AFE0;
    arg0->unk3F = 2;
    arg0->unk3E = 20;
    ((s32 *)&arg0->unk108)[4] = 0x20;
    arg0->unk164 *= 4;
    ((s32 *)&arg0->unk108)[1] = 0;
    ((s32 *)&arg0->unk108)[3] = 0;
    arg0->unk54 = func_8009AD70;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

/* MOA fdat015 func_800A1600 */
void func_8009B174(MsnActor *arg0) {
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
        if (func_8007321C(arg0, &D_800A38BC) != 0) {
            func_80076B7C(arg0);
        }
        return;
    }
    if ((u16)arg0->unk44 == 0) {
        arg0->unk42++;
        st = &D_800A37DC[arg0->unk42];
        arg0->unk44 = st->unk8;
        if (st->unkB != 0xFF) {
            u8 *tb;

            if (D_80097A18 == 13) {
                tb = D_800A38E4;
            } else {
                tb = D_800A38E0;
            }
            func_80050ED0(0, 0, tb[st->unkB]);
        }
        if (st->unkE != 0) {
            func_8004B80C(st->unkE, 0, 0x7F, 0x7F, 0);
        }
    } else {
        st = &D_800A37DC[arg0->unk42];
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

/* AC1 fdat016 func_801C7114 */
void func_8009B6E8(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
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
void func_8009B760(MsnActor *arg0) {
    arg0->unk36 = 1;
    arg0->unk58 = func_8009B174;
    arg0->unk50 = NULL;
    arg0->unk54 = NULL;
    arg0->unk5C = func_8009B6E8;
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

void func_8009B85C(MsnActor *arg0) {
    u8 *p;
    MsnRec *r;
    MsnActor *a;

    if (((s32 *)&arg0->unk108)[0] == 0) {
        ((s32 *)&arg0->unk108)[0] = 1;
        if (((s32 *)&arg0->unk108)[5] != 0) {
            p = D_800A38E8;
            do {
                r = &((MsnScript *)&D_801E01E0)->unk0[*p++];
                if (r->unk0 == 1) {
                    a = &((MsnScript *)&D_801E01E0)->unk2C00[r->unk1];
                    ((s32 *)&a->unk108)[0] = 1;
                }
            } while (*p != 0xFF);
            p = D_800A38EC;
            do {
                r = &((MsnScript *)&D_801E01E0)->unk0[*p++];
                if (r->unk0 == 1) {
                    a = &((MsnScript *)&D_801E01E0)->unk2C00[r->unk1];
                    ((s32 *)&a->unk108)[0] = 1;
                }
            } while (*p != 0xFF);
            p = D_800A38F0;
            do {
                r = &((MsnScript *)&D_801E01E0)->unk0[*p++];
                if (r->unk0 == 1) {
                    a = &((MsnScript *)&D_801E01E0)->unk2C00[r->unk1];
                    ((s32 *)&a->unk108)[0] = 1;
                }
            } while (*p != 0xFF);
        }
    }
}

void func_8009B9FC(MsnActor *arg0) {
    MsnVec v;
    s16 a;
    s32 back;
    s32 spd;

    back = 0;
    a = func_80073BE8(arg0);
    switch (arg0->unk3C) {
    case 1:
    walk:
        func_8004B274(0x92, (u8 *)D_801E64E8 + 0x1300, &arg0->unk8, 100, 8000, 10000, 0);
        arg0->unk10.unk2 = func_80013D28(arg0->unk10.unk2, a, 0x20);
        if (back) {
            func_80015124((arg0->unk10.unk2 + 0x800) % 0x1000, &v);
        } else {
            func_80015124(arg0->unk10.unk2, &v);
        }
        if (((s32 *)&arg0->unk108)[2] != 0 || ((s32 *)&arg0->unk108)[0] == 0) {
            func_80014D44(&v, 0, &arg0->unkCC);
        } else {
            func_80014D44(&v, 2000, &arg0->unkCC);
        }
        spd = 2000;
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
        back = 1;
        goto walk;
    case 11:
        back = 1;
        goto walk;
    case 13:
        a -= 0x200;
        back = 1;
        goto walk;
    case 14:
        arg0->unk10.unk2 += 0x20;
        break;
    case 15:
        arg0->unk10.unk2 -= 0x20;
        break;
    default:
        spd = func_80014DC0(&arg0->unkCC, 1000, 2000, &arg0->unkCC);
        break;
    }
    ((s32 *)&arg0->unk108)[1] = func_80013DF0(((s32 *)&arg0->unk108)[1], spd, 100);
    if (func_8004D63C(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_8009BBFC(MsnActor *arg0, s32 arg1) {
    arg0->unk3C = arg1;
    func_80075004(arg0, 0, 0, 0, (MsnVec *)&arg0->unkCC, func_8009B9FC);
}

/* fdat202 func_800719CC (AC1 fdat202 func_80073C2C), the heading's window only, then a line of sight from arg12 */
s32 func_8009BC3C(MsnActor *a, OvVec *pos, s16 rotY, s16 rotX, u16 mask, s32 side, s32 range, s16 lox, s16 hix,
                  s16 loy, s16 hiy, StgMark *out, MsnActor *arg12) {
    OvVec ang;
    OvVec seg[2];
    OvVec v;
    OvVec unused; /* unused: retail keeps 8 bytes here it never touches */
    s32 dx;
    s32 dy;
    s32 dz;
    s32 d2;
    s16 k;
    s32 t0;
    s32 t1;

    if (a == NULL || a->unk0 == NULL || (a->unk36 & 7) == (side & 7)) {
        return 0;
    }
    k = a->unk10.unk6;
    if (!(((StgVis *)&D_801DFC60)->unk68A0[k >> 5] & (1 << (k & 0x1F)))) {
        return 0;
    }
    if ((a->unk38 & mask) && func_8002CC30() < 0x4000) {
        return 0;
    }
    out->unk10.unk0 = a->unk8.unk0;
    out->unk10.unk4 = a->unk8.unk4;
    out->unk10.unk2 = a->unk8.unk2 - (a->unk64.unk8 >> 1);
    dx = out->unk10.unk0 - pos->unk0;
    dy = out->unk10.unk2 - pos->unk2;
    dz = out->unk10.unk4 - pos->unk4;
    if (dx > range || dx < -range || dy > range || dy < -range || dz > range || dz < -range) {
        return 0;
    }
    d2 = dx * dx + dz * dz;
    if (d2 > range * range) {
        return 0;
    }
    out->unk0 = a;
    out->unk4 = func_80029760(d2 + dy * dy);
    out->unk10.unk6 = 1;
    func_800154D8(dx, dy, dz, (MsnVec *)&ang);
    ang.unk2 = (ang.unk2 - rotY) & 0xFFF;
    if (ang.unk2 >= 0x800) {
        ang.unk2 -= 0x1000;
    }
    if (ang.unk2 < lox || ang.unk2 > hix) {
        return 0;
    }
    if (func_80072360(arg12, seg, 2, 0, 2, 2, 3) != 0) {
        v.unk0 = seg[1].unk0 - seg[0].unk0;
        v.unk2 = seg[1].unk2 - seg[0].unk2;
        v.unk4 = seg[1].unk4 - seg[0].unk4;
    }
    if (func_80015968(0, func_80015344(-dx, -dz), dy, 3, D_8008F060, &t0, &t1) == 0) {
        ang.unk0 = t1 & 0xFFF;
        if (ang.unk0 >= 0x800) {
            ang.unk0 -= 0x1000;
        }
        out->unk10.unk6 |= 2;
        out->unk18 = ang;
        return 1;
    }
    return 0;
}

s32 func_8009BF98(MsnActor *arg0) {
    OvHit hit;
    OvVec a;
    s16 oz;
    s16 ox;

    if (func_80072360(arg0, &a, 2, 0, 1, 3) != 0) {
        if (func_8009BC3C(arg0->unk48, &a, arg0->unk10.unk2, arg0->unk10.unk0, 0, arg0->unk36, 12000, -0x640, 0x640, -0x3C0, 0x100, (StgMark *)&hit, arg0) != 0
            && (hit.unk10.unk6 & 2)) {
            oz = arg0->unk64.unk14;
            ox = arg0->unk64.unk12;
            arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, hit.unk18.unk0, 0x20);
            arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, (s16)-hit.unk18.unk2, 0x20);
            arg0->unk64.unk16 = 0;
            if ((oz - arg0->unk64.unk14 >= 0 ? oz - arg0->unk64.unk14 < 0x20 : arg0->unk64.unk14 - oz < 0x20)
                && (ox - arg0->unk64.unk12 >= 0 ? ox - arg0->unk64.unk12 < 0x20 : arg0->unk64.unk12 - ox < 0x20)) {
                return 1;
            }
            return 0;
        }
        arg0->unk64.unk12 = func_80013D28(arg0->unk64.unk12, 0, 0x10);
        arg0->unk64.unk14 = func_80013D28(arg0->unk64.unk14, 0, 0x10);
        arg0->unk64.unk16 = 0;
        return 0;
    }
    return 0;
}

void func_8009C14C(MsnActor *arg0) {
    MsnVec r;
    s32 d;
    s32 hit;
    s32 one;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    func_800762F4(arg0);
    d = func_800714C0(arg0, 0x7FFFFFFF);
    hit = func_8009BF98(arg0);
    if (arg0->unk40 != 0xFF) {
        if (func_8007321C(arg0, &D_800A38F8) != 0) {
            func_80076B7C(arg0);
        }
        return;
    }
    one = ((s32 *)&arg0->unk108)[0];
    if (one != 1) {
        return;
    }
    if (((s32 *)&arg0->unk108)[2] == 0) {
        if (d > 0x1F40 && func_80015774(0x40) > 0x3C) {
            ((s32 *)&arg0->unk108)[2] = one;
        }
        return;
    }
    if (d != -1) {
        if (d < 0x1F40) {
            if (arg0->unk8.unk0 - D_801DFC60.unk3180[0].unk8.unk0 > 0) {
                ((s32 *)&arg0->unk108)[3] = 5000;
            } else {
                ((s32 *)&arg0->unk108)[3] = -5000;
            }
            if (arg0->unk8.unk4 - D_801DFC60.unk3180[0].unk8.unk4 > 0) {
                ((s32 *)&arg0->unk108)[4] = 5000;
            } else {
                ((s32 *)&arg0->unk108)[4] = -5000;
            }
            ((s32 *)&arg0->unk108)[2] = 0;
            return;
        }
        func_800154D8(-arg0->unk8.unk0 + D_801DFC60.unk3180[0].unk8.unk0, -arg0->unk8.unk2 + D_801DFC60.unk3180[0].unk8.unk2,
                      -arg0->unk8.unk4 + D_801DFC60.unk3180[0].unk8.unk4, &r);
        r.unk2 &= 0xFFF;
        if (r.unk2 >= 0x800) {
            r.unk2 -= 0x1000;
        }
        arg0->unk10.unk2 = func_80013D28(arg0->unk10.unk2, r.unk2, 0x20);
        if (arg0->unk3F != 0) {
            goto dec;
        }
        if (hit != 0) {
            func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, D_800A391C, one, 0, one,
                          0, 0, arg0->unk48);
            func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, D_800A391C, one, 2, 3,
                          0, 0, arg0->unk48);
            func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, D_800A391C, one, 4, 5,
                          0, 0, arg0->unk48);
            func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, D_800A391C, one, 2, 3,
                          0, 0, arg0->unk48);
            func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, D_800A391C, one, 0, one,
                          0, 0, arg0->unk48);
            func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, D_800A391C, one, 4, 5,
                          0, 0, arg0->unk48);
            ((s32 *)&arg0->unk108)[2] = 0;
            arg0->unk3F = (func_8002CC30() & 7) + 0x1E;
            arg0->unk148 = 0xF;
            arg0->unk14A = 0xB4;
            arg0->unk14B = 0xA0;
            arg0->unk14C = 0x8C;
            arg0->unk15C = one;
        }
        if (func_80015774(0x20) > 0x16) {
            ((s32 *)&arg0->unk108)[2] = 0;
            arg0->unk3F = (func_8002CC30() & 7) + 0x1E;
            arg0->unk148 = 0xF;
            arg0->unk14A = 0xB4;
            arg0->unk14B = 0xA0;
            arg0->unk14C = 0x8C;
            arg0->unk15C = one;
        }
    }
    if (arg0->unk3F != 0) {
    dec:
        arg0->unk3F--;
    }
}

s32 func_8009C530(MsnActor *arg0, s32 arg1, ...) {
    MsnVec v;
    MsnVec w;
    MsnVec *b;
    s32 k;
    s32 m;

    func_800714C0((MsnBot *)arg0, 0x7FFFFFFF);
    if (((s32 *)&arg0->unk108)[0] == 0) {
        switch (arg1) {
        case 1:
        case 2:
        case 3:
            if (((s32 *)&arg0->unk108)[5] != 0) {
                func_8009B85C(arg0);
            }
            break;
        }
        return 0;
    }
    if (((s32 *)&arg0->unk108)[2] != 0) {
        return 0;
    }
    switch (arg1) {
    case 5:
        if (arg0->unk41 == 1) {
            m = func_80015774(8) < 4;
            if (m) m = 8; else m = 7;
        } else if (arg0->unk41 == 6) {
            m = func_80015774(8) < 4;
            if (m) m = 3; else m = 2;
        } else {
            return 0;
        }
        arg0->unk41 = m;
        break;
    case 8:
        b = ((MsnVec **)&arg1)[1];
        v.unk0 = (b[0].unk0 + b[1].unk0) >> 1;
        v.unk4 = (b[0].unk4 + b[1].unk4) >> 1;
        v.unk2 = 0;
        func_80073850((Obj801C52C0_fdat000 *)arg0, 1, (Elem801CA2EC *)&v);
        ((s32 *)&arg0->unk108)[3] = -((s32 *)&arg0->unk108)[3];
        ((s32 *)&arg0->unk108)[4] = -((s32 *)&arg0->unk108)[4];
        return 0;
    case 0:
        if (func_8009BF98(arg0) != 0) {
            w.unk0 = ((s32 *)&arg0->unk108)[3];
            w.unk2 = 0;
            w.unk4 = ((s32 *)&arg0->unk108)[4];
            func_80073724(arg0, D_800A3940[func_800157F0(3, D_800A393C, 1)], &w);
            return 0;
        }
        k = func_800157F0(10, D_800A3944, 1);
        if (k != 0) {
            func_800736EC((s32)arg0, D_800A3950[k], (Sub801C4C94 *)D_8003BCA4);
        }
        break;
    }
    return 0;
}

void func_8009C754(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (*(s32 *)arg0->unk11C != 0) {
        func_8009B85C(arg0);
    }
    if (arg0->unk160 == 0) {
        func_80073168(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_8009C7CC(MsnActor *arg0) {
    arg0->unk36 = 0x102;
    arg0->unk50 = func_8009BBFC;
    arg0->unk54 = func_8009C530;
    arg0->unk58 = func_8009C14C;
    arg0->unk5C = func_8009C754;
    ((s32 *)&arg0->unk108)[3] = -5000;
    ((s32 *)&arg0->unk108)[4] = -5000;
    arg0->unk64.unk18 = 0;
    ((s32 *)&arg0->unk108)[0] = 0;
    ((s32 *)&arg0->unk108)[1] = 0;
    ((s32 *)&arg0->unk108)[2] = 0;
    ((s32 *)&arg0->unk108)[5] = 1;
    arg0->unk3E = 0;
    arg0->unk164 *= 4;
    arg0->unk3F = (func_8002CC30() & 7) + 30;
    arg0->unk41 = 1;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_8009C8A4(MsnActor *arg0) {
    arg0->unk36 = 0x102;
    arg0->unk50 = func_8009BBFC;
    arg0->unk54 = func_8009C530;
    arg0->unk58 = func_8009C14C;
    arg0->unk5C = func_8009C754;
    arg0->unk64.unk18 = 0;
    ((s32 *)&arg0->unk108)[0] = 1;
    ((s32 *)&arg0->unk108)[1] = 0;
    ((s32 *)&arg0->unk108)[2] = 1;
    ((s32 *)&arg0->unk108)[3] = -5000;
    ((s32 *)&arg0->unk108)[4] = -5000;
    ((s32 *)&arg0->unk108)[5] = 0;
    arg0->unk3E = 0;
    arg0->unk164 *= 4;
    arg0->unk3F = (func_8002CC30() & 7) + 30;
    arg0->unk41 = 1;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

/* MOA fdat030 func_800A5174 */
void func_8009C97C(OvZone *arg0) {
    OvBox b;

    b.unk0.unk0 = arg0->unk0 + (arg0->unk22 << 8);
    b.unk0.unk2 = arg0->unk2 + (arg0->unk23 << 8);
    b.unk0.unk4 = arg0->unk4 + (arg0->unk24 << 8);
    b.unk8.unk0 = arg0->unk0 + (arg0->unk25 << 8);
    b.unk8.unk2 = arg0->unk2 + (arg0->unk26 << 8);
    b.unk8.unk4 = arg0->unk4 + (arg0->unk27 << 8);
    func_8004BC80(&b.unk0, &b.unk8, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

/* MOA fdat030 func_800A5254 */
void func_8009CA5C(OvZone *arg0) {
    OvLift *task;

    task = func_8007141C(0);
    arg0->unk14 = task;
    task->unk0 = func_8009C97C;
}

/* MOA fdat005 func_800A56E0 */
void func_8009CA94(OvTrigBox *arg0) {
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
                D_800A39EC = 1;
            }
        } else if (arg0->unk28 == 0) {
            D_800A39EC = 0;
        }
        if (D_80097A18 != 3 || D_800A39EC != 0) {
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

/* MOA fdat030 func_800A5254 */
void func_8009CDF8(OvZone *arg0) {
    OvLift *task;

    task = func_8007141C(0);
    arg0->unk14 = task;
    task->unk0 = func_8009CA94;
}

/* MOA fdat015 func_800A4070: clears the callbacks of spawn record arg0's actor */
void func_8009CE30(s32 arg0) {
    MsnActor *a;

    a = &D_801DFC60.unk3180[D_801DFC60.unk580[arg0].unk1];
    a->unk4C = NULL;
    a->unk50 = NULL;
    a->unk54 = NULL;
    a->unk58 = NULL;
    a->unk5C = NULL;
}

/* MOA fdat015 func_800A40C8: runs the kind procedure of spawn record arg0's actor */
void func_8009CE88(s32 arg0) {
    MsnActor *a;

    a = &D_801DFC60.unk3180[D_801DFC60.unk580[arg0].unk1];
    (*(D_80097A1C->unk20 + a->unk8.unk6))(a);
}

void func_8009CF04(u8 *arg0) {
    OvSpawn *s;

    do {
        s = &D_801E01E0[*arg0++];
        if (s->unk0 != 1) {
            func_80076A64(s);
        }
    } while (*arg0 != 0xFF);
}

void func_8009CF94(void) {
}

void func_8009CF9C(void) {
    MsnActor *a;

    a = &D_801DFC60.unk3180[1];
    D_801A7FAC = 0;
    func_80076880(a, &D_801DFC60.unk580[4]);
    (*(D_80097A1C->unk20 + a->unk8.unk6))(a);
}

void func_8009CFF8(void) {
}

void func_8009D000(MsnActor *arg0) {
    func_80076258(arg0, 1000, 400, 500);
}

/* Lists 2 and 3 copy the id into j/jj (dead early sets put their first set before CSE's block, so the copy stays
   canonical); the code-less `(u8)j & 0x100` terms raise j's refs so local-alloc gives it v0 ahead of the multiply. */
void func_8009D028(void) {
    MsnActor *a;
    OvSpawn *s;
    u8 *p;
    u8 n;
    u8 k;
    s32 j;
    s32 jj;
    s32 x;

    j = 0;
    jj = 0;
    x = D_800A3970;
    if (x < 0x1000) {
        D_800A3970 = x + 1;
        func_800886F8(x);
    }
    if (((OvStage *)&D_80097A18)->unk12 == 0xFFFE) {
        ((OvStage *)&D_80097A18)->unk12 = 0;
        D_801A7FAC = 1;
    }
    if (D_800A3974 < 400) {
        D_800A3974++;
        if (D_800A3974 == 400) {
            func_80076A64(&D_801E01E0[D_800A395C[0]]);
            ((MsnActor *(*)(s32))func_8009CE30)(D_800A395C[0])->unk58 = func_8009D000;
            func_80076A64(&D_801E01E0[D_800A395C[1]]);
            ((MsnActor *(*)(s32))func_8009CE30)(D_800A395C[1])->unk58 = func_8009D000;
            func_80076A64(&D_801E01E0[D_800A395C[2]]);
            ((MsnActor *(*)(s32))func_8009CE30)(D_800A395C[2])->unk58 = func_8009D000;
            func_8008A558(0);
            func_8009CE88(D_800A395C[0]);
            func_8009CE88(D_800A395C[1]);
            func_8009CE88(D_800A395C[2]);
            func_8009CF04(D_800A3960);
            D_800A396A = 1;
        }
    }
    if (D_800A396A) {
        n = 0;
        p = D_800A395C;
        s = &D_801E01E0[*p++];
        if (s->unk0 == 3) {
            goto al;
        }
        n++;
        goto ad;
    al:
        if (*p == 0xFF) {
            goto ad;
        }
        s = &D_801E01E0[*p++];
        if (s->unk0 == 3) {
            goto al;
        }
        n++;
    ad:
        if (n == 0) {
            func_8009CF04(D_800A3964);
            D_800A396B = 1;
            D_800A396A = 0;
        }
    }
    if (D_800A396B) {
        n = 0;
        p = D_800A3960;
        s = &D_801E01E0[*p++];
        if (s->unk0 == 3) {
            goto bl;
        }
        n++;
        goto bd;
    bl:
        k = *p;
        if (k == 0xFF) {
            goto bd;
        }
        j = k;
        j += (u8)j & 0x100;
        s = (OvSpawn *)((u8 *)&D_801E01E0[j] + ((u8)j & 0x100));
        p++;
        if (s->unk0 == 3) {
            goto bl;
        }
        n++;
    bd:
        p = D_800A3964;
        s = &D_801E01E0[*p++];
        if (s->unk0 == 3) {
            goto cl;
        }
        n++;
        goto cd;
    cl:
        k = *p;
        if (k == 0xFF) {
            goto cd;
        }
        jj = k;
        jj += (u8)jj & 0x100;
        p++;
        s = (OvSpawn *)((u8 *)&D_801E01E0[jj] + ((u8)jj & 0x100));
        if (s->unk0 == 3) {
            goto cl;
        }
        n++;
    cd:
        if (n == 0 && D_800A396D == 0) {
            func_80050ED0(0, 0, 0xDB);
            D_800A396D = 1;
        }
    }
    if (D_800A396D && func_80050834()) {
        D_800A396D = 0;
        func_80076A64(&D_801DFC60.unk580[D_800A3968[0]]);
        ((MsnActor *(*)(s32))func_8009CE30)(D_800A3968[0])->unk58 = func_8009D000;
        func_8008A558(1);
        func_8009CE88(D_800A3968[0]);
        a = D_801DFC60.unk3180 + D_801DFC60.unk580[D_800A3968[0]].unk1;
        a->unk8.unk0 = D_801DFC60.unk3180[0].unk8.unk0 - 300;
        a->unk8.unk2 = -1000;
        a->unk8.unk4 = D_801DFC60.unk3180[0].unk8.unk4 - 300;
        func_800762F4(a);
        if ((s16)a->unk2C == 0x7FFF) {
            a->unk8.unk2 = -1000;
        } else {
            a->unk8.unk2 = a->unk2C - 100;
        }
        D_800A396B = 0;
        D_800A396C = 1;
    }
    if (D_800A396C && (D_801DFC60.unk3180 + (D_801DFC60.unk580 + D_800A3968[0])->unk1)->unk160 == 0) {
        D_800A396C = 0;
        func_8008A558(2);
        func_80050ED0(0, 0, 0x9A);
        func_8004A664(0x80);
    }
}

void func_8009D56C(void) {
}

/* AC1 fdat016 func_801C863C */
void func_8009D574(Obj801C52C0 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004B464(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004B274(arg0->unk108->unk3B, D_801E64E8->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

/* AC1 fdat016 func_801C86BC */
void func_8009D5F4(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

/* AC1 fdat042 func_801C79B8 */
void func_8009D61C(MsnActor *arg0, MsnDef *arg1) {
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

/* AC1 fdat016 func_801C8750 */
void func_8009D68C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

/* AC1 fdat016 func_801C876C */
void func_8009D6A8(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

/* AC1 fdat016 func_801C878C */
void func_8009D6C8(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

/* AC1 fdat016 func_801C87A8 */
void func_8009D6E4(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

/* AC1 fdat016 func_801C87C4 */
void func_8009D700(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

/* AC1 fdat016 func_801C87E4 */
void func_8009D720(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

/* AC1 fdat016 func_801C8800 */
void func_8009D73C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

/* AC1 fdat016 func_801C8820 */
void func_8009D75C(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004C498(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_8007528C(arg0, arg1, 1, 0x200, &arg0->unkCC, func_8009DC7C);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

/* AC1 fdat016 func_801C88BC */
void func_8009D7F4(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, u16 *arg4) {
    MsnVec v;
    s32 unused[2];
    MsnVec r;
    MsnVec out;
    MsnVec w;
    s32 x;
    s32 z;
    s32 n;

    func_8007424C(arg0, 0x10, func_8009D9A8);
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
void func_8009D9A8(MsnActor *arg0) {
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

/* AC1 fdat016 func_801C8D40 */
void func_8009DC7C(MsnActor *arg0) {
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
            func_8009D574(arg0);
            func_8009D61C(arg0, def);
            goto low;
        }
    }
rise:
    t = arg0->unkCE + 0x100;
    arg0->unkCE = t;
    if ((s16)t >= 0x2581) {
        arg0->unkCE = 0x2580;
    }
    func_8009D5F4(arg0, def);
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
void func_8009DF64(MsnActor *arg0) {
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
    func_8009D574(arg0);
    func_8009D61C(arg0, def);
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

/* AC1 fdat016 func_801C9330 */
void func_8009E268(MsnActor *arg0, MsnDef *arg1, MsnBurst *arg2) {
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
        if (hit != NULL && hit >= D_801E2DE0 && hit <= &D_801E2DE0[15]) {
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

/* AC1 fdat016 func_801C9620 */
void func_8009E54C(MsnActor *arg0) {
    MsnDef *def;
    u32 f;
    s32 m;

    def = arg0->unk108;
    func_80073CF4(arg0);
    if ((u32)(arg0->unk64.unkA - 3) < 9) {
        func_8009D574(arg0);
        func_8009D61C(arg0, def);
    } else {
        func_8009D5F4(arg0, def);
    }
    f = arg0->unk64.unkA;
    if (f < 0x15) {
        if ((s16)f == 8) {
            func_8004B464(def->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_8009D68C(arg0, def);
    } else {
        func_8009D6A8(arg0, def);
    }
    m = (s16)arg0->unk64.unkA;
    if (def->unk46 < m && m < def->unk47) {
        func_8009E268(arg0, def, &def->unk3C);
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

/* AC1 fdat016 func_801C97D4 */
void func_8009E6FC(MsnActor *arg0) {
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
        func_8009D61C(arg0, def);
    } else {
        t = arg0->unkCE + 0x100;
        arg0->unkCE = t;
        if ((s16)t >= 0x2581) {
            arg0->unkCE = 0x2580;
        }
        func_8009D5F4(arg0, def);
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
        func_8009D68C(arg0, def);
    } else {
        func_80077E08(arg0, def);
    }
    m = (s16)arg0->unk64.unkA;
    if (def->unk48 < m && m < def->unk49) {
        b = def->unk3C;
        b.unk2 *= 4;
        func_8009E268(arg0, def, &b);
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

/* AC1 fdat016 func_801C9AB0 */
void func_8009E9D0(MsnActor *arg0) {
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
s32 func_8009EAD4(OvNode *arg0, s32 arg1) {
    if (arg0->unk28 == arg1) {
        return 1;
    }
    if (arg0->unk29 == arg1) {
        return 1;
    }
    if (*(u16 *)&arg0->unk28 == 0) {
        return 0;
    }
    if (arg0->unk28 != 0 && func_8009EAD4(&D_801D9250[arg0->unk28], arg1)) {
        return 1;
    }
    if (arg0->unk29 != 0 && func_8009EAD4(&D_801D9250[arg0->unk29], arg1)) {
        return 1;
    }
    return 0;
}

/* MOA fdat030 func_800A8128 */
s32 func_8009EBA4(OvNode *arg0, s32 arg1, s32 arg2) {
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
        a = func_8009EBA4(&D_801D9250[arg0->unk28], arg1, arg2);
    } else {
        a = 9999;
    }
    if (arg0->unk29 != 0) {
        b = func_8009EBA4(&D_801D9250[arg0->unk29], arg1, arg2);
    } else {
        b = 9999;
    }
    if (a <= b) {
        return a;
    }
    return b;
}

/* MOA fdat000 func_800A47DC */
void func_8009ECB0(MsnActor *arg0, s32 arg1, u32 *arg2) {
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
            (i == arg1 || func_8009EAD4(m, arg1))) {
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
s32 func_8009EE78(MsnActor *arg0) {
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
        func_8009ECB0(arg0, arg0->unk124, bits);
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

/* AC1 fdat016 func_801CA2EC */
void func_8009F218(Obj801C52C0_fdat000 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800736EC(arg0, arg1, D_8003BCA4);
        return;
    }
    func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
}

/* AC1 fdat016 func_801CA34C */
void func_8009F274(MsnActor *arg0, s32 arg1, MsnVec *arg2) {
    if (arg0->unk126 == -1) {
        func_800737D8(arg0, arg1, arg2);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* AC1 fdat016 func_801CA34C */
void func_8009F2CC(MsnActor *arg0, s32 arg1, MsnVec *arg2) {
    if (arg0->unk126 == -1) {
        func_800736EC(arg0, arg1, arg2);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* AC1 fdat016 func_801CA404 */
void func_8009F324(MsnActor *arg0, u32 arg1) {
    MsnVec v;

    if (arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_8009F218(arg0, 0x38);
            return;
        }
        if (arg0->unk3D == 0xC0) {
            v.unk4 = 0;
            v.unk0 = 0;
            v.unk2 = 0x7FFF;
            func_8009F274(arg0, 0x41, &v);
            return;
        }
        v.unk0 = func_80015774(0x1F4) - 0xFA;
        v.unk4 = func_80015774(0x1F4) - 0xFA;
        v.unk2 = 0;
        func_8009F2CC(arg0, arg1, &v);
        return;
    }
    if ((u32)(arg1 - 0x30) < 8) {
        if (arg0->unk3D == 0xC0) {
            v.unk4 = 0;
            v.unk0 = 0;
            v.unk2 = 0x7FFF;
            func_8009F274(arg0, 0x41, &v);
            return;
        }
        func_8009F218(arg0, arg1);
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
                func_8009F274(arg0, arg1, &v);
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
            func_8009F274(arg0, 0x40, &v);
        }
    }
}

/* MOA fdat000 func_800A508C */
s32 func_8009F560(MsnActor *arg0, s32 arg1, ...) {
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
            x = func_8009EBA4(&D_801D8F50.unk300[n->unk28], arg0->unk124, 0);
            if (func_8009EBA4(&D_801D8F50.unk300[n->unk29], arg0->unk124, 0) >= x) {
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
        if (arg0->unkFE != 0 && func_8009EE78(arg0) != 0) {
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
            func_8009F324(arg0, k[def->unk397]);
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

/* AC1 fdat016 func_801CABA4 */
s32 func_8009FABC(MsnActor *arg0, MsnAttack *arg1, s32 arg2, s32 arg3) {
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
void func_8009FD44(MsnActor *arg0, MsnAttack *arg1) {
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
    hit = func_8009FABC(arg0, arg1, 0, t->unk0);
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
                        func_8009D7F4(arg0, 0, 0, 0x100, (u16 *)&arg0->unkCC);
                    }
                }
                switch (arg1->unk2 & 0xF) {
                default:
                    goto shot;
                case 0:
                    func_80083AA4(arg0, &arg1->unk22, seg, &seg[1], t->unk0, arg1->unk12, 7, D_800A3978, 0x14, 3, 0x78,
                                  D_800A397C, D_800A3980, 0, 4);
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
                    func_80083AA4(arg0, &arg1->unk22, seg, &seg[1], t->unk0, arg1->unk12, 7, D_800A3984, 0x14, 3, 0x78,
                                  D_800A3988, D_800A398C, 0, 4);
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
void func_800A0514(MsnActor *arg0, MsnAttack *arg1) {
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
    hit = func_8009FABC(arg0, arg1, 0, spd);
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

void func_800A087C(MsnActor *arg0, MsnAttack *arg1) {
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
            func_8009FABC(arg0, arg1, 0, 0);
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
s32 func_800A0BEC(OvActor *arg0, OvVec *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

/* MOA fdat000 func_800A67B4 */
void func_800A0C40(MsnActor *arg0) {
    MsnPoint pts[3];
    MsnPoint *p;
    s32 i;

    if (func_80054954(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, 2, pts) != 0) {
        for (i = 2, p = pts; i != 0; i--, p++) {
            func_80084A9C(0, &p->unk4, 0x29, 0x14, (func_8002CC30() & 1) + 3, D_800A3990, D_80097A2E, D_800A3998, D_800A399C)->unk12 = 0x50;
        }
    }
}

/* MOA fdat000 func_800A6890 */
s32 func_800A0D1C(MsnActor *arg0) {
    MsnDef *def;

    def = arg0->unk108;
    func_800A0C40(arg0);
    return func_8007321C(arg0, &D_800A39A4[def->unk4B]);
}

/* MOA fdat000 func_800A68E8 */
void func_800A0D74(MsnActor *arg0) {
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
        if (func_800A0D1C(arg0) != 0) {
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
            func_800A0514(arg0, a);
            break;
        case 1:
            func_800A087C(arg0, a);
            break;
        case 2:
            func_8009FD44(arg0, a);
            break;
        }
    }
}

/* AC1 fdat016 func_801CC254 */
void func_800A11D0(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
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
            func_80074E4C(arg0, arg0->unk135, 1, (MsnVec *)&arg0->unkCC, func_8009E9D0);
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
            func_800755E8(arg0, k, 0x400, (MsnVec *)&arg0->unkCC, func_80073498(arg0, arg1->unk4), func_8009DC7C);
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

/* AC1 fdat016 func_801CC5A0 */
void func_800A1510(Obj801C52C0_fdat000 *arg0) {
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
void func_800A15AC(Obj801CACF8 *arg0) {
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
s32 func_800A16E4(MsnActor *arg0) {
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
void func_800A180C(MsnActor *arg0, s32 arg1) {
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
            func_8009D75C(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_8009D75C(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_8009D75C(arg0, 0x21);
            return;
        case 0xE:
        case 0xF:
        case 0x31:
            func_8009D75C(arg0, 0x1B);
            return;
        case 0x10:
        case 0x11:
        case 0x36:
            func_8009D75C(arg0, 0x22);
            return;
        case 0x12:
        case 0x13:
        case 0x37:
            func_8009D75C(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_8009D75C(arg0, 0x1C);
            return;
        case 0xB:
        case 0xC:
        case 0x33:
            func_8009D75C(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= 0xFFEF;
            func_8009D75C(arg0, 0x18);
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
                func_800743D8(arg0, 2, 1, 0, 2, def->unk1, func_800A15AC);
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
            if (func_800A16E4(arg0) != 0) {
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
                func_800743D8(arg0, 4, 1, 0, 2, def->unk1, func_800A15AC);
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
            if (func_800A16E4(arg0) != 0) {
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
                func_800743D8(arg0, 6, 1, 0, 2, def->unk1, func_800A15AC);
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
            if (func_800A16E4(arg0) != 0) {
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
                func_800743D8(arg0, 0xF, 1, 0, 2, def->unk1, func_800A15AC);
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
            if (func_800A16E4(arg0) != 0) {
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
                func_800743D8(arg0, 0x11, 1, 0, 2, def->unk1, func_800A15AC);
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
            if (func_800A16E4(arg0) != 0) {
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
                func_800743D8(arg0, 0x13, 1, 0, 2, def->unk1, func_800A15AC);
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
            if (func_800A16E4(arg0) != 0) {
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
                func_800743D8(arg0, 9, 1, 0, 2, def->unk1, func_800A15AC);
            } else {
                func_800743D8(arg0, 8, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        default:
            if (func_800A16E4(arg0) != 0) {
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
                func_800743D8(arg0, 0xC, 1, 0, 2, def->unk1, func_800A15AC);
            } else {
                func_800743D8(arg0, 0xB, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        default:
            if (func_800A16E4(arg0) != 0) {
                func_800743D8(arg0, 0xB, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = def->unk22;
                break;
            }
            break;
        }
        break;
    case 0:
        if (func_800A16E4(arg0) != 0) {
            func_8007427C(arg0, 0, 1, D_80073D44);
            arg0->unk64.unkE = def->unk22;
            break;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_800A16E4(arg0) != 0) {
                if (arg0->unk64.unk0 == 0x38) {
                    func_80074774(arg0, 0x16, 1, 0xFF, def->unkD, D_80073E04);
                    goto slow;
                }
                func_80074774(arg0, 0x16, 1, 0xFF, def->unkD, D_80073E04);
            }
        } else {
        stagger:
            func_8007528C(arg0, 0x19, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC7C);
        }
        break;
    case 0x41:
        func_8007528C(arg0, 0x1A, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC7C);
        break;
    case 0x42:
        func_8007528C(arg0, 0x20, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC7C);
        break;
    case 0x43:
        func_8007528C(arg0, 0x21, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC7C);
        break;
    case 0x44:
        func_8007528C(arg0, 0x1B, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC7C);
        break;
    case 0x45:
        func_8007528C(arg0, 0x22, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC7C);
        break;
    case 0x46:
        func_8007528C(arg0, 0x23, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC7C);
        break;
    case 0x47:
        func_8007528C(arg0, 0x1C, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC7C);
        break;
    case 0x48:
        func_8007528C(arg0, 0x1D, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC7C);
        break;
    case 0x4B:
        func_8007528C(arg0, 0x18, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC7C);
        break;
    case 0x60:
        func_8009D5F4(arg0, def);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004B464(0xE, &arg0->unk8, 60, 0);
        }
        switch (k) {
        case 1:
            func_800743D8(arg0, 2, 1, 0, 2, def->unk1, func_800A15AC);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 2:
            func_800743D8(arg0, 4, 1, 0, 2, def->unk1, func_800A15AC);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 3:
            func_800743D8(arg0, 6, 1, 0, 2, def->unk1, func_800A15AC);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 6:
            func_800743D8(arg0, 0xF, 1, 0, 2, def->unk1, func_800A15AC);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 7:
            func_800743D8(arg0, 0x11, 1, 0, 2, def->unk1, func_800A15AC);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 8:
            func_800743D8(arg0, 0x13, 1, 0, 2, def->unk1, func_800A15AC);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 4:
            func_800743D8(arg0, 9, 1, 0, 2, def->unk1, func_800A15AC);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 5:
            func_800743D8(arg0, 0xC, 1, 0, 2, def->unk1, func_800A15AC);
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
        func_8009D5F4(arg0, def);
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
        func_80075004(arg0, 0x30, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DF64);
        break;
    case 0x31:
        func_80075004(arg0, 0x34, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DF64);
        break;
    case 0x32:
        func_80075004(arg0, 0x35, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DF64);
        break;
    case 0x35:
        func_80075004(arg0, 0x31, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DF64);
        break;
    case 0x37:
        func_80075004(arg0, 0x37, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DF64);
        break;
    case 0x33:
        func_80075004(arg0, 0x32, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DF64);
        break;
    case 0x34:
        func_80075004(arg0, 0x33, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DF64);
        break;
    case 0x36:
        func_80075004(arg0, 0x36, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DF64);
        break;
    case 0x38:
        if ((((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0 >= 0 ? ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0 : -((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0) >= 21
            || (((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4 >= 0 ? ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4 : -((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4) >= 21) {
            r = -func_8002AFC0(((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0, ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4);
            r = r - arg0->unk10.unk2 + 0x100;
            switch (r >> 9 & 7) {
            case 0:
                func_80075004(arg0, 0x31, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DF64);
                break;
            case 1:
                func_80075004(arg0, 0x37, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DF64);
                break;
            case 2:
                func_80075004(arg0, 0x33, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DF64);
                break;
            case 3:
                func_80075004(arg0, 0x35, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DF64);
                break;
            case 4:
                func_80075004(arg0, 0x30, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DF64);
                break;
            case 5:
                func_80075004(arg0, 0x34, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DF64);
                break;
            case 6:
                func_80075004(arg0, 0x32, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DF64);
                break;
            case 7:
                func_80075004(arg0, 0x36, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DF64);
                break;
            }
            break;
        }
        func_8007427C(arg0, 0, 1, D_80073D44);
        func_8009D5F4(arg0, def);
        arg0->unk64.unkE = def->unk22;
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004D1D0(&arg0->unk64) != 0) {
            arg0->unk36 &= 0xFFEF;
        }
        func_800743D8(arg0, 0x38, 1, 0, 0, NULL, func_8009E54C);
    slow:
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004D1D0(&arg0->unk64) != 0) {
            arg0->unk36 &= 0xFFEF;
        }
        func_8007528C(arg0, 0x2F, 1, 0x400, (MsnVec *)&arg0->unkCC, func_8009E6FC);
        break;
    case 0x22:
        if ((u32)(arg0->unk64.unk0 - 0x2D) >= 2) {
            *(MsnVec *)&arg0->unkCC = *(MsnVec *)&D_8003BCA4;
        }
        func_80074E4C(arg0, arg0->unk135, 1, (MsnVec *)&arg0->unkCC, func_8009E9D0);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004D1D0(&arg0->unk64) != 0) {
                arg0->unk36 &= 0xFFEF;
            }
            func_80074E4C(arg0, arg0->unk135, -1, (MsnVec *)&arg0->unkCC, func_8009E9D0);
        } else {
            func_80074E4C(arg0, arg0->unk135, 1, (MsnVec *)&arg0->unkCC, func_8009E9D0);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_80075638(arg0, arg0->unk64.unk0, 1, 0x400, (MsnVec *)&arg0->unkCC, -1, D_800741D0);
        break;
    case 0x81:
        func_800755E8(arg0, arg0->unk64.unk0, 0x400, (MsnVec *)&arg0->unkCC, -1, func_8009DC7C);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

/* AC1 fdat016 func_801CDBD4 */
void func_800A2B70(Obj801C52C0 *arg0) {
    arg0->unk50 = func_800A180C;
    arg0->unk54 = func_8009F560;
    arg0->unk58 = func_800A0D74;
    arg0->unk5C = func_800A11D0;
    func_800A1510(arg0);
}
