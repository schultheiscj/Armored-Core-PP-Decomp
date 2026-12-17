/* main is compiled -G8 (build_ac's UNIT_CC1): cc1 then writes function text after file-scope asm, so each
 * INCLUDE_ASM sits in a function of its own whose code maspsx drops (include/include_asm.h). */
#define INCLUDE_ASM_IN_FUNC
#include "main.h"

/* gp-relative globals: tentative definitions, as in main.c */
u8 D_8003BC86;  /* the mode the menu chose */
u8 D_8003BCF1;
u8 D_8003BCF2;
u8 D_8003BCF4;
u8 D_8003BCF6;

void func_80012598(void) {
    func_80011E8C();
    func_80015ED8(D_8003BCF0, 0, (s32 *)0x801F8000 - D_8003BCF0);
    func_800182C8();
    func_8002CC20(D_80040F48_s.pad, 0, 0x44);
    func_80017F48(0);
    func_80017FB4();
    func_80017EB8();
    func_80017904();
    func_8002BFC0();
    func_80012C74();
}

/* Loads a TIM into VRAM (MOA's func_80011F28 with its block helper written out): the CLUT block when flag 8 is set,
   then the pixel block, until a zero word. Retail's registers come from CSE's canonical copies: the CLUT block's
   pointers are block-local (tim stays canonical, `tim + 12`, `tim + size`), the pixel block's are function-scope with a
   dead early set (`b = 0; q = 0;` put their first use before the block, so `b + 12` and `q + size`). */
void func_80012624(u32 *tim) {
    u32 *t;
    TimBlk *b;
    u8 *q;

    b = 0;
    q = 0;
    for (;;) {
        if (*tim == 0) {
            return;
        }
        t = tim;
        tim += 2;
        if (t[1] & 8) {
            s32 size;
            TimBlk *b1;
            u8 *q1;

            b1 = (TimBlk *)tim;
            tim += 3;
            size = b1->w * b1->h * 2;
            if (b1->len != size + 0xC) {
                return;
            }
            q1 = (u8 *)tim;
            tim = (u32 *)((u8 *)tim + size);
            func_8002B220(0);
            func_8002D528((RECT *)&b1->x, (u32 *)q1);
        }
        {
            s32 size;

            b = (TimBlk *)tim;
            tim += 3;
            size = b->w * b->h * 2;
            if (b->len != size + 0xC) {
                return;
            }
            q = (u8 *)tim;
            tim = (u32 *)((u8 *)tim + size);
            func_8002B220(0);
            func_8002D528((RECT *)&b->x, (u32 *)q);
        }
    }
}

void func_80012710(void) {
    POLY_FT4 *p;
    u8 c;

    if (!(D_80040F48.unkC & 0xC0)) {
        func_8002D27C(0);
        p = (POLY_FT4 *)&D_80040F48.unk10;
        c = func_80029450(D_80040F48.unkC) / 96 + 100;
        p->tpage = 0;
        p->clut = 0xC00;
        p->x0 = 0x20;
        p->y0 = 0x60;
        p->x1 = 0x11F;
        p->y1 = 0x60;
        p->x2 = 0x20;
        p->y2 = 0x90;
        p->x3 = 0x11F;
        p->y3 = 0x90;
        p->u0 = 0;
        p->v0 = 0;
        p->u1 = 0xFF;
        p->v1 = 0;
        p->u2 = 0;
        p->v2 = 0x30;
        p->u3 = 0xFF;
        p->v3 = 0x30;
        ((u8 *)p)[3] = 9;
        p->code = 0x2C;
        p->r0 = c;
        p->g0 = c;
        p->b0 = c;
        func_8002D814(p);
    }
    D_80040F48.unkC += 0x40;
}

void func_80012814(s32 t, s32 x0, s32 y0, s32 x1, s32 y1, s32 v) {
    POLY_FT4 *p;
    POLY_FT4 *q;

    if (t % 6 != 0) {
        return;
    }
    t = t * 160 / 60;
    func_8002D27C(0);
    p = (POLY_FT4 *)&D_80040F48.unk10[0];
    q = p + 1;
    p->r0 = q->r0 = t;
    p->g0 = q->g0 = t;
    p->b0 = q->b0 = t;
    p->clut = q->clut = 0x1800;
    p->tpage = q->tpage = 0;
    p->x0 = x0;
    p->y0 = y0;
    p->x1 = x0 + 0xFF;
    p->y1 = y0;
    p->x2 = x0;
    p->y2 = y0 + 0x10;
    p->x3 = x0 + 0xFF;
    p->y3 = y0 + 0x10;
    p->u0 = 0;
    p->v0 = v;
    p->u1 = 0xFF;
    p->v1 = v;
    p->u2 = 0;
    p->v2 = v + 0x10;
    p->u3 = 0xFF;
    p->v3 = v + 0x10;
    ((u8 *)p)[3] = 9;
    p->code = 0x2C;
    func_8002D814(p);
    q->x0 = x1;
    q->y0 = y1;
    q->x1 = x1 + 0xFF;
    q->y1 = y1;
    q->x2 = x1;
    q->y2 = y1 + 0x10;
    q->x3 = x1 + 0xFF;
    q->y3 = y1 + 0x10;
    q->u0 = 0;
    q->v0 = v + 0x10;
    q->u1 = 0xFF;
    q->v1 = v + 0x10;
    q->u2 = 0;
    q->v2 = v + 0x20;
    q->u3 = 0xFF;
    q->v3 = v + 0x20;
    ((u8 *)q)[3] = 9;
    q->code = 0x2C;
    func_8002D814(q);
}

void func_800129D4(void) {
    if (D_80040F48.unkC < 0x10000) {
        D_80040F48.unkC++;
    }
    if (D_80040F48.unkC > 0 && D_80040F48.unkC < 0x3D) {
        func_80012814(D_80040F48.unkC, 0x18, 0x20, 0x40, 0x38, 0);
    } else if (D_80040F48.unkC >= 0x3D && D_80040F48.unkC < 0x79) {
        func_80012814(D_80040F48.unkC - 0x3C, 0x18, 0x58, 0x40, 0x70, 0x20);
    } else if (D_80040F48.unkC >= 0x79 && D_80040F48.unkC < 0xB5) {
        func_80012814(D_80040F48.unkC - 0x78, 0x18, 0x90, 0x40, 0xA8, 0x40);
    }
}

void func_80012B04(s32 arg0) {
    DISPENV disp;
    DRAWENV draw;

    func_8002D1E4(0);
    func_8002D27C(0);
    func_8002D400(&D_8003BC8C, 0, 0, 0);
    func_800171B4(1, arg0, D_800114E4);
    func_8002D27C(0);
    func_80012624(D_800114E4);
    func_8002D27C(0);
    func_8002CEC4(&disp, 0, 0xF0, 0x140, 0xF0);
    func_8002CE10(&draw, 0, 0xF0, 0x140, 0xF0);
    func_8002DAAC(&disp);
    func_8002D8E0(&draw);
    if (arg0 == 0x3D) {
        D_80040F48.unk8 = func_80012710;
    } else {
        D_80040F48.unk8 = func_800129D4;
    }
    D_80040F48.unkC = 0;
    func_8002D1E4(1);
}

void func_80012C1C(void) {
    if (D_80040F48.unk8 == func_800129D4) {
        while (D_80040F48.unkC < 0x12C) {
        }
    }
    D_80040F48.unk8 = NULL;
}

/* The game loop (MOA main func_800124B0): system start-up, the disc directories, then for ever: the menu program
 * (FDAT 0xC9), the loading picture for the chosen stage, the program for the mode in D_8003BC86 until its step
 * function returns 0, and the picture again. */
void func_80012C74(void) {
    u8 *rec;

    func_8002CF00(0);
    func_8002D1E4(0);
    func_800296D8();
    func_800173A0();
    func_80017AEC();
    func_8002D400(&D_8003BC94, 0, 0, 0);
    func_80017244(1, "COM\\RTIM.T");
    func_80012B04(0x3D);
    func_80017244(2, "COM\\FDAT.T");
    func_80017244(4, "MS\\MENU_TIM.T");
    func_80017244(6, "MS\\MENU_VAB.T");
    func_80017244(5, "MS\\MENU_TMD.T");
    func_80017244(7, "MS\\CORE_T.T");
    func_80017244(8, "MS\\LEG_T.T");
    func_80017244(9, "MS\\ARMS_T.T");
    func_80017244(0xA, "MS\\HEAD_T.T");
    func_80017244(0xB, "MS\\BST_T.T");
    func_80017244(0xC, "MS\\BWL_T.T");
    func_80017244(0xD, "MS\\BWR_T.T");
    func_80017244(0xE, "MS\\WEL_T.T");
    func_80017244(0xF, "MS\\WER_T.T");
    func_80017244(0x10, "MS\\COMP_T.T");
    func_80017244(0x11, "MS\\SPEC_T.T");
    func_80017244(0x12, "MS\\GENE_T.T");
    func_80017244(0x13, "MS\\MIS.T");
    rec = D_800424E8;
    *(u16 *)(rec + 0x600) = 0;
    *(u16 *)(rec + 0x258) = 0;
    for (;;) {
        func_80015ED8((s32 *)D_800114E4, 0, (u32 *)0x801F8000 - D_800114E4);
        func_800171B4(2, 0xC9, D_800114E4);
        func_80098EF0();
        if (D_8003BC86 == 0) {
            if (D_800424E8[0x25D] != 0x13) {
                func_80012B04(D_800424E8[0x25D] + 0x28);
            } else {
                func_80012B04(0x3D);
            }
        } else {
            func_80012B04(0x3D);
        }
        D_8003BCF4 = 0;
        D_8003BCF1 = 0;
        D_8003BCF6 = 0;
        D_8003BCF2 = 0;
        D_800424E8[0x744] = 0;
        D_800424E8[0x39C] = 0;
    sw:
        switch (D_8003BC86) {
        case 0:
            func_80015ED8((s32 *)D_800114E4, 0, (u32 *)0x801F8000 - D_800114E4);
            func_800171B4(2, 0xCA, D_800114E4);
            break;
        case 1:
            if (D_8003BCF2 == 0) {
                func_80015ED8((s32 *)D_800114E4, 0, (u32 *)0x801F8000 - D_800114E4);
            } else {
                func_80015ED8((s32 *)D_800114E4, 0, (u32 *)0x801F2000 - D_800114E4);
            }
            func_800171B4(2, 0xCB, D_800114E4);
            break;
        case 2:
            if (D_8003BCF2 == 0) {
                func_80015ED8((s32 *)D_800114E4, 0, (u32 *)0x801F8000 - D_800114E4);
                func_800171B4(2, 0xCC, D_800114E4);
            } else {
                func_80015ED8((s32 *)D_800114E4, 0, (u32 *)0x801F2000 - D_800114E4);
                func_800171B4(2, 0xCE, D_800114E4);
            }
            break;
        case 3:
            func_80015ED8((s32 *)D_800114E4, 0, (u32 *)0x801F8000 - D_800114E4);
            func_800171B4(2, 0xCD, D_800114E4);
            break;
        }
    run:
        switch (D_800490D4()) {
        case 1:
            goto run;
        case 2:
            goto sw;
        }
        func_800305F8(2, 0, 0);
        func_80012B04(0x3D);
    }
}

