#include "fdat035.h"

void func_8009844C(MsnActor *arg0) {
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
s32 func_80098500(MsnActor *arg0) {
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
void func_80098690(MsnActor *arg0) {
    s16 p;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_8007321C(arg0, &D_800A2858) != 0) {
            if (((OvBotVars *)&arg0->unkFC)->unk114 != 0) {
                ((void (**)(s32))D_80097A1C)[2](1);
            }
            func_80076B7C(arg0);
        }
        return;
    }
    if (func_80098500(arg0) != 0) {
        arg0->unk3C = 1;
        arg0->unk64.unk18 = 0;
        if (arg0->unk3F == 0) {
            D_800A287C.unk6 = 10000;
            p = arg0->unk64.unk14;
            arg0->unk64.unk14 = 0;
            func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, &D_800A287C, 1, 0,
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
s32 func_800987E0(MsnActor *arg0, s32 arg1, ...) {
    arg0->unk64.unk18 = -1;
    if (func_800714C0(arg0, 10000) != -1) {
        arg0->unk64.unk18 = 0;
    }
    return 0;
}

/* MOA fdat000 func_800A1E58 */
void func_80098830(MsnActor *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80073168(arg0, arg1, arg4, 0x3C, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

/* MOA fdat040 func_800A19F0 */
void func_80098880(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_8009844C;
    arg0->unk54 = func_800987E0;
    arg0->unk58 = func_80098690;
    arg0->unk5C = func_80098830;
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
void func_80098924(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_8009844C;
    arg0->unk54 = func_800987E0;
    arg0->unk58 = func_80098690;
    arg0->unk5C = func_80098830;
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

/* MOA fdat030 func_800A1E18 */
void func_800989CC(MsnActor *arg0) {
    func_80073CF4(arg0);
    if (func_8004D5E4(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* AC1 fdat082 func_801C5578 */
void func_80098A20(Obj801C4EB8 *arg0) {
    func_8004D280(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
}

/* AC1 fdat082 func_801C55F0 */
void func_80098A94(Obj801C4E64 *arg0) {
    func_80098A20((Obj801C4EB8 *)arg0);
    if (arg0->unkCC.unk0 >= 0x19) {
        arg0->unkCC.unk0 = 0x18;
    }
    arg0->unk12 += arg0->unkCC.unk0;
}

/* AC1 fdat082 func_801C5644 */
void func_80098AE4(Obj801C4E64 *arg0) {
    func_80098A20((Obj801C4EB8 *)arg0);
    if (arg0->unkCC.unk0 < -0x18) {
        arg0->unkCC.unk0 = -0x18;
    }
    arg0->unk12 += arg0->unkCC.unk0;
}

INCLUDE_RODATA("asm/USA/fdat035/nonmatchings/fdat035", D_80097A38);

/* AC1 fdat082 func_801C5698 */
s32 func_80098B34(MsnBot *arg0) {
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
void func_80098C84(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
    case 9:
    case 12:
    case 15:
    case 17:
    case 19:
        func_800743D8(arg0, arg1, 1, 1, 0, NULL, func_800989CC);
        arg0->unk64.unkE = 0x100;
        func_800743D8(arg0, arg1, 1, 0, 2, D_800A289C, func_800989CC);
        return;
    }
    if (arg0->unk64.unk0 == arg2) {
        if (func_8004D0B0((MsnMotion *)&arg0->unk64) != 0) {
            func_800743D8(arg0, arg1, 1, 0, 2, D_800A289C, func_800989CC);
            return;
        }
        func_800743D8(arg0, arg2, 1, 0, 0, NULL, func_800989CC);
        return;
    }
    if (arg0->unk64.unk0 == arg3 || arg0->unk64.unk0 == arg4) {
        if (func_8004D0B0((MsnMotion *)&arg0->unk64) != 0) {
            func_800743D8(arg0, arg1, 1, 0, 2, D_800A289C, func_800989CC);
            return;
        }
        func_800743D8(arg0, arg2, 1, 0, 0, NULL, func_800989CC);
        return;
    }
    if (func_80098B34((MsnBot *)arg0) != 0) {
        func_800743D8(arg0, arg2, 1, 0, 0, NULL, func_800989CC);
        arg0->unk64.unkE = 0x100;
    }
}

/* AC1 fdat082 func_801C595C */
void func_80098E58(MsnBot *arg0, s32 arg1) {
    s32 m;

    m = arg1;
    if (arg0->unk36 & 0x10) {
        m = arg0->unk3C;
    }
    func_800762F4(arg0);
    switch (m) {
    case 1:
        func_80098C84(arg0, 2, 1, 3, 5);
        break;
    case 2:
        func_80098C84(arg0, 4, 3, 1, 5);
        break;
    case 3:
        func_80098C84(arg0, 6, 5, 1, 3);
        break;
    case 6:
        func_80098C84(arg0, 0xF, 0xE, 0x10, 0x12);
        break;
    case 7:
        func_80098C84(arg0, 0x11, 0x10, 0xE, 0x12);
        break;
    case 8:
        func_80098C84(arg0, 0x13, 0x12, 0xE, 0x10);
        break;
    case 4:
        func_80098C84(arg0, 9, 8, 0xFF, 0xFF);
        break;
    case 5:
        func_80098C84(arg0, 0xC, 0xB, 0xFF, 0xFF);
        break;
    case 0:
        if (func_80098B34(arg0) != 0) {
            func_8007427C(arg0, 0, 1, D_80073D44);
            arg0->unk64.unkE = 0x100;
        }
        break;
    case 9:
        if (arg0->unk64.unk0 == 0x15) {
            func_8007424C(arg0, 2, func_80098A94);
            func_8004CF74(&arg0->unk64, 0x15, 0, 0);
            arg0->unkCE = 8;
            arg0->unk64.unk2 = 2;
        } else if (func_80098B34(arg0) != 0) {
            func_80074354(arg0, 0x15, 0, 2, 8, 0x20, func_80098A94);
        }
        break;
    case 10:
        if (arg0->unk64.unk0 == 0x15) {
            func_8007424C(arg0, 3, func_80098AE4);
            func_8004CF74(&arg0->unk64, 0x15, 0, 0);
            arg0->unkCE = -8;
            arg0->unk64.unk2 = 2;
        } else if (func_80098B34(arg0) != 0) {
            func_80074354(arg0, 0x15, 0, 3, -8, -0x20, func_80098AE4);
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
s32 func_8009913C(MsnActor *arg0, OvMuzzle *arg1) {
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
void func_800992DC(MsnActor *arg0) {
    s32 n;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_8007321C(arg0, D_800A293C) != 0) {
            if (((OvBotVars *)&arg0->unkFC)->unk114 != 0) {
                ((void (**)(s32))D_80097A1C)[2](1);
            }
            func_80076B7C(arg0);
        }
        return;
    }
    if (arg0->unk3F == 0) {
        if (func_8009913C(arg0, (OvMuzzle *)D_800A28BC) != 0) {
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
                                  D_800A28BC, 1, ((OvBotVars *)&arg0->unkFC)->unk110.b,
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

/* AC1 fdat082 func_801C6038 */
void func_8009948C(s32 arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = func_80015774(100) - 50;
    vec.unk4 = func_80015774(100) - 50;
    vec.unk2 = 0;
    func_800736EC((Obj801C52C0 *)arg0, arg1, (u8 *)&vec);
}

/* AC1 fdat082 func_801C609C */
s32 func_800994EC(MsnBot *arg0, s32 arg1, ...) {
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
                func_8009948C(arg0, 1);
            } else {
                func_8009948C(arg0, 6);
            }
        }
        break;
    default:
        if (arg0->unk42 == 1) {
            if (d >= 0x9C5) {
                func_8009948C(arg0, 1);
            } else if (d < 1000) {
                func_8009948C(arg0, 6);
            } else {
                switch (func_80015774(0x50)) {
                case 0 ... 5:
                    func_8009948C(arg0, 1);
                    break;
                case 6 ... 7:
                    func_8009948C(arg0, 2);
                    break;
                case 8 ... 9:
                    func_8009948C(arg0, 3);
                    break;
                case 10 ... 11:
                    func_8009948C(arg0, 4);
                    break;
                case 12 ... 13:
                    func_8009948C(arg0, 5);
                    break;
                case 14 ... 15:
                    func_8009948C(arg0, 6);
                    break;
                case 16 ... 17:
                    func_8009948C(arg0, 7);
                    break;
                case 18 ... 19:
                    func_8009948C(arg0, 8);
                    break;
                case 28 ... 31:
                    func_8009948C(arg0, 9);
                    break;
                case 32 ... 35:
                    func_8009948C(arg0, 10);
                    break;
                }
            }
        }
        break;
    }
    return 0;
}

/* AC1 fdat082 func_801C62BC */
void func_80099710(MsnBot *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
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
void func_80099898(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_80098E58;
    arg0->unk54 = func_800994EC;
    arg0->unk58 = func_800992DC;
    arg0->unk5C = func_80099710;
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
void func_80099974(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_80098E58;
    arg0->unk54 = func_800994EC;
    arg0->unk58 = func_800992DC;
    arg0->unk5C = func_80099710;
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

/* AC1 fdat082 func_801C5468 */
void func_80099A50(Obj801C4E64 *arg0) {
    arg0->unk36 = 0x102;
    arg0->unk108 = &D_800A2960;
    func_800A280C(arg0);
}

/* MOA fdat000 func_800A1F50 */
void func_80099A80(MsnActor *arg0) {
    arg0->unk36 = 2;
    func_8004CF74(&arg0->unk64, 0, 0, 0);
}

/* MOA fdat005 func_800A15D8 */
void func_80099AB4(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, MsnVec *arg4, void (*arg5)()) {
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
void func_80099D98(MsnActor *arg0) {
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
void func_8009A030(MsnActor *arg0, s32 arg1) {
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
        func_80099AB4(arg0, 0, 1, 0x200, (MsnVec *)&arg0->unkCC, func_80099D98);
        break;
    case 2:
        func_80099AB4(arg0, 1, 1, 0x200, (MsnVec *)&arg0->unkCC, func_80099D98);
        break;
    case 3:
        func_80099AB4(arg0, 1, 1, 0x200, (MsnVec *)&arg0->unkCC, func_80099D98);
        break;
    case 6:
        func_80099AB4(arg0, 1, 1, 0x200, (MsnVec *)&arg0->unkCC, func_80099D98);
        break;
    case 7:
        func_80099AB4(arg0, 1, 1, 0x200, (MsnVec *)&arg0->unkCC, func_80099D98);
        break;
    case 5:
        func_80099AB4(arg0, 1, 1, 0x200, (MsnVec *)&arg0->unkCC, func_80099D98);
        break;
    case 9:
        func_80099AB4(arg0, 1, 1, 0x200, (MsnVec *)&arg0->unkCC, func_80099D98);
        break;
    case 4:
        func_80099AB4(arg0, 1, 1, 0x200, (MsnVec *)&arg0->unkCC, func_80099D98);
        break;
    case 8:
        func_80099AB4(arg0, 1, 1, 0x200, (MsnVec *)&arg0->unkCC, func_80099D98);
        break;
    case 0x81:
        func_80099AB4(arg0, 0, 0, 0x200, (MsnVec *)&arg0->unkCC, func_80099D98);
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
s32 func_8009A1EC(MsnActor *arg0) {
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
s32 func_8009A388(MsnActor *arg0) {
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
void func_8009A440(MsnActor *arg0) {
    MsnVec r;
    s32 s;
    s32 x;
    s32 y;
    s32 z;
    s32 lx;
    s32 ly;
    s32 lz;

    s = func_8009A1EC(arg0);
    func_800762F4(arg0);
    func_8004B010(0x9F, D_801DFC60.unk6888 + 0x1000, &arg0->unk8, &arg0->unkCC, 100, 8000, 0x2134, 0, 0x32);
    func_800762F4(arg0);
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_8007321C(arg0, &D_800A2EA4) != 0) {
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
                              &D_800A2EC8, 1, 0, 1);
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
        func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, &D_800A2EE8, 1, 0,
                      1, 0, 0, arg0->unk48);
        func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, &D_800A2EE8, 1, 2,
                      3, 0, 0, arg0->unk48);
        ((s32 *)&arg0->unk108)[1] = 0;
    } else {
        ((s32 *)&arg0->unk108)[2]--;
    }
    if (((s32 *)&arg0->unk108)[1] == 0 && func_8009A388(arg0) != 0 && (func_8002CC30() & 0x20)) {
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
void func_8009A744(Obj801C52C0 *arg0, s32 arg1) {
    MsnVec vec;

    vec.unk0 = func_80015774(10000) - 5000;
    vec.unk4 = func_80015774(10000) - 5000;
    vec.unk2 = 0;
    func_800736EC(arg0, arg1, (u8 *)&vec);
}

/* MOA fdat000 func_800A1BD4: steers the actor to a random point up to 5000 to each side */
void func_8009A7A4(Obj801C52C0 *arg0, s32 arg1) {
    MsnVec vec;

    vec.unk0 = func_800157A4(10000) - 5000;
    vec.unk4 = func_800157A4(10000) - 5000;
    vec.unk2 = 0;
    func_80073760(arg0, arg1, (u8 *)&vec);
}

/* MOA fdat000 func_800A1BD4: steers the actor to a random point up to 5000 to each side */
void func_8009A804(Obj801C52C0 *arg0, s32 arg1) {
    MsnVec vec;

    vec.unk0 = func_800157A4(10000) - 5000;
    vec.unk4 = func_800157A4(10000) - 5000;
    vec.unk2 = 0;
    func_8007379C(arg0, arg1, (u8 *)&vec);
}

/* MOA fdat005 func_800A297C (fdat000 func_8009AC40 with fdat005's distances) */
s32 func_8009A864(MsnActor *arg0, s32 arg1, ...) {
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
        func_8009A744((Obj801C52C0 *)arg0, 2);
        return 0;
    }
    k = func_8002CC30() & 0x20;
pick:
    if (k <= 0x10) {
        return 0;
    }
    if (d > 8000) {
        func_8009A744((Obj801C52C0 *)arg0, 2);
        return 0;
    }
    if (d < 2000) {
        func_8009A744((Obj801C52C0 *)arg0, 3);
        return 0;
    }
    switch (arg0->unk41) {
    case 0:
    case 1:
        func_8009A744((Obj801C52C0 *)arg0, D_800A2F14[func_800157F0(9, D_800A2F08, 1)]);
        break;
    case 2:
        func_8009A744((Obj801C52C0 *)arg0, D_800A2F24[func_800157F0(4, D_800A2F20, 1)]);
        break;
    case 3:
        func_8009A744((Obj801C52C0 *)arg0, D_800A2F2C[func_800157F0(4, D_800A2F28, 1)]);
        break;
    case 4:
        func_8009A744((Obj801C52C0 *)arg0, D_800A2F34[func_800157F0(4, D_800A2F30, 1)]);
        break;
    case 5:
        func_8009A744((Obj801C52C0 *)arg0, D_800A2F3C[func_800157F0(4, D_800A2F38, 1)]);
        break;
    case 6:
        func_8009A744((Obj801C52C0 *)arg0, D_800A2F44[func_800157F0(4, D_800A2F40, 1)]);
        break;
    case 7:
        func_8009A744((Obj801C52C0 *)arg0, D_800A2F4C[func_800157F0(4, D_800A2F48, 1)]);
        break;
    case 8:
        func_8009A744((Obj801C52C0 *)arg0, D_800A2F54[func_800157F0(4, D_800A2F50, 1)]);
        break;
    case 9:
        func_8009A744((Obj801C52C0 *)arg0, D_800A2F5C[func_800157F0(4, D_800A2F58, 1)]);
        break;
    }
    return 0;
}

/* MOA fdat005 func_800A2BEC without the hover */
void func_8009AAD4(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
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

void func_8009ABC8(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_8009A030;
    arg0->unk58 = func_8009A440;
    arg0->unk5C = func_8009AAD4;
    arg0->unk3F = 2;
    arg0->unk3E = 20;
    arg0->unk164 *= 4;
    ((OvBotVars *)&arg0->unkFC)->unk114 = 0;
    ((OvBotVars *)&arg0->unkFC)->unk11C = 0;
    arg0->unk54 = func_8009A864;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_8009AC68(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_8009A030;
    arg0->unk58 = func_8009A440;
    arg0->unk5C = func_8009AAD4;
    arg0->unk3E = 20;
    ((OvBotVars *)&arg0->unkFC)->unk11C = 1;
    arg0->unk54 = func_8009A864;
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

/* AC1 fdat082 func_801C6568 */
void func_8009AD14(Obj801C4E64 *arg0) {
    arg0->unk36 = 1;
    func_8004CF74(&arg0->unk64, 0, 0, 0);
}

/* MOA fdat005 func_800A3D4C */
void func_8009AD48(OvArea *arg0, s32 arg1) {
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

s32 func_8009AD98(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...) {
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
                func_8009AD48(arg0, arg1);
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
        func_8009AD48(arg0, 0xA);
        break;
    }
    return 0;
}

/* MOA fdat005 func_800A3EF8 */
s32 func_8009AEE4(OvLift *arg0) {
    return func_800131F4(&arg0->unk22, arg0->unk16, arg0->unk18, 0, &D_801E2DE0[0].unk8, D_801E2DE0[0].unk28,
                         D_801E2DE0[0].unk2A);
}

/* MOA fdat005 func_800A3F44 */
s32 func_8009AF30(OvArea *arg0, s32 arg1) {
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
            D_800A2F60.unk4 = (s16)t->unk1E <= 0 ? (t->unk1E += t->unk12, t->unk1C) : t->unk1A;
            func_80014260(&D_800A2F60, &t->unk8, k, dir);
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
            if (t->unk10 == 2 && t->unk11 >= t->unk13 && arg0->unk38->unkA == 0 && func_8009AEE4(t) != 0) {
                func_8009AD48(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0 && func_8009AEE4(t) == 0) {
            func_8009AD48(arg0, 2);
        }
        return 0;
    }
    return 0;
}

/* AC1 fdat082 func_801C6A18 */
void func_8009B24C(MsnArea *arg0) {
    switch (func_8009AF30(arg0, arg0->unk38->unk7)) {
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
void func_8009B324(OvArea *arg0) {
    u8 unused[0x90];
    OvLift *t;
    s32 w;
    s32 d;
    s32 h;

    t = (OvLift *)func_8006FED8(0x1A);
    arg0->unk2C = t;
    t->unk0 = func_8009B24C;
    t->unk4 = func_8009AD98;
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
void func_8009B42C(OvArea *arg0, OvVec *arg1, s32 arg2) {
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
s32 func_8009B4CC(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...) {
    switch (arg1) {
    case 0x8100:
        if (((*arg2)->unkC & 7) != 2) {
            return 0;
        }
    case 0x8200:
        func_8009B42C(arg0, (OvVec *)&arg0->unk10, ((OvDoorArg *)arg0->unk38)->unkA);
        return 1;
    }
    return 0;
}

/* MOA fdat005 func_800A45E8 */
s32 func_8009B544(OvArea *arg0, s32 arg1, OvMsgSrc **arg2, ...) {
    if (arg1 == 0x8100 && ((*arg2)->unkC & 7) == 2) {
        func_8009B42C(&D_801BC328[*arg0->unk28], (OvVec *)&arg0->unk10, *(u8 *)arg0->unk38);
        return 1;
    }
    return 0;
}

/* MOA fdat005 func_800A4660 */
void func_8009B5BC(OvArea *arg0) {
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
            func_8009B42C(arg0, NULL, 0);
        }
    } else {
        t->unk1A = 0;
        func_8004B274(p->unk8, (u8 *)((arg0 - D_801BC328) + 0x3000), (OvVec *)&arg0->unk10, 100, 8000, 10000,
                      abs(t->unkA));
    }
}

/* MOA fdat005 func_800A48CC */
void func_8009B828(OvArea *arg0) {
    s32 unused[36];
    OvDoor *task;
    u16 val;

    task = func_8006FED8(0xC);
    arg0->unk2C = (OvLift *)task;
    task->unk0 = func_8009B5BC;
    task->unk4 = func_8009B4CC;
    task->unk10 = ((OvDoorArg *)arg0->unk38)->unk7;
    task->unk12 = 0;
    task->unk16 = ((OvDoorArg *)arg0->unk38)->unk0 << 5;
    val = ((OvDoorArg *)arg0->unk38)->unk0;
    task->unk1A = 0;
    task->unk14 = val;
    task->unk18 = (s16)val * 0x11;
}

/* MOA fdat005 func_800A4964 */
void func_8009B8C0(OvArea *arg0) {
    OvLift *task;

    task = func_8006FED8(0);
    arg0->unk2C = task;
    task->unk4 = func_8009B544;
}

/* MOA fdat005 func_800A50BC (without the box the trigger hands on) */
void func_8009B8F8(OvArea *arg0) {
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
s32 func_8009B998(OvArea *arg0, s32 arg1, s32 arg2, ...) {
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
                    D_800A2F68.unk11 = t->unk3 * 100;
                    func_80084598(0, &v, D_800A2F68.unk11 & 0x3FC, t->unk3 * 2 - 1, (s32 *)&D_800A2F68);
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
                    func_8009B8F8(arg0);
                    func_80088030(t->unk6, t->unk7, t->unk8, t->unkA, t->unkB);
                } else {
                    func_8009B8F8(arg0);
                }
            } else {
                t->unk0 = d;
            }
        }
    }
    return 0;
}

/* MOA fdat005 func_800A4964 */
void func_8009BBA8(OvArea *arg0) {
    OvLift *task;

    task = func_8006FED8(0);
    arg0->unk2C = task;
    task->unk4 = func_8009B998;
}

/* AC1 fdat042 func_801C712C */
void func_8009BBE0(Obj801C712C *arg0) {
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

/* AC1 fdat042 func_801C71EC */
void func_8009BC90(MsnObj *arg0) {
    u8 unused[0x90];
    MsnTask *task;

    task = (MsnTask *)func_8006FED8(2);
    arg0->unk2C = task;
    task->unk10 = (MsnArea *)arg0 - (MsnArea *)D_801BC328;
    arg0->unk2C->unk0 = func_8009BBE0;
}

/* MOA fdat005 func_800A56E0 */
void func_8009BCE0(OvTrigBox *arg0) {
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
                D_800A3034 = 1;
            }
        } else if (arg0->unk28 == 0) {
            D_800A3034 = 0;
        }
        if (D_80097A18 != 3 || D_800A3034 != 0) {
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
void func_8009C044(OvZone *arg0) {
    OvLift *task;

    task = func_8007141C(0);
    arg0->unk14 = task;
    task->unk0 = func_8009BCE0;
}

void func_8009C07C(MsnActor *arg0) {
    arg0->unk40 = 0;
    func_8007321C(arg0, D_800A2F8C);
    func_80076B7C(arg0);
}

void func_8009C0B4(void) {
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

    k = 100 - D_801F4588.unkE;
    {
        MsnActor *q;

        q = &D_801DFC60.unk3180[D_801DFC60.unk580[D_800A2F7C[0]].unk1];
        q->unk4C = NULL;
        q->unk50 = NULL;
        q->unk54 = NULL;
        q->unk58 = NULL;
        q->unk5C = NULL;
    }
    {
        MsnActor *q;

        q = &D_801DFC60.unk3180[D_801DFC60.unk580[D_800A2F70[0]].unk1];
        q->unk4C = NULL;
        q->unk50 = NULL;
        q->unk54 = NULL;
        q->unk58 = NULL;
        q->unk5C = func_8009C07C;
    }
    sp = &D_801DFC60.unk580[D_800A2F70[0]];
    if (sp->unk0 == 1) {
        pv = &v;
        a = &D_801DFC60.unk3180[D_801DFC60.unk580[D_800A2F70[0]].unk1];
        b = &D_801DFC60.unk3180[D_801DFC60.unk580[D_800A2F7C[0]].unk1];
        b->unk64.unk18 = 0;
        func_80072360(b, pv, 10, 10, 1, 1);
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

        f = &D_801DFC60.unk3180[D_801DFC60.unk580[D_800A2F7C[0]].unk1];
        f->unk64.unk12 = func_80013D28(f->unk64.unk12, 0, 0x20);
        f->unk64.unk14 = func_80013D28(f->unk64.unk14, 0, 0x20);
        f->unk64.unk16 = func_80013D28(f->unk64.unk16, 0, 0x20);
    }
    if (k == 50) {
        StgVec3 s;
        MsnVec p;
        MsnVec d;
        MsnActor *c;
        MsnActor *e;

        s = D_80097D40;
        c = &D_801DFC60.unk3180[D_801DFC60.unk580[D_800A2F70[0]].unk1];
        e = &D_801DFC60.unk3180[D_801DFC60.unk580[D_800A2F7C[0]].unk1];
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

void func_8009C5D0(MsnActor *arg0) {
    func_8004B010(0xAF, (u8 *)D_801E64E8 + 0x1000, &arg0->unk8, &arg0->unkCC, 100, 8000, 0x2134, 0, 0x32);
    func_8004B464(0xB0, (OvVec *)&arg0->unk8, 100, 0);
}

/* Every 32 frames calls func_80084020 (kind 0x31) on each actor of the D_800A2F74 spawn list. The list address goes
   through a block-local `q` set before the 0x1F test (retail's copy into p); the dead tests keep CSE from knowing p
   and give the call's &sc/&pos their loop-top sets; the actor address is an integer sum, product first. */
void func_8009C648(void) {
    StgVec3 sc;
    OvVec pos;
    OvVec vel;
    OvVec rot;
    MsnActor *a;
    StgWorld *w;
    MsnActor *acts;
    u8 *p;
    s32 n;
    s32 k;
    StgVec3 *ps;
    OvVec *pp;

    {
        u8 *q;
        OvSpawn *s;

        n = 0;
        q = D_800A2F74;
        s = &D_801E01E0[*q++];
        if (s->unk0 != 1) {
            goto loop;
        }
        n++;
        goto done;
    loop:
        if (*q == 0xFF) {
            goto done;
        }
        s = &D_801E01E0[*q++];
        if (s->unk0 != 1) {
            goto loop;
        }
        n++;
    }
done:
    if ((u8)n == 3) {
        return;
    }
    {
        u8 *q = D_800A2F74;
        if ((++D_800A2F88 & 0x1F) != 0) {
            return;
        }
        p = q;
    }
    if ((u8)(u32)p & 0x100) {
        p = 0;
    }
    w = &D_801DFC60;
    acts = w->unk3180;
    sc = D_80097D40;
    rot.unk0 = 0x400;
    rot.unk2 = 0;
    rot.unk4 = 0;
    k = *p++;
    do {
        ps = &sc;
        pp = &pos;
        if ((u8)k & 0x100) { ps = 0; pp = 0; }
        a = (MsnActor *)(k[w->unk580].unk1 * sizeof(MsnActor) + (u32)acts);
        vel.unk0 = 0;
        vel.unk2 = 100;
        vel.unk4 = 0;
        pos.unk0 = a->unk8.unk0;
        pos.unk2 = -100;
        pos.unk4 = a->unk8.unk4 - 500;
        func_80084020(a, ps, pp, &rot, &vel, 0x31, 0, 100);
    } while ((k = *p++) != 0xFF);
}

/* MOA fdat015 func_800A4070: clears the callbacks of spawn record arg0's actor */
void func_8009C810(s32 arg0) {
    MsnActor *a;

    a = &D_801DFC60.unk3180[D_801DFC60.unk580[arg0].unk1];
    a->unk4C = NULL;
    a->unk50 = NULL;
    a->unk54 = NULL;
    a->unk58 = NULL;
    a->unk5C = NULL;
}

/* MOA fdat015 func_800A40C8: runs the kind procedure of spawn record arg0's actor */
void func_8009C868(s32 arg0) {
    MsnActor *a;

    a = &D_801DFC60.unk3180[D_801DFC60.unk580[arg0].unk1];
    (*(D_80097A1C->unk20 + a->unk8.unk6))(a);
}

void func_8009C8E4(void) {
}

void func_8009C8EC(void) {
}

void func_8009C8F4(void) {
}

void func_8009C8FC(s32 arg0) {
    switch (arg0) {
    case 0:
        if (D_800A2FB0 != 0) {
            func_8008A558(0x201);
            D_800A2F83 = 1;
            D_801E6540.unk0 = 0;
            D_800A2FB0 = 0;
            D_801E6540.unk1C.unk0 = ((StgModelsPP *)&D_801A15B8)->unk7854.unk0;
            D_801E6540.unk1C.unk2 = ((StgModelsPP *)&D_801A15B8)->unk7854.unk2;
            D_801E6540.unk1C.unk4 = ((StgModelsPP *)&D_801A15B8)->unk7854.unk4;
            D_801E6540.unk24.unk0 = ((StgModelsPP *)&D_801A15B8)->unk785C.unk0;
            D_801E6540.unk24.unk2 = ((StgModelsPP *)&D_801A15B8)->unk785C.unk2;
            D_801E6540.unk24.unk4 = ((StgModelsPP *)&D_801A15B8)->unk785C.unk4;
        }
        break;
    case 1:
        if (D_800A2F83 != 0) {
            D_800A2F84++;
        }
        break;
    }
}

INCLUDE_RODATA("asm/USA/fdat035/nonmatchings/fdat035", D_80097D40);

/* The stage's script tick: brings in the spawn lists as the counters reach their marks, the closing camera, and the
   boss pair once the player leaves node 3's box */
void func_8009C9C4(void) {
    MsnVec v[2];
    StgRec88 *b;
    StgRec3E *r;
    OvSpawn *s;
    u8 n;
    u8 i;
    s32 k;
    OvNode *nd;
    MsnActor *a;

    if (D_800A2FB6) {
        D_800A2FB6 = 0;
        func_8008A558(0);
        D_801E2E46 = 1;
        D_800A3038[3] = 0;
        D_800A3038[2] = 0;
        D_800A3038[1] = 0;
        D_800A3038[0] = 0;
    }
    if (D_800A2F83) {
        u8 *p = D_800A2F80;

        if (D_800A2FB8 < 8) {
            do {
                s = &D_801DFC60.unk580[*p++];
                if (s->unk0 != 1) {
                    func_80076A64(s);
                    D_800A2FB8++;
                }
            } while (*p != 0xFF && D_800A2FB8 < 8);
        }
        switch (D_800A2FB7) {
        case 0:
            if (D_800A2F84 >= 2) {
                func_80050ED0(0, 0, 0x31);
                D_800A2FB7++;
            }
            break;
        case 1:
            if (D_800A2F84 >= 4) {
                func_80050ED0(0, 0, 0x32);
                D_800A2FB7++;
            }
            break;
        case 2:
            if (D_800A2F84 >= 6) {
                func_80050ED0(0, 0, 0x33);
                D_800A2FB7++;
            }
            break;
        case 3:
            if (D_800A2F84 < 8) {
                break;
            }
        default:
            D_800A2FB7++;
            break;
        case 40:
            D_800A2F83 = 0;
            func_8008A558(0x202);
            D_801E6540.unk0 = 0;
            D_801E6540.unk1C.unk0 = ((StgModelsPP *)&D_801A15B8)->unk7854.unk0;
            D_801E6540.unk1C.unk2 = ((StgModelsPP *)&D_801A15B8)->unk7854.unk2;
            D_801E6540.unk1C.unk4 = ((StgModelsPP *)&D_801A15B8)->unk7854.unk4;
            D_801E6540.unk24.unk0 = ((StgModelsPP *)&D_801A15B8)->unk785C.unk0;
            D_801E6540.unk24.unk2 = ((StgModelsPP *)&D_801A15B8)->unk785C.unk2;
            D_801E6540.unk24.unk4 = ((StgModelsPP *)&D_801A15B8)->unk785C.unk4;
            b = &D_80042740;
            n = b->unk86;
            for (i = 0; i < n; i++) {
                r = &b->unk88[i];
                D_800A3038[i] = r->unkE - r->unk10;
                r->unk10 = r->unkE;
            }
            D_800A2FB5 = 1;
            for (k = 4; k < 0x100; k++) {
                s = &D_801DFC60.unk580[k];
                if (s->unk4[3] == 2 && s->unk0 == 3) {
                    s->unk0 = 0;
                    s->unk14 &= 0xFF3F;
                    s->unk2 = s->unk16[2];
                }
            }
            break;
        }
    }
    if (D_801DFC60.unk3180[0].unk8.unk2 <= 0) {
        if (D_801DFC60.unk3180[0].unk8.unk4 < 0xED1 && D_800A2FB5) {
            if (D_800A2FBC) {
                u8 *p = D_800A2F78;

                func_80076A64(&D_801DFC60.unk580[D_800A2F74[0]]);
                ((MsnActor *(*)(s32))func_8009C810)(D_800A2F74[0])->unk58 = func_8009C5D0;
                func_80076A64(&D_801DFC60.unk580[D_800A2F74[1]]);
                ((MsnActor *(*)(s32))func_8009C810)(D_800A2F74[1])->unk58 = func_8009C5D0;
                func_80076A64(&D_801DFC60.unk580[D_800A2F74[2]]);
                ((MsnActor *(*)(s32))func_8009C810)(D_800A2F74[2])->unk58 = func_8009C5D0;
                func_8008A558(0x103, func_8009C648);
                D_800A2FBC = 0;
                do {
                    s = &D_801DFC60.unk580[*p++];
                    if (s->unk0 != 1) {
                        func_80076A64(s);
                    }
                } while (*p != 0xFF);
                func_80050ED0(0, 0, 0x37);
                D_800A2FB4 = 1;
            } else {
                u8 *p = D_800A2F78;

                do {
                    s = &D_801DFC60.unk580[*p++];
                    if (s->unk0 == 0) {
                        func_80076A64(s);
                    }
                } while (*p != 0xFF);
            }
        }
    }
    if (D_800A2FB4) {
        OvSpawn *s;
        u8 *p;

        n = 0;
        p = D_800A2F78;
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
            D_800A2FB4 = 0;
            func_8008A558(0x304, func_8009C648);
            D_80097A28 = 1;
            return;
        }
        nd = &D_801D9250[3];
        v[0].unk0 = nd->unk0 + (nd->unk22 << 8);
        v[1].unk0 = nd->unk0 + (nd->unk25 << 8);
        v[0].unk2 = nd->unk2 + (nd->unk23 << 8);
        v[1].unk2 = nd->unk2 + (nd->unk26 << 8);
        v[0].unk4 = nd->unk4 + (nd->unk24 << 8);
        v[1].unk4 = nd->unk4 + (nd->unk27 << 8);
        if (D_80097A2A != 0xFFFF) {
            a = &D_801DFC60.unk3180[0];
            if (a->unk8.unk2 <= 0 &&
                (a->unk8.unk0 < v[0].unk0 || v[1].unk0 < a->unk8.unk0 || a->unk8.unk2 < v[0].unk2 ||
                 a->unk8.unk4 < v[0].unk4 || v[1].unk4 < a->unk8.unk4)) {
                D_800A2FB4 = 0;
                func_80076A64(&D_801DFC60.unk580[D_800A2F7C[0]]);
                func_8009C810(D_800A2F7C[0]);
                func_80076A64(&D_801DFC60.unk580[D_800A2F70[0]]);
                ((MsnActor *(*)(s32))func_8009C810)(D_800A2F70[0])->unk5C = func_8009C07C;
                func_8008A558(0x105, func_8009C0B4);
                func_80076B7C(&D_801DFC60.unk3180[D_801DFC60.unk580[D_800A2F7C[0]].unk1]);
                func_80050ED0(0, 0, 0xC7);
                func_8004A664(0x100);
            }
        }
    }
    func_80088760();
}

void func_8009D1A4(void) {
    StgRec88 *b = &D_80042740;
    u8 n = b->unk86;
    u8 i;
    StgRec3E *r;

    for (i = 0; i < n; i++) {
        r = &b->unk88[i];
        r->unkE += D_800A3038[i];
    }
}

/* AC1 fdat082 func_801C74A8 */
void func_8009D210(Obj801C4E64 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004B464(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004B274(arg0->unk108->unk3B, D_801E64E8->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

/* AC1 fdat082 func_801C7528 */
void func_8009D290(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

/* AC1 fdat082 func_801C7550 */
void func_8009D2B8(MsnActor *arg0, MsnDef *arg1) {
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

/* AC1 fdat082 func_801C75BC */
void func_8009D328(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

/* AC1 fdat082 func_801C75D8 */
void func_8009D344(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

/* AC1 fdat082 func_801C75F8 */
void func_8009D364(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

/* AC1 fdat082 func_801C7614 */
void func_8009D380(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

/* AC1 fdat082 func_801C7630 */
void func_8009D39C(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

/* AC1 fdat082 func_801C7650 */
void func_8009D3BC(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

/* AC1 fdat082 func_801C766C */
void func_8009D3D8(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

/* AC1 fdat082 func_801C768C */
void func_8009D3F8(Obj801C4E64 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004C498(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_8007528C(arg0, arg1, 1, 0x200, &arg0->unkCC, func_8009D918);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

/* AC1 fdat082 func_801C7728 */
void func_8009D490(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, u16 *arg4) {
    MsnVec v;
    s32 unused[2];
    MsnVec r;
    MsnVec out;
    MsnVec w;
    s32 x;
    s32 z;
    s32 n;

    func_8007424C(arg0, 0x10, func_8009D644);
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
void func_8009D644(MsnActor *arg0) {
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

/* AC1 fdat082 func_801C7BAC */
void func_8009D918(MsnActor *arg0) {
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
            func_8009D210(arg0);
            func_8009D2B8(arg0, def);
            goto low;
        }
    }
rise:
    t = arg0->unkCE + 0x100;
    arg0->unkCE = t;
    if ((s16)t >= 0x2581) {
        arg0->unkCE = 0x2580;
    }
    func_8009D290(arg0, def);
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
void func_8009DC00(MsnActor *arg0) {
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
    func_8009D210(arg0);
    func_8009D2B8(arg0, def);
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
void func_8009DF04(MsnActor *arg0, MsnDef *arg1, MsnBurst *arg2) {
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

/* AC1 fdat082 func_801C848C */
void func_8009E1E8(MsnActor *arg0) {
    MsnDef *def;
    u32 f;
    s32 m;

    def = arg0->unk108;
    func_80073CF4(arg0);
    if ((u32)(arg0->unk64.unkA - 3) < 9) {
        func_8009D210(arg0);
        func_8009D2B8(arg0, def);
    } else {
        func_8009D290(arg0, def);
    }
    f = arg0->unk64.unkA;
    if (f < 0x15) {
        if ((s16)f == 8) {
            func_8004B464(def->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_8009D328(arg0, def);
    } else {
        func_8009D344(arg0, def);
    }
    m = (s16)arg0->unk64.unkA;
    if (def->unk46 < m && m < def->unk47) {
        func_8009DF04(arg0, def, &def->unk3C);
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

/* AC1 fdat082 func_801C8640 */
void func_8009E398(MsnActor *arg0) {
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
        func_8009D2B8(arg0, def);
    } else {
        t = arg0->unkCE + 0x100;
        arg0->unkCE = t;
        if ((s16)t >= 0x2581) {
            arg0->unkCE = 0x2580;
        }
        func_8009D290(arg0, def);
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
        func_8009D328(arg0, def);
    } else {
        func_80077E08(arg0, def);
    }
    m = (s16)arg0->unk64.unkA;
    if (def->unk48 < m && m < def->unk49) {
        b = def->unk3C;
        b.unk2 *= 4;
        func_8009DF04(arg0, def, &b);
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

/* AC1 fdat082 func_801C891C */
void func_8009E66C(MsnActor *arg0) {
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
s32 func_8009E770(OvNode *arg0, s32 arg1) {
    if (arg0->unk28 == arg1) {
        return 1;
    }
    if (arg0->unk29 == arg1) {
        return 1;
    }
    if (*(u16 *)&arg0->unk28 == 0) {
        return 0;
    }
    if (arg0->unk28 != 0 && func_8009E770(&D_801D9250[arg0->unk28], arg1)) {
        return 1;
    }
    if (arg0->unk29 != 0 && func_8009E770(&D_801D9250[arg0->unk29], arg1)) {
        return 1;
    }
    return 0;
}

/* MOA fdat005 func_800A7ECC */
s32 func_8009E840(OvNode *arg0, s32 arg1, s32 arg2) {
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
        a = func_8009E840(&D_801D9250[arg0->unk28], arg1, arg2);
    } else {
        a = 9999;
    }
    if (arg0->unk29 != 0) {
        b = func_8009E840(&D_801D9250[arg0->unk29], arg1, arg2);
    } else {
        b = 9999;
    }
    if (a <= b) {
        return a;
    }
    return b;
}

/* MOA fdat000 func_800A47DC */
void func_8009E94C(MsnActor *arg0, s32 arg1, u32 *arg2) {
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
            (i == arg1 || func_8009E770(m, arg1))) {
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
s32 func_8009EB14(MsnActor *arg0) {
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
        func_8009E94C(arg0, arg0->unk124, bits);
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

/* AC1 fdat082 func_801C9158 */
void func_8009EEB4(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800736EC(arg0, arg1, D_8003BCA4);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* AC1 fdat082 func_801C91B8 */
void func_8009EF10(MsnActor *arg0, s32 arg1, MsnVec *arg2) {
    if (arg0->unk126 == -1) {
        func_800737D8(arg0, arg1, arg2);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* AC1 fdat082 func_801C91B8 */
void func_8009EF68(MsnActor *arg0, s32 arg1, MsnVec *arg2) {
    if (arg0->unk126 == -1) {
        func_800736EC(arg0, arg1, arg2);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* AC1 fdat082 func_801C9270 */
void func_8009EFC0(MsnActor *arg0, u32 arg1) {
    MsnVec v;

    if (arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_8009EEB4(arg0, 0x38);
            return;
        }
        if (arg0->unk3D == 0xC0) {
            v.unk4 = 0;
            v.unk0 = 0;
            v.unk2 = 0x7FFF;
            func_8009EF10(arg0, 0x41, &v);
            return;
        }
        v.unk0 = func_80015774(0x1F4) - 0xFA;
        v.unk4 = func_80015774(0x1F4) - 0xFA;
        v.unk2 = 0;
        func_8009EF68(arg0, arg1, &v);
        return;
    }
    if ((u32)(arg1 - 0x30) < 8) {
        if (arg0->unk3D == 0xC0) {
            v.unk4 = 0;
            v.unk0 = 0;
            v.unk2 = 0x7FFF;
            func_8009EF10(arg0, 0x41, &v);
            return;
        }
        func_8009EEB4(arg0, arg1);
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
                func_8009EF10(arg0, arg1, &v);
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
            func_8009EF10(arg0, 0x40, &v);
        }
    }
}

/* MOA fdat000 func_800A508C */
s32 func_8009F1FC(MsnActor *arg0, s32 arg1, ...) {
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
            x = func_8009E840(&D_801D8F50.unk300[n->unk28], arg0->unk124, 0);
            if (func_8009E840(&D_801D8F50.unk300[n->unk29], arg0->unk124, 0) >= x) {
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
        if (arg0->unkFE != 0 && func_8009EB14(arg0) != 0) {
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
            func_8009EFC0(arg0, k[def->unk397]);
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

/* AC1 fdat082 func_801C9A10 */
s32 func_8009F758(MsnActor *arg0, MsnAttack *arg1, s32 arg2, s32 arg3) {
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
void func_8009F9E0(MsnActor *arg0, MsnAttack *arg1) {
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
    hit = func_8009F758(arg0, arg1, 0, t->unk0);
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
                        func_8009D490(arg0, 0, 0, 0x100, (u16 *)&arg0->unkCC);
                    }
                }
                switch (arg1->unk2 & 0xF) {
                default:
                    goto shot;
                case 0:
                    func_80083AA4(arg0, &arg1->unk22, seg, &seg[1], t->unk0, arg1->unk12, 7, D_800A2FC0, 0x14, 3, 0x78,
                                  D_800A2FC4, D_800A2FC8, 0, 4);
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
                    func_80083AA4(arg0, &arg1->unk22, seg, &seg[1], t->unk0, arg1->unk12, 7, D_800A2FCC, 0x14, 3, 0x78,
                                  D_800A2FD0, D_800A2FD4, 0, 4);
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
void func_800A01B0(MsnActor *arg0, MsnAttack *arg1) {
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
    hit = func_8009F758(arg0, arg1, 0, spd);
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

void func_800A0518(MsnActor *arg0, MsnAttack *arg1) {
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
            func_8009F758(arg0, arg1, 0, 0);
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
s32 func_800A0888(OvActor *arg0, OvVec *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

/* MOA fdat000 func_800A67B4 */
void func_800A08DC(MsnActor *arg0) {
    MsnPoint pts[3];
    MsnPoint *p;
    s32 i;

    if (func_80054954(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, 2, pts) != 0) {
        for (i = 2, p = pts; i != 0; i--, p++) {
            func_80084A9C(0, &p->unk4, 0x29, 0x14, (func_8002CC30() & 1) + 3, D_800A2FD8, D_80097A2E, D_800A2FE0, D_800A2FE4)->unk12 = 0x50;
        }
    }
}

/* MOA fdat000 func_800A6890 */
s32 func_800A09B8(MsnActor *arg0) {
    MsnDef *def;

    def = arg0->unk108;
    func_800A08DC(arg0);
    return func_8007321C(arg0, &D_800A2FEC[def->unk4B]);
}

/* MOA fdat000 func_800A68E8 */
void func_800A0A10(MsnActor *arg0) {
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
        if (func_800A09B8(arg0) != 0) {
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
            func_800A01B0(arg0, a);
            break;
        case 1:
            func_800A0518(arg0, a);
            break;
        case 2:
            func_8009F9E0(arg0, a);
            break;
        }
    }
}

/* AC1 fdat082 func_801CB0C0 */
void func_800A0E6C(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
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
            func_80074E4C(arg0, arg0->unk135, 1, (MsnVec *)&arg0->unkCC, func_8009E66C);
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
            func_800755E8(arg0, k, 0x400, (MsnVec *)&arg0->unkCC, func_80073498(arg0, arg1->unk4), func_8009D918);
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

/* AC1 fdat082 func_801CB40C */
void func_800A11AC(Obj801C52C0 *arg0) {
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
void func_800A1248(Obj801CACF8 *arg0) {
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
s32 func_800A1380(MsnActor *arg0) {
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
void func_800A14A8(MsnActor *arg0, s32 arg1) {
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
            func_8009D3F8(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_8009D3F8(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_8009D3F8(arg0, 0x21);
            return;
        case 0xE:
        case 0xF:
        case 0x31:
            func_8009D3F8(arg0, 0x1B);
            return;
        case 0x10:
        case 0x11:
        case 0x36:
            func_8009D3F8(arg0, 0x22);
            return;
        case 0x12:
        case 0x13:
        case 0x37:
            func_8009D3F8(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_8009D3F8(arg0, 0x1C);
            return;
        case 0xB:
        case 0xC:
        case 0x33:
            func_8009D3F8(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= 0xFFEF;
            func_8009D3F8(arg0, 0x18);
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
                func_800743D8(arg0, 2, 1, 0, 2, def->unk1, func_800A1248);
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
            if (func_800A1380(arg0) != 0) {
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
                func_800743D8(arg0, 4, 1, 0, 2, def->unk1, func_800A1248);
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
            if (func_800A1380(arg0) != 0) {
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
                func_800743D8(arg0, 6, 1, 0, 2, def->unk1, func_800A1248);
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
            if (func_800A1380(arg0) != 0) {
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
                func_800743D8(arg0, 0xF, 1, 0, 2, def->unk1, func_800A1248);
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
            if (func_800A1380(arg0) != 0) {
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
                func_800743D8(arg0, 0x11, 1, 0, 2, def->unk1, func_800A1248);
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
            if (func_800A1380(arg0) != 0) {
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
                func_800743D8(arg0, 0x13, 1, 0, 2, def->unk1, func_800A1248);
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
            if (func_800A1380(arg0) != 0) {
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
                func_800743D8(arg0, 9, 1, 0, 2, def->unk1, func_800A1248);
            } else {
                func_800743D8(arg0, 8, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        default:
            if (func_800A1380(arg0) != 0) {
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
                func_800743D8(arg0, 0xC, 1, 0, 2, def->unk1, func_800A1248);
            } else {
                func_800743D8(arg0, 0xB, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        default:
            if (func_800A1380(arg0) != 0) {
                func_800743D8(arg0, 0xB, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = def->unk22;
                break;
            }
            break;
        }
        break;
    case 0:
        if (func_800A1380(arg0) != 0) {
            func_8007427C(arg0, 0, 1, D_80073D44);
            arg0->unk64.unkE = def->unk22;
            break;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_800A1380(arg0) != 0) {
                if (arg0->unk64.unk0 == 0x38) {
                    func_80074774(arg0, 0x16, 1, 0xFF, def->unkD, D_80073E04);
                    goto slow;
                }
                func_80074774(arg0, 0x16, 1, 0xFF, def->unkD, D_80073E04);
            }
        } else {
        stagger:
            func_8007528C(arg0, 0x19, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009D918);
        }
        break;
    case 0x41:
        func_8007528C(arg0, 0x1A, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009D918);
        break;
    case 0x42:
        func_8007528C(arg0, 0x20, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009D918);
        break;
    case 0x43:
        func_8007528C(arg0, 0x21, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009D918);
        break;
    case 0x44:
        func_8007528C(arg0, 0x1B, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009D918);
        break;
    case 0x45:
        func_8007528C(arg0, 0x22, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009D918);
        break;
    case 0x46:
        func_8007528C(arg0, 0x23, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009D918);
        break;
    case 0x47:
        func_8007528C(arg0, 0x1C, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009D918);
        break;
    case 0x48:
        func_8007528C(arg0, 0x1D, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009D918);
        break;
    case 0x4B:
        func_8007528C(arg0, 0x18, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009D918);
        break;
    case 0x60:
        func_8009D290(arg0, def);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004B464(0xE, &arg0->unk8, 60, 0);
        }
        switch (k) {
        case 1:
            func_800743D8(arg0, 2, 1, 0, 2, def->unk1, func_800A1248);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 2:
            func_800743D8(arg0, 4, 1, 0, 2, def->unk1, func_800A1248);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 3:
            func_800743D8(arg0, 6, 1, 0, 2, def->unk1, func_800A1248);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 6:
            func_800743D8(arg0, 0xF, 1, 0, 2, def->unk1, func_800A1248);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 7:
            func_800743D8(arg0, 0x11, 1, 0, 2, def->unk1, func_800A1248);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 8:
            func_800743D8(arg0, 0x13, 1, 0, 2, def->unk1, func_800A1248);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 4:
            func_800743D8(arg0, 9, 1, 0, 2, def->unk1, func_800A1248);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 5:
            func_800743D8(arg0, 0xC, 1, 0, 2, def->unk1, func_800A1248);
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
        func_8009D290(arg0, def);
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
        func_80075004(arg0, 0x30, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC00);
        break;
    case 0x31:
        func_80075004(arg0, 0x34, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC00);
        break;
    case 0x32:
        func_80075004(arg0, 0x35, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC00);
        break;
    case 0x35:
        func_80075004(arg0, 0x31, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC00);
        break;
    case 0x37:
        func_80075004(arg0, 0x37, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC00);
        break;
    case 0x33:
        func_80075004(arg0, 0x32, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC00);
        break;
    case 0x34:
        func_80075004(arg0, 0x33, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC00);
        break;
    case 0x36:
        func_80075004(arg0, 0x36, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC00);
        break;
    case 0x38:
        if ((((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0 >= 0 ? ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0 : -((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0) >= 21
            || (((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4 >= 0 ? ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4 : -((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4) >= 21) {
            r = -func_8002AFC0(((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0, ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4);
            r = r - arg0->unk10.unk2 + 0x100;
            switch (r >> 9 & 7) {
            case 0:
                func_80075004(arg0, 0x31, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC00);
                break;
            case 1:
                func_80075004(arg0, 0x37, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC00);
                break;
            case 2:
                func_80075004(arg0, 0x33, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC00);
                break;
            case 3:
                func_80075004(arg0, 0x35, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC00);
                break;
            case 4:
                func_80075004(arg0, 0x30, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC00);
                break;
            case 5:
                func_80075004(arg0, 0x34, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC00);
                break;
            case 6:
                func_80075004(arg0, 0x32, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC00);
                break;
            case 7:
                func_80075004(arg0, 0x36, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009DC00);
                break;
            }
            break;
        }
        func_8007427C(arg0, 0, 1, D_80073D44);
        func_8009D290(arg0, def);
        arg0->unk64.unkE = def->unk22;
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004D1D0(&arg0->unk64) != 0) {
            arg0->unk36 &= 0xFFEF;
        }
        func_800743D8(arg0, 0x38, 1, 0, 0, NULL, func_8009E1E8);
    slow:
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004D1D0(&arg0->unk64) != 0) {
            arg0->unk36 &= 0xFFEF;
        }
        func_8007528C(arg0, 0x2F, 1, 0x400, (MsnVec *)&arg0->unkCC, func_8009E398);
        break;
    case 0x22:
        if ((u32)(arg0->unk64.unk0 - 0x2D) >= 2) {
            *(MsnVec *)&arg0->unkCC = *(MsnVec *)&D_8003BCA4;
        }
        func_80074E4C(arg0, arg0->unk135, 1, (MsnVec *)&arg0->unkCC, func_8009E66C);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004D1D0(&arg0->unk64) != 0) {
                arg0->unk36 &= 0xFFEF;
            }
            func_80074E4C(arg0, arg0->unk135, -1, (MsnVec *)&arg0->unkCC, func_8009E66C);
        } else {
            func_80074E4C(arg0, arg0->unk135, 1, (MsnVec *)&arg0->unkCC, func_8009E66C);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_80075638(arg0, arg0->unk64.unk0, 1, 0x400, (MsnVec *)&arg0->unkCC, -1, D_800741D0);
        break;
    case 0x81:
        func_800755E8(arg0, arg0->unk64.unk0, 0x400, (MsnVec *)&arg0->unkCC, -1, func_8009D918);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

/* AC1 fdat082 func_801CCA40 */
void func_800A280C(Obj801C4E64 *arg0) {
    arg0->unk50 = func_800A14A8;
    arg0->unk54 = func_8009F1FC;
    arg0->unk58 = func_800A0A10;
    arg0->unk5C = func_800A0E6C;
    func_800A11AC((Obj801C52C0 *)arg0);
}
