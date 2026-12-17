#include "fdat005.h"

/* AC1 fdat098 func_801C94C4 */
void func_800981EC(Obj801C52C0_fdat000 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800736EC(arg0, arg1, &D_8003BCA4);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* AC1 fdat098 func_801C9524 */
void func_80098248(MsnActor *arg0, s32 arg1, MsnVec *arg2) {
    if (arg0->unk126 == -1) {
        func_800737D8(arg0, arg1, arg2);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* AC1 fdat098 func_801C9524 */
void func_800982A0(MsnActor *arg0, s32 arg1, MsnVec *arg2) {
    if (arg0->unk126 == -1) {
        func_800736EC(arg0, arg1, arg2);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* MOA fdat000 func_800A4E50 */
void func_800982F8(MsnActor *arg0, u32 arg1) {
    MsnVec v;

    if (arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_800981EC((Obj801C52C0_fdat000 *)arg0, 0x38);
            return;
        }
        if (arg0->unk3D == 0xC0) {
            v.unk4 = 0;
            v.unk0 = 0;
            v.unk2 = 0x7FFF;
            func_80098248(arg0, 0x41, &v);
            return;
        }
        v.unk0 = func_80015774(0x1F4) - 0xFA;
        v.unk4 = func_80015774(0x1F4) - 0xFA;
        v.unk2 = 0;
        func_800982A0(arg0, arg1, &v);
        return;
    }
    if ((u32)(arg1 - 0x30) < 8) {
        if (arg0->unk3D == 0xC0) {
            v.unk4 = 0;
            v.unk0 = 0;
            v.unk2 = 0x7FFF;
            func_80098248(arg0, 0x41, &v);
            return;
        }
        func_800981EC((Obj801C52C0_fdat000 *)arg0, arg1);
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
                func_80098248(arg0, arg1, &v);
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
            func_80098248(arg0, 0x41, &v);
        }
    }
}

/* MOA fdat035 func_800A2B20 */
s32 func_80098534(MsnActor *arg0, s32 arg1, ...) {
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
            func_800982F8(arg0, 0);
        } else if (k != 0) {
            func_800982F8(arg0, k[def->unk397]);
        }
        if (func_800716CC((u16)arg0->unk12C) > def->unk4E[arg0->unk132].unkE * 60) {
            if (arg0->unk108 != &D_8009FFF4 && *(s32 *)&arg0->unk166[6] != 0 && arg0->unk41 == 0) {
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
            func_800982F8(arg0, 0);
            return 0;
        }
        if (arg0->unk132 == 1) {
            arg0->unk132 = 0;
        }
        return 0;
    }
}

/* MOA fdat035 func_800A2FC4 with PP's chance of the hunt */
void func_800989D8(MsnActor *arg0) {
    MsnVec r;
    s32 x;
    s32 y;
    s32 z;
    s32 lx;
    s32 ly;
    s32 lz;

    if (arg0->unk100 == 0) {
        if (arg0->unk108 == &D_8009FFF4) {
            if (*(s32 *)&arg0->unk166[6] == 0 && func_80015774(100) < 0x33) {
                arg0->unk108 = &D_800A0538;
                arg0->unk100 = 20;
            }
        } else if (*(s32 *)&arg0->unk166[6] == 0 && func_80015774(100) < 0x24) {
            *(s32 *)&arg0->unk166[6] = 0;
            arg0->unk108 = &D_8009FFF4;
            arg0->unk100 = 10;
        }
        if (arg0->unk108 == &D_800A0538) {
            if (*(s32 *)&arg0->unk166[6] == 0) {
                if (func_80015774(100) < 0xE) {
                    *(s32 *)&arg0->unk166[6] = 1;
                    arg0->unk108 = &D_800A0538;
                    *(s32 *)&arg0->unk166[2] = 20;
                }
            } else if (arg0->unk41 == 0) {
                if (--*(s32 *)&arg0->unk166[2] == 0) {
                    *(s32 *)&arg0->unk166[6] = 0;
                    *(s32 *)&arg0->unk166[2] = 0;
                    arg0->unk108 = &D_800A0538;
                    arg0->unk132 = 0;
                    func_800982F8(arg0, 6);
                }
            }
        }
    } else {
        arg0->unk100--;
    }
    func_8009E1AC(arg0);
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
void func_80098B9C(MsnActor *arg0) {
    arg0->unk36 = 0x102;
    arg0->unk108 = &D_800A0538;
    func_8009FFA8((Obj801C52C0 *)arg0);
    arg0->unk58 = func_800989D8;
    arg0->unk54 = func_80098534;
    *(s32 *)&arg0->unk166[2] = 0;
    *(s32 *)&arg0->unk166[6] = 0;
    arg0->unk100 = 0;
}

void func_80098BF8(MsnActor *arg0) {
    if (((OvBotVars *)&arg0->unkFC)->unk110.w != 0) {
        return;
    }
    ((OvBotVars *)&arg0->unkFC)->unk110.w = 1;
    {
        u8 *p;
        OvSpawn *s;
        MsnActor *a;
        s32 k;

        p = D_800A0A7C;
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

        p = D_800A0A80;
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

        p = D_800A0A84;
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

INCLUDE_RODATA("asm/USA/fdat005/nonmatchings/fdat005", D_80097A38);

/* MOA fdat000 func_800A16E4 with PP's turn rate, speed easing and trail */
void func_80098DD4(MsnActor *arg0) {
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
void func_80098F90(Obj801C4F4C *arg0, u8 arg1) {
    arg0->unk3C = arg1;
    func_800762F4(arg0);
    func_80075004(arg0, 0, 0, 0, &arg0->unkCC, func_80098DD4);
}

s32 func_80098FE0(MsnActor *arg0) {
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

s32 func_80099104(MsnActor *arg0, s32 arg1, s32 arg2) {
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
void func_80099208(MsnActor *arg0) {
    MsnPart *p;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_8007321C(arg0, &D_800A0A88) != 0) {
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
        if (func_80098FE0(arg0) != 0 && arg0->unk3F == 0) {
            func_800758A0(arg0, 0x17, ((OvBotDef *)arg0->unk0)->unk1C, ((OvBotDef *)arg0->unk0)->unk20, &D_800A0AAC, 1,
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
                                  &D_800A0ACC, 1, 0, 1);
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

s32 func_80099414(MsnActor *arg0, s32 arg1, ...) {
    MsnVec v;
    MsnVec *p;
    s32 k;

    func_800714C0((MsnBot *)arg0, 0x7FFFFFFF);
    if (((s32 *)&arg0->unk108)[0] == 0) {
        if (arg1 < 4) {
            if (arg1 > 0 && *(s32 *)arg0->unk11C != 0) {
                func_80098BF8(arg0);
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
        if (func_80098FE0(arg0) != 0) {
            func_800736EC((Obj801C52C0_fdat000 *)arg0, D_800A0AF4[func_800157F0(8, D_800A0AEC, 1)], &D_8003BCA4);
        } else {
            k = func_800157F0(10, D_800A0AFC, 1);
            if (k != 0) {
                func_800736EC((Obj801C52C0_fdat000 *)arg0, D_800A0B08[k], &D_8003BCA4);
            }
        }
        return 0;
    }
    return 0;
}

void func_800995D0(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (*(s32 *)arg0->unk11C != 0) {
        func_80098BF8(arg0);
    }
    if (arg0->unk160 == 0) {
        func_80073168(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_80099648(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_80098F90;
    arg0->unk54 = func_80099414;
    arg0->unk58 = func_80099208;
    arg0->unk5C = func_800995D0;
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

void func_80099708(MsnActor *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_80098F90;
    arg0->unk54 = func_80099414;
    arg0->unk58 = func_80099208;
    arg0->unk5C = func_800995D0;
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

/* AC1 fdat098 func_801C6068 */
void func_800997C8(MsnArea *arg0) {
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
    if (func_8007079C(arg0) == 0) {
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
s32 func_80099A40(MsnObj *arg0, s32 arg1, s32 arg2, ...) {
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
                    func_8004B464(t->unk10, &arg0->unk10, t->unk11, 0);
                }
                if (t->unkF != 0) {
                    D_800A0B14.unk11 = D_800A0B18.unk11 = t->unkF * 100;
                    func_80084598(0, &v, D_800A0B14.unk11 & 0x3FC, t->unkF * 2 - 1, &D_800A0B14);
                }
                if (t->unkE != 0) {
                    func_80084F44(arg0, &arg0->unk10, 0x1E, 0x14, t->unkE, 0);
                }
                if (t->unk12 != 0) {
                    fx.unk0 = 0x17;
                    fx.unk2 = t->unk14;
                    fx.unk4 = t->unk13;
                    func_800852EC(0, &v, &fx, t->unk12, 1);
                }
                func_8006B1A8(arg0);
            } else {
                t->unkC = d;
            }
        }
    }
    return 0;
}

/* AC1 fdat098 func_801C64BC */
void func_80099C20(MsnObj *arg0) {
    u8 unused[0x90];
    MsnSpinTask *t;
    MsnSpinArg *p;

    t = (MsnSpinTask *)func_8006FED8(0x14);
    arg0->unk2C = (MsnTask *)t;
    t->unk0 = func_800997C8;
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
        arg0->unk2C->unk4 = func_80099A40;
    }
}

/* MOA fdat005 func_800A50BC (without the box the trigger hands on) */
void func_80099D88(OvArea *arg0) {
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
s32 func_80099E28(OvArea *arg0, s32 arg1, s32 arg2, ...) {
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
                    D_800A0B1C.unk11 = t->unk3 * 100;
                    func_80084598(0, &v, D_800A0B1C.unk11 & 0x3FC, t->unk3 * 2 - 1, (s32 *)&D_800A0B1C);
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
                    func_80099D88(arg0);
                    func_80088030(t->unk6, t->unk7, t->unk8, t->unkA, t->unkB);
                } else {
                    func_80099D88(arg0);
                }
            } else {
                t->unk0 = d;
            }
        }
    }
    return 0;
}

/* MOA fdat005 func_800A4964 */
void func_8009A038(OvArea *arg0) {
    OvLift *task;

    task = func_8006FED8(0);
    arg0->unk2C = task;
    task->unk4 = func_80099E28;
}

/* AC1 fdat016 func_801C7624 */
void func_8009A070(Obj801C730C *arg0) {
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

/* AC1 fdat098 func_801C6C48 */
s32 func_8009A108(Obj801C730C *arg0, s32 arg1, s32 arg2, ...) {
    if (arg1 == 0x8200) {
        arg0->unk38->unk0 = 1;
    }
    return 0;
}

/* AC1 fdat084 func_801C746C */
void func_8009A12C(Obj801C6D0C *arg0) {
    s32 unused[36];

    arg0->unk2C = func_8006FED8(4);
    arg0->unk2C->unk10 = arg0->unk38->unk2 * 0x16;
    arg0->unk2C->unk0 = func_8009A070;
    arg0->unk2C->unk4 = func_8009A108;
}

/* MOA fdat005 func_800A55C8 */
void func_8009A19C(OvZone *arg0) {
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
void func_8009A27C(OvZone *arg0) {
    OvLift *task;

    task = func_8007141C(0);
    arg0->unk14 = task;
    task->unk0 = func_8009A19C;
}

/* MOA fdat005 func_800A56E0 */
void func_8009A2B4(OvTrigBox *arg0) {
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
                D_800A0BA4 = 1;
            }
        } else if (arg0->unk28 == 0) {
            D_800A0BA4 = 0;
        }
        if (D_80097A18 != 3 || D_800A0BA4 != 0) {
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
void func_8009A618(OvZone *arg0) {
    OvLift *task;

    task = func_8007141C(0);
    arg0->unk14 = task;
    task->unk0 = func_8009A2B4;
}

void func_8009A650(void) {
}

void func_8009A658(void) {
    if (D_800A0B2A != 0) {
        D_800A0B2A = 0;
        func_8008A558(0x200);
        func_80050ED0(0, 0, 0x97);
        D_801E6540.unk0 = 0;
        D_801E6540.unk1C.unk0 = ((StgModelsPP *)&D_801A15B8)->unk7854.unk0;
        D_801E6540.unk1C.unk2 = ((StgModelsPP *)&D_801A15B8)->unk7854.unk2;
        D_801E6540.unk1C.unk4 = ((StgModelsPP *)&D_801A15B8)->unk7854.unk4;
        D_801E6540.unk24.unk0 = ((StgModelsPP *)&D_801A15B8)->unk785C.unk0;
        D_801E6540.unk24.unk2 = ((StgModelsPP *)&D_801A15B8)->unk785C.unk2;
        D_801E6540.unk24.unk4 = ((StgModelsPP *)&D_801A15B8)->unk785C.unk4;
    }
    if (D_800A0B2B != 0) {
        func_800886DC(0xF78, 0x100, 0x8B);
        D_800A0B2B = 0;
    }
    if (D_800A0B2C != 0 && (u32)(((OvStage *)&D_80097A18)->unk14 - 1) < 10) {
        D_800A0B2C = 0;
        ((OvStage *)&D_80097A18)->unk14 = 0;
        D_800A0B21 = 0;
        if (func_8009A864() == 0) {
            func_80050ED0(0, 0, 0x9A);
            func_8004A664(0x80);
        } else {
            func_80050ED0(0, 0, 0xC7);
            func_8004A664(0x100);
        }
    }
    if (D_800A0B2D != 0 && func_8009A864() == 0) {
        func_80050ED0(0, 0xC8, 0x9A);
        func_8004A664(0x80);
        D_800A0B21 = 0;
        D_800A0B2D = 0;
        D_80097A2C = 0;
    }
    if (D_800A0B21 != 0 && func_80050834() != 0) {
        switch (D_800A0B21) {
        case 1:
            func_80050ED0(0, 0, 0x13);
            D_800A0B21++;
            break;
        case 2:
            if (++D_800A0B29 == 20) {
                D_800A0B29 = 0;
                func_80050ED0(0, 0, 0x11);
                D_800A0B21 = 1;
            }
            break;
        }
    }
}

s16 func_8009A864(void) {
    s32 n;
    u8 *p;

    n = 0;
    p = D_800A0B24;
    do {
        if (D_801E01E0[*p++].unk0 != 3) {
            n++;
        }
    } while (*p != 0xFF);
    return n;
}

void func_8009A8D0(s32 arg0) {
    if (D_800A0B20 != 0 && arg0 == 0) {
        func_80050ED0(0, 0, 0x11);
        D_800A0B20 = 0;
        D_800A0B21 = 1;
    }
    switch (arg0) {
    case 1:
        D_800A0B21 = 0;
        func_80050ED0(0, 0, 0xA1);
        func_80050ED0(0, 0, 0x9A);
        func_8004A664(0x80);
        break;
    case 3:
        D_800A0B20 = 0;
        D_800A0B21 = 0;
        func_80050ED0(0, 0x64, 0x14);
        break;
    }
}

void func_8009A99C(void) {
}

void func_8009A9A4(void) {
}

/* AC1 fdat098 func_801C7814 */
void func_8009A9AC(Obj801C52C0 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004B464(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004B274(arg0->unk108->unk3B, D_801E64E8->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

/* AC1 fdat098 func_801C7894 */
void func_8009AA2C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

/* AC1 fdat098 func_801C78BC */
void func_8009AA54(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    u16 mask;

    arg0->unk148 |= 0xF;
    mask = arg1->unk38;
    if (arg0->unk15C & mask) {
        arg0->unk15C &= ~mask;
        arg0->unk14A = 0x3C;
        arg0->unk14B = 0x28;
        arg0->unk14C = 0x14;
    } else {
        arg0->unk15C |= mask;
        arg0->unk14A = 0xB4;
        arg0->unk14B = 0xA0;
        arg0->unk14C = 0x8C;
    }
}

/* AC1 fdat098 func_801C7928 */
void func_8009AAC4(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

/* AC1 fdat098 func_801C7944 */
void func_8009AAE0(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

/* AC1 fdat098 func_801C7964 */
void func_8009AB00(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

/* AC1 fdat098 func_801C7980 */
void func_8009AB1C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

/* AC1 fdat098 func_801C799C */
void func_8009AB38(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

/* AC1 fdat098 func_801C79BC */
void func_8009AB58(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

/* AC1 fdat098 func_801C79D8 */
void func_8009AB74(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

/* AC1 fdat098 func_801C79F8 */
void func_8009AB94(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004C498(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_8007528C(arg0, arg1, 1, 0x200, &arg0->unkCC, func_8009B0B4);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

/* AC1 fdat098 func_801C7A94 */
void func_8009AC2C(MsnActor *arg0, s32 arg1, s32 arg2, s32 arg3, u16 *arg4) {
    MsnVec v;
    s32 unused[2];
    MsnVec r;
    MsnVec out;
    MsnVec w;
    s32 x;
    s32 z;
    s32 n;

    func_8007424C(arg0, 0x10, func_8009ADE0);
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
void func_8009ADE0(MsnActor *arg0) {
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

/* AC1 fdat098 func_801C7F18 */
void func_8009B0B4(MsnActor *arg0) {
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
            func_8009A9AC(arg0);
            func_8009AA54(arg0, def);
            goto low;
        }
    }
rise:
    t = arg0->unkCE + 0x100;
    arg0->unkCE = t;
    if ((s16)t >= 0x2581) {
        arg0->unkCE = 0x2580;
    }
    func_8009AA2C(arg0, def);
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
void func_8009B39C(MsnActor *arg0) {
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
    func_8009A9AC(arg0);
    func_8009AA54(arg0, def);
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
void func_8009B6A0(MsnActor *arg0, MsnDef *arg1, MsnBurst *arg2) {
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

/* AC1 fdat098 func_801C87F8 */
void func_8009B984(MsnActor *arg0) {
    MsnDef *def;
    u32 f;
    s32 m;

    def = arg0->unk108;
    func_80073CF4(arg0);
    if ((u32)(arg0->unk64.unkA - 3) < 9) {
        func_8009A9AC(arg0);
        func_8009AA54(arg0, def);
    } else {
        func_8009AA2C(arg0, def);
    }
    f = arg0->unk64.unkA;
    if (f < 0x15) {
        if ((s16)f == 8) {
            func_8004B464(def->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_8009AAC4(arg0, def);
    } else {
        func_8009AAE0(arg0, def);
    }
    m = (s16)arg0->unk64.unkA;
    if (def->unk46 < m && m < def->unk47) {
        func_8009B6A0(arg0, def, &def->unk3C);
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

/* AC1 fdat098 func_801C89AC */
void func_8009BB34(MsnActor *arg0) {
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
        func_8009AA54(arg0, def);
    } else {
        t = arg0->unkCE + 0x100;
        arg0->unkCE = t;
        if ((s16)t >= 0x2581) {
            arg0->unkCE = 0x2580;
        }
        func_8009AA2C(arg0, def);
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
        func_8009AAC4(arg0, def);
    } else {
        func_80077E08(arg0, def);
    }
    m = (s16)arg0->unk64.unkA;
    if (def->unk48 < m && m < def->unk49) {
        b = def->unk3C;
        b.unk2 *= 4;
        func_8009B6A0(arg0, def, &b);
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

/* AC1 fdat098 func_801C8C88 */
void func_8009BE08(MsnActor *arg0) {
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
s32 func_8009BF0C(OvNode *arg0, s32 arg1) {
    if (arg0->unk28 == arg1) {
        return 1;
    }
    if (arg0->unk29 == arg1) {
        return 1;
    }
    if (*(u16 *)&arg0->unk28 == 0) {
        return 0;
    }
    if (arg0->unk28 != 0 && func_8009BF0C(&D_801D9250[arg0->unk28], arg1)) {
        return 1;
    }
    if (arg0->unk29 != 0 && func_8009BF0C(&D_801D9250[arg0->unk29], arg1)) {
        return 1;
    }
    return 0;
}

/* MOA fdat005 func_800A7ECC */
s32 func_8009BFDC(OvNode *arg0, s32 arg1, s32 arg2) {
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
        a = func_8009BFDC(&D_801D9250[arg0->unk28], arg1, arg2);
    } else {
        a = 9999;
    }
    if (arg0->unk29 != 0) {
        b = func_8009BFDC(&D_801D9250[arg0->unk29], arg1, arg2);
    } else {
        b = 9999;
    }
    if (a <= b) {
        return a;
    }
    return b;
}

/* MOA fdat000 func_800A47DC */
void func_8009C0E8(MsnActor *arg0, s32 arg1, u32 *arg2) {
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
            (i == arg1 || func_8009BF0C(m, arg1))) {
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
s32 func_8009C2B0(MsnActor *arg0) {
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
        func_8009C0E8(arg0, arg0->unk124, bits);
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

/* AC1 fdat098 func_801C94C4 */
void func_8009C650(Obj801C52C0_fdat000 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800736EC(arg0, arg1, &D_8003BCA4);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* AC1 fdat098 func_801C9524 */
void func_8009C6AC(MsnActor *arg0, s32 arg1, MsnVec *arg2) {
    if (arg0->unk126 == -1) {
        func_800737D8(arg0, arg1, arg2);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* AC1 fdat098 func_801C9524 */
void func_8009C704(MsnActor *arg0, s32 arg1, MsnVec *arg2) {
    if (arg0->unk126 == -1) {
        func_800736EC(arg0, arg1, arg2);
    } else {
        func_80073850(arg0, arg1, &D_801D9250[arg0->unk126]);
    }
}

/* AC1 fdat098 func_801C95DC */
void func_8009C75C(MsnActor *arg0, u32 arg1) {
    MsnVec v;

    if (arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_8009C650(arg0, 0x38);
            return;
        }
        if (arg0->unk3D == 0xC0) {
            v.unk4 = 0;
            v.unk0 = 0;
            v.unk2 = 0x7FFF;
            func_8009C6AC(arg0, 0x41, &v);
            return;
        }
        v.unk0 = func_80015774(0x1F4) - 0xFA;
        v.unk4 = func_80015774(0x1F4) - 0xFA;
        v.unk2 = 0;
        func_8009C704(arg0, arg1, &v);
        return;
    }
    if ((u32)(arg1 - 0x30) < 8) {
        if (arg0->unk3D == 0xC0) {
            v.unk4 = 0;
            v.unk0 = 0;
            v.unk2 = 0x7FFF;
            func_8009C6AC(arg0, 0x41, &v);
            return;
        }
        func_8009C650(arg0, arg1);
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
                func_8009C6AC(arg0, arg1, &v);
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
            func_8009C6AC(arg0, 0x40, &v);
        }
    }
}

/* MOA fdat000 func_800A508C */
s32 func_8009C998(MsnActor *arg0, s32 arg1, ...) {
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
            x = func_8009BFDC(&D_801D8F50.unk300[n->unk28], arg0->unk124, 0);
            if (func_8009BFDC(&D_801D8F50.unk300[n->unk29], arg0->unk124, 0) >= x) {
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
        if (arg0->unkFE != 0 && func_8009C2B0(arg0) != 0) {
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
            func_8009C75C(arg0, k[def->unk397]);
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

/* AC1 fdat098 func_801C9D7C */
s32 func_8009CEF4(MsnActor *arg0, MsnAttack *arg1, s32 arg2, s32 arg3) {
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
void func_8009D17C(MsnActor *arg0, MsnAttack *arg1) {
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
    hit = func_8009CEF4(arg0, arg1, 0, t->unk0);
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
                        func_8009AC2C(arg0, 0, 0, 0x100, (u16 *)&arg0->unkCC);
                    }
                }
                switch (arg1->unk2 & 0xF) {
                default:
                    goto shot;
                case 0:
                    func_80083AA4(arg0, &arg1->unk22, seg, &seg[1], t->unk0, arg1->unk12, 7, D_800A0B30, 0x14, 3, 0x78,
                                  D_800A0B34, D_800A0B38, 0, 4);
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
                    func_80083AA4(arg0, &arg1->unk22, seg, &seg[1], t->unk0, arg1->unk12, 7, D_800A0B3C, 0x14, 3, 0x78,
                                  D_800A0B40, D_800A0B44, 0, 4);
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
void func_8009D94C(MsnActor *arg0, MsnAttack *arg1) {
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
    hit = func_8009CEF4(arg0, arg1, 0, spd);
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

void func_8009DCB4(MsnActor *arg0, MsnAttack *arg1) {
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
            func_8009CEF4(arg0, arg1, 0, 0);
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
s32 func_8009E024(OvActor *arg0, OvVec *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

/* MOA fdat000 func_800A67B4 */
void func_8009E078(MsnActor *arg0) {
    MsnPoint pts[3];
    MsnPoint *p;
    s32 i;

    if (func_80054954(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, 2, pts) != 0) {
        for (i = 2, p = pts; i != 0; i--, p++) {
            func_80084A9C(0, &p->unk4, 0x29, 0x14, (func_8002CC30() & 1) + 3, D_800A0B48, D_80097A2E, D_800A0B50, D_800A0B54)->unk12 = 0x50;
        }
    }
}

/* MOA fdat000 func_800A6890 */
s32 func_8009E154(MsnActor *arg0) {
    MsnDef *def;

    def = arg0->unk108;
    func_8009E078(arg0);
    return func_8007321C(arg0, &D_800A0B5C[def->unk4B]);
}

/* MOA fdat000 func_800A68E8 */
void func_8009E1AC(MsnActor *arg0) {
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
        if (func_8009E154(arg0) != 0) {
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
            func_8009D94C(arg0, a);
            break;
        case 1:
            func_8009DCB4(arg0, a);
            break;
        case 2:
            func_8009D17C(arg0, a);
            break;
        }
    }
}

/* AC1 fdat098 func_801CB42C */
void func_8009E608(MsnActor *arg0, MsnShot *arg1, s32 arg2, s32 arg3, s32 arg4) {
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
            func_80074E4C(arg0, arg0->unk135, 1, (MsnVec *)&arg0->unkCC, func_8009BE08);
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
            func_800755E8(arg0, k, 0x400, (MsnVec *)&arg0->unkCC, func_80073498(arg0, arg1->unk4), func_8009B0B4);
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

/* AC1 fdat098 func_801CB778 */
void func_8009E948(Obj801C52C0_fdat000 *arg0) {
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
void func_8009E9E4(Obj801CACF8 *arg0) {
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
s32 func_8009EB1C(MsnActor *arg0) {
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
void func_8009EC44(MsnActor *arg0, s32 arg1) {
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
            func_8009AB94(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_8009AB94(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_8009AB94(arg0, 0x21);
            return;
        case 0xE:
        case 0xF:
        case 0x31:
            func_8009AB94(arg0, 0x1B);
            return;
        case 0x10:
        case 0x11:
        case 0x36:
            func_8009AB94(arg0, 0x22);
            return;
        case 0x12:
        case 0x13:
        case 0x37:
            func_8009AB94(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_8009AB94(arg0, 0x1C);
            return;
        case 0xB:
        case 0xC:
        case 0x33:
            func_8009AB94(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= 0xFFEF;
            func_8009AB94(arg0, 0x18);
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
                func_800743D8(arg0, 2, 1, 0, 2, def->unk1, func_8009E9E4);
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
            if (func_8009EB1C(arg0) != 0) {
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
                func_800743D8(arg0, 4, 1, 0, 2, def->unk1, func_8009E9E4);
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
            if (func_8009EB1C(arg0) != 0) {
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
                func_800743D8(arg0, 6, 1, 0, 2, def->unk1, func_8009E9E4);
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
            if (func_8009EB1C(arg0) != 0) {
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
                func_800743D8(arg0, 0xF, 1, 0, 2, def->unk1, func_8009E9E4);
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
            if (func_8009EB1C(arg0) != 0) {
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
                func_800743D8(arg0, 0x11, 1, 0, 2, def->unk1, func_8009E9E4);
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
            if (func_8009EB1C(arg0) != 0) {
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
                func_800743D8(arg0, 0x13, 1, 0, 2, def->unk1, func_8009E9E4);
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
            if (func_8009EB1C(arg0) != 0) {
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
                func_800743D8(arg0, 9, 1, 0, 2, def->unk1, func_8009E9E4);
            } else {
                func_800743D8(arg0, 8, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        default:
            if (func_8009EB1C(arg0) != 0) {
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
                func_800743D8(arg0, 0xC, 1, 0, 2, def->unk1, func_8009E9E4);
            } else {
                func_800743D8(arg0, 0xB, 1, 0, 0, NULL, D_80073E04);
            }
            break;
        default:
            if (func_8009EB1C(arg0) != 0) {
                func_800743D8(arg0, 0xB, 1, 0, 0, NULL, D_80073E04);
                arg0->unk64.unkE = def->unk22;
                break;
            }
            break;
        }
        break;
    case 0:
        if (func_8009EB1C(arg0) != 0) {
            func_8007427C(arg0, 0, 1, D_80073D44);
            arg0->unk64.unkE = def->unk22;
            break;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_8009EB1C(arg0) != 0) {
                if (arg0->unk64.unk0 == 0x38) {
                    func_80074774(arg0, 0x16, 1, 0xFF, def->unkD, D_80073E04);
                    goto slow;
                }
                func_80074774(arg0, 0x16, 1, 0xFF, def->unkD, D_80073E04);
            }
        } else {
        stagger:
            func_8007528C(arg0, 0x19, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B0B4);
        }
        break;
    case 0x41:
        func_8007528C(arg0, 0x1A, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B0B4);
        break;
    case 0x42:
        func_8007528C(arg0, 0x20, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B0B4);
        break;
    case 0x43:
        func_8007528C(arg0, 0x21, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B0B4);
        break;
    case 0x44:
        func_8007528C(arg0, 0x1B, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B0B4);
        break;
    case 0x45:
        func_8007528C(arg0, 0x22, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B0B4);
        break;
    case 0x46:
        func_8007528C(arg0, 0x23, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B0B4);
        break;
    case 0x47:
        func_8007528C(arg0, 0x1C, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B0B4);
        break;
    case 0x48:
        func_8007528C(arg0, 0x1D, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B0B4);
        break;
    case 0x4B:
        func_8007528C(arg0, 0x18, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B0B4);
        break;
    case 0x60:
        func_8009AA2C(arg0, def);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004B464(0xE, &arg0->unk8, 60, 0);
        }
        switch (k) {
        case 1:
            func_800743D8(arg0, 2, 1, 0, 2, def->unk1, func_8009E9E4);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 2:
            func_800743D8(arg0, 4, 1, 0, 2, def->unk1, func_8009E9E4);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 3:
            func_800743D8(arg0, 6, 1, 0, 2, def->unk1, func_8009E9E4);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 6:
            func_800743D8(arg0, 0xF, 1, 0, 2, def->unk1, func_8009E9E4);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 7:
            func_800743D8(arg0, 0x11, 1, 0, 2, def->unk1, func_8009E9E4);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 8:
            func_800743D8(arg0, 0x13, 1, 0, 2, def->unk1, func_8009E9E4);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 4:
            func_800743D8(arg0, 9, 1, 0, 2, def->unk1, func_8009E9E4);
            arg1 = k;
            arg0->unk64.unkE = def->unk22;
            arg0->unk36 &= 0xFFEF;
            break;
        case 5:
            func_800743D8(arg0, 0xC, 1, 0, 2, def->unk1, func_8009E9E4);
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
        func_8009AA2C(arg0, def);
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
        func_80075004(arg0, 0x30, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B39C);
        break;
    case 0x31:
        func_80075004(arg0, 0x34, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B39C);
        break;
    case 0x32:
        func_80075004(arg0, 0x35, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B39C);
        break;
    case 0x35:
        func_80075004(arg0, 0x31, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B39C);
        break;
    case 0x37:
        func_80075004(arg0, 0x37, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B39C);
        break;
    case 0x33:
        func_80075004(arg0, 0x32, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B39C);
        break;
    case 0x34:
        func_80075004(arg0, 0x33, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B39C);
        break;
    case 0x36:
        func_80075004(arg0, 0x36, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B39C);
        break;
    case 0x38:
        if ((((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0 >= 0 ? ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0 : -((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0) >= 21
            || (((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4 >= 0 ? ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4 : -((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4) >= 21) {
            r = -func_8002AFC0(((MsnVec *)(MsnVec *)&arg0->unkCC)->unk0, ((MsnVec *)(MsnVec *)&arg0->unkCC)->unk4);
            r = r - arg0->unk10.unk2 + 0x100;
            switch (r >> 9 & 7) {
            case 0:
                func_80075004(arg0, 0x31, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B39C);
                break;
            case 1:
                func_80075004(arg0, 0x37, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B39C);
                break;
            case 2:
                func_80075004(arg0, 0x33, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B39C);
                break;
            case 3:
                func_80075004(arg0, 0x35, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B39C);
                break;
            case 4:
                func_80075004(arg0, 0x30, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B39C);
                break;
            case 5:
                func_80075004(arg0, 0x34, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B39C);
                break;
            case 6:
                func_80075004(arg0, 0x32, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B39C);
                break;
            case 7:
                func_80075004(arg0, 0x36, 1, def->unk22, (MsnVec *)&arg0->unkCC, func_8009B39C);
                break;
            }
            break;
        }
        func_8007427C(arg0, 0, 1, D_80073D44);
        func_8009AA2C(arg0, def);
        arg0->unk64.unkE = def->unk22;
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004D1D0(&arg0->unk64) != 0) {
            arg0->unk36 &= 0xFFEF;
        }
        func_800743D8(arg0, 0x38, 1, 0, 0, NULL, func_8009B984);
    slow:
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004D1D0(&arg0->unk64) != 0) {
            arg0->unk36 &= 0xFFEF;
        }
        func_8007528C(arg0, 0x2F, 1, 0x400, (MsnVec *)&arg0->unkCC, func_8009BB34);
        break;
    case 0x22:
        if ((u32)(arg0->unk64.unk0 - 0x2D) >= 2) {
            *(MsnVec *)&arg0->unkCC = *(MsnVec *)&D_8003BCA4;
        }
        func_80074E4C(arg0, arg0->unk135, 1, (MsnVec *)&arg0->unkCC, func_8009BE08);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004D1D0(&arg0->unk64) != 0) {
                arg0->unk36 &= 0xFFEF;
            }
            func_80074E4C(arg0, arg0->unk135, -1, (MsnVec *)&arg0->unkCC, func_8009BE08);
        } else {
            func_80074E4C(arg0, arg0->unk135, 1, (MsnVec *)&arg0->unkCC, func_8009BE08);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_80075638(arg0, arg0->unk64.unk0, 1, 0x400, (MsnVec *)&arg0->unkCC, -1, D_800741D0);
        break;
    case 0x81:
        func_800755E8(arg0, arg0->unk64.unk0, 0x400, (MsnVec *)&arg0->unkCC, -1, func_8009B0B4);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

/* AC1 fdat098 func_801CCDAC */
void func_8009FFA8(Obj801C52C0 *arg0) {
    arg0->unk50 = func_8009EC44;
    arg0->unk54 = func_8009C998;
    arg0->unk58 = func_8009E1AC;
    arg0->unk5C = func_8009E608;
    func_8009E948((Obj801C52C0_fdat000 *)arg0);
}