/* Writes n in decimal (up to six digits, no leading zeros, a '-' first when negative) and a 0; returns the length
 * (MOA main func_800128F4) */
s32 func_8001302C(char *buf, s32 n) {
    s32 div = 100000;
    s32 len = 0;
    s32 started = len;
    s32 i;
    s32 d;

    if (n < 0) {
        *buf++ = '-';
        len = 1;
        n = -n;
    }
    for (i = 0; i < 6; i++) {
        d = n / div;
        n = n % div;
        if (d != 0 || started || i == 5) {
            *buf++ = d + '0';
            len++;
            started = 1;
        }
        div /= 10;
    }
    *buf = 0;
    return len;
}

/* MOA main func_80012990 */
void func_800130C8(u8 *arg0, s32 arg1, s32 arg2) {
    arg0 += arg2;
    *arg0-- = 0;
    for (arg2--; arg2 != -1; arg2--) {
        *arg0-- = arg1 % 10 + '0';
        arg1 /= 10;
    }
}

/* MOA main func_800129F8 */
s32 func_80013130(SVECTOR *from, s32 range, s32 limit, SVECTOR *to) {
    s32 dx;
    s32 dy;
    s32 dz;
    s32 d;

    dx = to->vx - from->vx;
    if (dx >= -range && range >= dx) {
        dz = to->vz - from->vz;
        if (dz >= -range && range >= dz) {
            dy = to->vy - from->vy;
            if (dy >= -range && range >= dy) {
                dx >>= 1;
                dz >>= 1;
                dy >>= 1;
                d = dx * dx + dz * dz + dy * dy;
                if (limit >= d) {
                    return d;
                }
            }
        }
    }
    return -1;
}

/* MOA main func_80012BAC */
s32 func_800131F4(SVECTOR *p, s32 r, s32 above, SVECTOR *vel, SVECTOR *c, s32 pad, s32 below) {
    s32 rr;
    s32 dx;
    s32 dz;
    s32 r2;
    s32 d2;
    s32 dy;
    s32 h;
    s32 vy;
    s32 ax;
    s32 az;
    s16 t;
    s32 len;

    rr = r + pad;
    dx = c->vx - p->vx;
    if (dx < -rr || rr < dx) {
        goto ret0;
    }
    dz = c->vz - p->vz;
    if (dz < -rr || rr < dz) {
        goto ret0;
    }
    if (c->vy > p->vy) {
        if (c->vy - below <= p->vy) {
            goto inside;
        }
        goto ret0;
    } else if (p->vy - above > c->vy) {
        goto ret0;
    }
inside:
    d2 = dx * dx + dz * dz;
    r2 = rr * rr;
    if (r2 < d2) {
        goto ret0;
    }
    if (vel == NULL) {
        goto ret1;
    }
    if (vel->vy <= 0) {
        goto down;
    }
    dy = p->vy - (c->vy - below) + 1;
check:
    h = abs(dy);
    vy = abs(vel->vy);
    ax = (abs(vel->vx) * h / vy + abs(dx)) >> 2;
    az = (abs(vel->vz) * h / vy + abs(dz)) >> 2;
    if (ax * ax + az * az <= r2 >> 4) {
        p->vy -= dy;
        vel->vy -= dy;
        goto ret1;
    }
side:
    len = func_80029760(d2);
    if (len == 0) {
        return 0;
    }
    rr += rr >> 2;
    dx = dx * rr / len;
    dz = dz * rr / len;
    t = p->vx - vel->vx;
    p->vx = c->vx - dx;
    vel->vx = p->vx - t;
    t = p->vz - vel->vz;
    p->vz = c->vz - dz;
    vel->vz = p->vz - t;
    goto ret1;
down:
    if (vel->vy >= 0) {
        goto side;
    }
    dy = p->vy - above - c->vy - 1;
    goto check;
ret1:
    return 1;
ret0:
    return 0;
}

/* MOA main func_80012E90 */
s32 func_800134D8(s32 x, s32 z, s32 dx, s32 dz, s32 r2, s32 *ox, s32 *oz) {
    s32 m;
    s32 c;
    s32 flags;
    s32 b;
    s32 mb2;
    s32 a;
    s32 disc;
    s32 sq;

    if (abs(dx) > abs(dz)) {
        s32 ta;
        s32 tb;
        s32 ea;
        s32 eb;

    xmajor:
        m = (dz << 6) / dx;
        b = ((-m * x) >> 6) + z;
        a = m * m + 0x1000;
        mb2 = (m * b) << 1;
        c = b * b - r2;
        disc = (mb2 >> 6) * (mb2 >> 6) - (a >> 4) * (c >> 6);
        if (disc < 0) {
            return 0;
        }
        sq = func_80029760(disc);
        sq <<= 6;
        ta = ((-mb2 + sq) << 5) / a;
        flags = 0;
        tb = ((-mb2 - sq) << 5) / a;
        ea = ta - x;
        if (dx >= 0) {
            if (ea < 0 || dx < ea) {
                flags = 1;
            }
        } else {
            if (ea > 0 || ea < dx) {
                flags = 1;
            } else {
                ea = -ea;
            }
        }
        eb = tb - x;
        if (dx > 0) {
            if (eb < 0 || dx < eb) {
                flags |= 2;
            }
        } else {
            if (eb > 0 || eb < dx) {
                flags |= 2;
            } else {
                eb = -eb;
            }
        }
        switch (flags) {
        case 0:
            if (eb >= ea) {
                break;
            }
        case 1:
            ta = tb;
            break;
        case 2:
            break;
        case 3:
            return 0;
        }
        *ox = ta;
        *oz = ((m * ta) >> 6) + b;
        return 1;
    }
    if (abs(dx) < abs(dz)) {
        s32 ta;
        s32 tb;
        s32 ea;
        s32 eb;

        m = (dx << 6) / dz;
        b = ((-m * z) >> 6) + x;
        a = m * m + 0x1000;
        mb2 = (m * b) << 1;
        c = b * b - r2;
        disc = (mb2 >> 6) * (mb2 >> 6) - (a >> 4) * (c >> 6);
        if (disc < 0) {
            return 0;
        }
        sq = func_80029760(disc);
        sq <<= 6;
        ta = ((-mb2 + sq) << 5) / a;
        flags = 0;
        tb = ((-mb2 - sq) << 5) / a;
        ea = ta - z;
        if (dz >= 0) {
            if (ea < 0 || dz < ea) {
                flags = 1;
            }
        } else {
            if (ea > 0 || ea < dz) {
                flags = 1;
            } else {
                ea = -ea;
            }
        }
        eb = tb - z;
        if (dz > 0) {
            if (eb < 0 || dz < eb) {
                flags |= 2;
            }
        } else {
            if (eb > 0 || eb < dz) {
                flags |= 2;
            } else {
                eb = -eb;
            }
        }
        switch (flags) {
        case 0:
            if (eb >= ea) {
                break;
            }
        case 1:
            ta = tb;
            break;
        case 2:
            break;
        case 3:
            return 0;
        }
        *oz = ta;
        *ox = ((m * ta) >> 6) + b;
        return 2;
    }
    if (dx != 0) {
        goto xmajor;
    }
    return 0;
}

/* MOA main func_80013270 */
s32 func_800138B8(SVECTOR *p, SVECTOR *d, SVECTOR *out, SVECTOR *c, s32 r, s32 h) {
    s32 lo;
    s32 hi;
    s32 cl;
    s32 ch;
    s32 r2;
    s32 dx;
    s32 dz;
    s32 dy;
    s32 ax;
    s32 az;
    s32 hx;
    s32 hz;

    if (d->vx >= 0) {
        lo = p->vx;
        hi = lo + d->vx;
    } else {
        hi = p->vx;
        lo = hi + d->vx;
    }
    cl = c->vx - r;
    ch = c->vx + r;
    if (lo < cl ? hi < cl : ch < lo) {
        return 0;
    }
    if (d->vz >= 0) {
        lo = p->vz;
        hi = lo + d->vz;
    } else {
        hi = p->vz;
        lo = hi + d->vz;
    }
    cl = c->vz - r;
    ch = c->vz + r;
    if (lo < cl ? hi < cl : ch < lo) {
        return 0;
    }
    if (d->vy >= 0) {
        lo = p->vy;
        hi = lo + d->vy;
    } else {
        hi = p->vy;
        lo = hi + d->vy;
    }
    cl = c->vy - h;
    ch = c->vy;
    if (lo < cl ? hi < cl : ch < lo) {
        return 0;
    }
    r2 = r * r;
    dx = c->vx - p->vx;
    dz = c->vz - p->vz;
    if (d->vy <= 0) {
        goto notup;
    }
    dy = c->vy - p->vy;
calc:
    ax = (d->vx * dy / d->vy + dx) >> 2;
    az = (d->vz * dy / d->vy + dz) >> 2;
    if (ax * ax + az * az <= r2 >> 4) {
        out->vx = p->vx + ax;
        out->vy = p->vy + dy;
        out->vz = p->vz + az;
        return 1;
    }
    if (func_800134D8(-dx, -dz, d->vx, d->vz, r2, &hx, &hz) == 0) {
        return 0;
    }
    out->vx = c->vx + hx;
    out->vz = c->vz + hz;
    dx = out->vx - p->vx;
    dz = out->vz - p->vz;
    if (abs(dx) >= abs(dz)) {
        out->vy = p->vy + d->vy * dx / d->vx;
    } else {
        out->vy = p->vy + d->vy * dz / d->vz;
    }
    return 1;
notup:
    if (d->vy < 0) {
        dy = c->vy - h - p->vy;
        goto calc;
    }
    if (func_800134D8(-dx, -dz, d->vx, d->vz, r2, &hx, &hz) != 0) {
        out->vy = p->vy;
        out->vx = c->vx + hx;
        out->vz = c->vz + hz;
        return 1;
    }
    return 0;
}

/* MOA main func_800135DC */
void func_80013C24(Sub800135DC *arg0, s32 arg1, s32 arg2) {
    s32 r = arg2 % arg1;

    arg0->unk4 = (arg1 + 1) >> 1;
    arg0->unk0 = arg2 / arg1;
    arg0->unk6 = abs(r);
    arg0->unk2 = arg0->unk0 + (arg2 >= 0 ? 1 : -1);
}

/* MOA main func_8001362C */
void func_80013C74(s32 arg0, s32 *arg1, s32 *arg2) {
    if (arg0 < *arg1) {
        *arg1 = arg0;
    } else if (*arg2 < arg0) {
        *arg2 = arg0;
    }
}

/* MOA main func_80013668 */
void func_80013CB0(s32 arg0, s32 *arg1, s32 arg2, s32 *arg3) {
    if (*arg1 < arg0) {
        *arg1 = arg0;
        *arg3 = arg2;
    }
}

/* MOA main func_8001368C */
void func_80013CD4(s32 arg0, s32 *arg1, s32 arg2, s32 *arg3) {
    if (arg0 < *arg1) {
        *arg1 = arg0;
        *arg3 = arg2;
    }
}

/* MOA main func_800136B0 */
s32 func_80013CF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 < arg2) {
        return arg1 >= arg2;
    }
    if (arg2 < arg0) {
        return arg3 >= arg0;
    }
    return 1;
}

/* MOA main func_800136E0 */
s16 func_80013D28(s16 a, s16 b, s32 step) {
    a &= 0xFFF;
    b &= 0xFFF;
    if (b == a) {
        return b;
    }
    if (a < b) {
        if (b - a < 0x801) {
            a += step;
            if (b < a) {
                return b;
            }
        } else {
            a = (a - step) & 0xFFF;
            if (a >= 0x800 && b >= a) {
                return b;
            }
        }
    } else {
        if (a - b < 0x801) {
            a -= step;
            if (a < b) {
                return b;
            }
        } else {
            a = (a + step) & 0xFFF;
            if (a < 0x801 && a >= b) {
                return b;
            }
        }
    }
    return a;
}

/* MOA main func_800137A8 */
s32 func_80013DF0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 > 0) {
        if (arg0 < arg1) {
            arg0 += arg2;
            if (arg1 < arg0) {
                arg0 = arg1;
            }
        } else if (arg1 < arg0) {
            arg0 -= arg2;
            if (arg0 < arg1) {
                arg0 = arg1;
            }
        }
    } else {
        if (arg1 < arg0) {
            arg0 += arg2;
            if (arg0 < arg1) {
                arg0 = arg1;
            }
        } else if (arg0 < arg1) {
            arg0 -= arg2;
            if (arg1 < arg0) {
                arg0 = arg1;
            }
        }
    }
    return arg0;
}

/* MOA main func_80013810 */
s32 func_80013E58(s32 arg0, s32 arg1) {
    if (arg0 > 0) {
        arg0 += arg1;
        if (arg0 < 0) {
            arg0 = 0;
        }
    } else {
        arg0 += arg1;
        if (arg0 > 0) {
            arg0 = 0;
        }
    }
    return arg0;
}

/* AC1 main func_80013430 */
s32 func_80013E90(Obj80013430 *arg0, Obj80013430 *arg1, s32 arg2, Obj800138F0 *arg3) {
    s32 x;
    s32 y;
    s32 z;
    s32 len;

    x = arg1->unk0 - arg0->unk0;
    y = arg1->unk4 - arg0->unk4;
    z = arg1->unk8 - arg0->unk8;
    len = func_8001537C(x, y, z);
    arg3->unk0 = x * arg2 / len;
    arg3->unk2 = y * arg2 / len;
    arg3->unk4 = z * arg2 / len;
    return len;
}

/* MOA main func_80013924 */
s32 func_80013F6C(s32 a, s32 b, s32 v, s32 acc, s32 dec) {
    if (func_800152D4((s16)a, (s16)b, (s16)(acc >> 1)) && v <= acc && v >= -acc) {
        return a - b;
    }
    if (b != a) {
        if (func_80015310((s16)b, (s16)a)) {
            v -= acc;
        } else {
            v += acc;
        }
    }
    if (v > 0) {
        v -= dec;
    } else if (v < 0) {
        v += dec;
    }
    return v;
}

/* MOA main func_800139F8 */
void func_80014040(MATRIX *src, MATRIX *dst, s32 rot) {
    switch (rot) {
    case 0:
        dst->m[0][0] = src->m[0][0];
        dst->m[0][1] = src->m[0][1];
        dst->m[0][2] = src->m[0][2];
        dst->m[1][0] = src->m[1][0];
        dst->m[1][1] = src->m[1][1];
        dst->m[1][2] = src->m[1][2];
        dst->m[2][0] = src->m[2][0];
        dst->m[2][1] = src->m[2][1];
        dst->m[2][2] = src->m[2][2];
        break;
    case 1:
        dst->m[0][0] = -src->m[0][2];
        dst->m[0][1] = src->m[0][1];
        dst->m[0][2] = src->m[0][0];
        dst->m[1][0] = -src->m[1][2];
        dst->m[1][1] = src->m[1][1];
        dst->m[1][2] = src->m[1][0];
        dst->m[2][0] = -src->m[2][2];
        dst->m[2][1] = src->m[2][1];
        dst->m[2][2] = src->m[2][0];
        break;
    case 2:
        dst->m[0][0] = -src->m[0][0];
        dst->m[0][1] = src->m[0][1];
        dst->m[0][2] = -src->m[0][2];
        dst->m[1][0] = -src->m[1][0];
        dst->m[1][1] = src->m[1][1];
        dst->m[1][2] = -src->m[1][2];
        dst->m[2][0] = -src->m[2][0];
        dst->m[2][1] = src->m[2][1];
        dst->m[2][2] = -src->m[2][2];
        break;
    case 3:
        dst->m[0][0] = src->m[0][2];
        dst->m[0][1] = src->m[0][1];
        dst->m[0][2] = -src->m[0][0];
        dst->m[1][0] = src->m[1][2];
        dst->m[1][1] = src->m[1][1];
        dst->m[1][2] = -src->m[1][0];
        dst->m[2][0] = src->m[2][2];
        dst->m[2][1] = src->m[2][1];
        dst->m[2][2] = -src->m[2][0];
        break;
    }
}

/* MOA main func_80013C18 */
void func_80014260(SVECTOR *src, SVECTOR *dst, s32 rot, s32 arg3) {
    switch (rot) {
    case 0:
        dst->vx = src->vx;
        dst->vy = src->vy;
        dst->vz = src->vz;
        break;
    case 1:
        dst->vx = -src->vz;
        dst->vy = src->vy;
        dst->vz = src->vx;
        break;
    case 2:
        dst->vx = -src->vx;
        dst->vy = src->vy;
        dst->vz = -src->vz;
        break;
    case 3:
        dst->vx = src->vz;
        dst->vy = src->vy;
        dst->vz = -src->vx;
        break;
    }
}

/* AC1 main func_800138F0 */
void func_80014340(Obj800138F0 *arg0, Obj800138F0 *arg1, s32 arg2) {
    s32 s;
    s32 c;

    s = func_80029450(arg2);
    c = func_80029520(arg2);
    arg1->unk0 = (arg0->unk0 * c - arg0->unk4 * s) >> 12;
    arg1->unk4 = (arg0->unk0 * s + arg0->unk4 * c) >> 12;
    arg1->unk2 = arg0->unk2;
}

/* MOA main func_80013DA8 */
void func_800143F0(VECTOR *src, VECTOR *dst, s32 rot, s32 arg3) {
    switch (rot) {
    case 0:
        dst->vx = src->vx;
        dst->vy = src->vy;
        dst->vz = src->vz;
        break;
    case 1:
        dst->vx = -src->vz;
        dst->vy = src->vy;
        dst->vz = src->vx;
        break;
    case 2:
        dst->vx = -src->vx;
        dst->vy = src->vy;
        dst->vz = -src->vz;
        break;
    case 3:
        dst->vx = src->vz;
        dst->vy = src->vy;
        dst->vz = -src->vx;
        break;
    }
}

/* AC1 main func_80013A88 */
void func_800144D0(s16 arg0, Obj80013A88 *arg1) {
    s16 s;
    s16 c;

    s = func_80029450(arg0);
    c = func_80029520(arg0);
    arg1->unk0 = 0x1000;
    arg1->unk2 = 0;
    arg1->unk4 = 0;
    arg1->unk6 = 0;
    arg1->unk8 = c;
    arg1->unkA = -s;
    arg1->unkC = 0;
    arg1->unkE = s;
    arg1->unk10 = c;
}

/* AC1 main func_80013AFC */
void func_80014540(s16 arg0, Obj80013A88 *arg1) {
    s16 s;
    s16 c;

    s = func_80029450(arg0);
    c = func_80029520(arg0);
    arg1->unk4 = s;
    arg1->unk0 = c;
    arg1->unk2 = 0;
    arg1->unk6 = 0;
    arg1->unk8 = 0x1000;
    arg1->unkA = 0;
    arg1->unkC = -s;
    arg1->unkE = 0;
    arg1->unk10 = c;
}

/* AC1 main func_80013B74 */
void func_800145B0(s16 arg0, Obj80013A88 *arg1) {
    s16 s;
    s16 c;

    s = func_80029450(arg0);
    c = func_80029520(arg0);
    arg1->unk0 = c;
    arg1->unk2 = -s;
    arg1->unk8 = c;
    arg1->unk4 = 0;
    arg1->unk6 = s;
    arg1->unkA = 0;
    arg1->unkC = 0;
    arg1->unkE = 0;
    arg1->unk10 = 0x1000;
}

/* AC1 main func_80013BE8 */
void func_80014620(Obj800138F0 *arg0, Obj80013A88 *arg1) {
    Obj80013A88 m;

    func_80014540(arg0->unk2, &m);
    func_800144D0(arg0->unk0, arg1);
    func_8002A1F0(arg1, &m);
    func_800145B0(arg0->unk4, &m);
    func_8002A300(&m, arg1);
}

/* AC1 main func_80013C54 */
void func_80014688(Obj800138F0 *arg0, Obj80013A88 *arg1) {
    Obj80013A88 m;

    func_80014540(arg0->unk2, &m);
    func_800145B0(arg0->unk4, arg1);
    func_8002A1F0(arg1, &m);
    func_800144D0(arg0->unk0, &m);
    func_8002A300(&m, arg1);
}

void func_800146F0(Obj800138F0 *v, Obj80013A88 *m) {
    Obj80013A88 work;
    s32 x;
    s32 y;
    s32 z;
    s32 xy;
    s32 h;
    s32 d;
    s32 s;
    s32 c;
    s32 sx;
    s32 cy;

    x = v->unk0;
    y = v->unk2;
    xy = x * x + y * y;
    z = v->unk4;
    h = func_80029760(xy);
    if (h == 0) {
        return;
    }
    d = func_80029760(xy + z * z);
    if (d == 0) {
        return;
    }
    s = (z << 12) / d;
    c = (h << 12) / d;
    cy = (y << 12) / h;
    sx = (x << 12) / h;
    m->unk0 = 0x1000;
    m->unk2 = 0;
    m->unk4 = 0;
    m->unk6 = 0;
    m->unkC = 0;
    m->unk8 = c;
    m->unkA = -s;
    m->unkE = s;
    m->unk10 = c;
    work.unk0 = cy;
    work.unk2 = sx;
    work.unk4 = 0;
    work.unk6 = -sx;
    work.unk8 = cy;
    work.unkA = 0;
    work.unkC = 0;
    work.unkE = 0;
    work.unk10 = 0x1000;
    func_8002A1F0(m, &work);
}

void func_80014828(Obj800138F0 *a, Obj800138F0 *b, Obj80013A88 *m) {
    Obj80013A88 work;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 xz;
    s32 h;
    s32 d;
    s32 s;
    s32 c;
    s32 sy;
    s32 cy;

    dx = b->unk0 - a->unk0;
    dz = b->unk4 - a->unk4;
    xz = dx * dx + dz * dz;
    dy = b->unk2 - a->unk2;
    h = func_80029760(xz);
    if (h == 0) {
        return;
    }
    d = func_80029760(xz + dy * dy);
    if (d == 0) {
        return;
    }
    s = (dy << 12) / d;
    c = (h << 12) / d;
    cy = (dz << 12) / h;
    sy = (dx << 12) / h;
    m->unk0 = 0x1000;
    m->unk2 = 0;
    m->unk4 = 0;
    m->unk6 = 0;
    m->unkC = 0;
    m->unkA = -s;
    m->unk8 = c;
    m->unkE = s;
    m->unk10 = c;
    work.unk0 = cy;
    work.unk2 = 0;
    work.unk4 = -sy;
    work.unk6 = 0;
    work.unk8 = 0x1000;
    work.unkA = 0;
    work.unkC = sy;
    work.unkE = 0;
    work.unk10 = cy;
    func_8002A1F0(m, &work);
}

void func_80014974(Obj800138F0 *a, Obj800138F0 *b, Obj80013A88 *m, Obj80013A88 *work, Obj80013A88 *out) {
    s32 dx;
    s32 dy;
    s32 dz;
    s32 xz;
    s32 h;
    s32 d;
    s32 s;
    s32 c;
    s32 sy;
    s32 cy;

    dx = b->unk0 - a->unk0;
    dz = b->unk4 - a->unk4;
    xz = dx * dx + dz * dz;
    dy = b->unk2 - a->unk2;
    h = func_80029760(xz);
    if (h == 0) {
        return;
    }
    d = func_80029760(xz + dy * dy);
    if (d == 0) {
        return;
    }
    s = (dy << 12) / d;
    c = (h << 12) / d;
    cy = (dz << 12) / h;
    sy = (dx << 12) / h;
    m->unk0 = 0x1000;
    m->unk2 = 0;
    m->unk4 = 0;
    m->unk6 = 0;
    m->unkC = 0;
    m->unkA = -s;
    m->unk8 = c;
    m->unkE = s;
    m->unk10 = c;
    work->unk0 = cy;
    work->unk2 = 0;
    work->unk4 = -sy;
    work->unk6 = 0;
    work->unk8 = 0x1000;
    work->unkA = 0;
    work->unkC = sy;
    work->unkE = 0;
    work->unk10 = cy;
    func_80029D30(m, work, out);
}

/* AC1 main func_800140C4 */
void func_80014AD4(Obj80013A88 *arg0, Obj80013A88 *arg1) {
    arg1->unk0 = (arg0->unk8 * arg0->unk10 - arg0->unkA * arg0->unkE) >> 12;
    arg1->unk6 = (arg0->unkA * arg0->unkC - arg0->unk6 * arg0->unk10) >> 12;
    arg1->unkC = (arg0->unk6 * arg0->unkE - arg0->unk8 * arg0->unkC) >> 12;
    arg1->unk2 = (arg0->unk4 * arg0->unkE - arg0->unk2 * arg0->unk10) >> 12;
    arg1->unk8 = (arg0->unk0 * arg0->unk10 - arg0->unk4 * arg0->unkC) >> 12;
    arg1->unkE = (arg0->unk2 * arg0->unkC - arg0->unk0 * arg0->unkE) >> 12;
    arg1->unk4 = (arg0->unk2 * arg0->unkA - arg0->unk4 * arg0->unk8) >> 12;
    arg1->unkA = (arg0->unk4 * arg0->unk6 - arg0->unk0 * arg0->unkA) >> 12;
    arg1->unk10 = (arg0->unk0 * arg0->unk8 - arg0->unk2 * arg0->unk6) >> 12;
}

/* AC1 main func_8001429C */
void func_80014CAC(Obj80013A88 *m) {
    Obj800138F0 v;

    v.unk0 = m->unk0;
    v.unk2 = m->unk2;
    v.unk4 = m->unk4;
    func_800298C0((Obj80013430 *)&v, (Obj800138F0 *)&m->unk0);
    v.unk0 = m->unk6;
    v.unk2 = m->unk8;
    v.unk4 = m->unkA;
    func_800298C0((Obj80013430 *)&v, (Obj800138F0 *)&m->unk6);
    v.unk0 = m->unkC;
    v.unk2 = m->unkE;
    v.unk4 = m->unk10;
    func_800298C0((Obj80013430 *)&v, (Obj800138F0 *)&m->unkC);
}

/* AC1 main func_80014338 */
void func_80014D44(Obj80013430 *arg0, s32 arg1, Obj800138F0 *arg2) {
    func_800298C0(arg0, arg2);
    arg2->unk0 = arg2->unk0 * arg1 >> 12;
    arg2->unk2 = arg2->unk2 * arg1 >> 12;
    arg2->unk4 = arg2->unk4 * arg1 >> 12;
}

/* AC1 main func_800143B8 */
s32 func_80014DC0(Obj800138F0 *arg0, s32 arg1, s32 arg2, Obj800138F0 *arg3) {
    s32 len;
    s32 div;

    len = func_80029760(arg0->unk0 * arg0->unk0 + arg0->unk4 * arg0->unk4);
    div = len;
    if (arg2 < len) {
        arg3->unk0 = arg0->unk0 * arg2 / len;
        arg3->unk4 = arg0->unk4 * arg2 / len;
        len = arg2;
        div = len;
    }
    len -= arg1;
    if (len <= 0) {
        len = 0;
        arg3->unk4 = 0;
        arg3->unk0 = 0;
    } else {
        arg3->unk0 = arg0->unk0 * len / div;
        arg3->unk4 = arg0->unk4 * len / div;
    }
    return len;
}

/* MOA main func_800148D0 */
void func_80014F00(MATRIX *m, SVECTOR *ang) {
    s16 s;
    s32 c;
    s32 x;
    s32 y;

    s = m->m[0][2];
    c = func_80029760(0x1000000 - s * s);
    ang->vy = func_8002AFC0(s, c);
    if (c == 0) {
        c = 1;
    }
    y = (m->m[2][2] << 12) / c;
    x = (-m->m[1][2] << 12) / c;
    ang->vx = func_8002AFC0(x, y);
    y = (m->m[0][0] << 12) / c;
    x = (-m->m[0][1] << 12) / c;
    ang->vz = func_8002AFC0(x, y);
}

/* MOA main func_800149B4 */
void func_80014FE4(SVECTOR *v, s32 scale) {
    gte_lddp(scale);
    gte_ldsv(v);
    gte_gpf12();
    gte_stsv(v);
}

/* AC1 main func_8001462C */
void func_8001502C(MATRIX *m, SVECTOR *s) {
    func_80014FE4((SVECTOR *)m->m[0], s->vx);
    func_80014FE4((SVECTOR *)m->m[1], s->vy);
    func_80014FE4((SVECTOR *)m->m[2], s->vz);
}

/* AC1 main func_8001467C */
void func_80015078(Obj800138F0 *arg0, Obj800138F0 *arg1, Obj800138F0 *arg2, Obj800138F0 *arg3) {
    s32 ax;
    s32 ay;
    s32 az;
    s32 bx;
    s32 by;
    s32 bz;

    ay = arg1->unk2 - arg0->unk2;
    az = arg1->unk4 - arg0->unk4;
    by = arg2->unk2 - arg0->unk2;
    bx = arg2->unk0 - arg0->unk0;
    bz = arg2->unk4 - arg0->unk4;
    ax = arg1->unk0 - arg0->unk0;
    arg3->unk0 = (ay * bz - az * by) >> 6;
    arg3->unk2 = (az * bx - ax * bz) >> 6;
    arg3->unk4 = (ax * by - ay * bx) >> 6;
}

/* AC1 main func_80014728 */
void func_80015124(s32 arg0, Obj800138F0 *arg1) {
    arg1->unk0 = -func_80029450(arg0);
    arg1->unk4 = func_80029520(arg0);
    arg1->unk2 = 0;
}

/* AC1 main func_80014774 */
void func_8001516C(Obj800138F0 *arg0, Obj800138F0 *arg1) {
    s32 c;

    c = func_80029520(arg0->unk0);
    arg1->unk2 = -func_80029450(arg0->unk0);
    arg1->unk0 = (-func_80029450(arg0->unk2) * c) >> 12;
    arg1->unk4 = (func_80029520(arg0->unk2) * c) >> 12;
}

/* AC1 main func_80014804 */
void func_800151F8(Obj800138F0 *arg0, Obj800138F0 *arg1, Obj800138F0 *arg2) {
    Obj80013A88 m;

    func_80014620(arg0, &m);
    func_8002A460(&m, arg1, arg2);
}

/* AC1 main func_8001484C */
void func_8001523C(s32 arg0, Obj800138F0 *arg1) {
    arg1->unk0 = (arg1->unk0 * arg0) >> 12;
    arg1->unk2 = (arg1->unk2 * arg0) >> 12;
    arg1->unk4 = (arg1->unk4 * arg0) >> 12;
}

/* AC1 main func_8001484C */
void func_80015288(s32 arg0, Obj800138F0 *arg1) {
    arg1->unk0 = (arg1->unk0 * arg0) >> 12;
    arg1->unk2 = (arg1->unk2 * arg0) >> 12;
    arg1->unk4 = (arg1->unk4 * arg0) >> 12;
}

/* MOA main func_80014C98 */
s32 func_800152D4(s32 arg0, s32 arg1, s16 arg2) {
    s32 diff;
    s32 ret;

    diff = (arg0 - arg1) & 0xFFF;
    ret = 0;
    if (arg2 >= diff || diff >= 0x1000 - arg2) {
        ret = 1;
    }
    return ret;
}

/* MOA main func_80014CD4 */
s32 func_80015310(s32 arg0, s32 arg1) {
    return ((arg0 - arg1) & 0xFFF) < 0x801;
}

/* MOA main func_80014CE4 */
s32 func_80015320(s32 arg0, s32 arg1) {
    s32 d = (arg1 - arg0) & 0xFFF;

    if (d < 0x801) {
        return d;
    }
    return d - 0x1000;
}

/* MOA main func_80014D08 */
s32 func_80015344(s32 arg0, s32 arg1) {
    return func_80029760(arg0 * arg0 + arg1 * arg1);
}

/* MOA main func_80014D40 */
s32 func_8001537C(s32 arg0, s32 arg1, s32 arg2) {
    return func_80029760(arg0 * arg0 + arg1 * arg1 + arg2 * arg2);
}

/* MOA main func_80014D8C */
s32 func_800153C8(SVECTOR *a, SVECTOR *b) {
    VECTOR d;

    d.vx = b->vx - a->vx;
    d.vy = b->vy - a->vy;
    d.vz = b->vz - a->vz;
    gte_ldlvl(&d);
    gte_sqr0();
    gte_stlvnl(&d);
    return func_80029760(d.vx + d.vy + d.vz);
}

/* MOA main func_80014E20 */
s32 func_8001545C(SVECTOR *v) {
    VECTOR d;

    d.vx = v->vx;
    d.vy = v->vy;
    d.vz = v->vz;
    gte_ldlvl(&d);
    gte_sqr0();
    gte_stlvnl(&d);
    return func_80029760(d.vx + d.vy + d.vz);
}

/* AC1 main func_80014AE4 */
void func_800154D8(s32 x, s32 y, s32 z, Obj800138F0 *rot) {
    rot->unk2 = -func_8002AFC0(x, z);
    rot->unk0 = func_8002AFC0(y, func_80029760(x * x + z * z)) & 0xFFF;
    rot->unk4 = 0;
}

/* AC1 main func_80014B74 */
void func_80015564(Obj800138F0 *arg0, Obj800138F0 *arg1, Obj800138F0 *arg2) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk0;
    dz = arg1->unk4 - arg0->unk4;
    dy = arg1->unk2 - arg0->unk2;
    arg2->unk2 = -func_8002AFC0(dx, dz);
    arg2->unk0 = func_8002AFC0(dy, func_80015344(dx, dz)) & 0xFFF;
    arg2->unk4 = 0;
}

/* MOA main func_80014FC0 */
s32 func_800155FC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 < arg0) {
        if (arg2 < arg0 - arg1) {
            return 0;
        }
    } else if (arg0 < arg2 - arg3) {
        return 0;
    }
    return 1;
}

/* MOA main func_80014FFC */
s32 func_80015638(VECTOR *v, s32 x, s32 y, s32 z, s32 r, s32 above, s32 below) {
    s32 dx;
    s32 dz;
    s32 d;

    dx = v->vx - x;
    if (dx < -r || r < dx) {
        return -1;
    }
    dz = v->vz - z;
    if (dz < -r || r < dz) {
        return -1;
    }
    if (y != 0xFFFF) {
        if (v->vy < y) {
            if (v->vy < y - below) {
                return -1;
            }
        } else if (y < v->vy - above) {
            return -1;
        }
    }
    dx >>= 3;
    dz >>= 3;
    d = func_80029760(dx * dx + dz * dz) * 8;
    if (r >= d) {
        return d;
    }
    return -1;
}

/* MOA main func_800150F4 */
s32 func_80015730(s32 arg0) {
    s32 r;

    r = func_8002CC30();
    return ((r + func_8002CC30()) * arg0) >> 15;
}

/* MOA main func_80015138 */
s32 func_80015774(s32 arg0) {
    return (func_8002CC30() * arg0) >> 15;
}

/* MOA main func_80015168 */
s32 func_800157A4(s32 arg0) {
    s32 r;

    r = func_8002CC30();
    return ((r + func_8002CC30() - 0x8000) * arg0) >> 15;
}

/* MOA main func_800151B4 */
s32 func_800157F0(s32 n, u8 *w, s32 stride) {
    s32 i;
    s32 sum;
    s32 acc;
    s32 r;
    u8 *p;

    p = w;
    sum = 0;
    for (i = n - 1; i != -1; i--) {
        sum += *p;
        p += stride;
    }
    r = func_8002CC30() * sum >> 15;
    p = w;
    acc = 0;
    for (i = 0; i < n; i++) {
        acc += *p;
        p += stride;
        if (r < acc) {
            return i;
        }
    }
    return -1;
}

/* MOA main func_80015274 */
s32 func_800158B0(s32 arg0, s32 arg1, s32 arg2) {
    return (((arg1 - arg0) * arg2) >> 12) + arg0;
}

/* MOA main func_8001528C */
u16 func_800158C8(s16 arg0, s16 arg1, s32 arg2) {
    s32 diff;

    diff = (arg1 - arg0) & 0xFFF;
    if (diff > 0x800) {
        diff -= 0x1000;
    }
    return (arg0 + ((diff * arg2) >> 12)) & 0xFFF;
}

static inline s16 lerp_80015908(s16 b, s16 a, s16 t) {
    return a + ((b - a) * t >> 12);
}

void func_80015908(s16 *a, s16 *b, s16 *out, s16 t) {
    s32 i;
    s16 *p;

    p = a;
    for (i = 8; i != -1; i--) {
        *out++ = lerp_80015908(*b++, *p++, t);
    }
}

/* MOA main func_8001532C */
s32 func_80015968(s32 arg0, s32 dx, s32 dy, s32 g, s32 v, s32 *arg5, s32 *arg6) {
    s32 v2;
    s32 g2;
    s32 q;
    s32 d;
    s32 b;
    s32 t1;
    s32 t2;
    s32 t;
    s32 s;

    v2 = v * v;
    g2 = g * g;
    q = v2 >> 6;
    d = q * q - ((g2 * dx) >> 10) * (dx >> 2) - ((g * q) >> 3) * (dy >> 2);
    if (d < 0) {
        return -1;
    }
    d = func_80029760(d << 4) << 2;
    b = (v2 >> 2) - ((dy * g) >> 2);
    t1 = ((b + d) << 1) / g2;
    t2 = ((b - d) << 1) / g2;
    if (t1 <= 0 && t2 <= 0) {
        return -1;
    }
    if (arg0 == 0) {
        t = t2;
        if (t1 > 0 && t2 >= t1) {
            t = t1;
        }
    } else {
        t = t2;
        if (t1 >= t2) {
            t = t1;
        }
    }
    s = func_80029760(t << 14);
    *arg5 = s;
    {
        s32 x;

        x = ((dx << 14) / v) / s;
        *arg6 = -func_8002AFC0((((dy + g * t * 2) << 12) / (v >> 1)) / (s >> 1), x);
    }
    return 0;
}

/* MOA main func_800154EC */
s32 func_80015B28(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s16 *arg9, s16 *arg10, s16 *arg11) {
    s32 sp20;
    s32 sp24;
    s32 ret;

    ret = func_80015968(arg0, func_80015344(arg4 - arg1, arg6 - arg3), arg2 - arg5, arg7, arg8, &sp20, &sp24);
    if (ret == 0) {
        *arg10 = (arg8 * func_80029520(sp24)) >> 12;
        *arg11 = (arg8 * -func_80029450(sp24)) >> 12;
        *arg9 = sp20;
    }
    return ret;
}

/* AC1 main func_80015258 */
s32 func_80015C18(SVECTOR *arg0, SVECTOR *arg1, s32 arg2, SVECTOR *arg3, SVECTOR *arg4, SVECTOR *arg5, SVECTOR *arg6, s32 n) {
    s32 dx;
    s32 dy;
    s32 dz;
    s32 t;

    *arg5 = *arg3;
    for (;;) {
        dx = arg5->vx - arg0->vx;
        dy = arg5->vy - arg0->vy;
        dz = arg5->vz - arg0->vz;
        t = func_80029760(dx * dx + dy * dy + dz * dz) / arg2;
        if (--n == -1) {
            break;
        }
        arg5->vx = arg3->vx + arg4->vx * t;
        arg5->vy = arg3->vy + arg4->vy * t;
        arg5->vz = arg3->vz + arg4->vz * t;
    }
    if (arg6 != NULL) {
        func_800154D8(dx, dy, dz, arg6);
        if (arg6->vx >= 0x800) {
            arg6->vx -= 0x1000;
        }
        arg6->vy = (arg6->vy - arg1->vy) & 0xFFF;
        if (arg6->vy >= 0x800) {
            arg6->vy -= 0x1000;
        }
    }
    return t;
}

/* MOA main func_800157AC */
void *func_80015DE8(u8 *arg0, s32 n, s32 size, s32 (*cmp)(void *, void *, void *), void *arg4) {
    u8 *best;

    best = arg0;
    for (n--; n != 0; n--) {
        arg0 += size;
        if (cmp(best, arg0, arg4) > 0) {
            best = arg0;
        }
    }
    return best;
}

/* MOA main func_8001583C */
s32 *func_80015E78(s32 *arg0, s32 *arg1, s32 arg2) {
    while (arg2--) {
        *arg0++ = *arg1++;
    }
    return arg1;
}

/* MOA main func_8001586C */
u16 *func_80015EA8(u16 *arg0, u16 *arg1, s32 arg2) {
    while (arg2--) {
        *arg0++ = *arg1++;
    }
    return arg1;
}

/* MOA main func_8001589C */
s32 *func_80015ED8(s32 *arg0, s32 arg1, s32 arg2) {
    while (arg2--) {
        *arg0++ = arg1;
    }
    return arg0;
}

/* MOA main func_800158C0 */
s16 *func_80015EFC(s16 *p, s32 v, s32 n) {
    while (n--) {
        *p++ = v;
    }
    return p;
}

void func_80015F20(u8 arg0) {
    CdRq *q = D_800412C0[0];

    if (arg0 == 2) {
        func_8001B618(0);
        q->left = 0;
        q->state = 2;
        while (func_80018700(1, 0) == 0) {
        }
    } else if (arg0 == 5) {
        func_8001B618(0);
        q->left = -1;
        q->state = 2;
        while (func_80018700(1, 0) == 0) {
        }
    }
}

void func_80015FB8(u8 intr, u8 *result) {
    s32 pad[2];
    u32 buf[0x46];
    CdRq *e = D_800412C0[0];

    if (intr == 1) {
        switch (e->kind) {
        case 0:
            break;
        case 0x60:
            func_800185B0(0);
            func_80016118(2, 0);
            break;
        case 0x10:
        case 0x30:
        case 0x40:
            while (func_800189A0(e->cur, 3) == 0) {
            }
            while (func_800189A0(e->cur, 0x200) == 0) {
            }
            e->cur += 0x800;
            while (func_800189A0(buf, 0x46) == 0) {
            }
            if (--e->left == 0) {
                func_800185B0(0);
                e->state = 2;
                func_80016118(2, 0);
            }
            break;
        }
    } else if (intr == 5) {
        switch (e->kind) {
        case 0:
            break;
        case 0x10:
        case 0x30:
        case 0x40:
            e->left = -1;
            func_800185B0(0);
            e->state = 2;
            while (func_80018700(1, 0) == 0) {
            }
            break;
        }
    }
}

void func_80016118(u8 intr, u8 *result) {
    CdRq *e = D_800412C0[0];

    if (intr == 2) {
        switch (e->kind) {
        case 0:
            break;
        case 0x60:
            func_80016340(e);
            break;
        case 0x10:
        case 0x30:
        case 0x40:
            switch (e->state) {
            case 1:
                break;
            case 0:
                e->pos = e->loc;
                e->state = 1;
                e->left = e->sectors;
                e->cur = e->dst;
                func_800185B0(func_80015FB8);
                func_8001859C(func_80016118);
                while (func_80018700(6, 0) == 0) {
                }
                break;
            case 2:
                if (e->kind == 0x10) {
                    if (e->left != 0) {
                        e->state = 0;
                        while (func_800185C4(0x15, e->loc.b, 0) == 0) {
                        }
                    } else if (func_8001674C((u32 *)e->dst, e->sectors) != 0) {
                        e->state = 0;
                        while (func_800185C4(0x15, e->loc.b, 0) == 0) {
                        }
                    } else {
                        if (e->cb != NULL) {
                            e->cb(e->dst);
                        }
                        func_80016340(e);
                    }
                } else if (e->cb != NULL) {
                    e->cb(e);
                }
                break;
            }
            break;
        }
    } else if (intr != 3) {
        if (intr == 5) {
            switch (e->kind) {
            case 0:
                break;
            case 0x10:
            case 0x30:
            case 0x40:
                e->state = 0;
                while (func_800185C4(0x15, e->loc.b, 0) == 0) {
                }
                break;
            }
        }
    }
}

void func_80016340(CdRq *q) {
    q->kind = 0;
    q->state = 0;
    q++;
    if (q == &D_80040F48_s.queue[16]) {
        q -= 16;
    }
    D_80040F48_s.r = q;
    if (q->kind != 0) {
        func_800185B0(0);
        func_8001859C(func_80016118);
        while (func_800185C4(0x16, (u8 *)&q->loc, 0) == 0) {
        }
    } else {
        func_800185B0(0);
        func_8001859C(0);
    }
}

void func_800163D8(void) {
    CdRq save;
    CdRq *q;
    s32 i;

    func_8002BFB0();
    save = *D_800412C0[0];
    q = D_80040FBC;
    for (i = 0; i < 16; i++, q++) {
        q->kind = 0;
        q->state = 0;
    }
    D_80040F48_s.w = D_80040F48_s.r = D_80040F48_s.queue;
    if (save.kind != 0) {
        save.kind = 0x60;
        *D_80040F48_s.w = save;
        D_80040F48_s.w++;
    }
    func_8002BFC0();
}

void func_800164D4(void) {
}

/* MOA main func_80015E00 */
s32 func_800164DC(u8 arg0) {
    return (arg0 >> 4) * 10 + (arg0 & 0xF);
}

/* MOA main func_80015E20 */
s32 func_800164FC(u8 arg0) {
    return ((u8)(arg0 / 10) << 4) | (u8)(arg0 % 10);
}

/* AC1 main func_800158C8 */
s32 func_80016538(Obj800158C8 *arg0) {
    s32 min;
    s32 sec;

    min = func_800164DC(arg0->unk0);
    sec = func_800164DC(arg0->unk1);
    return min * 4500 + sec * 75 + func_800164DC(arg0->unk2);
}

/* AC1 main func_8001594C */
void func_800165B8(Obj800158C8 *arg0, u32 arg1) {
    u32 m;
    u32 s;

    m = arg1 / 4500;
    arg0->unk0 = func_800164FC(m);
    arg1 %= 4500;
    s = arg1 / 75;
    arg0->unk1 = func_800164FC(s);
    arg1 %= 75;
    arg0->unk2 = func_800164FC(arg1);
    ((u8 *)arg0)[3] = 0;
}

/* AC1 main func_80015A08 */
void func_80016670(Obj800158C8 *arg0, s32 arg1, Obj800158C8 *arg2) {
    func_800165B8(arg2, func_80016538(arg0) + arg1);
}

void func_800166AC(void) {
    CdRq *p;

    while ((p = D_80040F48.r) != D_80040F48.w || p->kind != 0) {
        func_80016DD8();
    }
}

/* MOA main func_80016028 */
void func_80016704(u8 *arg0) {
    while (*arg0 != 0) {
        func_80016DD8();
    }
}

/* MOA main func_80016070 */
s32 func_8001674C(u32 *arg0, s32 arg1) {
    u32 sum;
    u32 *p;
    s32 i;
    s32 last;

    sum = 0x12345678;
    p = arg0;
    arg1 <<= 9;
    last = arg1 - 1;
    for (i = arg1 - 2; i != -1; i--) {
        sum += *p++;
    }
    return sum != arg0[last];
}

CdRq *func_800167A0(s32 kind, CdLoc4 *loc, s32 size, u8 *dst, void (*cb)()) {
    CdRq *e;
    CdRq *n;

    e = D_80040F48_s.w;
    func_80016704((u8 *)e);
    e->kind = kind;
    e->state = 0;
    e->loc = *loc;
    e->dst = dst;
    e->sectors = (u32)(size + 0x7FF) >> 11;
    e->cb = cb;
    n = D_80040F48_s.w + 1;
    D_80040F48_s.w = n;
    if (n == (CdRq *)&D_80040F48_s.w) {
        D_80040F48_s.w = D_80040F48_s.queue;
    }
    if (D_80040F48_s.r == e) {
        func_800185B0(0);
        func_8001859C(func_80016118);
        while (func_800185C4(0x16, loc->b, 0) == 0) {
        }
    }
    return e;
}

/* AC1 main func_80015C9C */
s32 func_800168A0(u16 arg0, u16 arg1, u8 *arg2) {
    Elem80015D80 *e;
    s32 start;

    e = &D_8004135C[arg0];
    start = e->unk0[arg1];
    if (arg2 != NULL) {
        func_80016670(&e->unk4, start, (Obj800158C8 *)arg2);
    }
    return (e->unk0[arg1 + 1] - start) << 11;
}

/* MOA main func_80016250 */
void func_80016920(u16 arg0, u16 arg1, s32 arg2, s32 arg3) {
    u8 loc[4];

    func_800167A0(0x10, loc, func_800168A0(arg0, arg1, loc), arg2, arg3);
}

s32 func_80016974(u16 arg0, u16 arg1) {
    Elem80015D80 *e = &D_8004135C[arg0];
    s32 start = e->unk0[arg1];

    return (e->unk0[arg1 + 1] - start) << 11;
}

void func_800169B8(void) {
}

/* AC1 main func_80015DC8 */
void func_800169C0(Obj80015E48 *arg0) {
    Obj80015E48 *p;
    u8 state;

    p = arg0;
    state = p->unk0;
    while (state != 0xFF) {
        if (state == 0) {
            p = (Obj80015E48 *)((u8 *)p + (p->unk4 + sizeof(Obj80015E48)));
            if (p->unk0 != 0) {
                return;
            }
            arg0->unk4 += p->unk4 + sizeof(Obj80015E48);
        } else {
            p = (Obj80015E48 *)((u8 *)p + (p->unk4 + sizeof(Obj80015E48)));
        }
        state = p->unk0;
    }
}

/* AC1 main func_80015E48 */
void func_80016A3C(Obj80015E48 *arg0) {
    s32 *ptr;

    ptr = arg0->unk8;
    arg0->unk0 = 0;
    if (ptr != NULL) {
        *ptr = 0;
        arg0->unk8 = NULL;
    }
}

/* AC1 main func_80015E68 */
Obj80015E48 *func_80016A5C(Obj80015E48 *arg0, s32 arg1) {
    Obj80015E48 *p;
    Obj80015E48 *run;
    u8 state;
    s32 k;

    p = arg0;
    state = p->unk0;
    while (state != 0xFF) {
        if (state == 0 && (u32)p->unk4 >= (u32)arg1) {
            return p;
        }
        p = (Obj80015E48 *)((u8 *)p + (p->unk4 + sizeof(Obj80015E48)));
        state = p->unk0;
    }
    p = arg0;
    while (p->unk0 != 0xFF) {
        if (p->unk0 == 1) {
            run = p;
            k = 1;
            do {
                p = (Obj80015E48 *)((u8 *)p + (p->unk4 + sizeof(Obj80015E48)));
            } while (p->unk0 == k);
            if ((u32)((u8 *)p - (u8 *)run - sizeof(Obj80015E48)) >= (u32)arg1) {
                p = run;
                while (p->unk0 == 1) {
                    func_80016A3C(p);
                    p = (Obj80015E48 *)((u8 *)p + (p->unk4 + sizeof(Obj80015E48)));
                }
                func_800169C0(run);
                return run;
            }
        } else {
            p = (Obj80015E48 *)((u8 *)p + (p->unk4 + sizeof(Obj80015E48)));
        }
    }
    return NULL;
}

/* AC1 main func_80015FB4 */
void func_80016B9C(Obj80015E48 *arg0) {
    u8 state;

    state = arg0->unk0;
    while (state != 0xFF) {
        while (state == 3) {
            func_800166AC();
            state = arg0->unk0;
        }
        arg0 = (Obj80015E48 *)((u8 *)arg0 + (arg0->unk4 + sizeof(Obj80015E48)));
        state = arg0->unk0;
    }
}

/* MOA main func_800164CC */
void func_80016C2C(u8 *arg0, s32 arg1) {
    arg0[0] = 0;
    *(s32 *)(arg0 + 4) = arg1 - 0x14;
    arg0 += arg1 - 4;
    *arg0 = 0xFF;
}

/* AC1 main func_8001606C */
Obj80015E48 *func_80016C4C(Obj80015E48 *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    Obj80015E48 *blk;
    Obj80015E48 *next;
    s32 size;
    s32 rest;
    s32 total;
    s32 avail;
    Obj80015E48 *data;

    size = (arg1 + 3) & ~3;
    blk = func_80016A5C(arg0, size);
    if (blk == NULL) {
        return NULL;
    }
    total = blk->unk4;
    avail = total - sizeof(Obj80015E48);
    rest = avail - size;
    if (rest >= 0x810) {
        next = (Obj80015E48 *)((u8 *)blk + size) + 1;
        next->unk0 = 0;
        next->unk4 = rest;
        next->unk8 = NULL;
    } else {
        size = total;
    }
    blk->unk0 = 2;
    data = &blk[1];
    blk->unk4 = size;
    blk->unk8 = arg2;
    blk->unkC = arg3;
    if (arg2 != NULL) {
        *arg2 = (s32)data;
    }
    return data;
}

/* AC1 main func_80016114 */
void func_80016CF4(Obj80015E48 *arg0) {
    func_80016A3C(&arg0[-1]);
}

/* AC1 main func_80016134 */
void func_80016D14(Obj80015E48 *arg0, u8 arg1) {
    arg0[-1].unk0 = arg1;
}

/* AC1 main func_8001613C */
u8 func_80016D1C(Obj80015E48 *arg0) {
    return arg0[-1].unk0;
}

/* AC1 main func_80016148 */
void func_80016D28(Obj80015E48 *arg0, u8 arg1) {
    arg0[-1].unk1 = arg1;
}

/* AC1 main func_80016150 */
u8 func_80016D30(Obj80015E48 *arg0) {
    return arg0[-1].unk1;
}

/* AC1 main func_8001615C */
void func_80016D3C(Obj80015E48 *arg0, u16 arg1) {
    arg0[-1].unk2 = arg1;
}

/* AC1 main func_80016164 */
u16 func_80016D44(Obj80015E48 *arg0) {
    return arg0[-1].unk2;
}

/* MOA main func_800165F0 */
u32 *func_80016D50(s32 arg0) {
    return func_8002C8C0(arg0);
}

/* MOA main func_80016610 */
u32 *func_80016D70(s32 arg0) {
    return func_8002C8C0((arg0 + 3) & ~3);
}

/* MOA main func_800165F0 */
u32 *func_80016D98(s32 arg0) {
    return func_8002CAE0(arg0);
}

/* MOA main func_800165F0 */
u32 *func_80016DB8(s32 arg0) {
    return func_8002CAE0(arg0);
}

void func_80016DD8(void) {
    func_8002D27C(0);
}

void func_80016DF8(void) {
    D_80040F48.unk4++;
    if (D_80040F48.unk8 != NULL) {
        D_80040F48.unk8();
    }
    func_80017A94(0);
    func_80017A94(0x10);
}

/* MOA main func_800166FC */
s32 func_80016E58(s32 arg0) {
    return D_80040F48.unk4 - arg0;
}

/* MOA main func_80016710 */
s32 func_80016E6C(void) {
    return D_80040F48.unk4;
}

/* MOA main func_80016724 */
s32 func_80016E80(s32 arg0) {
    s32 diff;

    diff = func_8002C0EC(0xF2000001) - arg0;
    if (diff < 0) {
        diff += 0x10000;
    }
    return diff;
}

/* AC1 main func_800162E8 */
void func_80016EC0(CdlLOCm *loc, char *name) {
    CdlFILEm file;

    func_8001A308(&file, name);
    *loc = file.pos;
}

void func_80016EFC(Obj8001654C *arg0, u32 *arg1, s32 arg2) {
    s32 retry;
    s32 failed;
    s32 ret;

    func_800166AC();
    retry = 0;
    failed = 1;
    do {
        while (func_800185C4(2, (u8 *)arg0, 0) == 0) {
        }
        while (func_8001B378(arg2, arg1, 0x80) == 0) {
        }
        while ((ret = func_8001B514(1, 0)) > 0) {
        }
        if (ret == 0) {
            failed = 0;
            break;
        }
        retry++;
    } while (retry < 3);
    if (failed == 1) {
        ((void (*)(s32))func_800169B8)(1);
    }
}

u32 *func_80016FC4(char *name) {
    char path[64];
    CdlFILEm file;
    u32 size;
    u32 *buf;
    char *p;
    CdlFILEm *f;

    __builtin_memcpy(path, D_8003BCB8, 5);
    p = path;
    func_8002CBD0(p, name);
    func_8002CBD0(p, D_8003BCC0);
    f = &file;
    if (func_8001A308(f, p) == 0) {
        ((void (*)(s32))func_800169B8)(0);
    }
    size = (file.size + 0x7FF) & ~0x7FF;
    buf = func_80016D70(size);
    func_80016EFC((Obj8001654C *)f, buf, size >> 11);
    return buf;
}

s32 func_80017070(u32 *buf, char *name, s32 size) {
    char path[64];
    CdlFILEm file;
    s32 pad[2];
    char *p;
    CdlFILEm *f;

    __builtin_memcpy(path, D_8003BCB8, 5);
    p = path;
    func_8002CBD0(p, name);
    func_8002CBD0(p, D_8003BCC0);
    f = &file;
    if (func_8001A308(f, p) == 0) {
        ((void (*)(s32))func_800169B8)(0);
    }
    if (size == 0) {
        size = file.size;
    }
    func_80016EFC((Obj8001654C *)f, buf, (u32)(size + 0x7FF) >> 11);
    return 0;
}

/* AC1 main func_8001654C */
u32 *func_80017120(Obj8001654C *arg0) {
    s32 size;
    u32 *buf;

    size = (arg0->unk4 + 0x7FF) & ~0x7FF;
    buf = func_80016D70(size);
    func_80016EFC(arg0, buf, size >> 11);
    return buf;
}

/* AC1 main func_800165A8 */
void func_80017178(u32 *arg0, Obj8001654C *arg1, s32 arg2) {
    if (arg2 == 0) {
        arg2 = arg1->unk4;
    }
    func_80016EFC(arg1, arg0, (u32)(arg2 + 0x7FF) >> 11);
}

/* AC1 main func_800165E4 */
void func_800171B4(u16 arg0, u16 arg1, u32 *arg2) {
    Obj8001654C loc;
    Elem80015D80 *e;
    u16 *tbl;
    s32 start;
    s32 n;

    e = &D_8004135C[arg0];
    tbl = e->unk0;
    start = tbl[arg1];
    n = tbl[arg1 + 1] - start;
    func_80016670(&e->unk4, start, &loc.unk0);
    do {
        func_80016EFC(&loc, arg2, n);
    } while (func_8001674C(arg2, n) != 0);
}

void func_80017244(u16 id, char *name) {
    u32 buf[0x210];
    CdlFILEm file;
    char path[64];
    CdDir *e;

    e = &D_80040F48_s.dirs[id];
    __builtin_memcpy(path, D_8003BCB8, 5);
    func_8002CBD0(path, name);
    func_8002CBD0(path, D_8003BCC0);
    if (func_8001A308(&file, path) == 0) {
        func_8002CC50("CdSearchFile error  FileName=%s\n", path);
    }
    e->pos = *(CdLoc4 *)&file.pos;
    e->size = file.size;
    func_80017178(buf, (Obj8001654C *)&e->pos, 0x800);
    e->tbl = D_80040F48_s.unk504;
    D_80040F48_s.unk504 = D_80040F48_s.unk504 + (*(u16 *)buf * 2 + 2) / 2;
    if (D_80040F48_s.unk504 >= (u16 *)&D_80040F48) {
        func_8002CC50("ERROR!!! over mxt_head_work  mxtid=%d  tsu=%d\n", id, *(u16 *)buf + 1);
    }
    func_80015EA8(e->tbl, (u16 *)buf + 1, *(u16 *)buf + 1);
}

/* retail's unreferenced word after the loader's messages */
const s32 D_80011334[1] __attribute__((section(".rodata"))) = {0};

/* MOA main func_80016BE8 */
void func_80017378(void) {
    func_800305F8(2, 3, 0);
}

void func_800173A0(void) {
    u8 mode[16];
    CdRq *q;
    s32 ev;
    s32 i;

    func_8002BFB0();
    D_80040F48_s.unk8 = 0;
    D_80040F48_s.unk4 = 0;
    ev = func_8002BF30(0xF2000003, 2, 0x1000, func_80016DF8);
    D_80040F48_s.unk0 = ev;
    func_8002BF70(ev);
    func_8002C050(0xF2000001, 0xFFFF, 0x2000);
    func_8002C124(0xF2000001);
    D_80040F48_s.unk60 = 0;
    q = D_80040F48_s.queue;
    for (i = 0; i < 16; i++, q++) {
        q->kind = 0;
        q->state = 0;
    }
    D_80040F48_s.w = D_80040F48_s.r = D_80040F48_s.queue;
    D_80040F48_s.unk3E8 = func_8002BF30(0xF000000B, 0x400, 0x2000, NULL);
    D_80040F48_s.unk3EC = func_8002BF30(0xF000000B, 0x8000, 0x1000, func_800164D4);
    func_8002BF70(D_80040F48_s.unk3E8);
    func_8002BF70(D_80040F48_s.unk3EC);
    func_80030000();
    D_80040F48_s.unk3F8 = func_8002BFD0(D_8003BCC4, 2);
    D_80040F48_s.unk3F4 = func_8002BFD0(D_8003BCC4, 0x8001);
    func_800305F8(1, 3, 0x1FA400);
    func_800305F8(1, 4, 8);
    func_8001859C(0);
    func_800185B0(0);
    func_8001B618(0);
    func_8002BFC0();
    D_80040F48_s.unk504 = D_8003BF48;
    mode[0] = 0x80;
    while (func_800185C4(0xE, mode, 0) == 0) {
    }
    func_8002B220(4);
    D_80041450[0] = 0;
}

s32 func_80017554(volatile PadRx *arg0) {
    if (arg0->unk0 != 0) {
        return 0;
    }
    if (!((arg0->unk1 & 0xF0) == 0x40 || (arg0->unk1 & 0xF0) == 0x70)) {
        return 0;
    }
    return (u16)~((arg0->unk2 << 8) | arg0->unk3);
}

s32 func_800175AC(void) {
    s32 lo;

    lo = func_80017554(&D_80040F48.pad[0]);
    return (lo & 0xFFFF) | (func_80017554(&D_80040F48.pad[1]) << 16);
}

/* Waits up to 60 frames for the port's pad state to become 6 or 2 (MOA's func_800171B4 by port byte). The code-less
   test on arg0 adds the reference that ranks it above the loop's hoisted address, so arg0 takes s0 as in retail. */
void func_800175F0(u32 arg0) {
    s32 t;
    s32 r;

    t = func_8002B220(-1);
    if ((u8)arg0 & 0x100) {
        r = 0;
    }
    do {
        r = func_800311FC((u8)arg0);
        D_80040F48_s.unk3C8[(arg0 >> 4) & 0xF] = r;
        if (r == 6 || r == 2) {
            break;
        }
    } while (func_8002B220(-1) - t < 60);
}

/* Sets up port arg0's actuator alignment (MOA's func_80017240 by port byte): PadInfoMode's answer to unk3DC, the
   wait for a ready pad, then the alignment for kind 1 or 2 until PadSetActAlign takes it. A `u8` parameter is
   re-masked at each use after the branches; `u8 i` is zero-extended for the first uses and not for the last. */
void func_8001767C(u8 arg0) {
    u8 i;

    i = arg0 >> 4;
    D_80040F48_s.unk3DC[i] = func_800313B4(arg0, -1, 0);
    func_800175F0(arg0);
    if (D_80040F48_s.unk3DC[i] == 0) {
        return;
    }
    if (D_80040F48_s.unk3DC[i] == 1) {
        D_80040F48_s.align[i][0] = 0;
        D_80040F48_s.align[i][1] = 0;
        D_80040F48_s.align[i][2] = 0xFF;
        D_80040F48_s.align[i][3] = 0xFF;
        D_80040F48_s.align[i][4] = 0xFF;
        D_80040F48_s.align[i][5] = 0xFF;
    } else if (D_80040F48_s.unk3DC[i] == 2) {
        D_80040F48_s.align[i][0] = 0;
        D_80040F48_s.align[i][1] = 0;
        D_80040F48_s.align[i][2] = 1;
        D_80040F48_s.align[i][3] = 1;
        D_80040F48_s.align[i][4] = 0xFF;
        D_80040F48_s.align[i][5] = 0xFF;
    }
    while (func_80031530(arg0, D_80040F48_s.align[i]) == 0) {
    }
}

void func_8001778C(u8 arg0) {
    u8 port = arg0 >> 4;

    if (D_80040F48.unk3C8[port] == 6) {
        func_8001767C(arg0);
    } else {
        D_80040F48.unk3DC[port] = 0;
    }
}

void func_800177E0(s32 arg0) {
    s32 port;
    s32 st;

    port = (u8)arg0 >> 4;
    st = func_800311FC((u8)arg0);
    D_80040F48_s.unk3C8[port] = st;
    switch (st) {
        case 0:
            D_80040F48_s.unk3DE[port] = 1;
            break;
        case 1:
            D_80040F48_s.unk3E0[port] = 1;
            break;
        case 2:
            if (D_80040F48_s.unk3DE[port] != 0) {
                D_80040F48_s.unk3DE[port] = 0;
            }
            break;
        case 3:
        case 4:
        case 5:
            break;
        case 6:
            if (D_80040F48_s.unk3E0[port] != 0 && D_80040F48_s.unk3DE[port] == 0) {
                D_80040F48_s.unk3E0[port] = 0;
                func_8001767C((u8)arg0);
            }
            if (D_80040F48_s.unk3DE[port] != 0) {
                D_80040F48_s.unk3DE[port] = 0;
            }
            break;
    }
}

void func_80017904(void) {
    D_80040F48_s.act[0][0] = 0x40;
    D_80040F48_s.act[0][1] = 0;
    D_80040F48_s.act[0][2] = 0x40;
    D_80040F48_s.act[0][3] = 0;
    D_80040F48_s.act[1][0] = 0x40;
    D_80040F48_s.act[1][1] = 0;
    D_80040F48_s.act[1][2] = 0x40;
    D_80040F48_s.act[1][3] = 0;
    func_80033250(&D_80040F48_s.pad[0], &D_80040F48_s.pad[1]);
    func_800315B0(0, D_80040F48_s.act[0], 4);
    func_800315B0(0x10, D_80040F48_s.act[1], 4);
    func_80031170();
    func_800175F0(0);
    func_8001778C(0);
    func_8002B220(4);
    func_800175F0(0x10);
    func_8001778C(0x10);
    func_8002B220(4);
}

void func_800179B0(u8 arg0, s32 arg1, u8 arg2) {
    u8 port;
    u8 *cnt;
    volatile u8 *act;
    u8 *mode;

    port = arg0 >> 4;
    cnt = &D_80040F48_s.unk3E2[port];
    act = D_80040F48_s.act[port];
    mode = &D_80040F48_s.unk3DC[port];
    if (D_80040F48_s.unk3E4 != 0) {
        if (arg1 > 0) {
            *cnt = arg2;
            if (arg1 >= 0x100) {
                arg1 = 0xFF;
            }
            if (*mode == 1) {
                act[1] = 1;
            }
            act[3] = arg1;
        } else {
            if (*mode == 1) {
                act[1] = 0;
            }
            act[3] = 0;
        }
    }
}

void func_80017A3C(void) {
    u8 n;

    n = D_80040F48_s.unk3E2[0];
    if (n != 0) {
        D_80040F48_s.unk3E2[0] = n - 1;
    } else {
        D_80040F48_s.act[0][1] = 0;
        D_80040F48_s.act[0][3] = 0;
    }
    n = D_80040F48_s.unk3E2[1];
    if (n != 0) {
        D_80040F48_s.unk3E2[1] = n - 1;
    } else {
        D_80040F48_s.act[1][1] = 0;
        D_80040F48_s.act[1][3] = 0;
    }
}

void func_80017A94(u8 arg0) {
    u8 port = arg0 >> 4;

    func_800177E0(arg0);
    if (D_80040F48.unk3DE[port] == 0) {
        D_80040F48.pad[port].unk0;
    }
}
