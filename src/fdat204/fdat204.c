#include "fdat204.h"

/* MOA fdat209 func_80051E0C */
s32 func_8004A0E8(void) {
    if (func_80016E58(D_800874A8) >= 300) {
        D_800874AC = 1;
        return 0;
    }
    return 1;
}

/* MOA fdat209 func_80051E50 */
void func_8004A12C(void) {
    D_800874AC = 0;
    func_800305F8(4, 0, (s32)func_8004A0E8);
}

/* MOA fdat209 func_80051E84 */
void func_8004A160(void) {
    func_800305F8(4, 0, NULL);
}

/* MOA fdat207 func_800523F0 */
s32 func_8004A188(void) {
    D_800874A8 = func_80016E6C();
    while (D_80040F48.rx.b[0] != 0x52) {
        if (D_80040F48.rx.b[7] == 0x43) {
            break;
        }
        if (func_80016E58(D_800874A8) >= 0x12C) {
            D_800874AC = 1;
            return 0;
        }
    }
    return 1;
}

/* MOA fdat209 func_80051F4C */
/* The split-screen versus main loop (fdat206 func_8004A280 with the rounds): no D_8003BCF2 test before the actors and
   no D_80190444; a won round sets the winner's bit for round D_8003BCF4 (unk394, unk734), counts the wins in
   D_8003BD10 (999 at most) and moves to the next round; both players' cameras are drawn each frame. */
s32 func_8004A228(void) {
    SVECTOR cam[2][2];
    s32 ret;
    s32 t;

    ret = 0;
    t = 0;
    D_8008AE40 = *(PBlk3A8 *)&D_800424E8;
    {
        PBlk3A8 *q = (PBlk3A8 *)&D_800424E8;

        D_8008B1F0 = q[1];
    }
    func_8002CC40(1);
    func_80020578(0, 0);
    func_8002D27C(0);
    func_80015ED8(D_8008B598, 0, 0x1000);
    func_8002C870(D_8008B598, 0x4000);
    func_800221C8(0);
    func_800546B8();
    func_8006A798();
    func_800704C4();
    func_80017E7C();
    func_8004DECC();
    func_8007FCF8();
    func_80086E38();
    D_8003BD00 = &D_800424E8;
    func_8007F1CC();
    D_8003BD00 = (PPlayer *)((u8 *)&D_800424E8 + 0x3A8);
    func_8007F1CC();
    func_80053FA4(0x200, 0x140, 0, 1, 1, 0x40, 0x40);
    func_8002CC40(1);
    func_800756C0(&D_801DA3E0);
    func_800756C0((BRec *)((u8 *)&D_801DA3E0 + 0x10));
    func_8004AE38();
    func_80020578(D_80041548.unk2B, D_80041548.unk2B);
    func_80012C1C();
    func_8002D400(D_800874B0, 0, 0, 0);
    D_8003BCF1 = 1;
    while (1) {
        D_800424E8.unk8 &= 0xFFF8;
        D_800424E8.unk3A8 &= 0xFFF8;
        func_800873F0();
        func_8006FD10();
        func_800702CC();
        func_80075AF8();
        func_80084118();
        D_8008F5B0.unk4[0]();
        if (D_8008F5B0.unk10 != 0) {
            if (D_8008F5B0.unk10 == 0x5A && (D_8008F5B0.unkC & 0xB0)) {
                D_8008F5B0.unkC &= ~0x40;
            } else if (D_8008F5B0.unk10 == 0x1E) {
                D_8008F5B0.unkC &= ~0x80;
                D_800424E8.unk8 |= 0x30;
                D_800424E8.unk3A8 |= 0x30;
                if (D_800424E8.w4 == 0) {
                    if (D_800424E8.w0 == 0x40 || D_800424E8.w0 == 0x800) {
                    leave:
                        if (D_800424E8.w0 == 0x800 || D_800424E8.w3A8 == 0x800) {
                            ret = 2;
                            func_80075730(&D_801DA3E0);
                            func_80075730((BRec *)((u8 *)&D_801DA3E0 + 0x10));
                            D_8003BCF2 = 1;
                        } else {
                            ret = 2;
                            D_8003BCF2 = 0;
                        }
                        func_8004B6F8(0x37, 0x64);
                        D_800424E8.unk8 &= ~0x30;
                        D_800424E8.unk3A8 &= ~0x30;
                        func_8005F838(NULL, NULL);
                        func_8005F838(NULL, NULL);
                        break;
                    }
                    if (D_800424E8.w0 == 0x20) {
                        goto again;
                    }
                }
                if (D_800424E8.w3AC != 0) {
                    goto next;
                }
                if (D_800424E8.w3A8 == 0x40 || D_800424E8.w3A8 == 0x800) {
                    goto leave;
                }
                if (D_800424E8.w3A8 != 0x20) {
                    goto next;
                }
            again:
                func_8004B6F8(0x36, 0x64);
            }
            if (D_8008F5B0.unk10 < 0x14) {
                D_80041548.unk2B -= 6;
                if (D_80041548.unk2B > 0x80) {
                    D_80041548.unk2B = 0;
                }
                func_80020578(D_80041548.unk2B, D_80041548.unk2B);
            }
            if (--D_8008F5B0.unk10 == 0) {
                break;
            }
        } else {
            if (D_8008F5B0.unk12 >= 0x10 && D_8008F5B0.unk14 >= 2) {
                D_8008F5B0.unk14--;
            }
            if (D_8008F5B0.unk14 == 1) {
                D_8008F5B0.unk10 = 0x1E;
                D_8008F5B0.unkC |= 0x40;
                if (D_800424E8.unk398->hp > D_800424E8.unk738->hp) {
                    goto win0;
                }
                if (D_800424E8.unk398->hp < D_800424E8.unk738->hp) {
                    goto win1;
                }
            draw:
                D_8008F5B0.unk14 = 0;
                D_8008F5B0.unkC |= 0x80;
                D_8008F5B0.unk10 += 0x5A;
            } else if ((D_800424E8.unk8 & 7) == 1) {
                if ((D_800424E8.unk3A8 & 7) == 1) {
                    goto draw;
                }
            win1:
                D_8008F5B0.unk14 = 0;
                D_8008F5B0.unkC |= 0x30;
                D_8008F5B0.unk10 += 0x5A;
                D_800424E8.unk8 |= 0x20;
                D_800424E8.unk3A8 |= 0x10;
                D_800424E8.unk734 |= 1 << D_8003BCF4;
                if (++D_8003BD10[1] >= 1000) {
                    D_8003BD10[1] = 999;
                }
                if (++D_8003BD10[2] >= 1000) {
                    D_8003BD10[2] = 999;
                }
                D_8003BCF4++;
            } else if ((D_800424E8.unk3A8 & 7) == 1) {
            win0:
                D_8008F5B0.unk14 = 0;
                D_8008F5B0.unkC |= 0x30;
                D_8008F5B0.unk10 += 0x5A;
                D_800424E8.unk8 |= 0x10;
                D_800424E8.unk3A8 |= 0x20;
                D_800424E8.unk394 |= 1 << D_8003BCF4;
                if (++D_8003BD10[3] >= 1000) {
                    D_8003BD10[3] = 999;
                }
                if (++D_8003BD10[0] >= 1000) {
                    D_8003BD10[0] = 999;
                }
                D_8003BCF4++;
            } else if (t == 0) {
                if (D_800424E8.unk398->unk49 == 0 || D_800424E8.unk398->unk49 == 0xFE
                    || D_800424E8.unk738->unk49 == 0 || D_800424E8.unk738->unk49 == 0xFE) {
                    t = 12;
                }
            } else if (--t == 0) {
                if (D_800424E8.unk398->unk49 == 0 || D_800424E8.unk398->unk49 == 0xFE) {
                    if (D_800424E8.unk738->unk49 == 0 || D_800424E8.unk738->unk49 == 0xFE) {
                        goto draw;
                    }
                    goto win1;
                }
                if (D_800424E8.unk738->unk49 == 0 || D_800424E8.unk738->unk49 == 0xFE) {
                    goto win0;
                }
            }
        }
    next:
        D_8003BD00 = &D_800424E8;
        func_8007F704(cam[0]);
        D_8003BD00 = (PPlayer *)((u8 *)&D_800424E8 + 0x3A8);
        func_8007F704(cam[1]);
        func_8005F838((CamPose *)cam[0], (CamPose *)cam[1]);
        func_8004B668(cam[0], cam[1]);
        if (D_8008F5B0.unk12 < 0x4000) {
            D_8008F5B0.unk12++;
        }
    }
    func_800179B0(0, 0, 0);
    func_800179B0(0x10, 0, 0);
    if (*(void (*volatile *)())&D_800874C0 != NULL) {
        func_8001859C(*(void (*volatile *)())&D_800874C0);
    }
    func_80020578(0, 0);
    func_8004C210(0xFFFF);
    func_80017D6C();
    func_80017DB4();
    *(PBlk3A8 *)&D_800424E8 = D_8008AE40;
    {
        PBlk3A8 *q = (PBlk3A8 *)&D_800424E8;

        q[1] = D_8008B1F0;
    }
    func_8002D27C(0);
    func_8002B220(0);
    return ret;
}

void func_8004AADC(void) {
    D_8008F598 = 8;
    D_8008F59C = 0x14;
}

/* The debug print: formats fmt with args (vsprintf) and draws it at pos in the current font (D_800874B8)
   and colour (D_800874BC), one textured quad a glyph on the front of the order table; a carriage return
   goes back to x 8 a line down, a space advances by the font's space, and it stops when the primitive
   buffer is full. pos is left after the text. */
void func_8004AAF8(Vec2s *pos, s32 fmt, s32 *args) {
    u8 buf[0x200];
    u8 *str;
    u8 c;
    s32 g;
    POLY_FT4 *p;
    SprTex *e;

    str = buf;
    func_8001218C((char *)buf, (char *)fmt, args);
    while ((c = *str++) != 0) {
        if (c == '\r') {
            pos->x = 8;
            pos->y += D_80089208[D_800874B8 + 10].h + 1;
        } else if (c >= '!' && c <= 0x7F) {
            g = D_80087620[c - 0x20];
            if (g != -1) {
                p = (POLY_FT4 *)D_80199C90.draw->unk8;
                D_80199C90.draw->unk8 = (s32)p + sizeof(POLY_FT4);
                g += D_800874B8;
                if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
                    break;
                }
                e = &D_80089208[g];
                *(u32 *)&p->r0 = D_800874BC;
                p->clut = e->clut;
                p->tpage = e->tpage;
                p->x0 = pos->x;
                p->y0 = pos->y;
                p->x1 = pos->x + e->w;
                p->y1 = pos->y;
                p->x2 = pos->x;
                p->y2 = pos->y + e->h;
                p->x3 = pos->x + e->w;
                p->y3 = pos->y + e->h;
                p->u0 = e->u;
                p->v0 = e->v;
                p->u1 = e->u + e->w;
                p->v1 = e->v;
                p->u2 = e->u;
                p->v2 = e->v + e->h;
                p->u3 = e->u + e->w;
                p->v3 = e->v + e->h;
                setlen(p, 9);
                setcode(p, 0x2E);
                addPrim(D_80199C90.ot, p);
                pos->x += e->w + 1;
            }
        } else if (c == ' ') {
            pos->x += D_80089208[D_800874B8 + 10].w + 1;
        }
    }
}

/* When arg0 is D_8003BC88: func_8004AAF8 on the point (D_8008F598, D_8008F59C) and the variadic arguments,
   then the point is stored back. */
void func_8004ADC4(s32 arg0, s32 arg1, ...) {
    Vec2s pos;

    if (D_8003BC88 == arg0) {
        pos.x = D_8008F598;
        pos.y = D_8008F59C;
        func_8004AAF8(&pos, arg1, &arg1 + 1);
        D_8008F598 = pos.x;
        D_8008F59C = pos.y;
    }
}

/* MOA fdat209 func_800527EC */
void func_8004AE38(void) {
    D_80041548.unk3E = 0xFF;
    D_80041548.unk3D = 0xFF;
    D_80041548.unk3C = 0xFF;
    D_80041548.unk3B = 0xFF;
    D_80041548.unk3A = 0xFF;
    D_80041548.unk39 = 0xFF;
    D_80041548.unk38 = 0xFF;
    D_80041548.unk10 = 0;
    D_80041548.unk32 = 0xF0;
    D_80041548.unk2B = D_80041548.unk28;
    D_80041548.unk2D = D_80041548.unk2A;
}

/* MOA fdat209 func_80052834 */
void func_8004AE80(s32 arg0, u32 *arg1, u8 *arg2) {
    Elem8004C7A8 *vab;
    s16 id;

    vab = &D_80041588[arg0];
    id = func_800286B8(arg1, -1);
    vab->unk0 = id;
    if (id != -1) {
        vab->unk4 = arg1;
        while (func_80029028(arg2, 0x800, vab->unk0) != vab->unk0) {
            func_80029248(1);
            arg2 += 0x800;
        }
        func_80029248(1);
    }
}

/* MOA fdat209 func_800528DC */
s32 *func_8004AF28(s32 *arg0) {
    s32 n = *arg0;
    s32 *hdr;
    s32 *body;
    s32 *end;
    s32 i;

    if (n == 0) {
        return arg0;
    }
    hdr = ++arg0;
    end = arg0;
    i = n;
    while (--i != -1) {
        end = (s32 *)((u8 *)end + (*end + 4));
    }
    body = end;
    i = n;
    while (--i != -1) {
        s32 *h = hdr + 1;
        s32 *b = body + 1;

        hdr = (s32 *)((u8 *)hdr + (*hdr + 4));
        body = (s32 *)((u8 *)body + (*body + 4));
        func_8004AE80(*b, (u32 *)h, (u8 *)(b + 1));
    }
    return end;
}

/* MOA fdat209 func_8005299C */
void func_8004AFE8(s32 arg0) {
    Elem8004C7A8 *e = &D_80041588[arg0];
    if (e->unk0 != -1) {
        func_800282B8(e->unk0);
    }
}

/* MOA fdat209 func_800529DC */
void func_8004B028(void) {
    func_80020578(0, 0);
    func_80017DB4();
    func_8001D678();
}

/* MOA fdat209 func_80052A10 */
s32 func_8004B05C(SVECTOR *pos, s32 arg1, s32 vol, s32 range, s32 falloff, VECTOR *d) {
    VECTOR *sq = (VECTOR *)0x1F8003D0;
    s32 dist;

    d->vx = (pos->vx - D_80041548.unk0.vx) >> 1;
    d->vy = (pos->vy - D_80041548.unk0.vy) >> 1;
    d->vz = (pos->vz - D_80041548.unk0.vz) >> 1;
    gte_ldlvl(d);
    gte_sqr0();
    gte_stlvnl(sq);
    d->pad = dist = func_80029760(sq->vx + sq->vy + sq->vz);
    dist *= 2;
    if (dist >= range) {
        return 0;
    }
    return ((((falloff - dist) << 7) / falloff) * vol) >> 7;
}

/* MOA fdat209 func_80052B18 */
s32 func_8004B164(s32 id, s32 prog, SVECTOR *pos, SVECTOR *vel, s32 vol, s32 range, s32 falloff, s32 pitch, s32 doppler) {
    VECTOR *d0 = (VECTOR *)0x1F8003F0;
    VECTOR *d1 = (VECTOR *)0x1F8003E0;
    SVECTOR *b = &D_80041548;
    s32 l;
    s32 r;

    id &= 0xFFF;
    l = func_8004B05C(pos, (s32)b, vol, range, falloff, d0);
    r = func_8004B05C(pos, (s32)((u8 *)b + 0x14), vol, range, falloff, d1);
    if (l == 0 && r == 0) {
        return 0;
    }
    if (l < r) {
        d0 = d1;
    }
    pitch -= (((d0->vx * vel->vx + d0->vy * vel->vy + d0->vz * vel->vz) / d0->pad) * doppler) >> 12;
    func_8004B8D0(id, prog, l, r, pitch);
    return 1;
}

/* MOA fdat209 func_80052C88 */
s32 func_8004B2D4(SVECTOR *a, SVECTOR *b, s32 vol, s32 range, s32 falloff) {
    VECTOR *d = (VECTOR *)0x1F8003F0;
    VECTOR *sq = (VECTOR *)0x1F8003E0;
    s32 dist;
    s32 d2;

    d->vx = (a->vx - b->vx) >> 1;
    d->vy = (a->vy - b->vy) >> 1;
    d->vz = (a->vz - b->vz) >> 1;
    gte_ldlvl(d);
    gte_sqr0();
    gte_stlvnl(sq);
    dist = func_80029760(sq->vx + sq->vy + sq->vz);
    d2 = dist * 2;
    if (d2 >= range) {
        return 0;
    }
    d2 = ((falloff - d2) << 7) / falloff;
    vol = (d2 * vol) >> 7;
    if (vol < 30) {
        return 0;
    }
    if (vol >= 128) {
        vol = 127;
    }
    return vol;
}

/* MOA fdat209 func_80052D9C */
s32 func_8004B3E8(s32 id, u8 *prog, Sub8004DE88 *pos, s32 vol, s32 range, s32 falloff, s32 pitch) {
    SVECTOR *b = &D_80041548;
    s32 l;
    s32 r;

    id &= 0xFFF;
    l = func_8004B2D4((SVECTOR *)pos, b, vol, range, falloff);
    r = func_8004B2D4((SVECTOR *)pos, (SVECTOR *)((u8 *)b + 0x14), vol, range, falloff);
    if (l == 0 && r == 0) {
        return 0;
    }
    func_8004B8D0(id, prog, l, r, pitch);
    return 1;
}

/* MOA fdat209 func_80052E70 */
void func_8004B4BC(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3) {
    func_8004B3E8(arg0, NULL, arg1, (s16)arg2, 0x1F40, 0x2710, arg3);
}

/* MOA fdat209 func_80052EB4 */
void func_8004B500(void) {
    u8 *status = (u8 *)0x1F800000;
    Elem80053690 *p;
    s32 i;

    func_8001C74C((char *)0x1F800000);
    p = D_80041798;
    for (i = 0x16; i != -1; p++, i--) {
        if (p->unk2 != -1) {
            if (status[p->unk2] == 3) {
                if (p->unkC == 0) {
                    p->unkC = func_80016E6C();
                } else if (func_80016E58(p->unkC) >= 60) {
                    func_8004B5F8(p);
                }
            }
            if (p->unk0 == 0 && status[p->unk2] == 0) {
                p->unk2 = -1;
            }
        }
    }
}

/* MOA fdat209 func_80052FAC */
void func_8004B5F8(Elem80053690 *arg0) {
    BSndProg *p = &D_80041548.progs[arg0->unk6];
    s16 v = D_80041548.vabs[p->vab].unk0;

    if (v != -1 && v != 0xFE) {
        arg0->unk0 = 0;
        func_80023780(arg0->unk2);
    }
}

/* MOA fdat209 func_8005301C */
void func_8004B668(SVECTOR *cam1, SVECTOR *cam2) {
    D_80041548.unk0 = cam1[0];
    func_80015564(&cam1[0], &cam1[1], &D_80041548.unk8);
    *(SVECTOR *)((u8 *)&D_80041548 + 0x14) = cam2[0];
    func_80015564(&cam2[0], &cam2[1], (SVECTOR *)((u8 *)&D_80041548 + 0x1C));
}

/* MOA fdat209 func_800530AC */
void func_8004B6F8(s32 arg0, s32 arg1) {
    func_8004B8D0(arg0, 0, arg1, arg1, 0);
}

/* MOA fdat209 func_800530D8 */
void func_8004B724(s32 arg0, s32 v) {
    if (D_8003BD00 == &D_800424E8) {
        func_8004B8D0(arg0, 0, v, 0, 0);
    } else {
        func_8004B8D0(arg0, 0, 0, v, 0);
    }
}

/* MOA fdat209 func_80053130 */
void func_8004B77C(s32 arg0, s32 arg1, s32 arg2) {
    func_8004B8D0(arg0, arg1, arg2, arg2, 0);
}

/* MOA fdat209 func_80053154 */
BSndSlot *func_8004B7A0(s32 id, s32 l, s32 r) {
    BSndSlot *p;
    BSndSlot *q;
    s32 i;
    s32 prio;
    s32 best;

    p = (BSndSlot *)D_80041798;
    for (i = 0; i < 23; i++, p++) {
        if (p->voice == -1) {
            return p;
        }
    }
    p = (BSndSlot *)D_80041798;
    for (i = 0x16; i != -1; i--, p++) {
        if (p->id == id) {
            func_8004B5F8((Elem80053690 *)p);
            return p;
        }
    }
    prio = D_80041548.progs[id].prio;
    best = l;
    if (l < r) {
        best = r;
    }
    best = 0;
    q = NULL;
    p = (BSndSlot *)D_80041548.voices;
    for (i = 0x16; i != -1; p++, i--) {
        if (p->unk0 == 0) {
            if (p->prio < prio) {
                prio = p->prio;
                q = p;
            } else if (p->prio == prio && p->sub < best) {
                best = p->sub;
                q = p;
            }
        }
    }
    if (q == NULL) {
        return NULL;
    }
    func_8004B5F8((Elem80053690 *)q);
    return q;
}

/* AC1 fdat202 func_8004D178 on the camera/sound block's programs and VABs: plays sound id (key: the
   voice it holds, 0: none) at pitch with volumes l, r, once a frame (played); the voice's priority from the
   program's. */
void func_8004B8D0(s32 id, s32 key, s32 l, s32 r, s32 pitch) {
    SndDef *def;
    Elem8004C7A8 *bank;
    s32 note;
    s32 fine;
    BSndSlot *p;
    s32 n;
    s32 i;

    if (id == 0xFF) {
        return;
    }
    def = (SndDef *)&D_80041548.progs[id & 0xFF];
    if (def->vab == -1) {
        return;
    }
    bank = &D_80041548.vabs[def->vab];
    if (bank->unk0 == -1 || bank->unk0 == 0xFE) {
        return;
    }
    pitch += def->note << 4;
    note = pitch >> 4;
    if (note < 0) {
        note = 0;
    } else if (note >= 0x80) {
        note = 0x7F;
    }
    fine = (pitch & 0xF) * 8;
    if (key != 0) {
        p = (BSndSlot *)D_80041798;
        for (n = 0x16; n != -1; n--, p++) {
            if (p->voice != -1 && (p->unk0 & ~0x8000) == key) {
                goto found;
            }
        }
        p = func_8004B7A0(id, l, r);
        if (p == NULL) {
            return;
        }
        p->unk0 = key | 0x8000;
    } else {
        p = func_8004B7A0(id, l, r);
        if (p == NULL) {
            return;
        }
        p->unk0 = 0;
    }
    i = p - (BSndSlot *)D_80041798;
    p->voice = func_80023438(i, bank->unk0, def->prog, def->tone, note, fine, l, r);
    if (i == p->voice) {
        goto keyed;
    }
    p->voice = -1;
    return;
found:
    func_80024794(p->voice, l, r);
    func_80022B08(p->voice, bank->unk0, def->prog, p->unk4[0], p->unk4[1], note, fine);
    p->unk0 |= 0x8000;
    goto prio;
keyed:
    p->unkC = 0;
    n = r;
    if (r < l) {
        n = l;
    }
    p->sub = n;
    p->unk4[0] = note;
    p->unk4[1] = fine;
    p->id = id;
prio:
    p->prio = (def->prio * (l + r)) >> 8;
}

/* MOA fdat209 func_8005354C */
void func_8004BB58(s32 tone, s32 l, s32 r, s32 pitch, s32 vab) {
    s32 note;

    pitch += 0x3C0;
    note = pitch >> 4;
    if (note < 0) {
        note = 0;
    } else if (note >= 0x80) {
        note = 0x7F;
    }
    func_80023438(0x17, D_80041548.vabs[vab].unk0, (tone >> 4) + 4, tone & 0xF, note, (pitch & 0xF) * 8, l, r);
}

/* MOA fdat209 func_800535F4 */
void func_8004BC00(void) {
    Elem80053690 *p;
    s32 i;
    u16 v;

    p = D_80041798;
    for (i = 22; i != -1; i--) {
        if (p->unk2 != -1 && (v = p->unk0) != 0) {
            if (!(v & 0x8000)) {
                func_8004B5F8(p);
            } else {
                p->unk0 = v & 0x7FFF;
            }
        }
        p++;
    }
    func_8004B500();
}

/* MOA fdat209 func_80053684 */
void func_8004BC90(s32 id, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    SndReq *p;
    s32 i;
    s32 n = arg2 + arg3;

    p = D_800424C8;
    i = 4;
    do {
        if (p->id == id && p->unk2 == arg1) {
            if (p->unk4 + p->unk5 < n) {
                goto set;
            }
            return;
        }
        p++;
    } while (--i != 0);
    p = D_800424C8;
    i = 4;
    do {
        if (p->id == -1) {
            p->id = id;
            p->unk2 = arg1;
            goto set;
        }
        p++;
    } while (--i != 0);
    return;
set:
    p->unk4 = arg2;
    p->unk5 = arg3;
    p->unk6 = arg4;
}

/* AC1 fdat204 func_8004D710: sound id + 0x6E for a box min..max: full volume inside it, else faded over
   range from its nearest face and panned toward its centre (player 1's listener); wobble 1 shakes the
   pitch with the frame count. */
void func_8004BD44(SVECTOR *min, SVECTOR *max, s32 range, s32 id, s32 key, s32 vol, s32 pitch, s32 wobble) {
    s32 d[6]; /* from min, then from max */
    s32 *pd;
    s32 *pe;
    s32 m;
    s32 v;
    s32 w;
    s32 i;
    s32 l;
    s32 r;
    s32 ang;

    if (key == 0xFF) {
        key = 0;
    } else {
        key += 0x4000;
    }
    d[0] = D_80041548.unk0.vx - min->vx;
    d[1] = D_80041548.unk0.vy - min->vy;
    d[2] = D_80041548.unk0.vz - min->vz;
    d[3] = D_80041548.unk0.vx - max->vx;
    d[4] = D_80041548.unk0.vy - max->vy;
    d[5] = D_80041548.unk0.vz - max->vz;
    if (d[0] < 0 || d[1] < 0 || d[2] < 0 || d[3] > 0 || d[4] > 0 || d[5] > 0) {
        goto outside;
    }
    l = vol;
    r = l;
play:
    if (wobble == 1) {
        pitch += func_80029450((D_801D8030.unk23AC & 0x7F) << 5) >> 6;
        pitch += func_80029450(*(u8 *)&D_801D8030.unk23AC << 4) >> 7;
    }
    func_8004BC90(id + 0x6E, key, l, r, pitch);
    return;
outside:
    if (d[0] < -range || d[1] < -range || d[2] < -range || range < d[3] || range < d[4] || range < d[5]) {
        return;
    }
    m = 0;
    pd = d;
    pe = &d[3];
    for (i = 3; i != 0; i--) {
        v = *pd++;
        w = *pe++;
        if (v < 0) {
            w = -v;
        } else if (w <= 0) {
            continue;
        }
        if (m < w) {
            m = w;
        }
    }
    vol = ((range - m) * vol) / range;
    if (vol < 10) {
        return;
    }
    ang = (0x400 - func_8002AFC0(((min->vx + max->vx) >> 1) - D_80041548.unk0.vx,
                                 ((min->vz + max->vz) >> 1) - D_80041548.unk0.vz) - D_80041548.unk8.vy) & 0xFFF;
    if (ang >= 0x800) {
        ang = 0x1000 - ang;
    }
    ang = (((ang >> 1) - 0x200) * m) / range + 0x200;
    l = (vol * func_80029450(ang)) >> 12;
    r = (vol * func_80029520(ang)) >> 12;
    goto play;
}

/* MOA fdat209 func_80053A60 */
void func_8004C06C(s16 arg0) {
    func_80021968(0, arg0, arg0);
}

/* MOA fdat209 func_80053A8C */
void func_8004C098(void) {
    Sub800441D8 *c = &D_80041548;

    if (c->unk2E != 0xFFFF && c->unk32 == 0) {
        if (c->unk34 - func_80016E6C() < 0) {
            if (!(c->unk31 & 1)) {
                func_8004C210(c->unk2E);
            } else {
                c->unk32 = 0xF0;
                func_8004C06C(0);
            }
        }
    }
}

/* MOA fdat209 func_80053B20 */
void func_8004C12C(u8 arg0) {
    if (arg0 == 2) {
        ++D_80041548.unk32;
        if (D_80041548.unk32 == 0) {
            u16 idx;
            BMusicRow *row;

            func_8001859C(D_800874C0);
            D_800874C0 = NULL;
            while (func_8001B648(200) == 0) {
            }
            func_8004C06C(D_80041548.unk2D);
            idx = D_80041548.unk2E;
            row = &D_80033FC0[idx >> 4];
            idx &= 0xF;
            D_80041548.unk34 = func_80016E6C() + (row->len[idx] & 0xFFF) * 6;
        }
    }
}

/* MOA fdat209 func_80053C04 */
void func_8004C210(s32 arg0) {
    u8 filter[4];
    BMusicRow *row;
    s32 chan;
    s32 file;

    D_80041548.unk2E = arg0;
    D_80041548.unk31 = 0;
    if (arg0 == 0xFFFF) {
        D_80041548.unk30 = 0;
        return;
    }
    while (D_80041548.unk32 == 0xFF) {
    }
    file = arg0 >> 4;
    chan = arg0 & 0xF;
    row = &D_80033FC0[file];
    if ((s16)row->len[chan] & 0x8000) {
        D_80041548.unk31 |= 1;
    }
    filter[0] = 1;
    filter[1] = chan;
    D_80041548.unk32 = 0xFF;
    func_8004C06C(0);
    while (func_800185C4(0xD, filter, 0) == 0) {
    }
    while (func_800185C4(2, row->loc, 0) == 0) {
    }
    if (D_800874C0 == NULL) {
        D_800874C0 = func_8001859C(func_8004C12C);
    }
    while (func_800185C4(0x16, row->loc, 0) == 0) {
    }
    if (row->len[chan] & 0x2000) {
        D_80041548.unk2D = 0x7F;
    } else {
        D_80041548.unk2D = D_80041548.unk2A;
    }
    D_80041578 = 1;
}

/* MOA fdat209 func_80053D94 */
void func_8004C3A0(void) {
    if (D_80041578 == 0) {
        func_8004C06C(0);
    } else {
        func_8004C098();
    }
}

/* MOA fdat209 func_80053DD0 */
void func_8004C3DC(void) {
    RoomInfo *room;
    Reverb *r;
    SndReq *p;
    s32 i;

    func_8004C3A0();
    room = D_801A11D0;
    if (room != (RoomInfo *)D_80041548.unk10) {
        if (D_80041548.unk10 != 0) {
            goto check;
        }
    set:
            r = &D_80041548.reverbs[(room->flags >> 18) & 0x3F];
            if (D_80041548.unk38 != r->type) {
                func_80024278(r->type);
                func_80024458();
            }
            func_800241E8(r->depth[0], r->depth[1]);
            func_800243F8(r->feedback);
            func_800237F8(r->delay);
            func_800205C8(r->vol[0], r->vol[1]);
            ((BCurReverb *)&D_80041548)->cur = *r;
        goto done;
    check:
        if (((room->flags >> 18) & 0x3F) != ((((RoomInfo *)D_80041548.unk10)->flags >> 18) & 0x3F)) {
            goto set;
        }
    done:
        D_80041548.unk10 = (s32)room;
    }
    p = D_800424C8;
    i = 4;
    do {
        if (p->id != -1) {
            func_8004B8D0(p->id, p->unk2, p->unk4, p->unk5, p->unk6);
        }
        p->id = -1;
        p++;
    } while (--i != 0);
}

/* MOA fdat209 func_80053F50 */
void func_8004C55C(Sub8007618C *arg0, Sub8004DE88 *arg1) {
    arg1->unk0 = arg0->unk20.unk0;
    arg1->unk2 = arg0->unk28.unk0;
    arg1->unk4 = arg0->unk30.unk0;
}

/* MOA fdat209 func_80053F74 */
void func_8004C580(Sub8007618C *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3) {
    arg0->unk2 = arg0->unk3 = arg1;
    func_80013C24(&arg0->unk20, arg0->unk3, arg2->unk0);
    func_80013C24(&arg0->unk28, arg0->unk3, arg2->unk2);
    func_80013C24(&arg0->unk30, arg0->unk3, arg2->unk4);
    func_80013C24(&arg0->unk38, arg0->unk3, arg3->unk0);
    func_80013C24(&arg0->unk40, arg0->unk3, arg3->unk2);
    func_80013C24(&arg0->unk48, arg0->unk3, arg3->unk4);
}

/* MOA fdat209 func_80054018 */
void func_8004C624(Sub8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2) {
    arg0->unk3 = arg0->unk2;
    func_80013C24(&arg0->unk20, arg0->unk3, arg1->unk0);
    func_80013C24(&arg0->unk28, arg0->unk3, arg1->unk2);
    func_80013C24(&arg0->unk30, arg0->unk3, arg1->unk4);
    func_80013C24(&arg0->unk38, arg0->unk3, arg2->unk0);
    func_80013C24(&arg0->unk40, arg0->unk3, arg2->unk2);
    func_80013C24(&arg0->unk48, arg0->unk3, arg2->unk4);
}

/* MOA fdat209 func_800540B8 */
void func_8004C6C4(MotionCh *m, s32 n, SVECTOR *v) {
    m->unk3 = m->unk2 = n;
    func_80013C24((Sub8004EFB8 *)&m->osc[0], n, v->vx);
    func_80013C24((Sub8004EFB8 *)&m->osc[1], n, v->vy);
    func_80013C24((Sub8004EFB8 *)&m->osc[2], n, v->vz);
}

/* MOA fdat209 func_80054124 */
s32 func_8004C730(SVECTOR *v, SVECTOR *out, s32 w, s32 h, s32 max) {
    s32 nx;
    s32 nz;
    s32 ny;
    s32 n;

    if (v->vx == 0) {
        nx = 0xFFFF;
    } else {
        nx = w / v->vx;
        if (nx < 0) {
            nx = -nx;
        }
    }
    nz = 0xFFFF;
    if (v->vz != 0) {
        nz = w / v->vz;
        if (nz < 0) {
            nz = -nz;
        }
    }
    ny = 0xFFFF;
    if (v->vy != 0) {
        ny = h / v->vy;
        if (ny < 0) {
            ny = -ny;
        }
    }
    if (nx < nz) {
        n = nx;
    } else {
        n = nz;
    }
    if (ny < n) {
        n = ny;
    }
    if (n == 0) {
        *out = *v;
        if (nx == 0) {
            if (out->vx > 0) {
                out->vx = w;
            } else if (out->vx < 0) {
                out->vx = -w;
            } else {
                out->vx = 0;
            }
        }
        if (nz == 0) {
            if (out->vz > 0) {
                out->vz = w;
            } else if (out->vz < 0) {
                out->vz = -w;
            } else {
                out->vz = 0;
            }
        }
        if (ny == 0) {
            if (out->vy > 0) {
                out->vy = h;
            } else if (out->vy < 0) {
                out->vy = -h;
            } else {
                out->vy = 0;
            }
        }
        n = 1;
    } else {
        if (max < n) {
            n = max;
        }
        out->vx = v->vx * n;
        out->vy = v->vy * n;
        out->vz = v->vz * n;
    }
    return n;
}

/* MOA fdat209 func_800542D4 */
s32 func_8004C8E0(Sub8007618C *arg0, Sub8004DE88 *rot, Sub8004DE88 *base, Sub8004DE88 *out, Sub8004DE88 *out2) {
    SVECTOR d;
    SVECTOR d2;
    SVECTOR r;
    MATRIX mat;
    SVECTOR save;
    MotionClip *c;
    u16 *p;
    MotionMark *k;
    MotionMark *kp;
    Vec3s *tr;
    Vec3s *q;
    s32 n;
    s32 two;
    s32 t;
    s32 i;
    s32 prev;
    s32 lim;
    s32 limy;
    s32 clamped;
    s32 l0;

    c = ((MotionCh *)arg0)->clip;
    p = (u16 *)((u8 *)c + (((MotionCh *)arg0)->mode[c->anims] + 0xC));
    n = p[3];
    k = (MotionMark *)(p + 4);
    two = n & 0x8000;
    n &= 0x7FFF;
    tr = (Vec3s *)(k + n);
    if (((MotionCh *)arg0)->val >= 0) {
        if (((MotionCh *)arg0)->frame == 0) {
            d.vx = k->x;
            d.vy = k->y;
            d.vz = k->z;
            if (two) {
                *rot = *base;
                d2.vx = tr->x;
                d2.vy = tr->y;
                d2.vz = tr->z;
            }
            t = k->frame;
            goto turn;
        }
    } else if (((MotionCh *)arg0)->frame == 0) {
        kp = (MotionMark *)tr - 1;
        d.vx = kp->x;
        d.vy = kp->y;
        d.vz = kp->z;
        if (two) {
            *rot = *base;
            q = tr + n - 1;
            d2.vx = q->x;
            d2.vy = q->y;
            d2.vz = q->z;
        }
        kp = (MotionMark *)tr - 2;
        goto delta;
    } else if (k->frame >= ((MotionCh *)arg0)->frame) {
        d.vx = -k->x;
        d.vy = -k->y;
        d.vz = -k->z;
        if (two) {
            d2.vx = -tr->x;
            d2.vy = -tr->y;
            d2.vz = -tr->z;
        }
        t = -k->frame;
        goto turn;
    }
    kp = k;
    for (i = 0; i < n; kp++, i++) {
        if (kp->frame >= ((MotionCh *)arg0)->frame) {
            if (((MotionCh *)arg0)->frame == kp->frame) {
                t = ((MotionCh *)arg0)->frame;
                d.vx = kp->x;
                d.vy = kp->y;
                d.vz = kp->z;
                if (two) {
                    q = &tr[i];
                    d2.vx = q->x;
                    d2.vy = q->y;
                    d2.vz = q->z;
                }
                goto next;
            }
            if (i >= n - 1) {
                kp--;
            }
            t = ((MotionCh *)arg0)->frame;
            prev = kp->frame;
            d.vx = kp->x;
            d.vy = kp->y;
            d.vz = kp->z;
            if (two) {
                q = &tr[i];
                d2.vx = q->x;
                d2.vy = q->y;
                d2.vz = q->z;
            }
            if (((MotionCh *)arg0)->val >= 0) {
                kp++;
            } else {
                kp--;
            }
            t = kp->frame - t;
            prev = kp->frame - prev;
            d.vx = kp->x - d.vx;
            d.vy = kp->y - d.vy;
            d.vz = kp->z - d.vz;
            d.vx = d.vx * t / prev;
            d.vy = d.vy * t / prev;
            d.vz = d.vz * t / prev;
            if (two) {
                q = &tr[i];
                d2.vx = q->x - d2.vx;
                d2.vy = q->y - d2.vy;
                d2.vz = q->z - d2.vz;
                d2.vx = d2.vx * t / prev;
                d2.vy = d2.vy * t / prev;
                d2.vz = d2.vz * t / prev;
            }
            save = d;
            lim = ((MotionCh *)arg0)->unk6 * 4;
            limy = ((MotionCh *)arg0)->unk8 * 2;
            clamped = 0;
            if (d.vx > lim) {
                d.vx = lim;
                clamped = 1;
            } else if (d.vx < -lim) {
                d.vx = -lim;
                clamped = 1;
            }
            if (d.vz > lim) {
                d.vz = lim;
                clamped = 1;
            } else if (d.vz < -lim) {
                d.vz = -lim;
                clamped = 1;
            }
            if (d.vy > limy) {
                d.vy = limy;
                clamped = 1;
            } else if (d.vy < -limy) {
                d.vy = -limy;
                clamped = 1;
            }
            if (clamped) {
                l0 = func_80029760(save.vx * save.vx + save.vy * save.vy + save.vz * save.vz);
                t = t * func_80029760(d.vx * d.vx + d.vy * d.vy + d.vz * d.vz) / l0;
            }
            goto turn;
        }
    }
next:
    if (((MotionCh *)arg0)->val >= 0) {
        kp++;
    } else {
        kp--;
    }
delta:
    d.vx = kp->x - d.vx;
    d.vy = kp->y - d.vy;
    d.vz = kp->z - d.vz;
    if (two) {
        q = &tr[i];
        d2.vx = q->x - d2.vx;
        d2.vy = q->y - d2.vy;
        d2.vz = q->z - d2.vz;
    }
    t = kp->frame - t;
turn:
    r.vx = rot->unk0;
    r.vy = 0x800 - rot->unk2;
    r.vz = rot->unk4;
    func_8002AD30(&r, &mat);
    func_8002A460(&mat, &d, (SVECTOR *)out);
    out->unk0 >>= 2;
    out->unk2 >>= 2;
    out->unk4 >>= 2;
    *(SVECTOR *)out2 = d2;
    if (t == 0) {
        t = 1;
    }
    return t;
}

/* MOA fdat209 func_80054A2C */
void func_8004D038(Sub8007618C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 *p;

    if (((MotionCh *)arg0)->mode != arg1) {
        p = (u16 *)((u8 *)((MotionCh *)arg0)->clip + (arg1[((MotionCh *)arg0)->clip->anims] + 0xC));
        ((MotionCh *)arg0)->unk6 = p[0] >> 2;
        ((MotionCh *)arg0)->unk8 = p[1] >> 2;
        ((MotionCh *)arg0)->aux = arg3;
    set:
        ((MotionCh *)arg0)->mode = arg1;
        ((MotionCh *)arg0)->val = arg2;
        if (arg2 >= 0) {
            ((MotionCh *)arg0)->frame = 0;
        } else {
            ((MotionCh *)arg0)->frame = ((MotionAnim *)(((MotionCh *)arg0)->mode[((MotionCh *)arg0)->clip->anims] + (s32)((MotionCh *)arg0)->clip))->nframes - 1;
        }
        ((MotionCh *)arg0)->key = 0;
        ((MotionCh *)arg0)->nkeys = 0;
        return;
    }
    if (((MotionCh *)arg0)->val != arg2) {
        goto set;
    }
}

/* MOA fdat209 func_80054ADC */
void func_8004D0E8(Sub8007618C *arg0, s32 arg1, s32 arg2) {
    MotionKey *dst = ((MotionCh *)arg0)->keys;
    MotionKey *src = (MotionKey *)arg2;

    ((MotionCh *)arg0)->nkeys = arg1;
    ((MotionCh *)arg0)->key = 0;
    if (arg1 == 0xFF) {
        arg1 = 1;
    }
    while (--arg1 != -1) {
        *dst++ = *src++;
    }
}

/* MOA fdat209 func_80054B30 */
void func_8004D13C(Sub8007618C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (((MotionCh *)arg0)->mode != arg1) {
        ((MotionCh *)arg0)->aux = arg3;
    set:
        ((MotionCh *)arg0)->mode = arg1;
        ((MotionCh *)arg0)->val = arg2;
        return;
    }
    if (((MotionCh *)arg0)->val != arg2) {
        goto set;
    }
}

/* MOA fdat209 func_80054B68 */
s32 func_8004D174(Sub8007618C *arg0) {
    return arg0->unkA == 0;
}

/* MOA fdat209 func_80054B74 */
s32 func_8004D180(Sub8007618C *arg0) {
    MotionClip *c = ((MotionCh *)arg0)->clip;
    u16 *p = (u16 *)((u8 *)c + (((MotionCh *)arg0)->mode[c->anims] + 0xC));
    MotionMarks *h = (MotionMarks *)(p + 2);
    s32 n = h->nframes;
    s32 half = (n + 1) >> 1;
    s32 nmarks = h->nmarks;
    s32 f;
    MotionMark *k;
    s32 prev;
    s32 i;

    if (((MotionCh *)arg0)->val > 0) {
        k = h->marks;
        prev = 0;
        for (i = 0; i < nmarks; i++, k++) {
            f = k->frame;
            if (f >= half) {
                return ((MotionCh *)arg0)->frame >= prev && f >= ((MotionCh *)arg0)->frame;
            }
            prev = f;
        }
    } else if (((MotionCh *)arg0)->val < 0) {
        k = h->marks + nmarks - 1;
        prev = n;
        for (i = 0; i < nmarks; i++, k--) {
            f = k->frame;
            if (f <= n) {
                return prev >= ((MotionCh *)arg0)->frame && f <= ((MotionCh *)arg0)->frame;
            }
            prev = f;
        }
    }
    return 0;
}

/* MOA fdat209 func_80054C88 */
s32 func_8004D294(Sub8007618C *m) {
    Sub8004ECA8 *tbl;

    if (m->unkC > 0) {
        tbl = m->unk1C;
        return m->unkA >= ((Elem8004ECA8 *)(m->unk0[tbl->unkC] + (s32)tbl))->unk10 - 1;
    } else {
        return m->unkA <= 0;
    }
}

/* MOA fdat209 func_80054CD8 */
void func_8004D2E4(Sub8007618C *arg0) {
    Sub8004ECA8 *tbl = arg0->unk1C;
    s32 len = ((Elem8004ECA8 *)(arg0->unk0[tbl->unkC] + (s32)tbl))->unk10;

    arg0->unkA += arg0->unkC;
    if (arg0->unkA >= len) {
        arg0->unkA -= len;
    } else if (arg0->unkA < 0) {
        arg0->unkA += len;
    }
}

/* MOA fdat209 func_80054D38 */
void func_8004D344(Sub8007618C *arg0) {
    s16 step;
    s16 cur;
    s16 cur2;
    Sub8004ECA8 *tbl;

    step = arg0->unkC;
    if (step > 0) {
        tbl = arg0->unk1C;
        cur = arg0->unkA;
        if (cur < ((Elem8004ECA8 *)(arg0->unk0[tbl->unkC] + (s32)tbl))->unk10 - 1) {
            arg0->unkA = cur + step;
        }
    } else {
        cur2 = arg0->unkA;
        if (cur2 > 0) {
            arg0->unkA = cur2 + step;
        }
    }
}

/* MOA fdat209 func_80054DA4 */
s32 func_8004D3B0(Sub8007618C *arg0) {
    Sub8004ECA8 *tbl;

    if (arg0->unkC > 0) {
        tbl = arg0->unk1C;
        return ((Elem8004ECA8 *)(arg0->unk0[tbl->unkC] + (s32)tbl))->unk10 - 1;
    }
    return 0;
}

/* MOA fdat209 func_80054DE4 */
s32 func_8004D3F0(Sub8007618C *arg0) {
#define M ((MotionCh *)arg0)
    s32 n;
    s32 t;

    t = ++M->time;
    n = *(u16 *)((u8 *)M->clip + M->clip->lenOff);
    n += M->unk1;
    if ((s16)t >= n) {
        M->unk1 = 0xFF;
        return 1;
    }
    return 0;
#undef M
}

/* MOA fdat209 func_80054E34 */
void func_8004D440(Sub8007618C *arg0, Sub8004DE88 *arg1) {
    MotionCh *m = (MotionCh *)arg0;
    MotionKey *k;
    s32 v;

    if (m->nkeys == 0) {
        return;
    }
    k = &m->keys[m->key];
    if (m->nkeys == 0xFF) {
        if (k->unk3 < 0x40) {
            u8 *b;

            func_8004B3E8(k->unk1, (u8 *)((k->unk0 << 8) + (s32)(b = D_801DA3C8->unk1000)), arg1, k->unk2, 0x1F40, 0x2710, k->unk3);
        } else {
            u8 *b;

            v = k->unk3 - 0x40;
            func_8004B3E8(k->unk1, (u8 *)((k->unk0 << 8) + (s32)(b = D_801DA3C8->unk1000)), arg1, k->unk2, v * 250, (v * 625) >> 1, 0);
        }
        return;
    }
    if (m->frame == k->unk0) {
        if (k->unk3 < 0x40) {
            func_8004B4BC(k->unk1, arg1, k->unk2, k->unk3);
        } else {
            v = k->unk3 - 0x40;
            func_8004B3E8(k->unk1, NULL, arg1, k->unk2, v * 250, (v * 625) >> 1, 0);
        }
        if (++m->key >= m->nkeys) {
            m->key = 0;
        }
    }
}

/* MOA fdat209 func_80054FF8 */
s32 func_8004D604(Sub8004EFB8 *arg0, s32 arg1, s32 arg2) {
    Osc *o = (Osc *)arg0;
    s32 r;

    o->timer -= o->step;
    if ((s16)o->timer <= 0) {
        o->timer += arg2;
        r = arg1 + o->b;
    } else {
        r = arg1 + o->a;
    }
    return r;
}

/* MOA fdat209 func_80055034 */
s32 func_8004D640(Sub8007618C *arg0, Sub8004DE88 *arg1) {
    arg1->unk0 = func_8004D604(&arg0->unk20, arg1->unk0, arg0->unk3);
    arg1->unk2 = func_8004D604(&arg0->unk28, arg1->unk2, arg0->unk3);
    arg1->unk4 = func_8004D604(&arg0->unk30, arg1->unk4, arg0->unk3);
}

/* MOA fdat209 func_8005509C */
s32 func_8004D6A8(Sub8007618C *arg0, Sub8004DE88 *arg1) {
    u8 n;

    func_8004D440(arg0, arg1);
    func_8004D2E4(arg0);
    func_8004D640(arg0, arg1);
    n = arg0->unk2 - 1;
    arg0->unk2 = n;
    return n & 0xFF;
}

/* MOA fdat209 func_800550F4 */
s32 func_8004D700(Sub8007618C *arg0, Sub8004DE88 *arg1) {
    u8 n;

    func_8004D344(arg0);
    func_8004D640(arg0, arg1);
    n = arg0->unk2 - 1;
    arg0->unk2 = n;
    return n & 0xFF;
}

/* MOA fdat209 func_80055144 */
s32 func_8004D750(Sub8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2) {
    func_8004D2E4(arg0);
    arg1->unk0 = func_8004D604(&arg0->unk20, arg1->unk0, arg0->unk3);
    arg1->unk2 = func_8004D604(&arg0->unk28, arg1->unk2, arg0->unk3);
    arg1->unk4 = func_8004D604(&arg0->unk30, arg1->unk4, arg0->unk3);
    arg2->unk0 = func_8004D604(&arg0->unk38, arg2->unk0, arg0->unk3);
    arg2->unk2 = func_8004D604(&arg0->unk40, arg2->unk2, arg0->unk3);
    arg2->unk4 = func_8004D604(&arg0->unk48, arg2->unk4, arg0->unk3);
    return --arg0->unk2;
}

void func_8004D818(void) {
}

/* MOA fdat208 func_80055824 */
/* Loads the player's model and the parts it wears (FDAT_203's func_8004F7C8); the parts' model sets are MOA's but
   arms (0x7A), part 6 (0x96) and part 7 (0xD1); arms (part 3) under 12 take the sixth part. */
void func_8004D820(s32 slot) {
    s32 saved;
    s32 model;
    s32 base;

    D_800874C4[1] = D_8003BD00->unk279 / 20 + '0';
    D_800874C4[5] = D_8003BD00->unk279 / 10 + '0';
    D_800874C4[6] = D_8003BD00->unk279 % 10 + '0';
    saved = D_8004144C;
    func_80017244(0, D_800874C4);
    func_800171B4(0, 1, D_8008F5B0.unk8);
    func_800703D0(&((ActorDef *)D_801D8030.defs)[slot], (s32 *)D_8008F5B0.unk8, slot);
    model = slot + 0x80;
    D_8008F5B0.unk8 += func_80050A1C((Obj80053908 *)D_8008F5B0.unk8, 0, 0, model);
    base = slot * 16;
    if (D_8003BD00->unk27B[0] != 0xFF) {
        D_8008F5B0.unk8 += func_80050C08((Obj80053908 *)D_8008F5B0.unk8, 0, D_8003BD00->unk27B[0] + 2, model, base + 0xE0);
    }
    if (D_8003BD00->unk27B[1] != 0xFF) {
        D_8008F5B0.unk8 += func_80050C08((Obj80053908 *)D_8008F5B0.unk8, 0, D_8003BD00->unk27B[1] + 0xF, model, base + 0xE1);
    }
    if (D_8003BD00->unk27B[2] != 0xFF) {
        D_8008F5B0.unk8 += func_80050C08((Obj80053908 *)D_8008F5B0.unk8, 0, D_8003BD00->unk27B[2] + 0x39, model, base + 0xE2);
    }
    if (D_8003BD00->unk27B[3] != 0xFF) {
        D_8008F5B0.unk8 += func_80050C08((Obj80053908 *)D_8008F5B0.unk8, 0, D_8003BD00->unk27B[3] + 0x7A, model, base + 0xE3);
    }
    if (D_8003BD00->unk27B[4] != 0xFF) {
        D_8008F5B0.unk8 += func_80050C08((Obj80053908 *)D_8008F5B0.unk8, 0, D_8003BD00->unk27B[4] + 0x51, model, base + 0xE4);
    }
    if (D_8003BD00->unk27B[3] < 0xC && D_8003BD00->unk27B[5] != 0xFF) {
        D_8008F5B0.unk8 += func_80050C08((Obj80053908 *)D_8008F5B0.unk8, 0, D_8003BD00->unk27B[5] + 0x63, model, base + 0xE5);
    }
    if (D_8003BD00->unk27B[6] != 0xFF) {
        D_8008F5B0.unk8 += func_80050C08((Obj80053908 *)D_8008F5B0.unk8, 0, D_8003BD00->unk27B[6] + 0x96, model, base + 0xE6);
    }
    if (D_8003BD00->unk27B[7] != 0xFF) {
        D_8008F5B0.unk8 += func_80050C08((Obj80053908 *)D_8008F5B0.unk8, 0, D_8003BD00->unk27B[7] + 0xD1, model, base + 0xE7);
    }
    *(s32 *)(D_80199C90.files[model] + ((s32 *)D_80199C90.files[model])[2] + 4) |= 1;
    D_8004144C = saved;
}

/* MOA fdat209 func_800555D4 */
void func_8004DBE0(u16 *arg0, u16 *arg1) {
    u16 a;
    u16 b;

    a = *arg0;
    b = *arg1;
    if (a >= 0x7980 && a <= 0x7B80) {
        *arg0 = a + 0x240;
    } else if (a == 0x7F90) {
        *arg0 = a + 0x40;
    }
    if ((b & 0x1F) == 0x1B || (b & 0x1F) == 0x1C) {
        *arg1 = b & 0xFFEF;
    }
}

/* MOA fdat209 func_80055624 */
void func_8004DC30(u16 *clut, u16 *tpage, u8 *r, u8 *g, u8 *b) {
    func_8004DBE0(clut, tpage);
    if ((*tpage & 0x1F) == 0x18) {
        *r += 0x40;
        *g += 0x40;
        *b += 0x40;
    }
}

/* MOA fdat209 func_800556B0 */
void func_8004DCBC(u16 *clut, u16 *tpage, u8 *a, u8 *b, u8 *c, u8 *d) {
    func_8004DBE0(clut, tpage);
    if ((*tpage & 0x1F) == 0x18) {
        *a += 0x40;
        *b += 0x40;
        *c += 0x40;
        *d += 0x40;
    }
}

/* MOA fdat209 func_80055758 */
void func_8004DD64(u8 *tmd) {
    TmdObj *o;
    s32 n;
    u32 *p;
    s32 cnt;
    u8 *pk;
    u32 w;

    n = *(s32 *)(tmd + 8);
    o = (TmdObj *)(tmd + 0xC);
    while (--n != -1) {
        cnt = o->nprim + (o->unkE & 0x1FF);
        p = o->prim;
        while (--cnt != -1) {
            pk = (u8 *)(p + 1);
            w = *p;
            p = (u32 *)(pk + ((u8 *)p)[1] * 4);
            switch ((s32)(w >> 24) & 0xBC) {
            case 0x24:
            case 0x34:
            case 0xA4:
            case 0xB4:
                func_8004DC30((u16 *)(pk + 2), (u16 *)(pk + 6), pk, pk + 4, pk + 8);
                break;
            case 0x2C:
            case 0x3C:
            case 0xAC:
            case 0xBC:
                func_8004DCBC((u16 *)(pk + 2), (u16 *)(pk + 6), pk, pk + 4, pk + 8, pk + 0xC);
                break;
            }
        }
        o++;
    }
}

/* MOA fdat209 func_800558C0 */
/* AC1 fdat204 func_8004F964, MOA's form: loads the two-player battle: the target blocks, the arena (either
   player's pick by D_8003BCF4 bit 0) split by size-prefixed blocks through the load buffer D_8008F5B0.unk8,
   the round's time from the longer build, then both players' builds and actors. Retail's first block: the
   first target block stored between the two block pointers. */
void func_8004DECC(void) {
    s32 *p;
    u32 *q;
    u32 *r;
    u8 *b;
    PActor *a;
    PActor *c;
    PPlayer *o;
    PPlayer *pl;

    D_8008F5B0.unk4 = D_8008F5D0;
    D_8003BD04 = &D_800424E8;
    D_800424E8.unk39C = (BTargetBlk *)D_801DA408;
    D_8003BD08 = (PPlayer *)((u8 *)&D_800424E8 + 0x3A8);
    *(BTargetBlk **)((u8 *)&D_800424E8 + 0x74C) = (BTargetBlk *)(D_801DA408 + 0x38);
    if (!(D_8003BCF4 & 1)) {
        D_8008F5B0.unk0 = D_800424E8.unk255;
    } else {
        D_8008F5B0.unk0 = *((u8 *)&D_800424E8 + 0x605);
    }
    D_8008F5B0.unk16 = 0x80;
    D_8008F5B0.unk1A = 0x40;
    D_8008F5B0.unk10 = 0;
    D_8008F5B0.unk12 = 0;
    D_8008F5B0.unkC = 0;
    D_8008F5B0.unk18 = 0;
    D_8008F5B0.unk8 = D_800A2C88;
    if (D_8003BCF1 == 0) {
        func_800171B4(1, 0x3C, D_800A2C88);
        func_80012624(D_800A2C88);
    }
    func_800171B4(1, D_8008F5B0.unk0, D_800A2C88);
    func_80012624(D_800A2C88);
    p = (s32 *)D_8008F5B0.unk8;
    func_800171B4(2, 0xC8, p);
    func_80050C50(0x28, p + 1);
    p = (s32 *)((u8 *)p + (*p + 4));
    D_8008F5B0.unk8 = (u8 *)(p + 1);
    q = (u32 *)(p + 1);
    p = (s32 *)((u8 *)p + (*p + 4));
    func_8004AE80(0, q, (u8 *)(p + 1));
    D_8008F5B0.unk8 = (u8 *)p;
    p = (s32 *)((u8 *)p + (*p + 4));
    func_80015EA8(D_80041908, p + 1, (u32)*p >> 1);
    p = (s32 *)((u8 *)p + (*p + 4));
    p = (s32 *)((u8 *)p + (*p + 4));
    p = (s32 *)((u8 *)p + (*p + 4));
    p = (s32 *)((u8 *)p + (*p + 4));
    func_80015E78((u8 *)D_800A2708, (u8 *)(p + 1), (u32)*p >> 2);
    func_80053C98();
    func_80053D94();
    func_800171B4(2, D_8008F5B0.unk0 * 5 + 1, D_8008F5D0);
    p = (s32 *)D_8008F5B0.unk8;
    func_800171B4(2, D_8008F5B0.unk0 * 5 + 4, p);
    func_80050C50(0x104, p + 1);
    p = (s32 *)((u8 *)p + (*p + 4));
    func_80050C50(0x80, p + 1);
    p = (s32 *)((u8 *)p + (*p + 4));
    func_80050C50(0xA0, p + 1);
    p = (s32 *)((u8 *)p + (*p + 4));
    func_80054D78(0, (u8 *)(p + 1));
    p = (s32 *)((u8 *)p + (*p + 4));
    D_801E84A0 = p + 1;
    p = (s32 *)((u8 *)p + (*p + 4));
    D_8008F5B0.unk8 = (u8 *)func_8004AF28(p + 1);
    p = (s32 *)((u8 *)p + (*p + 4));
    func_80015E78((u8 *)D_801A56F0, (u8 *)(p + 1), (u32)*p >> 2);
    p = (s32 *)((u8 *)p + (*p + 4));
    func_8006A700();
    func_8006EA18((u8 *)(p + 1), *p);
    p = (s32 *)((u8 *)p + (*p + 4));
    func_8006FF68(p + 1);
    p = (s32 *)((u8 *)p + (*p + 4));
    func_8006FDF8((u16 *)(p + 1));
    p = (s32 *)((u8 *)p + (*p + 4));
    func_80053E0C((u8 *)(p + 1));
    p = (s32 *)((u8 *)p + (*p + 4));
    p = (s32 *)((u8 *)p + (*p + 4));
    func_8007046C((u16 *)(p + 1));
    D_8008F5B0.unk4[5]();
    pl = &D_800424E8;
    {
        u16 m = *(u16 *)&((PPlayer *)((u8 *)pl + 0x3A8))->unk250;
        u16 y = *(u16 *)&pl->unk250;

        if (m < y) {
            m = y;
        }
        D_8008F5B0.unk14 = m;
        D_8008F5B0.unk14 *= 22;
    }
    D_8003BD00 = pl;
    func_8004D820(0);
    b = (u8 *)D_801D8088;
    a = (PActor *)(b + 0x58);
    *(u16 *)(b + 0xA) = 0;
    func_80075144(a, (SpawnRec *)b);
    func_8007AFD0(a);
    o = D_8003BD00;
    D_8003BD00 = (PPlayer *)((u8 *)pl + 0x3A8);
    o->unk398 = a;
    a->unk36 = 1;
    func_8004D820(1);
    c = (PActor *)(b + 0x1C8);
    r = (u32 *)(b + 0x2C);
    *(u16 *)((u8 *)r + 0xA) = 1;
    func_80075144(c, (SpawnRec *)r);
    func_8007AFD0(c);
    D_8003BD00->unk398 = c;
    c->unk36 = 2;
    {
        u8 *m = D_80199C90.files[a->unk8.unk6 + 0x80];

        func_8004DD64(m + ((s32 *)m)[2]);
    }
}

/* MOA fdat209 func_80055D50 */
s32 func_8004E344(s32 x0, s32 z0, s32 x1, s32 z1, s32 r2, s32 *ox0, s32 *oz0, s32 *ox1, s32 *oz1) {
    s32 dx;
    s32 dz;
    s32 adx;
    s32 adz;
    s32 m;
    s32 c;
    s32 a2;
    s32 b2;
    s32 d;
    s32 s;
    s32 t;
    s32 rx0;
    s32 rz0;
    s32 rx1;
    s32 rz1;

    dx = x1 - x0;
    adx = abs(dx);
    dz = z1 - z0;
    adz = abs(dz);
    if (adz < adx) {
    xmajor:
        m = (dz << 6) / dx;
        c = ((-m * x0) >> 6) + z0;
        a2 = m * m + 0x1000;
        b2 = (m * c) << 1;
        t = c * c - r2;
        d = (b2 >> 6) * (b2 >> 6) - (a2 >> 4) * (t >> 6);
        if (d < 0) {
            return 0;
        }
        s = func_80029760(d) << 6;
        rx0 = ((-b2 + s) << 5) / a2;
        rx1 = ((-b2 - s) << 5) / a2;
        if (dx < 0) {
            t = x0;
            x0 = x1;
            x1 = t;
            t = z0;
            z0 = z1;
            z1 = t;
        }
        if (rx0 < x0) {
            rx0 = x0;
            rz0 = z0;
        } else if (x1 < rx0) {
            rx0 = x1;
            rz0 = z1;
        } else {
            rz0 = ((m * rx0) >> 6) + c;
        }
        if (rx1 < x0) {
            rx1 = x0;
            rz1 = z0;
        } else if (x1 < rx1) {
            rx1 = x1;
            rz1 = z1;
        } else {
            rz1 = ((m * rx1) >> 6) + c;
        }
    } else if (adx < adz) {
        m = (dx << 6) / dz;
        c = ((-m * z0) >> 6) + x0;
        a2 = m * m + 0x1000;
        b2 = (m * c) << 1;
        t = c * c - r2;
        d = (b2 >> 6) * (b2 >> 6) - (a2 >> 4) * (t >> 6);
        if (d < 0) {
            return 0;
        }
        s = func_80029760(d) << 6;
        rz0 = ((-b2 + s) << 5) / a2;
        rz1 = ((-b2 - s) << 5) / a2;
        if (dz < 0) {
            t = z0;
            z0 = z1;
            z1 = t;
            t = x0;
            x0 = x1;
            x1 = t;
        }
        if (rz0 < z0) {
            rx0 = x0;
            rz0 = z0;
        } else if (z1 < rz0) {
            rx0 = x1;
            rz0 = z1;
        } else {
            rx0 = ((m * rz0) >> 6) + c;
        }
        if (rz1 < z0) {
            rx1 = x0;
            rz1 = z0;
        } else if (z1 < rz1) {
            rx1 = x1;
            rz1 = z1;
        } else {
            rx1 = ((m * rz1) >> 6) + c;
        }
    } else {
        if (dx != 0) {
            goto xmajor;
        }
        return 0;
    }
    *ox0 = rx0;
    *oz0 = rz0;
    *ox1 = rx1;
    *oz1 = rz1;
    return 1;
}

/* MOA fdat208 func_800566A8 */
void func_8004E698(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4) {
    arg4->unk0 = (((-arg1 * arg2 - arg0 * arg3) >> 12) * 23) / D_8003BD00->unk26E;
    arg4->unk2 = (((arg1 * arg3 - arg0 * arg2) >> 12) * 23) / D_8003BD00->unk26E;
}

/* MOA fdat209 func_80056140 */
void func_8004E734(s32 x0, s32 z0, s32 x1, s32 z1, s32 *col) {
    LineF2 *p;

    if (func_8004E344(x0, z0, x1, z1, 0x1E4, &x0, &z0, &x1, &z1) != 0) {
        p = (LineF2 *)D_80199C90.draw->unk8;
        D_80199C90.draw->unk8 = (s32)p + sizeof(LineF2);
        if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
            return;
        }
        *(u32 *)&p->r0 = *col;
        p->x0 = x0 + 0x2B;
        p->y0 = z0 + 0xBB;
        p->x1 = x1 + 0x2B;
        p->y1 = z1 + 0xBB;
        setlen(p, 3);
        setcode(p, 0x40);
        setlen(p, 3);
        setcode(p, 0x40);
        addPrim(D_80199C90.ot + 15, p);
    }
}

/* MOA fdat208 func_8005686C */
void func_8004E85C(SVECTOR *box, s32 *col, s32 sn, s32 cs) {
    Sub8004DE88 a;
    Sub8004DE88 b;
    Sub8004DE88 c;
    Sub8004DE88 d;
    s32 x0;
    s32 z0;
    s32 x1;
    s32 z1;

    x0 = D_8003BD00->unk398->unk8.unk0 - box[0].vx;
    x1 = D_8003BD00->unk398->unk8.unk0 - box[1].vx;
    z0 = D_8003BD00->unk398->unk8.unk4 - box[0].vz;
    z1 = D_8003BD00->unk398->unk8.unk4 - box[1].vz;
    func_8004E698(x0, z0, sn, cs, &a);
    func_8004E698(x1, z0, sn, cs, &b);
    func_8004E698(x1, z1, sn, cs, &c);
    func_8004E698(x0, z1, sn, cs, &d);
    func_8004E734(a.unk0, a.unk2, b.unk0, b.unk2, col);
    func_8004E734(b.unk0, b.unk2, c.unk0, c.unk2, col);
    func_8004E734(c.unk0, c.unk2, d.unk0, d.unk2, col);
    func_8004E734(d.unk0, d.unk2, a.unk0, a.unk2, col);
}

/* MOA fdat209 func_800563BC */
void func_8004E9B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 *arg6, s32 *arg7) {
    s16 xy[2];
    s32 dx;
    s32 dz;
    s32 y;
    s32 t;
    s32 u;
    SVECTOR *pos = (SVECTOR *)arg0;

    dx = D_8003BD00->unk398->unk8.unk0 - pos->vx;
    if (dx > D_8003BD00->unk26E || dx < -D_8003BD00->unk26E) {
        return;
    }
    dz = D_8003BD00->unk398->unk8.unk4 - pos->vz;
    if (dz > D_8003BD00->unk26E || dz < -D_8003BD00->unk26E) {
        return;
    }
    if (dx * dx + dz * dz > (s32)D_8003BD00->unk1FC) {
        return;
    }
    y = D_8003BD00->unk398->unk8.unk2 - pos->vy;
    func_8004E698(dx, dz, arg4, arg5, xy);
    if (D_8003BD00->unk275[2] & 0x10) {
        t = xy[0];
        u = xy[1];
        if (t > 0) {
            t = -t;
        }
        if (t < u) {
            return;
        }
    }
    xy[0] += 0x2B - ((((SprTex *)arg6)->w - 1) >> 1);
    xy[1] += 0xBB - ((((SprTex *)arg6)->h - 1) >> 1);
    if (y >= 0) {
        if (y > 0x1000) {
            y = 0x1000;
        }
        func_80029CB0((u8 *)arg2, (u8 *)arg1, 0x1000 - y, y, (u8 *)&((SprTex *)arg6)->rgb);
        func_8005D924(xy, (SprTex *)arg6, 0, (s32 *)&((SprTex *)arg6)->rgb, 0xF, 0);
    } else {
        y = -y;
        if (y > 0x1000) {
            y = 0x1000;
        }
        func_80029CB0((u8 *)arg2, (u8 *)arg3, 0x1000 - y, y, (u8 *)&((SprTex *)arg7)->rgb);
        func_8005D924(xy, (SprTex *)arg7, 0, (s32 *)&((SprTex *)arg7)->rgb, 0xF, 0);
    }
}

/* MOA fdat209 func_800565BC */
void func_8004EBB0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_8004E9B0(a0, a1, a2, a3, a4, a5, &D_800874D0, &D_800874DC);
}

/* MOA fdat209 func_80056600 */
void func_8004EBF4(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_8004E9B0(a0, a1, a2, a3, a4, a5, &D_800874E8, &D_800874E8);
}

/* MOA fdat208 func_80056C40 */
void func_8004EC30(s32 arg0, s32 arg1) {
    s32 own = (s32)D_8003BD00->unk398 & 0x7FFFFFFF;
    PEff *e = (PEff *)D_801DA47C;
    s32 i = 0x100;

    do {
        if (e->h.pos.pad == 0 && e->h.tick == func_80080BAC && e->h.life > 0 && (e->h.unk8 & 0x7FFFFFFF) != own) {
            func_8004E9B0((s32)e, (s32)&D_800874F4, (s32)&D_800874F4, (s32)&D_800874F4, arg0, arg1, &D_800874F8,
                          &D_800874F8);
        }
        e++;
    } while (--i != 0);
}

INCLUDE_RODATA("asm/USA/fdat204/nonmatchings/fdat204", D_800490D0);

/* MOA fdat209 func_80056754 */
/* The status display (AC1 fdat203 func_80050D78; the two-player form, all parts from the first frame): the energy
   bar and its warnings, the hit flashes, the area warning, low hit points, overheating, the weapon rows, the hit
   points (left or right by the player) and the radar. */
void func_8004ED48(void) {
    char hp[16];
    char buf[16];
    Sub8007BA2C pts[5];
    s32 e;
    s32 t;
    s32 k;
    s32 sn;
    s32 cs;
    s32 w;

    if (D_801A034C != 0) {
        func_8005D924(&D_8008754C, &D_80087540, 0, D_800875E0, 0xF, 0);
        func_8004F840(8, 0x29, 0x10, 0x38, 0, "ENERGY");
        e = 60 - D_8003BD00->unk16 * 60 / D_8003BD00->unk262;
        t = 60 - D_8003BD00->unk268 * 60 / D_8003BD00->unk262;
        if (e != 0) {
            func_8005B780(9, 60, 0xD, e + 60, &D_80087550, 0xF, 2);
        }
        if (e != 60) {
            if (D_8003BD00->unk18 & 1) {
                func_8005B780(9, e + 60, 0xD, 0x78, (CVECTOR *)&D_800875E0[10], 0xF, -1);
            } else {
                if (e < t) {
                    s32 u = t + 60;

                    func_8005B780(9, e + 60, 0xD, u, (CVECTOR *)&D_800875E0[9], 0xF, -1);
                    func_8005B780(9, u, 0xD, 0x78, (CVECTOR *)&D_800875E0[10], 0xF, -1);
                    D_8003BD00->unk244 = 0;
                } else {
                    if (D_8003BD00->unk246 < e) {
                        D_8003BD00->unk244 -= e - t;
                        if (D_8003BD00->unk244 <= 0) {
                            func_8004B724(0x29, 0x64);
                            D_8003BD00->unk244 = (60 - t) * 2;
                        }
                    }
                    func_8005B780(9, e + 60, 0xD, 0x78, (CVECTOR *)&D_800875E0[10], 0xF, -1);
                }
                D_8003BD00->unk246 = e;
            }
        }
        if (D_8003BD00->unk24C != 0) {
            if ((D_8003BD00->unk24C >> 2) & 3) {
                func_8005D924(&D_80087560, &D_80087554, 0, D_800875E0, 0xF, 0);
            }
            D_8003BD00->unk24C--;
        }
        if (D_8003BD00->unk24E != 0) {
            if ((D_8003BD00->unk24E >> 2) & 3) {
                func_8005D924(&D_80087570, &D_80087564, 0, &D_800875E4, 0xF, 0);
            }
            D_8003BD00->unk24E--;
        }
        if ((D_8003BD00->unk8 & 3) == 1) {
            if (D_8003BD00->unk248 >= D_8003BD00->unk24A) {
                func_8005D924(&D_80087580, &D_80087574, 0, &D_800875E4, 0xF, 0);
            }
            if (--D_8003BD00->unk248 == -1) {
                PPlayer *p;
                PActor *o;
                s32 x;
                s32 z;
                s32 d;
                s32 m;

                func_8004B724(8, 0x5A);
                p = D_8003BD00;
                o = p->unk398;
                x = o->unk8.unk0;
                m = p->unk21E[2].vx - x;
                if (m < 0) {
                    m = x - p->unk21E[2].vx;
                }
                {
                    s32 q = p->unk21E[2].vz;

                    z = o->unk8.unk4;
                    d = q - z;
                    if (d < 0) {
                        d = z - q;
                    }
                }
                if (d < m) {
                    m = d;
                }
                d = p->unk21E[3].vx - x;
                if (d < 0) {
                    d = x - p->unk21E[3].vx;
                }
                if (d < m) {
                    m = d;
                }
                d = p->unk21E[3].vz - z;
                if (d < 0) {
                    d = z - p->unk21E[3].vz;
                }
                if (d < m) {
                    m = d;
                }
                m >>= 8;
                if (m < 3) {
                    m = 3;
                }
                D_8003BD00->unk248 = m;
                D_8003BD00->unk24A = (m >> 1) - (m >> 3);
            }
        } else {
            D_8003BD00->unk24A = 0;
            D_8003BD00->unk248 = 0;
        }
        {
            PActor *a = D_8003BD00->unk398;

            if (a->hp * 10 <= a->unk16A) {
                k = D_801A035C & 7;
                if (k == 0) {
                    func_8004B724(9, 0x5A);
                }
                if (k < 5) {
                    func_8005D924(&D_80087590, &D_80087584, 0, &D_800875E4, 0xF, 0);
                }
            }
        }
        if (D_8003BD00->unk18 & 1) {
            k = (D_801A035C + 3) & 7;
            if (k < 5) {
                func_8005D924(&D_800875A0, &D_80087594, 0, &D_800875E4, 0xF, 0);
                if (k == 0) {
                    func_8004B724(0x28, 0x5A);
                }
            }
        }
        if (D_8003BD00->unk2D6 != 0) {
            BPlayerRow *r = &D_8003BD00->rows[D_8003BD00->unk11];
            s32 col;
            s32 y;
            s32 n;
            s32 j;

            col = 8;
            if (r->unk10 == 0) {
                col = 1;
            }
            func_8004F840(0x36, 0xA3, 0xF, 0x80, col, (char *)r + 0x2A);
            w = func_8001302C(buf, r->unk10);
            y = 0xB5;
            buf[w] = '/';
            buf[w + 1] = 0;
            func_8004F840((4 - w) * 6 + 0x60, 0xAB, 0xF, 0x80, col, buf);
            {
                s32 v = 4 - func_8001302C(buf, r->unkE);

                r++;
                func_8004F840(v * 6 + 0x7E, 0xAB, 0xF, 0x80, col, buf);
            }
            j = D_8003BD00->unk11 + 1;
            n = D_8003BD00->unk2D6;
            n--;
            for (; n > 0; n--) {
                if (j >= D_8003BD00->unk2D6) {
                    r = D_8003BD00->rows;
                    j = 0;
                }
                col = r->unk10 == 0;
                func_8004F840(0x42, y, 0xF, 0x38, col, (char *)r + 0x2A);
                {
                    s32 u = func_8001302C(buf, r->unk10) * 4;

                    r++;
                    func_8004F840(0x96 - u, y, 0xF, 0x38, col, buf);
                }
                y += 8;
                j++;
            }
        }
        w = (D_8003BD00->unk398->hp + 3) >> 2;
        func_800130C8((u8 *)hp, w, 4);
        {
            PActor *a = D_8003BD00->unk398;
            s32 x = 0xF;

            if (a != D_801D80E0) {
                x = 0x4B;
            }
            func_8004F840(x, 0x10, 0xF, 0xDC, a->hp * 10 <= a->unk16A, hp);
        }
        sn = func_80029450(D_8003BD00->unk398->unk10.unk2);
        cs = func_80029520(D_8003BD00->unk398->unk10.unk2);
        D_800875A4.x = 0x14;
        if (D_8003BD00->unk26E != 0) {
            s32 h = 80000 / D_8003BD00->unk26E;
            s32 x0 = 0x2B - h;
            s32 y0 = 0xBA - h;
            s32 x1 = h + 0x2C;
            s32 y1 = h + 0xBA;

            pts[0].unk0 = x0;
            pts[0].unk2 = y0;
            pts[1].unk0 = x1;
            pts[1].unk2 = y0;
            pts[2].unk0 = x1;
            pts[2].unk2 = y1;
            pts[3].unk0 = x0;
            pts[3].unk2 = y1;
            pts[4] = pts[0];
            func_8005DE6C(pts, D_800875C0, 4, 0xF, 0);
            func_8005D924(&D_800875A4, &D_80087504[D_8003BD00->unk275[2] & 0xF], 0, &D_800875A8, 0xF, 2);
            func_8004EBB0((s32)&(D_8003BD00 == &D_800424E8 ? ((PPlayer *)((u8 *)&D_800424E8 + 0x3A8))->unk398 : D_800424E8.unk398)->unk8,
                          (s32)&D_800875B4, (s32)&D_800875B8, (s32)&D_800875BC, sn, cs);
            if (D_8003BD00->unk8 & 1) {
                func_8004E85C(&D_8003BD00->unk21E[0], &D_800875AC, sn, cs);
                func_8004E85C(&D_8003BD00->unk21E[2], &D_800875B0, sn, cs);
            }
            if (D_8003BD00->unk275[0] & 1) {
                func_8004EC30(sn, cs);
            }
        } else {
            func_8005D924(&D_800875A4, &D_80087534, 0, &D_800875A8, 0xF, 2);
            if (D_800424E8.unk8 & 1) {
                D_8003BD00->unk26E = 5000;
                func_8004E85C(&D_800424E8.unk21E[0], &D_800875AC, sn, cs);
                func_8004E85C(&D_800424E8.unk21E[2], &D_800875B0, sn, cs);
                D_8003BD00->unk26E = 0;
            }
        }
    }
}

/* MOA fdat209 func_80057210 */
void func_8004F79C(void) {
    if (D_8008F5BC & 0x40) {
        return;
    }
    switch (D_8003BD00->unk8 & 0x30) {
    case 0x10:
        func_8005D924(&D_800875C4, &D_800875C8, 0, &D_800875F4, 0xE, 0);
        break;
    case 0x20:
        func_8005D924(&D_800875C4, &D_800875D4, 0, &D_800875F8, 0xE, 0);
        break;
    }
}

/* MOA fdat209 func_800572B4 */
s32 func_8004F840(s32 x, s32 y, s32 depth, s32 font, s32 col, char *str) {
    s32 *rgb;
    s32 w;
    u8 c;
    s32 g;
    POLY_FT4 *p;
    SprTex *e;

    w = 0;
    rgb = &D_800875E0[col];
    while ((c = *str++) != 0) {
        if (c == '\\') {
            c = *str++;
            if (c >= '0' && c <= '9') {
                rgb = &D_800875E0[c - '0'];
            }
        } else if (c >= '!' && c <= 0x7F) {
            g = D_80087620[c - 0x20];
            if (g != -1) {
                p = (POLY_FT4 *)D_80199C90.draw->unk8;
                D_80199C90.draw->unk8 = (s32)p + sizeof(POLY_FT4);
                if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
                    break;
                }
                g += font;
                e = &D_80089208[g];
                *(u32 *)&p->r0 = *rgb;
                p->clut = e->clut;
                p->tpage = e->tpage;
                p->x0 = x;
                p->y0 = y;
                p->x1 = x + e->w;
                p->y1 = y;
                p->x2 = x;
                p->y2 = y + e->h;
                p->x3 = x + e->w;
                p->y3 = y + e->h;
                p->u0 = e->u;
                p->v0 = e->v;
                p->u1 = e->u + e->w;
                p->v1 = e->v;
                p->u2 = e->u;
                p->v2 = e->v + e->h;
                p->u3 = e->u + e->w;
                p->v3 = e->v + e->h;
                setlen(p, 9);
                setcode(p, 0x2E);
                addPrim(D_80199C90.ot + depth, p);
                x += e->w + 1;
                w += e->w + 1;
            }
        } else if (c == ' ') {
            x += D_80089208[font + 10].w + 1;
            w += D_80089208[font + 10].w + 1;
        }
    }
    return w;
}

/* MOA fdat209 func_80057558 */
void func_8004FAE4(s32 arg0, s32 arg1, s32 arg2, Elem80051CDC *arg3) {
    SVECTOR p;
    s32 i = arg2;

    while (--i != -1) {
        p.vx = ((SprItem *)arg3)->dx + arg0;
        p.vy = ((SprItem *)arg3)->dy + arg1;
        func_8005D924(&p, &D_80089208[((SprItem *)arg3)->tex], ((SprItem *)arg3)->flip,
                      &D_800875E0[((SprItem *)arg3)->col], 16, 2);
        arg3 = (Elem80051CDC *)((SprItem *)arg3 + 1);
    }
}

/* MOA fdat209 func_80057634 */
void func_8004FBC0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, ...) {
    Sub8007BA2C pts[16];
    Sub8007BA2C *p;
    s32 *ap;
    s32 *color;
    s32 n;

    ap = &arg3;
    p = pts;
    color = &D_800875E0[arg0];
    for (n = arg3; n != -1; n--) {
        p->unk0 = arg1 + *++ap;
        p->unk2 = arg2 + *++ap;
        p++;
    }
    func_8005DE6C(pts, color, arg3, 16, 1);
}

/* MOA fdat209 func_800576C0 */
void func_8004FC4C(SVECTOR *v0, long *sxy) {
    gte_ldv0(v0);
    gte_rtps();
    gte_stsxy(sxy);
}

/* MOA fdat208 func_80058560 */
/* AC1 fdat203 func_80052238: the aim box (row unkC bit 0: eight corners from the row's angles; one colour,
   where MOA changes it while the marker t holds a lock) and the aim line toward t's target (bit 1). */
void func_8004FC6C(BPlayerRow *r, Marker *t) {
    SVECTOR ang;
    SVECTOR rel;
    SVECTOR pts[8];
    Sub8007BA2C scr[9];
    MATRIX m;
    SVECTOR dir;
    SVECTOR rot;
    PActor *a;
    s32 c;
    s32 d;
    s32 i;
    s32 n;
    s16 w;

    a = D_8003BD00->unk398;
    if (r->unkC != 0) {
        w = ((PRenderVl4 *)&D_80199C90)->view.t[0];
        rel.vx = a->unk8.unk0 - w;
        w = ((PRenderVl4 *)&D_80199C90)->view.t[1];
        rel.vy = a->unk8.unk2 - w;
        w = ((PRenderVl4 *)&D_80199C90)->view.t[2];
        rel.vz = a->unk8.unk4 - w;
        func_8002A410(&((PRenderVl4 *)&D_80199C90)->view, &rel, (VECTOR *)m.t);
        ang.vy = -a->unk10.unk2;
        ang.vx = -D_8003BD00->unk218;
        ang.vz = 0;
        func_8002AD30(&ang, &m);
        func_8002A300(&((PRenderVl4 *)&D_80199C90)->view, &m);
        func_8002A630(&m);
        func_8002A6C0(&m);
        if (r->unkC & 1) {
            c = func_80029450(r->unk1E) * 4;
            d = func_80029450(r->unk1C) * 4;
            pts[0].vx = pts[5].vx = -c + 0x200;
            pts[1].vx = pts[4].vx = c - 0x200;
            pts[2].vx = pts[3].vx = c;
            pts[6].vx = pts[7].vx = -c;
            pts[0].vy = pts[1].vy = -d;
            pts[2].vy = pts[7].vy = -d + 0x200;
            pts[4].vy = pts[5].vy = d;
            pts[3].vy = pts[6].vy = d - 0x200;
            pts[0].vz = pts[1].vz = pts[2].vz = pts[3].vz = pts[4].vz = pts[5].vz = pts[6].vz = pts[7].vz = 0x4000;
            func_8004FC4C(&pts[0], (long *)&scr[0]);
            func_8004FC4C(&pts[1], (long *)&scr[1]);
            func_8004FC4C(&pts[2], (long *)&scr[2]);
            func_8004FC4C(&pts[3], (long *)&scr[3]);
            func_8004FC4C(&pts[4], (long *)&scr[4]);
            func_8004FC4C(&pts[5], (long *)&scr[5]);
            func_8004FC4C(&pts[6], (long *)&scr[6]);
            func_8004FC4C(&pts[7], (long *)&scr[7]);
            scr[8] = scr[0];
            func_8005DE6C(scr, D_80087608, 8, 0x10, -1);
        }
        if ((r->unkC & 2) && t != NULL) {
            n = (D_8003BD00->unk39C->unk34 & 3) + 1;
            if (t->target != NULL) {
                ang.vy = -a->unk10.unk2;
                ang.vx = 0;
                func_8002AD30(&ang, &m);
                func_8002A300(&((PRenderVl4 *)&D_80199C90)->view, &m);
                func_8002A630(&m);
                rot.vy = t->rel.vy;
                rot.vx = -t->rel.vx - D_8003BD00->unk218;
                func_8001516C(&rot, &dir);
            } else {
                dir.vx = dir.vy = 0;
                dir.vz = 0x1000;
            }
            pts[0].vx = pts[1].vx = (dir.vx * n) >> 2;
            pts[0].vy = pts[1].vy = (dir.vy * n) >> 2;
            pts[0].vz = pts[1].vz = ((dir.vz * n) >> 2) + 0x400;
            pts[0].vx -= 0x96;
            pts[1].vx += 0x96;
            dir.vx >>= 1;
            dir.vy >>= 1;
            dir.vz >>= 1;
            for (i = 0; i < 3; i++) {
                func_8004FC4C(&pts[0], (long *)&scr[0]);
                func_8004FC4C(&pts[1], (long *)&scr[1]);
                func_8005DE6C(scr, D_80087610, 1, 0x10, 1);
                pts[0].vx += dir.vx;
                pts[0].vy += dir.vy;
                pts[0].vz += dir.vz;
                pts[1].vx += dir.vx;
                pts[1].vy += dir.vy;
                pts[1].vz += dir.vz;
            }
            while (--i != 0) {
            }
        }
    }
}

/* MOA fdat209 func_80057B54 */
void func_800500AC(s32 arg0, s32 arg1, s32 arg2) {
    D_80087680[3].unk8 = arg2;
    D_80087680[2].unk8 = arg2;
    D_80087680[1].unk8 = arg2;
    D_80087680[0].unk8 = arg2;
    func_8004FAE4(arg0, arg1, 4, D_80087680);
}

/* MOA fdat209 func_80057B8C */
void func_800500E4(Marker *m) {
    VECTOR out;
    s32 flag;
    s32 x;
    s32 y;
    s32 d;

    if (m->target == NULL) {
        return;
    }
    func_8002AA70(&m->pos, &out, &flag);
    if (out.vz <= 0) {
        return;
    }
    x = (out.vx * 160) / out.vz;
    y = (out.vy * 160) / out.vz;
    d = (x - m->x) >> 2;
    if (d == 0) {
        m->x = x;
    } else {
        m->x += d;
        x = m->x;
    }
    d = (y - m->y) >> 2;
    if (d == 0) {
        m->y = y;
    } else {
        m->y += d;
        y = m->y;
    }
    if (x >= -0x6B && x <= 0x6B && y >= -0x81 && y <= 0x81) {
        x += 0x4F;
        y += 0x73;
        if (m->pos.pad & 8) {
            func_800500AC(x, y, 0xC);
            func_8004F840(x + 0xE, y - 0xF, 0x10, 0x38, 0, D_800490E0);
            func_8004FBC0(0xE, x, y, 2, 8, -6, 0xE, -0xA, 0x1E, -0xA);
        } else {
            char buf[0x10];
            s32 k;

            func_800500AC(x, y, 0xB);
            func_8001302C(buf, m->val);
            func_8004FBC0(0xD, x, y, 2, 8, -6, 0xE, -0xA,
                          func_8004F840(x + 0xF, y - 0xF, 0x10, 0x38, 0, buf) + 0xE, -0xA);
            if (m->pos.pad & 4) {
                k = func_8001302C(buf, m->unk26) * 4 + 0xD;
                func_8004FBC0(0xD, x, y, 2, -8, 6, -0xE, 0xA,
                              -0xE - func_8004F840(x - k, y + 5, 0x10, 0x38, 0, buf), 0xA);
            }
        }
    }
}

/* MOA fdat209 func_80057B54 */
void func_80050384(s32 arg0, s32 arg1, s32 arg2) {
    D_800876A8[3].unk8 = arg2;
    D_800876A8[2].unk8 = arg2;
    D_800876A8[1].unk8 = arg2;
    D_800876A8[0].unk8 = arg2;
    func_8004FAE4(arg0, arg1, 4, D_800876A8);
}

/* MOA fdat209 func_80057E64 */
void func_800503BC(s32 arg0, s32 arg1, s32 arg2) {
    func_8004FAE4(arg0, arg1, arg2 * 2, D_800876D0);
}

/* AC1 fdat202 func_80051D04 */
void func_800503E4(Marker *m) {
    VECTOR out;
    s32 flag;
    s32 x;
    s32 y;
    s32 d;

    if (m->target == NULL) {
        return;
    }
    func_8002AA70(&m->pos, &out, &flag);
    if (out.vz <= 0) {
        return;
    }
    x = (out.vx * 160) / out.vz;
    y = (out.vy * 160) / out.vz;
    d = (x - m->x) >> 2;
    if (d == 0) {
        m->x = x;
    } else {
        m->x += d;
        x = m->x;
    }
    d = (y - m->y) >> 2;
    if (d == 0) {
        m->y = y;
    } else {
        m->y += d;
        y = m->y;
    }
    if (x >= -0x6B && x <= 0x6B && y >= -0x81 && y <= 0x81) {
        x += 0x4F;
        y += 0x73;
        if (m->pos.pad & 8) {
            func_80050384(x, y, 0xC);
            func_8004F840(x + 0x16, y + 7, 0x10, 0x38, 0, D_800490E0);
            func_8004FBC0(0xE, x, y, 2, 0x10, 4, 0x16, 0xC, 0x26, 0xC);
            func_800503BC(x, y, m->unk26);
        } else {
            char buf[0x10];

            func_80050384(x, y, 0xB);
            func_8001302C(buf, m->val);
            func_8004FBC0(0xD, x, y, 2, 0x10, 4, 0x16, 0xC,
                          func_8004F840(x + 0x17, y + 7, 0x10, 0x38, 0, buf) + 0x16, 0xC);
        }
    }
}

/* MOA fdat209 func_800580EC */
void func_8005060C(s32 *a) {
    VECTOR v;
    Vec2s pos;
    s32 flag[2];
    s32 x;
    s32 y;

    if (*a == 0) {
        return;
    }
    if (D_8003BD00->aim.pad == 0) {
        return;
    }
    func_8002AA70(&D_8003BD00->aimAt, &v, (long *)flag);
    if (v.vz <= 0) {
        return;
    }
    x = (v.vx * 160) / v.vz;
    y = (v.vy * 160) / v.vz;
    if ((u32)(x + 0x57) < 0xAF && y >= -0x7B && y < 0x7C) {
        pos.x = x + 0x47;
        pos.y = y + 0x6B;
        func_8005D924(&pos, &D_8008949C, 0, &D_800875E4, 0x10, 2);
    }
}

/* MOA fdat209 func_800581D8 */
void func_800506F8(s32 arg0, s32 arg1, s32 arg2) {
    D_80087748.unk12 = arg2;
    D_80087748.unk8 = arg2;
    func_8004FAE4(arg0, arg1, 2, (Elem80051CDC *)&D_80087748);
}

/* MOA fdat209 func_80058208 */
void func_80050728(Marker *m) {
    VECTOR out;
    s32 flag;
    s32 x;
    s32 y;
    s32 d;

    if (m->target == NULL) {
        return;
    }
    func_8002AA70(&m->pos, &out, &flag);
    if (out.vz <= 0) {
        return;
    }
    x = (out.vx * 160) / out.vz;
    y = (out.vy * 160) / out.vz;
    d = (x - m->x) >> 2;
    if (d == 0) {
        m->x = x;
    } else {
        m->x += d;
        x = m->x;
    }
    d = (y - m->y) >> 2;
    if (d == 0) {
        m->y = y;
    } else {
        m->y += d;
        y = m->y;
    }
    if (x >= -0x64 && x <= 0x64 && y >= -0x83 && y <= 0x83) {
        x += 0x4F;
        y += 0x73;
        if (m->pos.pad & 8) {
            func_800506F8(x, y, 0xC);
            func_8004F840(x - 8, y - 0x12, 0x10, 0x38, 0, D_800490E0);
            func_8004FBC0(0xE, x, y, 1, -8, -0xD, 8, -0xD);
            func_8004FBC0(0xE, x, y, 1, 0, -0xA, 0, -0xC);
        } else {
            char buf[0x10];
            s32 w;
            s32 k;
            s32 j;

            func_800506F8(x, y, 0xB);
            w = (func_8001302C(buf, m->val) * 4) >> 1;
            k = w - 1;
            func_8004F840(x - k, y - 0x12, 0x10, 0x38, 0, buf);
            func_8004FBC0(0xD, x, y, 1, -w, -0xD, w, -0xD);
            func_8004FBC0(0xD, x, y, 1, 0, -0xA, 0, -0xC);
            if (m->pos.pad & 4) {
                w = (func_8001302C(buf, m->unk26) * 4) >> 1;
                j = w - 1;
                func_8004F840(x - j, y + 0xE, 0x10, 0x38, 0, buf);
                func_8004FBC0(0xD, x, y, 1, -w, 0xD, w, 0xD);
                func_8004FBC0(0xD, x, y, 1, 0, 0xA, 0, 0xC);
            }
        }
    }
}

/* MOA fdat209 func_800584FC */
s32 func_80050A1C(Obj80053908 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 x;
    u16 y;
    s32 ret;

    x = arg1;
    y = arg2;
    D_80199C90.files[arg3] = (u8 *)arg0;
    ret = func_80016974(x, y);
    func_800171B4(x, y, arg0);
    func_800548C0((u8 *)arg0 + arg0->unk8);
    return ret;
}

/* MOA fdat209 func_80058578 */
void func_80050A98(s32 arg0, s32 arg1) {
    u8 *src;
    u8 *dst;
    u32 nrows;
    u32 n;
    s32 base;
    TmdObj *s;
    TmdObj *col;
    TmdObj *d;

    src = D_80199C90.files[arg1] + ((s32 *)D_80199C90.files[arg1])[2];
    nrows = ((u32 *)src)[2] / ((u32 *)src)[0];
    dst = D_80199C90.files[arg0] + ((s32 *)D_80199C90.files[arg0])[2];
    base = 0;
    s = (TmdObj *)(src + 0xC);
    while (nrows-- != 0) {
        col = (TmdObj *)(src + 0xC);
        n = ((u32 *)src)[0];
        while (n-- != 0) {
            d = (TmdObj *)(dst + 0xC) + col->pad16 + base;
            col++;
            func_80015E78((u8 *)d, (u8 *)s, 7);
            s->unkE |= 0x2000;
            d->unkE |= 0x8000;
            d->pad16 = arg1;
            s++;
        }
        base += ((u32 *)dst)[0];
    }
}

/* MOA fdat209 func_800586E8 */
s32 func_80050C08(Obj80053908 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 ret;

    ret = func_80050A1C(arg0, arg1, arg2, arg4);
    func_80050A98(arg3, arg4);
    return ret;
}

/* MOA fdat209 func_80058730 */
void func_80050C50(s32 arg0, s32 *arg1) {
    u16 n = *arg1;
    u16 idx = arg0;

    arg1++;

    while (n-- != 0) {
        u32 size = *arg1;

        if (size >= 5) {
            u8 *tmd;

            D_80199C90.files[idx] = (u8 *)arg1;
            tmd = (u8 *)arg1 + arg1[2];
            D_80199C90.tmd = tmd;
            func_800548C0(tmd);
        }
        arg1 = (s32 *)((u8 *)arg1 + size);
        idx++;
    }
}

/* MOA fdat209 func_800587F0 */
void func_80050D10(u16 i, u8 *t) {
    D_80199C90.files[i] = t;
    t += ((s32 *)t)[2];
    D_80199C90.tmd = t;
    func_800548C0(t);
}

/* MOA fdat209 func_80058838 */
void func_80050D58(void *pose, AnimPart *parts) {
    u16 *s = pose;
    s32 n = *s++;

    while (--n != -1) {
        s32 cmd = *s++;
        s32 i = cmd >> 8;
        s32 sub = (cmd >> 4) & 0xF;
        AnimPart *p = &parts[i];

        cmd &= 0xF;

        switch (cmd) {
        case 2:
            p->obj = *s++;
            break;
        case 3: {
            s32 v = *s++;

            if (v != 0xFFFF) {
                p->parent = &parts[v];
            }
            break;
        }
        case 8:
            switch (sub) {
            case 0:
                p->obj = -2;
                p->parent = NULL;
                p->flags &= ~3;
                break;
            case 1:
                p->obj = -1;
                p->flags = 0;
                break;
            }
            break;
        }
    }
}

/* MOA fdat209 func_8005893C */
u16 *func_80050E5C(u16 *stream, AnimPart *parts, s32 from, s32 to, s32 mask) {
    s32 n;
    s32 cmd;
    s32 k;
    AnimPart *p;

    for (; from <= to; from++) {
        n = *stream++;
        while (--n != -1) {
            cmd = *stream++;
            p = &parts[cmd >> 8];
            if (cmd & 1) {
                if (p->flags & mask) {
                    goto skip;
                }
                k = cmd & 0xC;
                if (k != 0) {
                    if (k == 4) {
                        p->brot[0] += *stream++;
                        p->brot[1] += *stream++;
                        p->brot[2] += *stream++;
                    } else if (k == 8) {
                        p->brot[0] += ((s8 *)stream)[0];
                        p->brot[1] += ((s8 *)stream)[1];
                        p->brot[2] += ((s8 *)stream)[2];
                        stream += 2;
                    }
                    p->flags |= 1;
                }
                k = cmd & 0x30;
                if (k != 0) {
                    if (k == 0x10) {
                        p->bscale[0] = (p->bscale[0] * *stream++) >> 12;
                        p->bscale[1] = (p->bscale[1] * *stream++) >> 12;
                        p->bscale[2] = (p->bscale[2] * *stream++) >> 12;
                    } else if (k == 0x20) {
                        p->bscale[0] = (p->bscale[0] * ((s8 *)stream)[0]) >> 12;
                        p->bscale[1] = (p->bscale[1] * ((s8 *)stream)[1]) >> 12;
                        p->bscale[2] = (p->bscale[2] * ((s8 *)stream)[2]) >> 12;
                        stream += 2;
                    }
                    p->flags |= 1;
                }
                k = cmd & 0xC0;
                if (k != 0) {
                    if (k == 0x40) {
                        p->btrans[0] += *stream++;
                        p->btrans[1] += *stream++;
                        p->btrans[2] += *stream++;
                    } else if (k == 0x80) {
                        p->btrans[0] += ((s8 *)stream)[0];
                        p->btrans[1] += ((s8 *)stream)[1];
                        p->btrans[2] += ((s8 *)stream)[2];
                        stream += 2;
                    }
                }
            } else {
                if (p->flags & mask) {
                    goto skip;
                }
                k = cmd & 0xC;
                if (k != 0) {
                    if (k == 4) {
                        p->brot[0] = *stream++;
                        p->brot[1] = *stream++;
                        p->brot[2] = *stream++;
                    } else if (k == 8) {
                        p->brot[0] = ((s8 *)stream)[0];
                        p->brot[1] = ((s8 *)stream)[1];
                        p->brot[2] = ((s8 *)stream)[2];
                        stream += 2;
                    } else if (k == 0xC) {
                        p->brot[0] = p->brot[1] = p->brot[2] = 0;
                    }
                    p->flags |= 1;
                }
                k = cmd & 0x30;
                if (k != 0) {
                    if (k == 0x10) {
                        p->bscale[0] = *stream++;
                        p->bscale[1] = *stream++;
                        p->bscale[2] = *stream++;
                    } else if (k == 0x20) {
                        p->bscale[0] = ((s8 *)stream)[0];
                        p->bscale[1] = ((s8 *)stream)[1];
                        p->bscale[2] = ((s8 *)stream)[2];
                        stream += 2;
                    } else if (k == 0x30) {
                        p->bscale[0] = p->bscale[1] = p->bscale[2] = 0x1000;
                    }
                    p->flags |= 1;
                }
                k = cmd & 0xC0;
                if (k != 0) {
                    if (k == 0x40) {
                        p->btrans[0] = *stream++;
                        p->btrans[1] = *stream++;
                        p->btrans[2] = *stream++;
                    } else if (k == 0x80) {
                        p->btrans[0] = ((s8 *)stream)[0];
                        p->btrans[1] = ((s8 *)stream)[1];
                        p->btrans[2] = ((s8 *)stream)[2];
                        stream += 2;
                    } else if (k == 0xC0) {
                        p->btrans[0] = p->btrans[1] = p->btrans[2] = 0;
                    }
                }
            }
            continue;
        skip:
            k = cmd & 0xC;
            if (k != 0) {
                if (k == 4) {
                    stream += 3;
                } else if (k == 8) {
                    stream += 2;
                }
            }
            k = cmd & 0x30;
            if (k != 0) {
                if (k == 0x10) {
                    stream += 3;
                } else if (k == 0x20) {
                    stream += 2;
                }
            }
            k = cmd & 0xC0;
            if (k != 0) {
                if (k == 0x40) {
                    stream += 3;
                } else if (k == 0x80) {
                    stream += 2;
                }
            }
        }
    }
    return stream;
}

/* MOA fdat209 func_80058E90 */
void func_800513B0(u16 *p, AnimPart *parts, s32 blend, s32 mask) {
    AnimPart *part;
    s32 e;
    s32 t;
    AnimScratch *sp;

    sp = (AnimScratch *)0x1F800000;
    gte_lddp(blend);
    for (sp->n = *p++ - 1; sp->n != -1; sp->n--) {
        e = *p++;
        part = &parts[e >> 8];
        if ((e & 1) && !(part->flags & mask)) {
            t = e & 0xC;
            if (t != 0) {
                if (t == 4) {
                    sp->d[0] = *p++;
                    sp->d[1] = *p++;
                    sp->d[2] = *p++;
                pos:
                    gte_ldsv(sp->d);
                    gte_gpf12();
                    gte_stsv(sp->d);
                    part->rot[0] += sp->d[0];
                    part->rot[1] += sp->d[1];
                    part->rot[2] += sp->d[2];
                } else if (t == 8) {
                    sp->d[0] = (s8)((u8 *)p)[0];
                    sp->d[1] = (s8)((u8 *)p)[1];
                    sp->d[2] = (s8)((u8 *)p)[2];
                    p += 2;
                    goto pos;
                }
                part->flags |= 1;
            }
            t = e & 0x30;
            if (t != 0) {
                if (t == 0x10) {
                    part->scale[0] = (part->scale[0] * (((((s16)*p++ - 0x1000) * blend) + 0x1000) >> 12)) >> 12;
                    part->scale[1] = (part->scale[1] * (((((s16)*p++ - 0x1000) * blend) + 0x1000) >> 12)) >> 12;
                    part->scale[2] = (part->scale[2] * (((((s16)*p++ - 0x1000) * blend) + 0x1000) >> 12)) >> 12;
                } else if (t == 0x20) {
                    part->scale[0] = (part->scale[0] * (((((s8 *)p)[0] - 0x1000) * blend + 0x1000) >> 12)) >> 12;
                    part->scale[1] = (part->scale[1] * (((((s8 *)p)[1] - 0x1000) * blend + 0x1000) >> 12)) >> 12;
                    part->scale[2] = (part->scale[2] * (((((s8 *)p)[2] - 0x1000) * blend + 0x1000) >> 12)) >> 12;
                    p += 2;
                }
                part->flags |= 1;
            }
            t = e & 0xC0;
            if (t != 0) {
                if (t == 0x40) {
                    sp->d[0] = *p++;
                    sp->d[1] = *p++;
                    sp->d[2] = *p++;
                rot:
                    gte_ldsv(sp->d);
                    gte_gpf12();
                    gte_stsv(sp->d);
                    part->trans[0] += sp->d[0];
                    part->trans[1] += sp->d[1];
                    part->trans[2] += sp->d[2];
                } else if (t == 0x80) {
                    sp->d[0] = (s8)((u8 *)p)[0];
                    sp->d[1] = (s8)((u8 *)p)[1];
                    sp->d[2] = (s8)((u8 *)p)[2];
                    p += 2;
                    goto rot;
                }
            }
        } else {
            t = e & 0xC;
            if (t != 0) {
                if (t == 4) {
                    p += 3;
                } else if (t == 8) {
                    p += 2;
                }
            }
            t = e & 0x30;
            if (t != 0) {
                if (t == 0x10) {
                    p += 3;
                } else if (t == 0x20) {
                    p += 2;
                }
            }
            t = e & 0xC0;
            if (t != 0) {
                if (t == 0x40) {
                    p += 3;
                } else if (t == 0x80) {
                    p += 2;
                }
            }
        }
    }
}

/* MOA fdat209 func_800592D4 */
void func_800517F4(Elem8005460C *arg0) {
    AnimPart *p = (AnimPart *)arg0;
    AnimPart *parent;

    if (!(p->flags & 2)) {
        return;
    }
    parent = p->parent;
    if (parent == NULL) {
        p->world.t[0] = (s16)p->trans[0];
        p->world.t[1] = (s16)p->trans[1];
        p->world.t[2] = (s16)p->trans[2];
        {
            u32 *s;
            u32 *d;
            s32 i;
            s = (u32 *)p->m;
            d = (u32 *)&p->world;
            for (i = 5; i != 0; i--) {
                *d++ = *s++;
            }
        }
    } else {
        func_800517F4((Elem8005460C *)parent);
        gte_SetRotMatrix(&parent->world);
        gte_SetTransMatrix(&parent->world);
        gte_ldv0(p->trans);
        gte_rtv0tr();
        gte_stlvnl(p->world.t);
        if (p->flags & 0x20) {
            {
                u32 *s;
                u32 *d;
                s32 i;
                s = (u32 *)p->m;
                d = (u32 *)&p->world;
                for (i = 5; i != 0; i--) {
                    *d++ = *s++;
                }
            }
        } else {
            gte_ldclmv(&p->m[0][0]);
            gte_rtir();
            gte_stclmv(&p->world.m[0][0]);
            gte_ldclmv(&p->m[0][1]);
            gte_rtir();
            gte_stclmv(&p->world.m[0][1]);
            gte_ldclmv(&p->m[0][2]);
            gte_rtir();
            gte_stclmv(&p->world.m[0][2]);
        }
    }
    p->flags &= ~2;
}

/* MOA fdat209 func_800594EC */
void func_80051A0C(Elem8005460C *arg0, s32 arg1) {
    s32 i;
    Elem8005460C *p;

    p = arg0;
    i = arg1 - 1;
    if (arg1 != 0) {
        do {
            func_800517F4(p);
            i--;
            p++;
        } while (i != -1);
    }
}

/* MOA fdat209 func_8005953C */
void func_80051A5C(s16 *anim, s32 time, s32 *frame, s32 *arg3) {
    u8 unused[1]; /* retail keeps an 8-byte frame it never touches */
    s32 n;
    s32 sum;
    s32 i;

    anim++;
    n = *anim++;
    sum = 0;
    for (i = 0; i < n; i++) {
        s32 len = *anim++;

        sum += len;
        if (time < sum) {
            *frame = i - 1;
            *arg3 = (((time - (sum - len)) << 12) + 0x800) / len;
            return;
        }
    }
    *frame = 0;
    *arg3 = 0;
}

/* MOA fdat209 func_800595B0 */
s32 func_80051AD0(s32 base, s32 lo, s32 hi, s32 delta) {
    s32 d1;
    s32 d2;

    delta += base;
    d1 = (delta - lo) & 0xFFF;
    if (((hi - lo) & 0xFFF) < d1) {
        if (d1 > 0x800) {
            d1 = 0x1000 - d1;
        }
        d2 = (delta - hi) & 0xFFF;
        if (d2 > 0x800) {
            d2 = 0x1000 - d2;
        }
        if (d1 >= d2) {
            return hi - base;
        }
        return lo - base;
    }
    return d1 + lo - base;
}

/* MOA fdat209 func_80059624 */
ModelInst *func_80051B44(ModelInst **slot, s32 idx, s32 anim, s32 time, s32 blendStep, s32 ovl,
                         s32 ovlTime, SVECTOR *aim) {
    SVECTOR ang;
    s32 frame;
    s32 x;
    s32 oframe;
    s32 ox;
    ModelInst *inst;
    ModelInfo *model;
    AnimPart *p;
    AnimChain *c;
    AnimChain *e;
    s16 *a;
    u16 *o;
    s32 n;
    s32 changed;
    s32 ovlChanged;
    s32 f;
    s32 g;

    ovlChanged = 0;
    inst = *slot;
    changed = 0;
    if (inst != NULL && inst->state == 2) {
        return inst;
    }
    model = (ModelInfo *)D_80199C90.files[idx];
    if (inst == NULL) {
        inst = (ModelInst *)func_80052DA4();
        if (inst == NULL) {
            return NULL;
        }
    init:
        inst->model = idx;
        inst->slot = slot;
        {
            AnimPart *t;

        retry:
            if ((t = inst->parts = func_80016C4C(D_800926E8, model->nparts * sizeof(AnimPart), &inst->parts, 0)) == NULL) {
                func_80052CD0();
                goto retry;
            }
            p = t;
        }
        func_80015ED8(p, 0, model->nparts * (sizeof(AnimPart) / 4));
        {
            s32 i = model->nparts;
            while (--i != -1) {
                p->flags = 0;
                p++;
            }
        }
        func_80050D58((u8 *)model + model->init, inst->parts);
        *slot = inst;
        if (aim->pad != -1) {
            c = (AnimChain *)((u8 *)model + ((s32 *)((u8 *)model + model->chains))[aim->pad]);
            ang = *aim;
            n = c->n;
            e = c + 1;
            ang.vx = func_80051AD0(c->a[0], c->lo[0], c->hi[0], aim->vx);
            ang.vy = func_80051AD0(c->a[1], c->lo[1], c->hi[1], aim->vy);
            ang.vz = func_80051AD0(c->a[2], c->lo[2], c->hi[2], aim->vz);
            while (--n != -1) {
                /* tested through t, used through its copy q: the copy is what gives retail's registers */
                AnimPart *t = &inst->parts[e->n];
                AnimPart *q;

                if (!(t->flags & 0x40)) {
                    q = t;
                    if ((g = ang.vx) < 0) {
                        f = e->lo[0];
                    } else {
                        f = e->hi[0];
                    }
                    q->smooth[0] = q->rot[0] = e->a[0] + ((g * f) >> 12);
                    if ((g = ang.vy) < 0) {
                        f = e->lo[1];
                    } else {
                        f = e->hi[1];
                    }
                    q->smooth[1] = q->rot[1] = e->a[1] + ((g * f) >> 12);
                    if ((g = ang.vz) < 0) {
                        f = e->lo[2];
                    } else {
                        f = e->hi[2];
                    }
                    q->smooth[2] = q->rot[2] = e->a[2] + ((g * f) >> 12);
                }
                e++;
            }
        }
        inst->chain = aim->pad;
        inst->info = NULL;
    } else if (inst->model != idx) {
        func_80052C88((Obj800558A8 *)inst);
        inst->anim = 0xFF;
        changed = 1;
        goto init;
    } else {
        if (inst->chain != aim->pad) {
            if (inst->chain != -1) {
                AnimChain *c = (AnimChain *)((u8 *)model + ((s32 *)((u8 *)model + model->chains))[inst->chain]);
                p = &inst->parts[c[1].n];
                n = c->n;
                e = c + 1;
                if (p->parent != NULL) {
                    func_80014F00(&p->parent->world, &ang);
                    p->smooth[0] = p->rot[0] -= ang.vx;
                    p->smooth[1] = p->rot[1] -= ang.vy;
                    p->smooth[2] = p->rot[2] -= ang.vz;
                } else {
                    p->smooth[0] = p->rot[0];
                    p->smooth[1] = p->rot[1];
                    p->smooth[2] = p->rot[2];
                }
                while (--n != -1) {
                    p = &inst->parts[e->n];
                    e++;
                    p->flags = (p->flags & ~0x38) | 4;
                }
                inst->chain = -1;
                changed = 1;
            }
            if (aim->pad != -1) {
                AnimChain *c = (AnimChain *)((u8 *)model + ((s32 *)((u8 *)model + model->chains))[aim->pad]);

                e = c + 1;
                n = c->n;
                p = &inst->parts[e->n];
                func_80014F00(&p->world, (SVECTOR *)p->rot);
                for (;;) {
                    p->smooth[0] = p->rot[0];
                    p->smooth[1] = p->rot[1];
                    p->smooth[2] = p->rot[2];
                    if (--n == 0) {
                        break;
                    }
                    e++;
                    p = &inst->parts[e->n];
                }
            }
            inst->chain = aim->pad;
        }
        if (inst->ovl != ovl) {
            if (inst->ovl != 0xFF) {
                u16 *l = (u16 *)((u8 *)model + ((s32 *)((u8 *)model + model->ovls))[inst->ovl]);
                s32 i = *l++;

                while (--i != -1) {
                    AnimPart *q = &inst->parts[*l++];

                    q->flags = (q->flags & ~0x48) | 4;
                }
                changed = 1;
            }
            if (ovl != 0xFF) {
                u16 *l = (u16 *)((u8 *)model + ((s32 *)((u8 *)model + model->ovls))[ovl]);
                s32 i = *l++;

                while (--i != -1) {
                    AnimPart *q = &inst->parts[*l++];

                    q->flags = (q->flags & ~4) | 0x48;
                    q->brot[0] = q->smooth[0] = q->rot[0];
                    q->brot[1] = q->smooth[1] = q->rot[1];
                    q->brot[2] = q->smooth[2] = q->rot[2];
                }
            } else {
                inst->ovl = 0xFF;
            }
            inst->ovl = ovl;
            ovlChanged = 1;
        }
        if (inst->anim != anim) {
            inst->blendStep = 0;
            if (blendStep != 0) {
                AnimPart *q = inst->parts;
                s32 i = model->nparts;

                while (--i != -1) {
                    if (!(q->flags & 0x50)) {
                        q->flags = (q->flags | 0x80) & ~0xC;
                        q->smooth[0] = q->rot[0];
                        q->smooth[1] = q->rot[1];
                        q->smooth[2] = q->rot[2];
                        q->tsnap[0] = q->trans[0];
                        q->tsnap[1] = q->trans[1];
                        q->tsnap[2] = q->trans[2];
                    }
                    q++;
                }
                inst->blendStep = blendStep;
                inst->blend = 0x1000;
            }
        }
    }
    {
        s32 *tbl = (s32 *)((u8 *)model + model->anims);

        a = (s16 *)((u8 *)tbl + tbl[anim]);
    }
    func_80051A5C(a, time, &frame, &x);
    a += a[1] + 2;
    if (changed || inst->anim != anim || frame < inst->frame || inst->info != model) {
        AnimPart *q = inst->parts;
        s32 i = model->nparts;

        while (--i != -1) {
            q->flags &= ~3;
            q++;
        }
        inst->stream = (u16 *)a;
        inst->stream = func_80050E5C(inst->stream, inst->parts, 0, frame, 8);
    } else if (inst->frame < frame) {
        inst->stream = func_80050E5C(inst->stream, inst->parts, inst->frame + 1, frame, 8);
    }
    inst->anim = anim;
    inst->frame = frame;
    inst->unk8 = x;
    if (inst->ovl != 0xFF) {
        o = (u16 *)((u8 *)model + ((s32 *)((u8 *)model + model->ovls))[inst->ovl]);
        o += *o + 1;
        func_80051A5C(o, ovlTime, &oframe, &ox);
        o += o[1] + 2;
        if (ovlChanged || oframe < inst->ovlFrame || inst->info != model) {
            inst->ovlStream = o;
            inst->ovlStream = func_80050E5C(inst->ovlStream, inst->parts, 0, oframe, 0);
        } else if (inst->ovlFrame < oframe) {
            inst->ovlStream = func_80050E5C(inst->ovlStream, inst->parts, inst->ovlFrame + 1, oframe, 0);
        }
        inst->ovlFrame = oframe;
    }
    {
        AnimPart *q = inst->parts;
        s32 i = model->nparts;

        while (--i != -1) {
            *(s32 *)&q->trans[0] = *(s32 *)&q->btrans[0];
            *(s32 *)&q->trans[2] = *(s32 *)&q->btrans[2];
            *(s32 *)&q->rot[1] = *(s32 *)&q->brot[1];
            *(s32 *)&q->scale[0] = *(s32 *)&q->bscale[0];
            q->scale[2] = q->bscale[2];
            q++;
        }
    }
    func_800513B0(inst->stream, inst->parts, x, 8);
    if (inst->chain != -1) {
        SVECTOR pang;

        c = (AnimChain *)((u8 *)model + ((s32 *)((u8 *)model + model->chains))[inst->chain]);
        ang = *aim;
        n = c->n;
        e = c + 1;
        if (inst->parts[e->n].parent != NULL) {
            func_80014F00(&inst->parts[e->n].parent->world, &pang);
            ang.vx = func_80051AD0(c->a[0], c->lo[0] + pang.vx, c->hi[0] + pang.vx, aim->vx);
            ang.vy = func_80051AD0(c->a[1], c->lo[1] + pang.vy, c->hi[1] + pang.vy, aim->vy);
            ang.vz = func_80051AD0(c->a[2], c->lo[2] + pang.vz, c->hi[2] + pang.vz, aim->vz);
        } else {
            ang.vx = func_80051AD0(c->a[0], c->lo[0], c->hi[0], aim->vx);
            ang.vy = func_80051AD0(c->a[1], c->lo[1], c->hi[1], aim->vy);
            ang.vz = func_80051AD0(c->a[2], c->lo[2], c->hi[2], aim->vz);
        }
        inst->parts[e->n].flags |= 0x20;
        while (--n != -1) {
            AnimPart *q = &inst->parts[e->n];

            if (!(q->flags & 0x40)) {
                q->flags |= 0x1C;
                if ((g = ang.vx) < 0) {
                    f = e->lo[0];
                } else {
                    f = e->hi[0];
                }
                q->rot[0] = e->a[0] + ((g * f) >> 12);
                if ((g = ang.vy) < 0) {
                    f = e->lo[1];
                } else {
                    f = e->hi[1];
                }
                q->rot[1] = e->a[1] + ((g * f) >> 12);
                if ((g = ang.vz) < 0) {
                    f = e->lo[2];
                } else {
                    f = e->hi[2];
                }
                q->rot[2] = e->a[2] + ((g * f) >> 12);
            }
            e++;
        }
    }
    if (inst->ovl != 0xFF) {
        func_800513B0(inst->ovlStream, inst->parts, ox, 0);
    }
    if (inst->blendStep != 0) {
        s32 b;

        if ((b = inst->blend -= inst->blendStep) <= 0) {
            AnimPart *q;
            s32 i;

            inst->blendStep = 0;
            q = inst->parts;
            i = model->nparts;
            while (--i != -1) {
                if (q->flags & 0x80) {
                    q->flags = (q->flags & ~0x80) | 1;
                }
                q++;
            }
        } else {
            SVECTOR *sv = (SVECTOR *)0x1F800000;
            AnimPart *q;
            s32 i;

            q = inst->parts;
            gte_lddp(b);
            i = model->nparts;
            while (--i != -1) {
                if (q->flags & 0x80) {
                    sv->vx = q->tsnap[0] - q->trans[0];
                    sv->vy = q->tsnap[1] - q->trans[1];
                    sv->vz = q->tsnap[2] - q->trans[2];
                    if (sv->vx != 0 || sv->vy != 0 || sv->vz != 0) {
                        gte_ldsv(sv);
                        gte_gpf12();
                        gte_stsv(sv);
                        q->trans[0] += sv->vx;
                        q->trans[1] += sv->vy;
                        q->trans[2] += sv->vz;
                    }
                    sv->vx = q->smooth[0] - q->rot[0];
                    sv->vy = q->smooth[1] - q->rot[1];
                    sv->vz = q->smooth[2] - q->rot[2];
                    if (sv->vx != 0 || sv->vy != 0 || sv->vz != 0) {
                        gte_ldsv(sv);
                        gte_gpf12();
                        gte_stsv(sv);
                        q->rot[0] += sv->vx;
                        q->rot[1] += sv->vy;
                        q->rot[2] += sv->vz;
                        q->flags |= 1;
                    }
                }
                q++;
            }
        }
    }
    {
    AnimPart *q = inst->parts;
    s32 i = model->nparts;

    while (--i != -1) {
        if (q->obj != -1) {
            if (q->flags & 4) {
                q->flags &= ~4;
                {
                    s32 d = (s16)q->rot[0] - q->smooth[0];

                    if (d >= -0x40 && d <= 0x40) {
                        q->smooth[0] = q->rot[0];
                    } else {
                        q->smooth[0] += d >> 3;
                        q->flags |= 4;
                    }
                    q->rot[0] = q->smooth[0];
                }
                {
                    s32 d = (s16)q->rot[1] - q->smooth[1];

                    if (d >= -0x40 && d <= 0x40) {
                        q->smooth[1] = q->rot[1];
                    } else {
                        q->smooth[1] += d >> 3;
                        q->flags |= 4;
                    }
                    q->rot[1] = q->smooth[1];
                }
                {
                    s32 d = (s16)q->rot[2] - q->smooth[2];

                    if (d >= -0x40 && d <= 0x40) {
                        q->smooth[2] = q->rot[2];
                    } else {
                        q->smooth[2] += d >> 3;
                        q->flags |= 4;
                    }
                    q->rot[2] = q->smooth[2];
                }
                goto mat;
            }
            if (q->flags & 1) {
            mat:
                func_8002AAA0((SVECTOR *)q->rot, (MATRIX *)q->m);
                if (q->scale[0] != 0x1000) {
                    q->m[0][0] = (q->m[0][0] * q->scale[0]) >> 12;
                    q->m[1][0] = (q->m[1][0] * q->scale[0]) >> 12;
                    q->m[2][0] = (q->m[2][0] * q->scale[0]) >> 12;
                }
                if (q->scale[1] != 0x1000) {
                    q->m[0][1] = (q->m[0][1] * q->scale[1]) >> 12;
                    q->m[1][1] = (q->m[1][1] * q->scale[1]) >> 12;
                    q->m[2][1] = (q->m[2][1] * q->scale[1]) >> 12;
                }
                if (q->scale[2] != 0x1000) {
                    q->m[0][2] = (q->m[0][2] * q->scale[2]) >> 12;
                    q->m[1][2] = (q->m[1][2] * q->scale[2]) >> 12;
                    q->m[2][2] = (q->m[2][2] * q->scale[2]) >> 12;
                }
                q->flags &= ~1;
            }
            q->flags |= 2;
        }
        q++;
    }
    }
    func_80051A0C((Elem8005460C *)inst->parts, model->nparts);
    inst->state = 2;
    inst->info = model;
    return inst;
}

/* MOA fdat209 func_8005A6FC */
void func_80052C1C(void) {
    ModelInst *p;
    u16 i;

    p = D_8019A538;
    i = 2;
    do {
        p->state = 0;
        p->parts = NULL;
        p++;
    } while (--i);
}

/* MOA fdat209 func_8005A72C */
void func_80052C4C(void) {
    ModelInst *p;
    u16 i;

    p = D_8019A538;
    i = 2;
    do {
        if (p->state != 0) {
            p->state = 1;
        }
        p++;
    } while (--i != 0);
}

/* MOA fdat209 func_8005A768 */
void func_80052C88(Obj800558A8 *arg0) {
    arg0->unk0 = 0;
    *arg0->unk24 = 0;
    if (arg0->unk20 != NULL) {
        func_80016CF4(arg0->unk20);
        arg0->unk20 = NULL;
    }
}

/* MOA fdat209 func_8005A7B0 */
void func_80052CD0(void) {
    ModelInst *p;
    s16 i;

    p = D_8019A538;
    i = 1;
    do {
        if (p->state != 0) {
            func_80052C88((Obj800558A8 *)p);
        }
        i--;
        p++;
    } while (i != -1);
}

/* MOA fdat209 func_8005A81C */
void func_80052D3C(void) {
    ModelInst *p;
    u16 i;

    p = D_8019A538;
    i = 2;
    do {
        if (p->state == 1) {
            func_80052C88((Obj800558A8 *)p);
        }
        p++;
    } while (--i != 0);
}

/* MOA fdat209 func_8005A884 */
ModelInst *func_80052DA4(void) {
    ModelInst *p = D_8019A538;
    u16 i = 2;

    do {
        if (p->state == 0) {
            p->anim = 0xFF;
            p->chain = -1;
            p->ovl = 0xFF;
            return p;
        }
        p++;
    } while (--i != 0);
    return NULL;
}

/* MOA fdat209 func_8005A8D4 */
s32 func_80052DF4(s32 arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5,
                  s32 arg6, s32 arg7, s32 *arg8) {
    VECTOR t;
    MATRIX m;
    VECTOR o;
    u8 *model;
    u8 *pts;
    s32 k;

    model = (u8 *)D_80199C90.files[arg1];
    pts = (u8 *)((TmdObj *)(model + ((s32 *)model)[2] + (arg6 * 32 + 0xC) - arg6 * 4))->scale;
    if (arg0 != 0) {
        AnimPart *p = ((ModelInst *)arg0)->parts + arg5;

        func_80014540(0x800 - arg3->unk2, &m);
        m.m[0][0] >>= 2;
        m.m[0][2] >>= 2;
        m.m[1][1] >>= 2;
        m.m[2][0] >>= 2;
        m.m[2][2] >>= 2;
        m.t[0] = arg2->unk0;
        m.t[1] = arg2->unk2;
        m.t[2] = arg2->unk4;
        func_8002A630(&m);
        func_8002A6C0(&m);
        gte_ldlv0(p->world.t);
        gte_rtv0tr();
        gte_stlvnl(&t);
        gte_ldclmv(&p->world.m[0][0]);
        gte_rtir();
        gte_stclmv(&m.m[0][0]);
        gte_ldclmv(&p->world.m[0][1]);
        gte_rtir();
        gte_stclmv(&m.m[0][1]);
        gte_ldclmv(&p->world.m[0][2]);
        gte_rtir();
        gte_stclmv(&m.m[0][2]);
        func_8002A630(&m);
        func_8002A6C0((MATRIX *)((u8 *)&t - 0x14));
        k = 1;
    } else {
        func_80014540(0x800 - arg3->unk2, &m);
        m.m[0][0] >>= 2;
        m.m[0][2] >>= 2;
        m.m[1][1] >>= 2;
        m.m[2][0] >>= 2;
        m.m[2][2] >>= 2;
        m.t[0] = arg2->unk0;
        m.t[1] = arg2->unk2;
        m.t[2] = arg2->unk4;
        func_8002A630(&m);
        func_8002A6C0(&m);
        k = 2;
    }
    for (arg7--; arg7 != -1; arg7--) {
        SVECTOR *v = (SVECTOR *)(pts + (*arg8++ << 4) + (k << 3));

        gte_ldv0(v);
        gte_rtv0tr();
        gte_stlvnl(&o);
        ((SVECTOR *)arg4)->vx = o.vx;
        ((SVECTOR *)arg4)->vy = o.vy;
        ((SVECTOR *)arg4)->vz = o.vz;
        arg4 += sizeof(SVECTOR);
    }
    return 1;
}

/* MOA fdat209 func_8005AC68 */
void func_80053188(ModelInst *inst) {
    u8 unused[0x1];
    s32 n;
    AnimPart *p;

    if (inst != NULL && inst->info != NULL) {
        n = inst->info->nparts;
        p = inst->parts;
        while (--n != -1) {
            if (p->obj < -0x7FF) {
                p->obj += 0x1000;
            }
            p++;
        }
    }
}

/* MOA fdat209 func_8005ACC8 */
void func_800531E8(Obj80055E20 *arg0, u8 *arg1) {
    u32 idx;
    s16 v;
    Elem8005460C *e;

    if (arg0 != NULL) {
        idx = *arg1++;
        if (idx != 0xFF) {
            do {
                e = &arg0->unk20[idx];
                v = e->unk12;
                if (v >= 0) {
                    e->unk12 = v - 0x1000;
                }
                idx = *arg1++;
            } while (idx != 0xFF);
        }
    }
}

/* MOA fdat209 func_8005AD24 */
void func_80053244(SVECTOR *v0, SVECTOR *v1) {
    gte_ldv0(v0);
    gte_rtv0tr();
    gte_stsv(v1);
}

/* MOA fdat209 func_8005AD58 */
void func_80053278(Obj800563DC *o, SVECTOR *out, s32 a, s32 b, s32 c) {
    func_80053244((SVECTOR *)(o->vtx + (a >> 1)), &o->quad[0]);
    func_80053244((SVECTOR *)(o->vtx + (b >> 1)), &o->quad[1]);
    func_80053244((SVECTOR *)(o->vtx + (c >> 1)), &o->quad[2]);
    out->vx = ((o->quad[0].vx + o->quad[1].vx + o->quad[2].vx) * 0x5555) >> 16;
    out->vy = ((o->quad[0].vy + o->quad[1].vy + o->quad[2].vy) * 0x5555) >> 16;
    out->vz = ((o->quad[0].vz + o->quad[1].vz + o->quad[2].vz) * 0x5555) >> 16;
}

/* MOA fdat209 func_8005AE74 */
void func_80053394(Obj800563DC *o, SVECTOR *out, s32 a, s32 b, s32 c, s32 d) {
    func_80053244((SVECTOR *)(o->vtx + (a >> 1)), &o->quad[0]);
    func_80053244((SVECTOR *)(o->vtx + (b >> 1)), &o->quad[1]);
    func_80053244((SVECTOR *)(o->vtx + (c >> 1)), &o->quad[2]);
    func_80053244((SVECTOR *)(o->vtx + (d >> 1)), &o->quad[3]);
    out->vx = (o->quad[0].vx + o->quad[1].vx + o->quad[2].vx + o->quad[3].vx) >> 2;
    out->vy = (o->quad[0].vy + o->quad[1].vy + o->quad[2].vy + o->quad[3].vy) >> 2;
    out->vz = (o->quad[0].vz + o->quad[1].vz + o->quad[2].vz + o->quad[3].vz) >> 2;
}

/* MOA fdat209 func_8005AF8C */
void func_800534AC(s32 i) {
    Obj800563DC *sp = (Obj800563DC *)0x1F800000;
    PartTime *e;
    TmdObj *t;
    u32 *p;
    u32 *q;
    s32 n;

    e = (PartTime *)sp->unk88;
    t = (TmdObj *)sp->unk54 + i;
    sp->vtx = (u8 *)t->vert;
    n = t->nprim;
    p = t->prim;
    while (--n != -1) {
    again:
        sp->hdr.word = *p;
        if (e->t == sp->unk84) {
            e->prim = p;
            q = p + 1;
            switch (sp->hdr.b.mode & 0xBC) {
            case 0x24: {
                PktFT3 *k = (PktFT3 *)q;

                func_80053278(sp, &e->centre, k->v[0], k->v[1], k->v[2]);
                e->uv0 = k->uv0;
                e->uv1 = k->uv1;
                e->uv2 = k->uv2;
                e->tri = 1;
                break;
            }
            case 0x2C: {
                PktFT4 *k = (PktFT4 *)q;

                func_80053394(sp, &e->centre, k->v[0], k->v[1], k->v[2], k->v[3]);
                e->uv0 = k->uv0;
                e->uv1 = k->uv1;
                e->uv2 = k->uv2;
                e->uv3 = k->uv3;
                e->tri = 0;
                break;
            }
            case 0x34: {
                PktGT3 *k = (PktGT3 *)q;

                func_80053278(sp, &e->centre, k->nv[0].v, k->nv[1].v, k->nv[2].v);
                e->uv0 = k->uv0;
                e->uv1 = k->uv1;
                e->uv2 = k->uv2;
                e->tri = 1;
                break;
            }
            case 0x3C: {
                PktGT4 *k = (PktGT4 *)q;

                func_80053394(sp, &e->centre, k->nv[0].v, k->nv[1].v, k->nv[2].v, k->nv[3].v);
                e->uv0 = k->uv0;
                e->uv1 = k->uv1;
                e->uv2 = k->uv2;
                e->uv3 = k->uv3;
                e->tri = 0;
                break;
            }
            default:
                e->t = -1;
                break;
            }
            e++;
            goto again;
        }
        p += sp->hdr.b.ilen + 1;
        sp->unk84++;
    }
    sp->unk88 = (s32)e;
}

/* MOA fdat209 func_8005B194 */
void func_800536B4(Obj800563DC *obj, s32 n) {
    s32 cnt = obj->unk80;
    PartTime *e = (PartTime *)obj->unk88;
    s32 err = cnt >> 1;
    s32 acc;

    if (cnt < n) {
        s32 step = n / cnt;

        acc = 0;
        while (--cnt != -1) {
            e->t = acc + func_80015774(step);
            acc += step;
            e++;
        }
    } else {
        acc = 0;
        while (--cnt != -1) {
            e->t = acc;
            err -= n;
            if (err <= 0) {
                acc++;
                err += obj->unk80;
            }
            e++;
        }
    }
    e->t = -1;
}

/* MOA fdat209 func_8005B268 */
void func_80053788(Obj800563DC *obj, s32 n) {
    Elem800563DC *e;
    s32 sum = 0;
    s32 i;

    obj->unk54 += 0xC;
    e = (Elem800563DC *)obj->unk54;
    for (i = n - 1; i != 0; i--) {
        sum += e->unk14;
        e++;
    }
    func_800536B4(obj, sum);
    gte_SetRotMatrix(obj);
    gte_SetTransMatrix(obj);
    for (i = 0; i < n; i++) {
        func_800534AC(i);
    }
}

/* MOA fdat209 func_8005B334 */
s32 func_80053854(ModelInst *inst, s32 slot, Sub8004DE88 *pos, Sub8004DE88 *rot, s32 arg4, s32 arg5) {
    Obj800563DC *sp = (Obj800563DC *)0x1F800000;
    AnimPart *p;
    s32 n;
    s32 o;
    s32 sum;

    sp->model = D_80199C90.files[slot];
    if (sp->model == NULL) {
        return 0;
    }
    sp->unk80 = arg4;
    sp->unk88 = arg5;
    sp->unk84 = 0;
    if (sp->model[5] != 0) {
        func_80014540(0x800 - rot->unk2, &sp->m);
        sp->m.m[0][0] >>= 2;
        sp->m.m[0][2] >>= 2;
        sp->m.m[1][1] >>= 2;
        sp->m.m[2][0] >>= 2;
        sp->m.m[2][2] >>= 2;
        sp->m.t[0] = pos->unk0;
        sp->m.t[1] = pos->unk2;
        sp->m.t[2] = pos->unk4;
        sp->unk54 = sp->model + ((s32 *)sp->model)[2];
        if (inst == NULL) {
            func_80053788(sp, *(s32 *)sp->unk54);
            return 1;
        }
        sp->unk54 += 0xC;
        sum = 0;
        p = inst->parts;
        n = sp->model[5];
        while (--n != -1) {
            o = p->obj;
            if (o >= 0) {
            add:
                {
                    TmdObj *t = (TmdObj *)sp->unk54 + o;

                    sum += t->nprim;
                }
            } else if (o < -0x800) {
                o += 0x1000;
                goto add;
            }
            p++;
        }
        func_800536B4(sp, sum);
        p = inst->parts;
        n = sp->model[5];
        while (--n != -1) {
            o = p->obj;
            if (o >= 0) {
            draw:
                gte_SetRotMatrix(&sp->m);
                gte_SetTransMatrix(&sp->m);
                gte_ldlv0(p->world.t);
                gte_rtv0tr();
                gte_stlvnl(&sp->t);
                gte_ldclmv(&p->world.m[0][0]);
                gte_rtir();
                gte_stclmv(&sp->r.m[0][0]);
                gte_ldclmv(&p->world.m[0][1]);
                gte_rtir();
                gte_stclmv(&sp->r.m[0][1]);
                gte_ldclmv(&p->world.m[0][2]);
                gte_rtir();
                gte_stclmv(&sp->r.m[0][2]);
                gte_SetRotMatrix(&sp->r);
                gte_SetTransMatrix((MATRIX *)((u8 *)&sp->t - 0x14));
                func_800534AC(o);
            } else if (o < -0x800) {
                o += 0x1000;
                goto draw;
            }
            p++;
        }
        return 1;
    }
    func_80014540(0x800 - rot->unk2, &sp->m);
    sp->m.m[0][0] >>= 2;
    sp->m.m[0][2] >>= 2;
    sp->m.m[1][1] >>= 2;
    sp->m.m[2][0] >>= 2;
    sp->m.m[2][2] >>= 2;
    sp->m.t[0] = pos->unk0;
    sp->m.t[1] = pos->unk2;
    sp->m.t[2] = pos->unk4;
    sp->unk54 = sp->model + ((s32 *)sp->model)[2];
    func_80053788(sp, 1);
    return 1;
}

/* MOA fdat209 func_8005B778 */
void func_80053C98(void) {
    Tmpl80056958 *s = D_800A2708;
    Slot80056958 *d = (Slot80056958 *)D_801A04A4;
    s32 i = 0x1F;

    do {
        d->r = s->r;
        d->m = s->m;
        d->d = s->d;
        d->e = s->e;
        s++;
        d++;
        i--;
    } while (i != -1);
}

/* MOA fdat209 func_8005B874 */
void func_80053D94(void) {
    Elem80056A54 *p;
    s32 i;

    p = D_801A04A4;
    i = 0x1F;
    do {
        func_80014040(&p->unk0, &p->unk14, 1);
        func_80014040(&p->unk0, &p->unk28, 2);
        func_80014040(&p->unk0, &p->unk3C, 3);
        i--;
        p++;
    } while (i != -1);
}

/* MOA fdat209 func_8005B8EC */
void func_80053E0C(u8 *src) {
    Elem8005CB58 *d = D_801A1394;
    s32 i = 0x400;
    u8 *p = src;

    do {
        d->unk0 = *(SVECTOR *)p;
        p += 8;
        d->unk8 = *(u16 *)p;
        p += 2;
        d->unkA = *p++;
        d->unkB = *p++;
        d->unkC = *p;
        p += 2;
        d->unkD = 0;
        d++;
    } while (--i != 0);
}

/* MOA fdat209 func_8005B96C */
void func_80053E8C(s32 owner, void *pos, s32 r, s32 area, s32 flags, u8 *col, ...) {
    VolLight *l;
    char *ap;

    if (((PRenderVl4 *)&D_80199C90)->nvlight >= 16) {
        return;
    }
    if (!(D_80199C90.unkFrame[area >> 5] & (1 << (area & 0x1F)))) {
        return;
    }
    ap = (char *)&col + 4;
    l = ((PRenderVl4 *)&D_80199C90)->vlnext;
    if (r == 0) {
        if ((l->radius = *(s32 *)ap) == 0) {
            return;
        }
    }
    l->owner = (void *)owner;
    *(SVECTOR *)&l->x = *(SVECTOR *)pos;
    l->unkA = r;
    l->flags = flags;
    l->col = *(CVECTOR *)col;
    ((PRenderVl4 *)&D_80199C90)->vlnext++;
    ((PRenderVl4 *)&D_80199C90)->nvlight++;
}

/* MOA fdat209 func_8005BA4C */
Elem80057134 *func_80053F6C(void) {
    Elem80057134 *p = D_801A03E4;
    s32 i = 8;

    do {
        if ((u8)p->unk0 == 0xFF) {
            return p;
        }
        p++;
    } while (--i);
    return NULL;
}

/* AC1 fdat202 func_80056C6C, variadic here: takes a capture slot (func_80053F6C) for the rectangle at (x, y),
   its width (by mode: a quarter, all, a half) and height following mode on the stack; mode 3 takes a second
   buffer. Then reads the rectangle back (func_8002D588) and waits (func_8002D27C). */
void func_80053FA4(s32 x, s32 y, s32 arg2, s32 arg3, s32 mode, ...) {
    s32 *ap = &mode;
    CapSlot *s = (CapSlot *)func_80053F6C();

    if (s != NULL) {
        s->mode = mode;
        s->unkC = 0;
        s->unk1 = arg2;
        s->unk3 = arg3;
        s->unk2 = 0;
        s->rect.x = x;
        s->rect.y = y;
        switch (mode) {
        case 1:
            s->rect.w = ap[1] >> 2;
            s->rect.h = ap[2];
            s->buf = func_80016D70(s->rect.w * s->rect.h * 4);
            break;
        case 2:
            s->rect.w = ap[1];
            s->rect.h = ap[2];
            s->buf = func_80016D70(s->rect.w * s->rect.h * 4);
            break;
        case 3:
            s->rect.w = ap[1] >> 1;
            s->rect.h = ap[2];
            s->buf = func_80016D70(s->rect.w * s->rect.h * 4);
            s->buf2 = func_80016D70(s->rect.w * s->rect.h * 4);
            break;
        }
        func_8002D588((u8 *)&s->rect, (u32 *)s->buf);
        func_8002D27C(0);
    }
}

/* AC1 fdat202 func_80056DD4 */
void func_8005411C(void) {
    CapSlot *s;
    s32 i;
    VramRect r;
    u32 *img;
    s32 step;
    s32 ph;
    s32 n;
    s32 rows;
    u8 *src;
    u8 *dst;
    u8 *p;
    u8 *q;
    s32 k;

    s = (CapSlot *)D_801A03E4;
    for (i = 7; i != -1; s++, i--) {
        if (s->unk2 == 0) {
            s->unk2 = s->unk1;
            switch (s->mode) {
            case 1:
                s->unkC += (s8)s->unk3;
                if (s->unkC >= s->rect.h) {
                    s->unkC -= s->rect.h;
                }
                r.x = s->rect.x;
                r.y = s->rect.y + s->unkC;
                r.w = s->rect.w;
                r.h = s->rect.h - s->unkC;
                func_8002D528(&r, s->buf);
                if (s->unkC != 0) {
                    img = s->buf + ((r.w * r.h) >> 1);
                    r.y = s->rect.y;
                    r.h = s->unkC;
                    func_8002D528(&r, img);
                }
                break;
            case 2:
                r.x = s->rect.x + s->unkC;
                r.y = s->rect.y;
                r.w = s->rect.w - s->unkC;
                r.h = s->rect.h;
                func_8002D528(&r, s->buf);
                if (s->unkC != 0) {
                    img = s->buf + (r.w >> 1);
                    r.x = s->rect.x;
                    r.w = s->unkC;
                    func_8002D528(&r, img);
                }
                if ((s8)s->unk3 > 0) {
                    if (s->unkC >= s->rect.w) {
                        s->unk3 = -(s8)s->unk3;
                    }
                } else if (s->unkC == 0) {
                    s->unk3 = -(s8)s->unk3;
                }
                s->unkC += (s8)s->unk3;
                break;
            case 3:
                s->unkC += (s8)s->unk3;
                ph = s->unkC;
                r.y = s->rect.y;
                r.x = s->rect.x;
                r.w = s->rect.w;
                r.h = 1;
                n = r.w * 2;
                src = (u8 *)s->buf;
                dst = (u8 *)s->buf2;
                rows = s->rect.h;
                do {
                    p = src + (func_80029450(ph) >> 10) + 4;
                    q = dst;
                    k = n;
                    do {
                        *q++ = *p++;
                    } while (--k != 0);
                    ph += 0x20;
                    src += s->rect.w * 2;
                    dst += s->rect.w * 2;
                    r.y++;
                } while (--rows != 0);
                func_8002D528(&s->rect, s->buf2);
                break;
            }
        } else {
            s->unk2--;
        }
    }
}

/* MOA fdat209 func_8005BF90 */
void func_80054474(void) {
    s32 i;
    Elem80057134 *p;
    s32 ff;

    i = 8;
    p = D_801A03E4;
    ff = 0xFF;
    do {
        p->unk0 = ff;
        i--;
        p++;
    } while (i != 0);
}

/* MOA fdat209 func_8005BFB8 */
void func_8005449C(void) {
    u8 *b;

    *(s32 *)&D_80199C90 = *(s32 *)&D_80199C90 == 0;
    b = (u8 *)&D_80199C90 + 4 + *(s32 *)&D_80199C90 * 0x13C;
    D_80199C90.cur = (u32 **)b;
    D_80199C90.draw = (DrawBuf *)(b + 0x130);
    func_8002D768(D_80199C90.cur[0], 0x2000);
    func_8002D768(D_80199C90.cur[1], 0x2000);
    D_80199C90.draw->unk8 = D_80199C90.draw->unk0;
    D_80199C90.unk66C8 = 0;
    D_80199C90.unk66C4 = 0;
    func_8004C3DC();
}

/* AC1 fdat202 func_800571F0 (MOA fdat209 func_8005C050): wait for the frame, flip the buffers. */
void func_80054534(void) {
    func_8002D27C(0);
    func_8004BC00();
    while (func_80016E80(D_80199C90.rcnt) < 0x2CB) {
    }
    func_8002DAAC((u8 *)D_80199C90.cur + 0x11C);
    func_8002D8E0((u8 *)D_80199C90.cur + 8);
    func_8002D870(*D_80199C90.cur + 0x1FFF);
    D_80199C90.rcnt = func_8002C0EC(0xF2000001);
    func_800545C8();
}

/* MOA fdat209 func_8005C0F8 */
void func_800545C8(void) {
    ((PRenderVl4 *)&D_80199C90)->vlnext = ((PRenderVl4 *)&D_80199C90)->vlight;
    ((PRenderVl4 *)&D_80199C90)->nvlight = 0;
}

/* MOA fdat209 func_8005C11C */
void func_800545EC(void) {
    MRender *r = &D_80199C90;
    u8 *p;
    u8 *e;
    s32 size = 0x21000;
    s32 step = 0x23000;

    p = D_80133C88;
    e = p + size;
    r->pktBase = p;
    r->buf[0].pkt = p;
    r->buf[0].pktEnd = e;
    r->buf[1].pkt = p + step;
    r->buf[1].pktEnd = p + step + size;
    r->buf[0].ot0 = D_80179C88;
    r->buf[1].ot0 = D_80181C88;
    r->buf[0].ot1 = D_80189C88;
    r->buf[1].ot1 = D_80191C88;
    r->buf[1].env[0].dtd = 1;
    r->buf[0].env[0].dtd = 1;
    r->buf[1].env[1].dtd = 1;
    r->buf[0].env[1].dtd = 1;
    r->buf[1].env[2].dtd = 0;
    r->buf[0].env[2].dtd = 0;
    r->buf[1].env[1].isbg = 1;
    r->buf[0].env[1].isbg = 1;
    r->buf[1].env[0].isbg = 1;
    r->buf[0].env[0].isbg = 1;
    r->buf[1].env[2].isbg = 0;
    r->buf[0].env[2].isbg = 0;
    func_80016C2C(D_800926E8, 0x10000);
}

/* MOA fdat209 func_8005C1E8 */
/* AC1 fdat204 func_80056434, the split screen's form: the geometry screen, each buffer's two half-screen draw
   areas, a whole-screen one and its display area, black backgrounds, the buffers' packets (func_800545EC), the
   lights, the TMDs and the volume lights cleared, the palette copy. */
void func_800546B8(void) {
    BDrawEnv *a0;
    BDrawEnv *a1;
    BDrawEnv *a2;
    BDrawEnv *b0;
    BDrawEnv *b1;
    BDrawEnv *b2;

    func_8002A830(0x4F, 0x73);
    func_8002A850(0xA0);
    func_8002CE10(a0 = &D_80199C90.buf[0].env[0], 2, 5, 0x9E, 0xE6);
    func_8002CE10(a1 = &D_80199C90.buf[0].env[1], 0xA0, 5, 0x9E, 0xE6);
    func_8002CE10(a2 = &D_80199C90.buf[0].env[2], 0, 0, 0x140, 0xF0);
    func_8002CEC4(&D_80199C90.buf[0].disp, 0, 0xF0, 0x140, 0xF0);
    func_8002CE10(b0 = &D_80199C90.buf[1].env[0], 2, 0xF5, 0x9E, 0xE6);
    func_8002CE10(b1 = &D_80199C90.buf[1].env[1], 0xA0, 0xF5, 0x9E, 0xE6);
    func_8002CE10(b2 = &D_80199C90.buf[1].env[2], 0, 0xF0, 0x140, 0xF0);
    func_8002CEC4(&D_80199C90.buf[1].disp, 0, 0, 0x140, 0xF0);
    a0->r0 = 0;
    a0->g0 = 0;
    a0->b0 = 0;
    b0->r0 = 0;
    b0->g0 = 0;
    b0->b0 = 0;
    a1->r0 = 0;
    a1->g0 = 0;
    a1->b0 = 0;
    b1->r0 = 0;
    b1->g0 = 0;
    b1->b0 = 0;
    a2->r0 = 0;
    a2->g0 = 0;
    a2->b0 = 0;
    b2->r0 = 0;
    b2->g0 = 0;
    b2->b0 = 0;
    func_800545EC();
    func_8002A850(0xA0);
    func_8002A810(0, 0, 0);
    *(s32 *)&D_80199C90 = -1;
    func_80052C1C();
    func_80054474();
    ((PRenderVl4 *)&D_80199C90)->room = NULL;
    *(s32 *)((u8 *)&D_80199C90 + 0x7518) = 0;
    *(s32 *)((u8 *)&D_80199C90 + 0x752C) = 0;
    ((u8 *)&D_80199C90)[0x6753] = 0;
    ((u8 *)&D_80199C90)[0x6752] = 0;
    ((u8 *)&D_80199C90)[0x6751] = 0;
    ((u8 *)&D_80199C90)[0x6750] = 0;
    *(s32 *)((u8 *)&D_80199C90 + 0x66CC) = 0;
    *(s32 *)((u8 *)&D_80199C90 + 0x66C0) = 0;
    func_80015E78(D_800916E8, D_8008782C, 0x400);
    func_800545C8();
    *(s32 *)((u8 *)&D_80199C90 + 0x66BC) = 1;
}

INCLUDE_RODATA("asm/USA/fdat204/nonmatchings/fdat204", D_800490E0);

/* MOA fdat209 func_8005C3F4 */
void func_800548C0(u8 *tmd) {
    TmdObj *o;
    s32 n;
    u32 *p;
    s32 cnt;
    u16 *h;
    u32 w;
    s32 t0;
    s32 t1;
    s32 t2;
    s32 t3;

    n = *(s32 *)(tmd + 8);
    o = (TmdObj *)(tmd + 0xC);
    while (--n != -1) {
        if (o->unkE & 0x8000) {
            o->pad16 = 0xFFFF;
        } else {
            t0 = *(s32 *)&o->vert + 0xC;
            *(s32 *)&o->vert = t0 + (s32)tmd;
            t1 = *(s32 *)&o->normal + 0xC;
            *(s32 *)&o->normal = t1 + (s32)tmd;
            t2 = *(s32 *)&o->prim + 0xC;
            *(s32 *)&o->prim = t2 + (s32)tmd;
            t3 = o->scale + 0xC;
            o->scale = t3 + (s32)tmd;
            if (!(o->unkE & 0x4000)) {
                cnt = o->nprim + (o->unkE & 0x1FF);
                p = o->prim;
                while (--cnt != -1) {
                    h = (u16 *)(p + 1);
                    w = *p;
                    p = (u32 *)((u8 *)h + ((u8 *)p)[1] * 4);
                    switch ((s32)(w >> 24) & 0xBC) {
                    case 0x20:
                        h[3] <<= 4;
                        h[4] <<= 4;
                        h[5] <<= 4;
                        h[2] <<= 3;
                        break;
                    case 0x30:
                        h[3] <<= 4;
                        h[5] <<= 4;
                        h[7] <<= 4;
                        h[2] <<= 3;
                        h[4] <<= 3;
                        h[6] <<= 3;
                        break;
                    case 0x24:
                        h[7] <<= 4;
                        h[8] <<= 4;
                        h[9] <<= 4;
                        h[6] <<= 3;
                        break;
                    case 0x34:
                        h[7] <<= 4;
                        h[9] <<= 4;
                        h[11] <<= 4;
                        h[6] <<= 3;
                        h[8] <<= 3;
                        h[10] <<= 3;
                        break;
                    case 0x28:
                        h[3] <<= 4;
                        h[4] <<= 4;
                        h[5] <<= 4;
                        h[6] <<= 4;
                        h[2] <<= 3;
                        break;
                    case 0x38:
                        h[3] <<= 4;
                        h[5] <<= 4;
                        h[7] <<= 4;
                        h[9] <<= 4;
                        h[2] <<= 3;
                        h[4] <<= 3;
                        h[6] <<= 3;
                        h[8] <<= 3;
                        break;
                    case 0x2C:
                        h[9] <<= 4;
                        h[10] <<= 4;
                        h[11] <<= 4;
                        h[12] <<= 4;
                        h[8] <<= 3;
                        break;
                    case 0x3C:
                        h[9] <<= 4;
                        h[11] <<= 4;
                        h[13] <<= 4;
                        h[15] <<= 4;
                        h[8] <<= 3;
                        h[10] <<= 3;
                        h[12] <<= 3;
                        h[14] <<= 3;
                        break;
                    case 0xA0:
                        h[2] <<= 4;
                        h[3] <<= 4;
                        h[4] <<= 4;
                        break;
                    case 0xB0:
                        h[6] <<= 4;
                        h[7] <<= 4;
                        h[8] <<= 4;
                        break;
                    case 0xA4:
                        h[8] <<= 4;
                        h[9] <<= 4;
                        h[10] <<= 4;
                        break;
                    case 0xB4:
                        h[12] <<= 4;
                        h[13] <<= 4;
                        h[14] <<= 4;
                        break;
                    case 0xA8:
                        h[2] <<= 4;
                        h[3] <<= 4;
                        h[4] <<= 4;
                        h[5] <<= 4;
                        break;
                    case 0xB8:
                        h[8] <<= 4;
                        h[9] <<= 4;
                        h[10] <<= 4;
                        h[11] <<= 4;
                        break;
                    case 0xAC:
                        h[10] <<= 4;
                        h[11] <<= 4;
                        h[12] <<= 4;
                        h[13] <<= 4;
                        break;
                    case 0xBC:
                        h[16] <<= 4;
                        h[17] <<= 4;
                        h[18] <<= 4;
                        h[19] <<= 4;
                        break;
                    }
                }
            }
        }
        o++;
    }
}

/* MOA fdat209 func_8005C8AC */
void func_80054D78(u16 i, u8 *tmd) {
    D_80199C90.tmds[i] = tmd;
    D_80199C90.tmd = tmd;
    func_800548C0(tmd);
}

/* MOA fdat209 func_8005C8E8 */
void func_80054DB4(u16 i) {
    D_80199C90.tmd = D_80199C90.tmds[i];
}

/* MOA fdat209 func_8005C908 */
void func_80054DD4(TmdObj *obj, s32 otOfs) {
    u32 *pkt;
    ProjVtx *v0;
    ProjVtx *v1;
    ProjVtx *v2;
    ProjVtx *v3;
    s32 otz;
    u8 *prim;
    u8 *vbase;
    RenderScratchC *sp = (RenderScratchC *)0x1F800000;

    sp->col.r = sp->col.g = sp->col.b = 10;
    sp->near = 0;
    sp->obj = obj;
    sp->shift3 = D_80199C8C + 15;
    sp->shift4 = D_80199C8C + 3;
    sp->ot = D_80199C90.ot + otOfs;
    vbase = (u8 *)D_80199C90.vtx;
    func_80055314(obj->nvert);
    pkt = sp->obj->prim;
    sp->nprim = sp->obj->nprim;
    sp->prim = (u8 *)D_80199C90.draw->unk8;
    sp->primEnd = D_80199C90.draw->unk4;
    if ((u32)sp->primEnd < (u32)(sp->prim + sp->nprim * 4 + sp->nprim * 16 + sp->nprim * 32)) {
        return;
    }
    while (sp->nprim-- != 0) {
        sp->hdr.word = *pkt++;
        if ((sp->hdr.b.mode & 0xFC) == 0x28) {
            PktF4N *k = (PktF4N *)pkt;

            prim = sp->prim;
            sp->prim += sizeof(POLY_F4);
            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            v3 = (ProjVtx *)(vbase + k->v[3]);
            *(u32 *)&((POLY_F4 *)prim)->x0 = v0->sxy;
            *(u32 *)&((POLY_F4 *)prim)->x1 = v1->sxy;
            *(u32 *)&((POLY_F4 *)prim)->x2 = v2->sxy;
            *(u32 *)&((POLY_F4 *)prim)->x3 = v3->sxy;
            *(u32 *)&((POLY_F4 *)prim)->r0 = *(u32 *)&sp->col;
            ((POLY_F4 *)prim)->code = sp->hdr.b.mode;
            setlen(prim, 5);
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            if (otz >= 0) {
                addPrim(sp->ot + otz, prim);
            }
        }
        pkt += sp->hdr.b.ilen;
    }
    D_80199C90.draw->unk8 = (s32)sp->prim;
}

/* MOA fdat209 func_8005CB2C */
void func_80054FF8(ModelInst *model, ModelInfo *info, s32 arg2) {
    ModelScratch *sp = (ModelScratch *)0x1F800000;
    AnimPart *p;
    TmdObj *obj;
    s32 n;
    s32 base;
    s32 idx;
    s32 *hdr;

    p = model->parts;
    n = info->nparts;
    hdr = (s32 *)D_80199C90.tmd;
    {
        u32 *s;
        u32 *d;
        s32 i;
        s = (u32 *)&D_800A26E8;
        d = (u32 *)&sp->S;
        for (i = 5; i != 0; i--) {
            *d++ = *s++;
        }
    }
    n--;
    sp->F.m[1][0] = sp->F.m[1][1] = sp->F.m[1][2] = 0;
    sp->v.vy = 0;
    sp->S.t[0] = D_800A26E8.t[0];
    sp->S.t[1] = D_800A26E8.t[1];
    sp->S.t[2] = D_800A26E8.t[2];
    base = hdr[0];
    for (; n != -1; n--, p++) {
        if (p->obj >= 0) {
            idx = p->obj + base;
            obj = (TmdObj *)(D_80199C90.tmd + (idx * 32 + 0xC) - idx * 4);
            if (obj->nprim != 0) {
                gte_SetRotMatrix(&sp->S);
                gte_SetTransMatrix(&sp->S);
                sp->v.vx = p->world.t[0];
                sp->v.vz = p->world.t[2];
                gte_ldlv0(&sp->v);
                gte_rtv0tr();
                gte_stlvnl(&sp->t);
                sp->F.m[0][0] = p->world.m[0][0];
                sp->F.m[0][1] = p->world.m[0][1];
                sp->F.m[0][2] = p->world.m[0][2];
                sp->F.m[2][0] = p->world.m[2][0];
                sp->F.m[2][1] = p->world.m[2][1];
                sp->F.m[2][2] = p->world.m[2][2];
                gte_ldclmv(&sp->F.m[0][0]);
                gte_rtir();
                gte_stclmv(&sp->R.m[0][0]);
                gte_ldclmv(&sp->F.m[0][1]);
                gte_rtir();
                gte_stclmv(&sp->R.m[0][1]);
                gte_ldclmv(&sp->F.m[0][2]);
                gte_rtir();
                gte_stclmv(&sp->R.m[0][2]);
                gte_SetRotMatrix(&sp->R);
                gte_SetTransMatrix((MATRIX *)((u8 *)&sp->t - 0x14));
                D_80199C90.vtxSrc = obj->vert;
                func_80054DD4(obj, arg2);
            }
        }
    }
}

/* MOA fdat209 func_8005CE48 */
void func_80055314(s32 n) {
    ProjVtx *p = D_80199C90.vtx;
    SVECTOR *v = D_80199C90.vtxSrc;

    if (((PRenderVl4 *)&D_80199C90)->depthCue != 0) {
        do {
            gte_ldv0(v);
            gte_rtps();
            v++;
            gte_stsxy(&p->sxy);
            gte_stdp(&p->p);
            gte_stszotz(&p->sz);
            p++;
        } while (--n);
    } else {
        do {
            gte_ldv0(v);
            gte_rtps();
            v++;
            p->p = 0;
            gte_stsxy(&p->sxy);
            gte_stszotz(&p->sz);
            p++;
        } while (--n);
    }
}

/* MOA fdat209 func_8005CEF8 */
void func_800553C4(long *opz, long sxy0, long sxy1, long sxy2) {
    gte_ldsxy3(sxy0, sxy1, sxy2);
    gte_nclip();
    gte_stopz(opz);
}

/* MOA fdat209 func_8005CF1C */
void func_800553E8(u16 idx, s32 otOfs, s32 extra) {
    u32 *pkt;
    ProjVtx *v0;
    ProjVtx *v1;
    ProjVtx *v2;
    ProjVtx *v3;
    s32 otz;
    u8 *prim;
    u8 *vbase;
    RenderScratchC *sp = (RenderScratchC *)0x1F800000;

    sp->col.r = sp->col.g = sp->col.b = 0x40;
    gte_ldrgb(&sp->col);
    sp->near = 0;
    sp->shift3 = D_80199C8C + 15;
    sp->shift4 = D_80199C8C + 3;
    sp->ot = D_80199C90.ot + otOfs;
    vbase = (u8 *)D_80199C90.vtx;
    sp->obj = (TmdObj *)(D_80199C90.tmd + (idx * 32 + 0xC) - idx * 4);
    if (sp->obj->nvert == 0) {
        return;
    }
    if (extra != 0) {
        func_80055314(sp->obj->nvert + sp->obj->nextra);
        sp->nprim = sp->obj->nprim + (sp->obj->unkE & 0x1FF);
    } else {
        func_80055314(sp->obj->nvert);
        sp->nprim = sp->obj->nprim;
    }
    sp->normal = sp->obj->normal;
    pkt = sp->obj->prim;
    sp->prim = (u8 *)D_80199C90.draw->unk8;
    sp->primEnd = D_80199C90.draw->unk4;
    if ((u32)sp->primEnd < (u32)(sp->prim + sp->nprim * 4 + sp->nprim * 16 + sp->nprim * 32)) {
        return;
    }
    while (sp->nprim-- != 0) {
        sp->hdr.word = *pkt++;
        switch (sp->hdr.b.mode & 0xFC) {
        case 0x24: {
            PktFT3 *k = (PktFT3 *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            func_800553C4(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv0(sp->normal + k->n);
            gte_lddp(v0->p);
            gte_ncds();
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT3);
            *(u32 *)&FT3P->x0 = v0->sxy;
            *(u32 *)&FT3P->x1 = v1->sxy;
            *(u32 *)&FT3P->x2 = v2->sxy;
            *(u32 *)&FT3P->u0 = k->uv0;
            *(u32 *)&FT3P->u1 = k->uv1;
            *(u16 *)&FT3P->u2 = k->uv2;
            setlen(prim, 7);
            otz = ((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&FT3P->r0);
            FT3P->code = sp->hdr.b.mode & 0xFE;
            break;
        }
        case 0x2C: {
            PktFT4 *k = (PktFT4 *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            func_800553C4(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv0(sp->normal + k->n);
            gte_lddp(v0->p);
            gte_ncds();
            prim = sp->prim;
            v3 = (ProjVtx *)(vbase + k->v[3]);
            sp->prim += sizeof(POLY_FT4);
            *(u32 *)&FT4P->x0 = v0->sxy;
            *(u32 *)&FT4P->x1 = v1->sxy;
            *(u32 *)&FT4P->x2 = v2->sxy;
            *(u32 *)&FT4P->x3 = v3->sxy;
            *(u32 *)&FT4P->u0 = k->uv0;
            *(u32 *)&FT4P->u1 = k->uv1;
            *(u16 *)&FT4P->u2 = k->uv2;
            *(u16 *)&FT4P->u3 = k->uv3;
            setlen(prim, 9);
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&FT4P->r0);
            FT4P->code = sp->hdr.b.mode & 0xFE;
            break;
        }
        case 0x34: {
            PktGT3 *k = (PktGT3 *)pkt;

            v0 = (ProjVtx *)(vbase + k->nv[0].v);
            v1 = (ProjVtx *)(vbase + k->nv[1].v);
            v2 = (ProjVtx *)(vbase + k->nv[2].v);
            func_800553C4(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv3(sp->normal + k->nv[0].n, sp->normal + k->nv[1].n, sp->normal + k->nv[2].n);
            gte_lddp(v0->p);
            gte_ncdt();
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT3);
            *(u32 *)&GT3P->x0 = v0->sxy;
            *(u32 *)&GT3P->x1 = v1->sxy;
            *(u32 *)&GT3P->x2 = v2->sxy;
            *(u32 *)&GT3P->u0 = k->uv0;
            *(u32 *)&GT3P->u1 = k->uv1;
            *(u16 *)&GT3P->u2 = k->uv2;
            setlen(prim, 9);
            otz = ((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb3(&GT3P->r0, &GT3P->r1, &GT3P->r2);
            GT3P->code = sp->hdr.b.mode & 0xFE;
            break;
        }
        case 0x3C: {
            PktGT4 *k = (PktGT4 *)pkt;

            v0 = (ProjVtx *)(vbase + k->nv[0].v);
            v1 = (ProjVtx *)(vbase + k->nv[1].v);
            v2 = (ProjVtx *)(vbase + k->nv[2].v);
            func_800553C4(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv3(sp->normal + k->nv[0].n, sp->normal + k->nv[1].n, sp->normal + k->nv[2].n);
            gte_lddp(v0->p);
            gte_ncdt();
            prim = sp->prim;
            v3 = (ProjVtx *)(vbase + k->nv[3].v);
            sp->prim += sizeof(POLY_GT4);
            *(u32 *)&GT4P->x0 = v0->sxy;
            *(u32 *)&GT4P->x1 = v1->sxy;
            *(u32 *)&GT4P->x2 = v2->sxy;
            *(u32 *)&GT4P->x3 = v3->sxy;
            gte_strgb3(&GT4P->r0, &GT4P->r1, &GT4P->r2);
            gte_ldv0(sp->normal + k->nv[3].n);
            /* retail lights the fourth corner with corner 0's depth-cue value */
            gte_lddp(v0->p);
            gte_ncds();
            *(u32 *)&GT4P->u0 = k->uv0;
            *(u32 *)&GT4P->u1 = k->uv1;
            *(u16 *)&GT4P->u2 = k->uv2;
            *(u16 *)&GT4P->u3 = k->uv3;
            setlen(prim, 12);
            GT4P->code = sp->hdr.b.mode & 0xFE;
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT4P->r3);
            break;
        }
        case 0xA4: {
            PktF3U *k = (PktF3U *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT3);
            *(u32 *)&FT3P->x0 = v0->sxy;
            *(u32 *)&FT3P->x1 = v1->sxy;
            *(u32 *)&FT3P->x2 = v2->sxy;
            *(u32 *)&FT3P->r0 = k->rgb;
            *(u32 *)&FT3P->u0 = k->uv0;
            *(u32 *)&FT3P->u1 = k->uv1;
            *(u16 *)&FT3P->u2 = k->uv2;
            setlen(prim, 7);
            FT3P->code = sp->hdr.b.mode & 0x7F;
            otz = ((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            break;
        }
        case 0xAC: {
            PktF4U *k = (PktF4U *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            v3 = (ProjVtx *)(vbase + k->v[3]);
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT4);
            *(u32 *)&FT4P->x0 = v0->sxy;
            *(u32 *)&FT4P->x1 = v1->sxy;
            *(u32 *)&FT4P->x2 = v2->sxy;
            *(u32 *)&FT4P->x3 = v3->sxy;
            *(u32 *)&FT4P->r0 = k->rgb;
            *(u32 *)&FT4P->u0 = k->uv0;
            *(u32 *)&FT4P->u1 = k->uv1;
            *(u16 *)&FT4P->u2 = k->uv2;
            *(u16 *)&FT4P->u3 = k->uv3;
            setlen(prim, 9);
            FT4P->code = sp->hdr.b.mode & 0x7F;
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            break;
        }
        }
        pkt += sp->hdr.b.ilen;
    }
    D_80199C90.draw->unk8 = (s32)sp->prim;
}

/* MOA fdat209 func_8005D9A4 */
void func_80055E70(ModelInst *model, ModelInfo *info, s32 otOfs, u16 mask, s32 extra, s32 base) {
    ModelScratch *sp = (ModelScratch *)0x1F800000;
    AnimPart *p;
    s32 n;
    s32 idx;

    p = model->parts;
    n = info->nparts;
    {
        u32 *s;
        u32 *d;
        s32 i;
        s = (u32 *)&D_800A26E8;
        d = (u32 *)&sp->S;
        for (i = 5; i != 0; i--) {
            *d++ = *s++;
        }
    }
    sp->S.t[0] = D_800A26E8.t[0];
    sp->S.t[1] = D_800A26E8.t[1];
    sp->S.t[2] = D_800A26E8.t[2];
    for (n--; n != -1; p++, n--) {
        if (p->obj >= 0) {
            gte_SetRotMatrix(&sp->S);
            gte_SetTransMatrix(&sp->S);
            gte_ldlv0(p->world.t);
            gte_rtv0tr();
            gte_stlvnl(&sp->t);
            gte_ldclmv(&p->world.m[0][0]);
            gte_rtir();
            gte_stclmv(&sp->R.m[0][0]);
            gte_ldclmv(&p->world.m[0][1]);
            gte_rtir();
            gte_stclmv(&sp->R.m[0][1]);
            gte_ldclmv(&p->world.m[0][2]);
            gte_rtir();
            gte_stclmv(&sp->R.m[0][2]);
            gte_SetRotMatrix(&sp->R);
            gte_SetTransMatrix((MATRIX *)((u8 *)&sp->t - 0x14));
            idx = p->obj + base;
            D_80199C90.vtxSrc = ((TmdObj *)(D_80199C90.tmd + (idx * 32 + 0xC) - idx * 4))->vert;
            if (mask == 0) {
                func_800553E8(idx, otOfs, (1 << p->obj) & extra);
            } else {
                func_80056514(idx, otOfs, mask, (1 << p->obj) & extra);
            }
        }
    }
}

/* MOA fdat207 func_8005EDE8 */
/* AC1 fdat202 func_80058E04
 * Projects a mesh's vertices with depth cue and gives each a colour by its flag bits (v->pad & mask):
 * one nibble selects a ramp entry added to grey 0x40; mask 0xFFFF sums all four nibbles' ramps,
 * clamped to 255. Unflagged vertices take o->col. The extra vertices are projected without colour.
 */
void func_80056168(ColorObj *o, u16 mask, s32 extra) {
    ProjVtx *p = D_80199C90.vtx;
    SVECTOR *v = D_80199C90.vtxSrc;
    s32 n = o->mesh->nvert;
    CVECTOR *ramp;
    CVECTOR *e;
    s32 shift;
    s32 f;
    s32 k;
    s8 nib;
    s32 r;
    s32 g;
    s32 b;
    u32 c;

    if (mask == 0xF) {
        ramp = D_800915E8;
        shift = 0;
    single:
        do {
            gte_ldv0(v);
            gte_rtps();
            f = v->pad & mask;
            if (f != 0) {
                e = &ramp[f >> shift];
                c = *(u32 *)e + 0x404040;
            } else {
                c = *(u32 *)&o->col;
            }
            *(u32 *)&p->col = c;
            v++;
            gte_stsxy(&p->sxy);
            gte_stdp(&p->p);
            gte_stszotz(&p->sz);
            p++;
        } while (--n);
    } else if (mask == 0xF0) {
        ramp = D_80091628;
        shift = 4;
        goto single;
    } else if (mask == 0xF00) {
        ramp = D_80091668;
        shift = 8;
        goto single;
    } else if (mask == 0xF000) {
        ramp = D_800916A8;
        shift = 12;
        goto single;
    } else {
        do {
            gte_ldv0(v);
            gte_rtps();
            f = v->pad & mask;
            if (f != 0) {
                k = 4;
                b = 0x40;
                g = 0x40;
                r = 0x40;
                ramp = D_800915E8;
                for (; k != 0; k--) {
                    nib = f & 0xF;
                    f >>= 4;
                    if (nib != 0) {
                        e = &ramp[nib];
                        r += e->r;
                        g += e->g;
                        b += e->b;
                    }
                    ramp += 0x10;
                }
                if (r >= 0x100) {
                    p->col.r = 0xFF;
                } else {
                    p->col.r = r;
                }
                if (g >= 0x100) {
                    p->col.g = 0xFF;
                } else {
                    p->col.g = g;
                }
                if (b >= 0x100) {
                    p->col.b = 0xFF;
                } else {
                    p->col.b = b;
                }
            } else {
                p->col = o->col;
            }
            v++;
            gte_stsxy(&p->sxy);
            gte_stdp(&p->p);
            gte_stszotz(&p->sz);
            p++;
        } while (--n);
    }
    if (((PRenderVl4 *)&D_80199C90)->depthCue == 0) {
        p = D_80199C90.vtx;
        n = o->mesh->nvert;
        do {
            p->p = 0;
            p++;
        } while (--n);
    }
    if (extra != 0) {
        n = o->mesh->nextra;
        while (--n != -1) {
            gte_ldv0(v);
            gte_rtps();
            v++;
            gte_stsxy(&p->sxy);
            gte_stszotz(&p->sz);
            p++;
        }
    }
}

/* MOA fdat209 func_8005CEF8 */
void func_80056440(long *opz, long sxy0, long sxy1, long sxy2) {
    gte_ldsxy3(sxy0, sxy1, sxy2);
    gte_nclip();
    gte_stopz(opz);
}

/* MOA fdat209 func_8005DF98 */
void func_80056464(SVECTOR *v, CVECTOR *rgb, long p) {
    gte_ldsv(v);
    gte_ldrgb(rgb);
    gte_lddp(p);
    gte_dpcl();
}

/* MOA fdat209 func_8005DFCC */
void func_80056498(SVECTOR *v0, CVECTOR *rgb, long p) {
    gte_ldv0(v0);
    gte_ldrgb(rgb);
    gte_lddp(p);
    gte_ncds();
}

/* MOA fdat209 func_8005DFF0 */
void func_800564BC(SVECTOR *v0, SVECTOR *v1, SVECTOR *v2, CVECTOR *rgb, long p) {
    gte_ldv3(v0, v1, v2);
    gte_ldrgb(rgb);
    gte_lddp(p);
    gte_ncdt();
}

/* MOA fdat209 func_8005E028 */
void func_800564F4(SVECTOR *v) {
    gte_stsv(v);
}

/* MOA fdat209 func_8005E048 */
void func_80056514(u16 idx, s32 otOfs, u16 mask, s32 extra) {
    u32 *pkt;
    ProjVtx *v0;
    ProjVtx *v1;
    ProjVtx *v2;
    ProjVtx *v3;
    s32 otz;
    u8 *prim;
    u8 *vbase;
    RenderScratchC *sp = (RenderScratchC *)0x1F800000;

    sp->col.r = sp->col.g = sp->col.b = 0x40;
    sp->near = 0;
    sp->shift3 = D_80199C8C + 15;
    sp->shift4 = D_80199C8C + 3;
    sp->ot = D_80199C90.ot + otOfs;
    vbase = (u8 *)D_80199C90.vtx;
    sp->obj = (TmdObj *)(D_80199C90.tmd + (idx * 32 + 0xC) - idx * 4);
    if (sp->obj->nvert == 0) {
        return;
    }
    func_80056168((ColorObj *)sp, mask, extra);
    sp->normal = sp->obj->normal;
    pkt = sp->obj->prim;
    if (extra != 0) {
        sp->nprim = sp->obj->nprim + (sp->obj->unkE & 0x1FF);
    } else {
        sp->nprim = sp->obj->nprim;
    }
    sp->prim = (u8 *)D_80199C90.draw->unk8;
    sp->primEnd = D_80199C90.draw->unk4;
    if ((u32)sp->primEnd < (u32)(sp->prim + sp->nprim * 4 + sp->nprim * 16 + sp->nprim * 32)) {
        return;
    }
    while (sp->nprim-- != 0) {
        sp->hdr.word = *pkt++;
        switch (sp->hdr.b.mode & 0xFD) {
        case 0x25: {
            PktFT3 *k = (PktFT3 *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            func_80056440(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv0(sp->normal + k->n);
            gte_ncs();
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT3);
            *(u32 *)&GT3P->x0 = v0->sxy;
            *(u32 *)&GT3P->x1 = v1->sxy;
            *(u32 *)&GT3P->x2 = v2->sxy;
            func_800564F4(&sp->lit);
            func_80056464(&sp->lit, &v0->col, v0->p);
            gte_strgb(&GT3P->r0);
            func_80056464(&sp->lit, &v1->col, v1->p);
            *(u32 *)&GT3P->u0 = k->uv0;
            *(u32 *)&GT3P->u1 = k->uv1;
            *(u16 *)&GT3P->u2 = k->uv2;
            gte_strgb(&GT3P->r1);
            func_80056464(&sp->lit, &v2->col, v2->p);
            setlen(prim, 9);
            GT3P->code = (sp->hdr.b.mode & 2) | 0x34;
            otz = ((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT3P->r2);
            break;
        }
        case 0x2D: {
            PktFT4 *k = (PktFT4 *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            func_80056440(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv0(sp->normal + k->n);
            gte_ncs();
            prim = sp->prim;
            v3 = (ProjVtx *)(vbase + k->v[3]);
            sp->prim += sizeof(POLY_GT4);
            *(u32 *)&GT4P->x0 = v0->sxy;
            *(u32 *)&GT4P->x1 = v1->sxy;
            *(u32 *)&GT4P->x2 = v2->sxy;
            *(u32 *)&GT4P->x3 = v3->sxy;
            func_800564F4(&sp->lit);
            func_80056464(&sp->lit, &v0->col, v0->p);
            gte_strgb(&GT4P->r0);
            func_80056464(&sp->lit, &v1->col, v1->p);
            gte_strgb(&GT4P->r1);
            func_80056464(&sp->lit, &v2->col, v2->p);
            *(u32 *)&GT4P->u0 = k->uv0;
            *(u32 *)&GT4P->u1 = k->uv1;
            *(u16 *)&GT4P->u2 = k->uv2;
            *(u16 *)&GT4P->u3 = k->uv3;
            gte_strgb(&GT4P->r2);
            func_80056464(&sp->lit, &v3->col, v3->p);
            setlen(prim, 12);
            GT4P->code = (sp->hdr.b.mode & 2) | 0x3C;
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT4P->r3);
            break;
        }
        case 0x35: {
            PktGT3 *k = (PktGT3 *)pkt;

            v0 = (ProjVtx *)(vbase + k->nv[0].v);
            v1 = (ProjVtx *)(vbase + k->nv[1].v);
            v2 = (ProjVtx *)(vbase + k->nv[2].v);
            func_80056440(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            func_80056498((SVECTOR *)(sp->normal + k->nv[0].n), &v0->col, v0->p);
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT3);
            *(u32 *)&GT3P->x0 = v0->sxy;
            *(u32 *)&GT3P->x1 = v1->sxy;
            *(u32 *)&GT3P->x2 = v2->sxy;
            gte_strgb(&GT3P->r0);
            func_80056498((SVECTOR *)(sp->normal + k->nv[1].n), &v1->col, v1->p);
            gte_strgb(&GT3P->r1);
            func_80056498((SVECTOR *)(sp->normal + k->nv[2].n), &v2->col, v2->p);
            *(u32 *)&GT3P->u0 = k->uv0;
            *(u32 *)&GT3P->u1 = k->uv1;
            *(u16 *)&GT3P->u2 = k->uv2;
            setlen(prim, 9);
            GT3P->code = sp->hdr.b.mode & 0xFE;
            otz = ((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT3P->r2);
            break;
        }
        case 0x3D: {
            PktGT4 *k = (PktGT4 *)pkt;

            v0 = (ProjVtx *)(vbase + k->nv[0].v);
            v1 = (ProjVtx *)(vbase + k->nv[1].v);
            v2 = (ProjVtx *)(vbase + k->nv[2].v);
            func_80056440(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            func_80056498((SVECTOR *)(sp->normal + k->nv[0].n), &v0->col, v0->p);
            v3 = (ProjVtx *)(vbase + k->nv[3].v);
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT4);
            gte_strgb(&GT4P->r0);
            func_80056498((SVECTOR *)(sp->normal + k->nv[1].n), &v1->col, v1->p);
            *(u32 *)&GT4P->x0 = v0->sxy;
            *(u32 *)&GT4P->x1 = v1->sxy;
            *(u32 *)&GT4P->x2 = v2->sxy;
            *(u32 *)&GT4P->x3 = v3->sxy;
            gte_strgb(&GT4P->r1);
            func_80056498((SVECTOR *)(sp->normal + k->nv[2].n), &v2->col, v2->p);
            gte_strgb(&GT4P->r2);
            func_80056498((SVECTOR *)(sp->normal + k->nv[3].n), &v3->col, v3->p);
            *(u32 *)&GT4P->u0 = k->uv0;
            *(u32 *)&GT4P->u1 = k->uv1;
            *(u16 *)&GT4P->u2 = k->uv2;
            *(u16 *)&GT4P->u3 = k->uv3;
            setlen(prim, 12);
            GT4P->code = sp->hdr.b.mode & 0xFE;
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT4P->r3);
            break;
        }
        case 0x24: {
            PktFT3 *k = (PktFT3 *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            func_80056440(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            func_80056498((SVECTOR *)(sp->normal + k->n), &sp->col, v0->p);
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT3);
            *(u32 *)&FT3P->x0 = v0->sxy;
            *(u32 *)&FT3P->x1 = v1->sxy;
            *(u32 *)&FT3P->x2 = v2->sxy;
            *(u32 *)&FT3P->u0 = k->uv0;
            *(u32 *)&FT3P->u1 = k->uv1;
            *(u16 *)&FT3P->u2 = k->uv2;
            setlen(prim, 7);
            otz = ((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&FT3P->r0);
            FT3P->code = sp->hdr.b.mode;
            break;
        }
        case 0x2C: {
            PktFT4 *k = (PktFT4 *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            func_80056440(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            func_80056498((SVECTOR *)(sp->normal + k->n), &sp->col, v0->p);
            prim = sp->prim;
            v3 = (ProjVtx *)(vbase + k->v[3]);
            sp->prim += sizeof(POLY_FT4);
            *(u32 *)&FT4P->x0 = v0->sxy;
            *(u32 *)&FT4P->x1 = v1->sxy;
            *(u32 *)&FT4P->x2 = v2->sxy;
            *(u32 *)&FT4P->x3 = v3->sxy;
            *(u32 *)&FT4P->u0 = k->uv0;
            *(u32 *)&FT4P->u1 = k->uv1;
            *(u16 *)&FT4P->u2 = k->uv2;
            *(u16 *)&FT4P->u3 = k->uv3;
            setlen(prim, 9);
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&FT4P->r0);
            FT4P->code = sp->hdr.b.mode;
            break;
        }
        case 0x34: {
            PktGT3 *k = (PktGT3 *)pkt;

            v0 = (ProjVtx *)(vbase + k->nv[0].v);
            v1 = (ProjVtx *)(vbase + k->nv[1].v);
            v2 = (ProjVtx *)(vbase + k->nv[2].v);
            func_80056440(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            func_800564BC((SVECTOR *)(sp->normal + k->nv[0].n), (SVECTOR *)(sp->normal + k->nv[1].n),
                          (SVECTOR *)(sp->normal + k->nv[2].n), &sp->col, v0->p);
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT3);
            *(u32 *)&GT3P->x0 = v0->sxy;
            *(u32 *)&GT3P->x1 = v1->sxy;
            *(u32 *)&GT3P->x2 = v2->sxy;
            *(u32 *)&GT3P->u0 = k->uv0;
            *(u32 *)&GT3P->u1 = k->uv1;
            *(u16 *)&GT3P->u2 = k->uv2;
            setlen(prim, 9);
            otz = ((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb3(&GT3P->r0, &GT3P->r1, &GT3P->r2);
            GT3P->code = sp->hdr.b.mode;
            break;
        }
        case 0x3C: {
            PktGT4 *k = (PktGT4 *)pkt;

            v0 = (ProjVtx *)(vbase + k->nv[0].v);
            v1 = (ProjVtx *)(vbase + k->nv[1].v);
            v2 = (ProjVtx *)(vbase + k->nv[2].v);
            func_80056440(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            func_800564BC((SVECTOR *)(sp->normal + k->nv[0].n), (SVECTOR *)(sp->normal + k->nv[1].n),
                          (SVECTOR *)(sp->normal + k->nv[2].n), &sp->col, v0->p);
            prim = sp->prim;
            v3 = (ProjVtx *)(vbase + k->nv[3].v);
            sp->prim += sizeof(POLY_GT4);
            *(u32 *)&GT4P->x0 = v0->sxy;
            *(u32 *)&GT4P->x1 = v1->sxy;
            *(u32 *)&GT4P->x2 = v2->sxy;
            *(u32 *)&GT4P->x3 = v3->sxy;
            gte_strgb3(&GT4P->r0, &GT4P->r1, &GT4P->r2);
            /* retail lights the fourth corner with corner 0's depth-cue value */
            func_80056498((SVECTOR *)(sp->normal + k->nv[3].n), &sp->col, v0->p);
            *(u32 *)&GT4P->u0 = k->uv0;
            *(u32 *)&GT4P->u1 = k->uv1;
            *(u16 *)&GT4P->u2 = k->uv2;
            *(u16 *)&GT4P->u3 = k->uv3;
            setlen(prim, 12);
            GT4P->code = sp->hdr.b.mode;
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT4P->r3);
            break;
        }
        case 0xA4: {
            PktF3U *k = (PktF3U *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT3);
            *(u32 *)&FT3P->x0 = v0->sxy;
            *(u32 *)&FT3P->x1 = v1->sxy;
            *(u32 *)&FT3P->x2 = v2->sxy;
            *(u32 *)&FT3P->r0 = k->rgb;
            *(u32 *)&FT3P->u0 = k->uv0;
            *(u32 *)&FT3P->u1 = k->uv1;
            *(u16 *)&FT3P->u2 = k->uv2;
            setlen(prim, 7);
            FT3P->code = sp->hdr.b.mode & 0x7F;
            otz = ((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            break;
        }
        case 0xAC: {
            PktF4U *k = (PktF4U *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            v3 = (ProjVtx *)(vbase + k->v[3]);
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT4);
            *(u32 *)&FT4P->x0 = v0->sxy;
            *(u32 *)&FT4P->x1 = v1->sxy;
            *(u32 *)&FT4P->x2 = v2->sxy;
            *(u32 *)&FT4P->x3 = v3->sxy;
            *(u32 *)&FT4P->r0 = k->rgb;
            *(u32 *)&FT4P->u0 = k->uv0;
            *(u32 *)&FT4P->u1 = k->uv1;
            *(u16 *)&FT4P->u2 = k->uv2;
            *(u16 *)&FT4P->u3 = k->uv3;
            setlen(prim, 9);
            FT4P->code = sp->hdr.b.mode & 0x7F;
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            break;
        }
        }
        pkt += sp->hdr.b.ilen;
    }
    D_80199C90.draw->unk8 = (s32)sp->prim;
}

/* MOA fdat209 func_8005F240 */
void func_8005770C(SVECTOR *v0, long *sxy, long *p, long *otz) {
    gte_ldv0(v0);
    gte_rtps();
    gte_stsxy(sxy);
    gte_stdp(p);
    gte_stszotz(otz);
}

/* MOA fdat209 func_8005F274 */
void func_80057740(s32 n) {
    ProjVtx *p = D_80199C90.vtx;
    SVECTOR *v = D_80199C90.vtxSrc;
    RenderScratchE *sp = (RenderScratchE *)0x1F800000;

    func_8005770C(v, &sp->sxy.w, &sp->dq, &sp->sz);
    v++;
    while (--n != 0) {
        gte_ldv0(v);
        gte_rtps();
        p->p = sp->dq;
        p->sz = sp->sz;
        p->sxy = *(s32 *)&sp->sxy.w;
        if (sp->sxy.h.x < 0) {
            p->clip = 1;
        } else if (sp->sxy.h.x > 158) {
            p->clip = 2;
        } else {
            p->clip = 0;
        }
        if (sp->sxy.h.y < 0) {
            p->clip |= 4;
        } else if (sp->sxy.h.y > 230) {
            p->clip |= 8;
        }
        v++;
        p++;
        gte_stsxy(&sp->sxy.w);
        gte_stdp(&sp->dq);
        gte_stszotz(&sp->sz);
    }
    p->p = sp->dq;
    p->sz = sp->sz;
    p->sxy = *(s32 *)&sp->sxy.w;
    if (sp->sxy.h.x < 0) {
        p->clip = 1;
    } else if (sp->sxy.h.x > 158) {
        p->clip = 2;
    } else {
        p->clip = 0;
    }
    if (sp->sxy.h.y < 0) {
        p->clip |= 4;
    } else if (sp->sxy.h.y > 230) {
        p->clip |= 8;
    }
}

/* MOA fdat209 func_8005F474 */
void func_80057940(u16 idx, s32 otOfs) {
    u32 *pkt;
    ProjVtx *v0;
    ProjVtx *v1;
    ProjVtx *v2;
    ProjVtx *v3;
    s32 otz;
    u8 *prim;
    u8 *vbase;
    DrawBuf *db;
    RenderScratchE *sp = (RenderScratchE *)0x1F800000;

    sp->col.r = sp->col.g = sp->col.b = 0x40;
    gte_ldrgb(&sp->col);
    sp->shift3 = 23;
    sp->shift4 = 11;
    sp->ot = D_80199C90.ot + otOfs;
    vbase = (u8 *)D_80199C90.vtx;
    sp->obj = (TmdObj *)(D_80199C90.tmd + (idx * 32 + 0xC) - idx * 4);
    func_80057740(sp->obj->nvert);
    sp->normal = sp->obj->normal;
    pkt = sp->obj->prim;
    sp->nprim = sp->obj->nprim;
    db = D_80199C90.draw;
    sp->prim = (u8 *)db->unk8;
    sp->primEnd = db->unk4;
    if ((u32)sp->primEnd < (u32)(sp->prim + sp->nprim * 4 + sp->nprim * 16 + sp->nprim * 32)) {
        return;
    }
    while (sp->nprim-- != 0) {
        sp->hdr.word = *pkt++;
        switch (sp->hdr.b.mode & 0xFD) {
        case 0x2C: {
            PktFT4 *k = (PktFT4 *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            v3 = (ProjVtx *)(vbase + k->v[3]);
            if (v0->sz == 0 || v1->sz == 0 || v2->sz == 0 || v3->sz == 0) break;
            if (v0->clip & v1->clip & v2->clip & v3->clip) break;
            func_800553C4(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv0(sp->normal + k->n);
            gte_nccs();
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT4);
            *(u32 *)&FT4P->x0 = v0->sxy;
            *(u32 *)&FT4P->x1 = v1->sxy;
            *(u32 *)&FT4P->x2 = v2->sxy;
            *(u32 *)&FT4P->x3 = v3->sxy;
            *(u32 *)&FT4P->u0 = k->uv0;
            *(u32 *)&FT4P->u1 = k->uv1;
            *(u16 *)&FT4P->u2 = k->uv2;
            *(u16 *)&FT4P->u3 = k->uv3;
            setlen(prim, 9);
            gte_strgb(&FT4P->r0);
            FT4P->code = sp->hdr.b.mode;
            goto quad;
        }
        case 0x24: {
            PktFT3 *k = (PktFT3 *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            if (v0->sz == 0 || v1->sz == 0 || v2->sz == 0) break;
            if (v0->clip & v1->clip & v2->clip) break;
            func_800553C4(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv0(sp->normal + k->n);
            gte_nccs();
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT3);
            *(u32 *)&FT3P->x0 = v0->sxy;
            *(u32 *)&FT3P->x1 = v1->sxy;
            *(u32 *)&FT3P->x2 = v2->sxy;
            *(u32 *)&FT3P->u0 = k->uv0;
            *(u32 *)&FT3P->u1 = k->uv1;
            *(u16 *)&FT3P->u2 = k->uv2;
            setlen(prim, 7);
            gte_strgb(&FT3P->r0);
            FT3P->code = sp->hdr.b.mode;
        tri:
            otz = ((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3;
            addPrim(sp->ot + otz, prim);
            break;
        }
        case 0x34: {
            PktGT3 *k = (PktGT3 *)pkt;

            v0 = (ProjVtx *)(vbase + k->nv[0].v);
            v1 = (ProjVtx *)(vbase + k->nv[1].v);
            v2 = (ProjVtx *)(vbase + k->nv[2].v);
            if (v0->sz == 0 || v1->sz == 0 || v2->sz == 0) break;
            if (v0->clip & v1->clip & v2->clip) break;
            func_800553C4(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv3(sp->normal + k->nv[0].n, sp->normal + k->nv[1].n, sp->normal + k->nv[2].n);
            gte_ncct();
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT3);
            *(u32 *)&GT3P->x0 = v0->sxy;
            *(u32 *)&GT3P->x1 = v1->sxy;
            *(u32 *)&GT3P->x2 = v2->sxy;
            *(u32 *)&GT3P->u0 = k->uv0;
            *(u32 *)&GT3P->u1 = k->uv1;
            *(u16 *)&GT3P->u2 = k->uv2;
            setlen(prim, 9);
            gte_strgb3(&GT3P->r0, &GT3P->r1, &GT3P->r2);
            GT3P->code = sp->hdr.b.mode;
            goto tri;
        }
        case 0x3C: {
            PktGT4 *k = (PktGT4 *)pkt;

            v0 = (ProjVtx *)(vbase + k->nv[0].v);
            v1 = (ProjVtx *)(vbase + k->nv[1].v);
            v2 = (ProjVtx *)(vbase + k->nv[2].v);
            v3 = (ProjVtx *)(vbase + k->nv[3].v);
            if (v0->sz == 0 || v1->sz == 0 || v2->sz == 0 || v3->sz == 0) break;
            if (v0->clip & v1->clip & v2->clip & v3->clip) break;
            func_800553C4(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv3(sp->normal + k->nv[0].n, sp->normal + k->nv[1].n, sp->normal + k->nv[2].n);
            gte_ncct();
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT4);
            *(u32 *)&GT4P->x0 = v0->sxy;
            *(u32 *)&GT4P->x1 = v1->sxy;
            *(u32 *)&GT4P->x2 = v2->sxy;
            *(u32 *)&GT4P->x3 = v3->sxy;
            gte_strgb3(&GT4P->r0, &GT4P->r1, &GT4P->r2);
            gte_ldv0(sp->normal + k->nv[3].n);
            gte_nccs();
            *(u32 *)&GT4P->u0 = k->uv0;
            *(u32 *)&GT4P->u1 = k->uv1;
            *(u16 *)&GT4P->u2 = k->uv2;
            *(u16 *)&GT4P->u3 = k->uv3;
            setlen(prim, 12);
            GT4P->code = sp->hdr.b.mode;
            gte_strgb(&GT4P->r3);
        quad:
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            addPrim(sp->ot + otz, prim);
            break;
        }
        case 0xA4: {
            PktF3U *k = (PktF3U *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            if (v0->sz == 0 || v1->sz == 0 || v2->sz == 0) break;
            if (v0->clip & v1->clip & v2->clip) break;
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT3);
            *(u32 *)&FT3P->x0 = v0->sxy;
            *(u32 *)&FT3P->x1 = v1->sxy;
            *(u32 *)&FT3P->x2 = v2->sxy;
            *(u32 *)&FT3P->u0 = k->uv0;
            *(u32 *)&FT3P->u1 = k->uv1;
            *(u16 *)&FT3P->u2 = k->uv2;
            *(u32 *)&FT3P->r0 = k->rgb;
            setlen(prim, 7);
            FT3P->code = sp->hdr.b.mode & 0x7F;
            goto tri;
        }
        case 0xAC: {
            PktF4U *k = (PktF4U *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            v3 = (ProjVtx *)(vbase + k->v[3]);
            if (v0->sz == 0 || v1->sz == 0 || v2->sz == 0 || v3->sz == 0) break;
            if (v0->clip & v1->clip & v2->clip & v3->clip) break;
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT4);
            *(u32 *)&FT4P->x0 = v0->sxy;
            *(u32 *)&FT4P->x1 = v1->sxy;
            *(u32 *)&FT4P->x2 = v2->sxy;
            *(u32 *)&FT4P->x3 = v3->sxy;
            *(u32 *)&FT4P->u0 = k->uv0;
            *(u32 *)&FT4P->u1 = k->uv1;
            *(u16 *)&FT4P->u2 = k->uv2;
            *(u16 *)&FT4P->u3 = k->uv3;
            *(u32 *)&FT4P->r0 = k->rgb;
            setlen(prim, 9);
            FT4P->code = sp->hdr.b.mode & 0x7F;
            goto quad;
        }
        }
        pkt += sp->hdr.b.ilen;
    }
    D_80199C90.draw->unk8 = (s32)sp->prim;
}

/* MOA fdat209 func_8005FE60 */
void func_8005832C(DrawPart *p) {
    Material *cur;
    void *e;

    cur = NULL;
    for (; p->mtx != -1; p++) {
        if (cur != p->mat) {
            cur = p->mat;
            func_8002A690((MATRIX *)cur->color);
            func_8002A7F0(cur->back[0], cur->back[1], cur->back[2]);
            if (cur->fog != 0) {
                u32 f = cur->fog * 2;
                func_800295C0(f >> 5, f >> 3, 80);
            }
            ((PRenderVl4 *)&D_80199C90)->depthCue = cur->fog;
        }
        gte_SetLightMatrix(&cur->light[p->mtx]);
        gte_SetRotMatrix(&((PRenderVl4 *)&D_80199C90)->mats[p->mtx]);
        gte_SetTransMatrix((MATRIX *)((u8 *)p - 0x14));
        e = D_80199C90.files[p->model->unk1E + 0x104];
        func_8005856C((u8 *)e + ((s32 *)e)[2] + 0xC, p->model->unk30 >> 28, 120);
    }
}

/* AC1 fdat202 func_8005B124 */
void func_800584C0(SVECTOR *v, s32 n) {
    ProjVtx *p = D_80199A68.vtx;

    if (D_80199A68.depthCue != 0) {
        do {
            gte_ldv0(v);
            gte_rtps();
            v++;
            gte_stsxy(&p->sxy);
            gte_stdp(&p->p);
            gte_stszotz(&p->sz);
            p++;
        } while (--n);
    } else {
        do {
            gte_ldv0(v);
            gte_rtps();
            v++;
            gte_stsxy(&p->sxy);
            gte_stszotz(&p->sz);
            p->p = 0;
            p++;
        } while (--n);
    }
}

/* MOA fdat209 func_800600A0 */
void func_8005856C(TmdObj *obj, s32 palette, s32 otOfs) {
    u32 *pkt;
    u8 *vbase;
    PktFT3 *t;
    PktFT4 *q;
    ProjVtx *v0;
    ProjVtx *v1;
    ProjVtx *v2;
    ProjVtx *v3;
    s32 otz;
    RenderScratch *sp = (RenderScratch *)0x1F800000;

    sp->nprim = obj->nprim;
    if (obj->nprim == 0) {
        return;
    }
    sp->col.r = sp->col.g = sp->col.b = 0x40;
    sp->shift3 = D_80199C8C + 15;
    sp->shift4 = D_80199C8C + 3;
    sp->ot = D_80199C90.ot + otOfs;
    vbase = (u8 *)D_80199C90.vtx;
    func_800584C0(obj->vert, obj->nvert);
    sp->vert = obj->vert;
    sp->normal = obj->normal;
    sp->clut = D_800916E8 + palette * 256;
    pkt = obj->prim;
    sp->prim = (u8 *)D_80199C90.draw->unk8;
    sp->primEnd = D_80199C90.draw->unk4;
    do {
        sp->hdr.word = *pkt++;
        switch (sp->hdr.b.mode & 0xFD) {
        case 0x2C: {
            POLY_FT4 *prim;

            q = (PktFT4 *)pkt;
            v0 = (ProjVtx *)(vbase + q->v[0]);
            if (v0->sz == 0) break;
            v1 = (ProjVtx *)(vbase + q->v[1]);
            if (v1->sz == 0) break;
            v2 = (ProjVtx *)(vbase + q->v[2]);
            if (v2->sz == 0) break;
            v3 = (ProjVtx *)(vbase + q->v[3]);
            if (v3->sz == 0) break;
            func_8005911C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz < 0) break;
            func_80059140((SVECTOR *)(sp->normal + q->n), &sp->col, v0->p);
            prim = (POLY_FT4 *)sp->prim;
            sp->prim += sizeof(POLY_FT4);
            *(u32 *)&prim->x0 = v0->sxy;
            *(u32 *)&prim->x1 = v1->sxy;
            *(u32 *)&prim->x2 = v2->sxy;
            *(u32 *)&prim->x3 = v3->sxy;
            *(u32 *)&prim->u0 = q->uv0;
            *(u32 *)&prim->u1 = q->uv1;
            *(u16 *)&prim->u2 = q->uv2;
            *(u16 *)&prim->u3 = q->uv3;
            setlen(prim, 9);
            otz = ((v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4) + (s8)sp->hdr.b.zbias * 4;
            if (otz < 0) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&prim->r0);
            prim->code = sp->hdr.b.mode;
            break;
        }
        case 0x24: {
            POLY_FT3 *prim;

            t = (PktFT3 *)pkt;
            v0 = (ProjVtx *)(vbase + t->v[0]);
            if (v0->sz == 0) break;
            v1 = (ProjVtx *)(vbase + t->v[1]);
            if (v1->sz == 0) break;
            v2 = (ProjVtx *)(vbase + t->v[2]);
            if (v2->sz == 0) break;
            func_8005911C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz < 0) break;
            func_80059140((SVECTOR *)(sp->normal + t->n), &sp->col, v0->p);
            prim = (POLY_FT3 *)sp->prim;
            sp->prim += sizeof(POLY_FT3);
            *(u32 *)&prim->x0 = v0->sxy;
            *(u32 *)&prim->x1 = v1->sxy;
            *(u32 *)&prim->x2 = v2->sxy;
            *(u32 *)&prim->u0 = t->uv0;
            *(u32 *)&prim->u1 = t->uv1;
            *(u16 *)&prim->u2 = t->uv2;
            setlen(prim, 7);
            otz = (((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3) + (s8)sp->hdr.b.zbias * 4;
            if (otz < 0) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&prim->r0);
            prim->code = sp->hdr.b.mode;
            break;
        }
        case 0x2D: {
            POLY_GT4 *prim;

            q = (PktFT4 *)pkt;
            v0 = (ProjVtx *)(vbase + q->v[0]);
            if (v0->sz == 0) break;
            v1 = (ProjVtx *)(vbase + q->v[1]);
            if (v1->sz == 0) break;
            v2 = (ProjVtx *)(vbase + q->v[2]);
            if (v2->sz == 0) break;
            v3 = (ProjVtx *)(vbase + q->v[3]);
            if (v3->sz == 0) break;
            func_8005911C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz < 0) break;
            gte_ldv0(sp->normal + q->n);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (q->v[0] >> 1)))->pad);
            gte_lddp(v0->p);
            gte_ncds();
            prim = (POLY_GT4 *)sp->prim;
            sp->prim += sizeof(POLY_GT4);
            gte_strgb(&prim->r0);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (q->v[1] >> 1)))->pad);
            gte_lddp(v1->p);
            gte_ncds();
            *(u32 *)&prim->x0 = v0->sxy;
            *(u32 *)&prim->x1 = v1->sxy;
            *(u32 *)&prim->x2 = v2->sxy;
            *(u32 *)&prim->x3 = v3->sxy;
            gte_strgb(&prim->r1);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (q->v[2] >> 1)))->pad);
            gte_lddp(v2->p);
            gte_ncds();
            *(u32 *)&prim->u0 = q->uv0;
            *(u32 *)&prim->u1 = q->uv1;
            *(u16 *)&prim->u2 = q->uv2;
            *(u16 *)&prim->u3 = q->uv3;
            gte_strgb(&prim->r2);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (q->v[3] >> 1)))->pad);
            gte_lddp(v3->p);
            gte_ncds();
            setlen(prim, 12);
            prim->code = (sp->hdr.b.mode & 2) | 0x3C;
            otz = ((v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4) + (s8)sp->hdr.b.zbias * 4;
            if (otz < 0) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&prim->r3);
            break;
        }
        case 0x25: {
            POLY_GT3 *prim;

            t = (PktFT3 *)pkt;
            v0 = (ProjVtx *)(vbase + t->v[0]);
            if (v0->sz == 0) break;
            v1 = (ProjVtx *)(vbase + t->v[1]);
            if (v1->sz == 0) break;
            v2 = (ProjVtx *)(vbase + t->v[2]);
            if (v2->sz == 0) break;
            func_8005911C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz < 0) break;
            gte_ldv0(sp->normal + t->n);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (t->v[0] >> 1)))->pad);
            gte_lddp(v0->p);
            gte_ncds();
            prim = (POLY_GT3 *)sp->prim;
            sp->prim += sizeof(POLY_GT3);
            gte_strgb(&prim->r0);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (t->v[1] >> 1)))->pad);
            gte_lddp(v1->p);
            gte_ncds();
            *(u32 *)&prim->x0 = v0->sxy;
            *(u32 *)&prim->x1 = v1->sxy;
            *(u32 *)&prim->x2 = v2->sxy;
            gte_strgb(&prim->r1);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (t->v[2] >> 1)))->pad);
            gte_lddp(v2->p);
            gte_ncds();
            *(u32 *)&prim->u0 = t->uv0;
            *(u32 *)&prim->u1 = t->uv1;
            *(u16 *)&prim->u2 = t->uv2;
            setlen(prim, 9);
            prim->code = (sp->hdr.b.mode & 2) | 0x34;
            otz = (((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3) + (s8)sp->hdr.b.zbias * 4;
            if (otz < 0) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&prim->r2);
            break;
        }
        case 0x6C: {
            POLY_FT4 *prim;

            q = (PktFT4 *)pkt;
            v0 = (ProjVtx *)(vbase + q->v[0]);
            if (v0->sz == 0) break;
            func_80059140((SVECTOR *)(sp->normal + q->n), &sp->col, v0->p);
            prim = (POLY_FT4 *)sp->prim;
            sp->prim += sizeof(POLY_FT4);
            v1 = (ProjVtx *)(vbase + q->v[1]);
            if (v1->sz == 0) break;
            v2 = (ProjVtx *)(vbase + q->v[2]);
            if (v2->sz == 0) break;
            v3 = (ProjVtx *)(vbase + q->v[3]);
            if (v3->sz == 0) break;
            *(u32 *)&prim->x0 = v0->sxy;
            *(u32 *)&prim->x1 = v1->sxy;
            *(u32 *)&prim->x2 = v2->sxy;
            *(u32 *)&prim->x3 = v3->sxy;
            *(u32 *)&prim->u0 = q->uv0;
            *(u32 *)&prim->u1 = q->uv1;
            *(u16 *)&prim->u2 = q->uv2;
            *(u16 *)&prim->u3 = q->uv3;
            setlen(prim, 9);
            otz = ((v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4) + (s8)sp->hdr.b.zbias * 4;
            if (otz < 0) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&prim->r0);
            prim->code = sp->hdr.b.mode & 0xBF;
            break;
        }
        }
        pkt += sp->hdr.b.ilen;
    } while (--sp->nprim);
    D_80199C90.draw->unk8 = (s32)sp->prim;
}

/* MOA fdat209 func_8005CEF8 */
void func_8005911C(long *opz, long sxy0, long sxy1, long sxy2) {
    gte_ldsxy3(sxy0, sxy1, sxy2);
    gte_nclip();
    gte_stopz(opz);
}

/* MOA fdat209 func_8005DFCC */
void func_80059140(SVECTOR *v0, CVECTOR *rgb, long p) {
    gte_ldv0(v0);
    gte_ldrgb(rgb);
    gte_lddp(p);
    gte_ncds();
}

/* MOA fdat209 func_80060C98 */
void func_80059164(CVECTOR *rgb, long p) {
    gte_ldrgb(rgb);
    gte_lddp(p);
    gte_ncds();
}

/* MOA fdat209 func_80060CB4 */
void func_80059180(u16 idx, s32 otOfs) {
    u32 *pkt;
    u8 *vbase;
    ProjVtx *v0;
    ProjVtx *v1;
    ProjVtx *v2;
    ProjVtx *v3;
    u8 *prim;
    s32 otz;
    RenderScratchB *sp = (RenderScratchB *)0x1F800000;

    sp->obj = (TmdObj *)(D_80199C90.tmd + (idx * 32 + 0xC) - idx * 4);
    if (sp->obj->nprim == 0) {
        return;
    }
    sp->nprim = sp->obj->nprim;
    sp->col.r = sp->col.g = sp->col.b = 0x40;
    sp->shift3 = D_80199C8C + 15;
    sp->shift4 = D_80199C8C + 3;
    sp->ot = D_80199C90.ot + otOfs;
    vbase = (u8 *)D_80199C90.vtx;
    func_800584C0(sp->obj->vert, sp->obj->nvert);
    sp->normal = sp->obj->normal;
    sp->vert = D_80199C90.vtxSrc;
    pkt = sp->obj->prim;
    sp->prim = (u8 *)D_80199C90.draw->unk8;
    sp->primEnd = D_80199C90.draw->unk4;
    do {
        sp->hdr.word = *pkt++;
        switch (sp->hdr.b.mode & 0xFC) {
        case 0x2C:
            v0 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[0]);
            if (v0->sz == 0) break;
            v1 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[1]);
            if (v1->sz == 0) break;
            v2 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[2]);
            if (v2->sz == 0) break;
            v3 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[3]);
            if (v3->sz == 0) break;
            func_8005911C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz < 0) break;
            if ((v0->col.cd | v1->col.cd | v2->col.cd | v3->col.cd) == 0) {
                func_80059140((SVECTOR *)(sp->normal + ((PktFT4 *)pkt)->n), &sp->col, v0->p);
                prim = sp->prim;
                sp->prim += sizeof(POLY_FT4);
                *(u32 *)&FT4P->x0 = v0->sxy;
                *(u32 *)&FT4P->x1 = v1->sxy;
                *(u32 *)&FT4P->x2 = v2->sxy;
                *(u32 *)&FT4P->x3 = v3->sxy;
                *(u32 *)&FT4P->u0 = ((PktFT4 *)pkt)->uv0;
                *(u32 *)&FT4P->u1 = ((PktFT4 *)pkt)->uv1;
                *(u16 *)&FT4P->u2 = ((PktFT4 *)pkt)->uv2;
                *(u16 *)&FT4P->u3 = ((PktFT4 *)pkt)->uv3;
                setlen(prim, 9);
                gte_strgb(&FT4P->r0);
                FT4P->code = sp->hdr.b.mode & 0xFE;
            } else {
            quad_gt:
                func_80059140((SVECTOR *)(sp->normal + ((PktFT4 *)pkt)->n), &v0->col, v0->p);
                prim = sp->prim;
                sp->prim += sizeof(POLY_GT4);
                gte_strgb(&GT4P->r0);
                func_80059164(&v1->col, v1->p);
                *(u32 *)&GT4P->x0 = v0->sxy;
                *(u32 *)&GT4P->x1 = v1->sxy;
                *(u32 *)&GT4P->x2 = v2->sxy;
                *(u32 *)&GT4P->x3 = v3->sxy;
                gte_strgb(&GT4P->r1);
                func_80059164(&v2->col, v2->p);
                *(u32 *)&GT4P->u0 = ((PktFT4 *)pkt)->uv0;
                *(u32 *)&GT4P->u1 = ((PktFT4 *)pkt)->uv1;
                *(u16 *)&GT4P->u2 = ((PktFT4 *)pkt)->uv2;
                *(u16 *)&GT4P->u3 = ((PktFT4 *)pkt)->uv3;
                gte_strgb(&GT4P->r2);
                func_80059164(&v3->col, v3->p);
                setlen(prim, 12);
                GT4P->code = (sp->hdr.b.mode & 2) | 0x3C;
                gte_strgb(&GT4P->r3);
            }
        quad_otz:
            otz = ((v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4) + (s8)sp->hdr.b.zbias * 4;
            if (otz < 0) break;
            addPrim(sp->ot + otz, prim);
            break;
        case 0x24:
            v0 = (ProjVtx *)(vbase + ((PktFT3 *)pkt)->v[0]);
            if (v0->sz == 0) break;
            v1 = (ProjVtx *)(vbase + ((PktFT3 *)pkt)->v[1]);
            if (v1->sz == 0) break;
            v2 = (ProjVtx *)(vbase + ((PktFT3 *)pkt)->v[2]);
            if (v2->sz == 0) break;
            func_8005911C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz < 0) break;
            if ((v0->col.cd | v1->col.cd | v2->col.cd) == 0) {
                func_80059140((SVECTOR *)(sp->normal + ((PktFT3 *)pkt)->n), &sp->col, v0->p);
                prim = sp->prim;
                sp->prim += sizeof(POLY_FT3);
                *(u32 *)&FT3P->x0 = v0->sxy;
                *(u32 *)&FT3P->x1 = v1->sxy;
                *(u32 *)&FT3P->x2 = v2->sxy;
                *(u32 *)&FT3P->u0 = ((PktFT3 *)pkt)->uv0;
                *(u32 *)&FT3P->u1 = ((PktFT3 *)pkt)->uv1;
                *(u16 *)&FT3P->u2 = ((PktFT3 *)pkt)->uv2;
                setlen(prim, 7);
                gte_strgb(&FT3P->r0);
                FT3P->code = sp->hdr.b.mode & 0xFE;
            } else {
                func_80059140((SVECTOR *)(sp->normal + ((PktFT3 *)pkt)->n), &v0->col, v0->p);
                prim = sp->prim;
                sp->prim += sizeof(POLY_GT3);
                gte_strgb(&GT3P->r0);
                func_80059164(&v1->col, v1->p);
                *(u32 *)&GT3P->x0 = v0->sxy;
                *(u32 *)&GT3P->x1 = v1->sxy;
                *(u32 *)&GT3P->x2 = v2->sxy;
                gte_strgb(&GT3P->r1);
                func_80059164(&v2->col, v2->p);
                *(u32 *)&GT3P->u0 = ((PktFT3 *)pkt)->uv0;
                *(u32 *)&GT3P->u1 = ((PktFT3 *)pkt)->uv1;
                *(u16 *)&GT3P->u2 = ((PktFT3 *)pkt)->uv2;
                setlen(prim, 9);
                GT3P->code = (sp->hdr.b.mode & 2) | 0x34;
                gte_strgb(&GT3P->r2);
            }
            otz = (((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3) + (s8)sp->hdr.b.zbias * 4;
            if (otz < 0) break;
            addPrim(sp->ot + otz, prim);
            break;
        case 0x6C:
            v0 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[0]);
            if (v0->sz == 0) break;
            v1 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[1]);
            if (v1->sz == 0) break;
            v2 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[2]);
            if (v2->sz == 0) break;
            v3 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[3]);
            if (v3->sz == 0) break;
            if ((v0->col.cd | v1->col.cd | v2->col.cd | v3->col.cd) != 0) {
            goto quad_gt;
            }
            func_80059140((SVECTOR *)(sp->normal + ((PktFT4 *)pkt)->n), &sp->col, v0->p);
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT4);
            *(u32 *)&FT4P->x0 = v0->sxy;
            *(u32 *)&FT4P->x1 = v1->sxy;
            *(u32 *)&FT4P->x2 = v2->sxy;
            *(u32 *)&FT4P->x3 = v3->sxy;
            *(u32 *)&FT4P->u0 = ((PktFT4 *)pkt)->uv0;
            *(u32 *)&FT4P->u1 = ((PktFT4 *)pkt)->uv1;
            *(u16 *)&FT4P->u2 = ((PktFT4 *)pkt)->uv2;
            *(u16 *)&FT4P->u3 = ((PktFT4 *)pkt)->uv3;
            setlen(prim, 9);
            gte_strgb(&FT4P->r0);
            FT4P->code = sp->hdr.b.mode & 0xBE;
            goto quad_otz;
        }
        pkt += sp->hdr.b.ilen;
    } while (--sp->nprim);
    D_80199C90.draw->unk8 = (s32)sp->prim;
}

/* MOA fdat209 func_80061484 */
s32 func_80059950(SVECTOR *v) {
    u16 *sp = (u16 *)0x1F800000;
    s32 clip;

    gte_ldv0(v);
    gte_rtps();
    gte_stsxy((long *)0x1F800050);
    gte_stszotz((long *)0x1F800054);
    clip = 0;
    if (*(s32 *)&sp[0x2A] == 0) {
        gte_stlvnl((long *)0x1F800040);
        if (*(s32 *)&sp[0x24] < -0x4000) {
            return -1;
        }
        clip = 0x10;
    }

    if ((s16)sp[0x28] < 0) {
        clip |= 1;
    } else if ((s16)sp[0x28] >= 158) {
        clip |= 2;
    }

    if ((s16)sp[0x29] < 0) {
        clip |= 4;
    } else if ((s16)sp[0x29] >= 230) {
        clip |= 8;
    }
    return clip;
}

/* MOA fdat209 func_80061560 */
s32 func_80059A2C(SVECTOR *a, SVECTOR *b) {
    SVECTOR *v = (SVECTOR *)0x1F800000;
    s32 r;
    s32 all;
    s16 t;

    t = a->vz;
    v[3].vz = t;
    v[2].vz = t;
    v[1].vz = t;
    v[0].vz = t;
    t = a->vx;
    v[0].vx = t;
    v[4].vx = t;
    t = a->vy;
    v[0].vy = t;
    v[4].vy = t;
    if ((r = func_80059950(&v[0])) < 0) {
        return 0;
    }
    all = r;
    if (all == 0) {
        return 1;
    }
    t = b->vx;
    v[1].vx = t;
    v[5].vx = t;
    t = b->vy;
    v[1].vy = t;
    v[5].vy = t;
    if ((r = func_80059950(&v[1])) < 0) {
        return 0;
    }
    all &= r;
    if (all == 0) {
        return 1;
    }
    t = a->vx;
    v[2].vx = t;
    v[6].vx = t;
    t = b->vy;
    v[2].vy = t;
    v[6].vy = t;
    if ((r = func_80059950(&v[2])) < 0) {
        return 0;
    }
    all &= r;
    if (all == 0) {
        return 1;
    }
    t = b->vx;
    v[3].vx = t;
    v[7].vx = t;
    t = a->vy;
    v[3].vy = t;
    v[7].vy = t;
    if ((r = func_80059950(&v[3])) < 0) {
        return 0;
    }
    all &= r;
    if (all == 0) {
        return 1;
    }
    t = b->vz;
    v[7].vz = t;
    v[6].vz = t;
    v[5].vz = t;
    v[4].vz = t;
    if ((r = func_80059950(&v[4])) < 0) {
        return 0;
    }
    all &= r;
    if (all == 0) {
        return 1;
    }
    if ((r = func_80059950(&v[5])) < 0) {
        return 0;
    }
    all &= r;
    if (all == 0) {
        return 1;
    }
    if ((r = func_80059950(&v[6])) < 0) {
        return 0;
    }
    all &= r;
    if (all == 0) {
        return 1;
    }
    if ((r = func_80059950(&v[7])) < 0) {
        return 0;
    }
    all &= r;
    return all == 0;
}

/* MOA fdat209 func_80061700 */
/* FDAT_203's func_8005C2F4 at half resolution (the fog's screen distance is 80); MOA skips an area with flag
   bit 11 set. */
void func_80059BCC(Area *a, s32 flag, DrawPart **pA, DrawPart **pB, SVECTOR *cam) {
    VECTOR out;
    VECTOR rel;
    Material *mat;
    s32 m;
    s32 lod;
    s32 lights;
    s32 d;
    SVECTOR **o;
    s32 n;

    func_8002A630(&((PRenderVl4 *)&D_80199C90)->view);
    func_8002A6C0((MATRIX *)((u8 *)&((PRenderVl4 *)&D_80199C90)->viewTrans - 0x14));
    if (func_80059A2C((SVECTOR *)&a->unk18, (SVECTOR *)&a->unk20) != 0) {
        a->unk34 |= 0x1000000;
        mat = &((PRenderVl4 *)&D_80199C90)->areas[*(u8 *)&a->flags];
        m = -a->unk16 & 3;
        rel.vx = (a->unk10 - cam->vx) << 2;
        rel.vy = (a->unk12 - cam->vy) << 2;
        rel.vz = (a->unk14 - cam->vz) << 2;
        if (flag == 0 && ((a->flags >> 13) & 1)) {
            d = (a->unk34 >> 8) & 0xFFF0;
            if (!(a->unk18 - d < cam->vx && cam->vx < a->unk20 + d && a->unk1A - d < cam->vy && cam->vy < a->unk22 + d
                  && a->unk1C - d < cam->vz && cam->vz < a->unk24 + d)) {
                flag = 1;
            }
        }
        n = a->tmd + 0x104;
        D_80199C90.tmd = D_80199C90.files[n] + ((s32 *)D_80199C90.files[n])[2];
        lod = flag;
        if (((u32 *)D_80199C90.tmd)[2] < 2) {
            lod = 0;
        }
        o = (SVECTOR **)D_80199C90.tmd + 3 + lod * 8 - lod;
        D_80199C90.vtxSrc = o[0];
        lights = func_800644BC((VolObj *)a, *(u16 *)&o[1]);
        if (flag == 0 && a->unk18 - 0x514 < cam->vx && cam->vx < a->unk20 + 0x514 && a->unk1A - 0x514 < cam->vy
            && cam->vy < a->unk22 + 0x514 && a->unk1C - 0x514 < cam->vz && cam->vz < a->unk24 + 0x514) {
            func_8002A690((MATRIX *)mat->color);
            func_8002A7F0(mat->back[0], mat->back[1], mat->back[2]);
            func_8002A660((MATRIX *)&mat->light[m]);
            func_8002A090(&((PRenderVl4 *)&D_80199C90)->mats[4], &rel, &out);
            func_8002A630(&((PRenderVl4 *)&D_80199C90)->mats[4 + m]);
            func_8002A6C0((MATRIX *)((u8 *)&out - 0x14));
            if (lights != 0) {
                func_80064ECC((u16)lod);
            } else {
                func_80065CCC((u16)lod, a->flags >> 28);
            }
            return;
        }
        func_8002A090(&((PRenderVl4 *)&D_80199C90)->mats[0], &rel, &out);
        if (flag == 0) {
            if (lights != 0) {
                func_8002A690((MATRIX *)mat->color);
                func_8002A7F0(mat->back[0], mat->back[1], mat->back[2]);
                func_8002A660((MATRIX *)&mat->light[m]);
                if (mat->fog != 0) {
                    u32 f = mat->fog * 2;

                    func_800295C0(f >> 5, f >> 3, 80);
                }
                ((PRenderVl4 *)&D_80199C90)->depthCue = mat->fog;
                func_8002A630(&((PRenderVl4 *)&D_80199C90)->mats[m]);
                func_8002A6C0((MATRIX *)((u8 *)&out - 0x14));
                func_80059180((u16)lod, 0x78);
            } else {
                DrawPart *p = *pA;

                p->t[0] = out.vx;
                p->t[1] = out.vy;
                p->t[2] = out.vz;
                p->mtx = m;
                p->mat = mat;
                p->model = (PartModel *)a;
                *pA = p + 1;
            }
        } else {
            if (lights != 0) {
                func_8002A690((MATRIX *)mat->color);
                func_8002A7F0(mat->back[0], mat->back[1], mat->back[2]);
                func_8002A660((MATRIX *)&mat->light[m]);
                func_8002A630(&((PRenderVl4 *)&D_80199C90)->mats[m]);
                if (mat->fog != 0) {
                    u32 f = mat->fog * 2;

                    func_800295C0(f >> 5, f >> 3, 80);
                }
                ((PRenderVl4 *)&D_80199C90)->depthCue = mat->fog;
                func_8002A6C0((MATRIX *)((u8 *)&out - 0x14));
                func_80061678((u16)lod, 0x78);
            } else {
                DrawPart *p = *pB;

                p->t[0] = out.vx;
                p->t[1] = out.vy;
                p->t[2] = out.vz;
                p->mtx = m;
                if (lod != 0) {
                    p->objOfs = 0x28;
                } else {
                    p->objOfs = 0xC;
                }
                p->mat = mat;
                p->model = (PartModel *)a;
                *pB = ++p;
            }
        }
    }
}

/* MOA fdat207 func_80062D88 */
/* FDAT_202's func_8005CE3C (what the camera's area sees) for this unit. */
void func_8005A0F4(void) {
    SVECTOR cam;
    u8 unused[0x20];
    DrawPart listA[129];
    DrawPart listB[193];
    DrawPart *pA;
    DrawPart *pB;
    Area *a;
    s32 n;
    u16 *links;
    u16 *extra;
    s32 l;
    s32 f;

    pA = listA;
    pB = listB;
    a = ((PRenderVl4 *)&D_80199C90)->room;
    if (a == NULL) {
        return;
    }
    cam.vx = ((PRenderVl4 *)&D_80199C90)->view.t[0];
    cam.vy = ((PRenderVl4 *)&D_80199C90)->view.t[1];
    cam.vz = ((PRenderVl4 *)&D_80199C90)->view.t[2];
    D_80199C8C = -1;
    D_80199C88 = 2;
    func_80059BCC(a, 0, &pA, &pB, &cam);
    l = a - (Area *)D_801B46F0;
    D_80199C90.unkFrame[l >> 5] = D_80199C90.visible[l >> 5] = 1 << (l & 0x1F);
    n = a->nlinks;
    links = a->links;
    extra = links + n - 1;
    while (--n != -1) {
        l = *links++;
        a = (Area *)&D_801B46F0[l & 0x1FF];
        if ((a->flags >> 12) & 1) {
            VSCRATCH->vx = (cam.vx - a->unk10) >> 1;
            VSCRATCH->vy = (cam.vy - a->unk12) >> 1;
            VSCRATCH->vz = (cam.vz - a->unk14) >> 1;
            func_8002A938(VSCRATCH, VSCRATCH);
            if ((VSCRATCH->vx + VSCRATCH->vy + VSCRATCH->vz) >> 18 >= (s32)(a->unk34 & 0xFFF)) {
                continue;
            }
        }
        D_80199C90.unkFrame[(l & 0x1FF) >> 5] |= 1 << (l & 0x1F);
        if ((l & 0x3800) && (((Area *)&D_801B46F0[extra[(l & 0x3800) >> 11]])->flags >> 8) & 1) {
            continue;
        }
        D_80199C90.visible[(l & 0x1FF) >> 5] |= 1 << (l & 0x1F);
        f = l & 0x4000;
        func_80059BCC(a, f != 0, &pA, &pB, &cam);
    }
    pA->mtx = pB->mtx = -1;
    func_8005832C(listA);
    func_800609FC(listB);
}

/* MOA fdat209 func_80061EB8 */
void func_8005A370(ColorRampSrc *src) {
    s32 flags = src->flags;
    CVECTOR *col = src->col;
    CVECTOR *dst = D_800915E8;
    s32 i, j, t;

    for (i = 4; i != 0; i--) {
        if (flags & 0xF) {
            dst++;
            for (t = 0, j = 15; j != 0; j--) {
                gte_lddp(0x1000 - t);
                gte_ldcv(col);
                gte_gpf12();
                gte_stcv(dst);
                dst++;
                t += 6 + (t >> 1);
            }
        } else {
            dst += 16;
        }
        flags >>= 4;
        col++;
    }
}

/* MOA fdat209 func_80061F64 */
s32 func_8005A41C(u16 tmd, SVECTOR *pos, SVECTOR *rot, ModelInst **model, s32 part, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9,
                  ColorRampSrc *ramp, s32 mask, s32 area, s32 a13, s32 a14, s32 rxz, s32 ry) {
    SVECTOR rel;
    SVECTOR ang;
    MATRIX unused;
    VECTOR unused2;
    MATRIX m;
    s32 d;
    s16 w;
    AreaB *ab;
    u8 *t;
    Material *mat;
    s32 ret;
    s32 lights;

    d = a13;
    w = ((PRenderVl4 *)&D_80199C90)->view.t[0];
    rel.vx = pos->vx - w;
    w = ((PRenderVl4 *)&D_80199C90)->view.t[1];
    rel.vy = pos->vy - w;
    w = ((PRenderVl4 *)&D_80199C90)->view.t[2];
    rel.vz = pos->vz - w;
    if (rel.vy <= 0) {
        d = a14;
    }
    ab = &((AreaB *)D_801B46F0)[area];
    mat = &((PRenderVl4 *)&D_80199C90)->areas[ab->mat];
    t = D_80199C90.files[tmd];
    D_80199C90.tmd = t + ((s32 *)t)[2];
    func_8002A690((MATRIX *)mat->color);
    func_8002A7F0(mat->back[0], mat->back[1], mat->back[2]);
    func_8002A410(&((PRenderVl4 *)&D_80199C90)->view, &rel, (VECTOR *)D_800A26E8.t);
    if (part & 0x80) {
        part &= 0x7F;
        func_8002A660(mat);
        if (rel.vx > 0x1000 || rel.vy > 0x1000 || rel.vz > 0x1000 || rel.vx < -0x1000 || rel.vy < -0x1000
            || rel.vz < -0x1000) {
            s32 *src = (s32 *)&((PRenderVl4 *)&D_80199C90)->mats[8];
            s32 *dst = (s32 *)&D_800A26E8;
            s32 i;

            for (i = 5; i != 0; i--) {
                *dst++ = *src++;
            }
            D_800A26E8.t[0] <<= 1;
            D_80199C8C = 1;
            ret = 1;
            D_800A26E8.t[1] <<= 1;
            D_800A26E8.t[2] <<= 1;
        } else {
            s32 *src = (s32 *)&((PRenderVl4 *)&D_80199C90)->mats[9];
            s32 *dst = (s32 *)&D_800A26E8;
            s16 *h;
            s32 i;
            s32 j;

            for (i = 5; i != 0; i--) {
                *dst++ = *src++;
            }
            h = D_800A26E8.m[0];
            for (j = 9; j != 0; j--) {
                *h >>= 1;
                h++;
            }
            D_800A26E8.t[0] <<= 2;
            D_80199C8C = 2;
            ret = 2;
            D_800A26E8.t[1] <<= 2;
            D_800A26E8.t[2] <<= 2;
        }
    } else {
        if (ramp->flags != 0) {
            func_8005A370(ramp);
        }
        ang.vx = rot->vx;
        ang.vz = rot->vz;
        ang.vy = 0x800 - rot->vy;
        func_8002AD30(&ang, &D_800A26E8);
        func_80029D30((MATRIX *)mat, &D_800A26E8, &m);
        func_8002A660(&m);
        if (rel.vx > 0x1000 || rel.vy > 0x1000 || rel.vz > 0x1000 || rel.vx < -0x1000 || rel.vy < -0x1000
            || rel.vz < -0x1000) {
            if (mat->fog != 0) {
                u32 f = mat->fog * 2;

                func_800295C0(f >> 4, f >> 2, 80);
            }
            ((PRenderVl4 *)&D_80199C90)->depthCue = mat->fog;
            func_8002A300(&((PRenderVl4 *)&D_80199C90)->viewQ, &D_800A26E8);
            ret = 1;
            D_80199C8C = 0;
        } else {
            if (mat->fog != 0) {
                u32 f = mat->fog * 2;

                func_800295C0(f >> 2, f, 80);
            }
            ((PRenderVl4 *)&D_80199C90)->depthCue = mat->fog;
            func_8002A300(&((PRenderVl4 *)&D_80199C90)->view, &D_800A26E8);
            ret = 1;
            D_80199C8C = 2;
            D_800A26E8.t[0] <<= 2;
            D_800A26E8.t[1] <<= 2;
            D_800A26E8.t[2] <<= 2;
        }
    }
    if (t[5] != 0) {
        lights = func_80064AD4(pos, rxz, ry);
        if (func_80051B44(model, tmd, part, a5, a6, a7, a8, a9) != 0) {
            if (lights == 0) {
                func_80055E70(*model, (ModelInfo *)t, d, ramp->flags, mask, 0);
            } else {
                func_80062988(*model, (ModelInfo *)t, d, lights, ramp->flags, mask, 0);
            }
        }
    } else {
        lights = func_80064AD4(pos, rxz, ry);
        func_8002A630(&D_800A26E8);
        func_8002A6C0(&D_800A26E8);
        D_80199C90.vtxSrc = *((SVECTOR **)D_80199C90.tmd + 3 + part * 8 - part);
        if (lights == 0) {
            if (ramp->flags == 0) {
                func_800553E8((u16)part, d, mask & (1 << part));
            } else {
                func_80056514((u16)part, d, ramp->flags, mask & (1 << part));
            }
        } else {
            func_80061C08((u16)part, d, lights, ramp->flags, mask & (1 << part));
        }
    }
    return ret;
}

/* MOA fdat209 func_80062508 */
void func_8005A9B8(s32 idx, CVECTOR *col, s32 otOfs) {
    u32 *pkt;
    ProjVtx *v0;
    ProjVtx *v1;
    ProjVtx *v2;
    ProjVtx *v3;
    s32 otz;
    u8 *prim;
    u8 *vbase;
    RenderScratchC *sp = (RenderScratchC *)0x1F800000;

    sp->col = *col;
    sp->near = 0;
    sp->shift3 = D_80199C8C + 15;
    sp->shift4 = D_80199C8C + 3;
    sp->ot = D_80199C90.ot + otOfs;
    vbase = (u8 *)D_80199C90.vtx;
    sp->obj = (TmdObj *)(D_80199C90.tmd + (idx * 32 + 0xC) - idx * 4);
    func_80055314(sp->obj->nvert + sp->obj->nextra);
    sp->nprim = sp->obj->nprim + (sp->obj->unkE & 0x1FF);
    pkt = sp->obj->prim;
    sp->prim = (u8 *)D_80199C90.draw->unk8;
    sp->primEnd = D_80199C90.draw->unk4;
    if ((u32)sp->primEnd < (u32)(sp->prim + sp->nprim * 4 + sp->nprim * 16 + sp->nprim * 32)) {
        return;
    }
    while (sp->nprim-- != 0) {
        sp->hdr.word = *pkt++;
        switch (sp->hdr.b.mode & 0xFC) {
        case 0xA4: {
            PktUT3 *k = (PktUT3 *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT3);
            *(u32 *)&FT3P->x0 = v0->sxy;
            *(u32 *)&FT3P->x1 = v1->sxy;
            *(u32 *)&FT3P->x2 = v2->sxy;
            *(u32 *)&FT3P->r0 = *(u32 *)&sp->col;
            *(u32 *)&FT3P->u0 = k->uv0;
            *(u32 *)&FT3P->u1 = k->uv1;
            *(u16 *)&FT3P->u2 = k->uv2;
            setlen(prim, 7);
            FT3P->code = sp->hdr.b.mode & 0x7F;
            otz = ((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            break;
        }
        case 0xAC: {
            PktUT4 *k = (PktUT4 *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            v3 = (ProjVtx *)(vbase + k->v[3]);
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT4);
            *(u32 *)&FT4P->x0 = v0->sxy;
            *(u32 *)&FT4P->x1 = v1->sxy;
            *(u32 *)&FT4P->x2 = v2->sxy;
            *(u32 *)&FT4P->x3 = v3->sxy;
            *(u32 *)&FT4P->r0 = *(u32 *)&sp->col;
            *(u32 *)&FT4P->u0 = k->uv0;
            *(u32 *)&FT4P->u1 = k->uv1;
            *(u16 *)&FT4P->u2 = k->uv2;
            *(u16 *)&FT4P->u3 = k->uv3;
            setlen(prim, 9);
            FT4P->code = sp->hdr.b.mode & 0x7F;
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            break;
        }
        }
        pkt += sp->hdr.b.ilen;
    }
    D_80199C90.draw->unk8 = (s32)sp->prim;
}

/* MOA fdat207 func_800639D8 */
void func_8005AD3C(s32 tmd, s32 part, SVECTOR *pos, SVECTOR *rot, s32 a4, s32 a5, s32 a6, s32 a7) {
    MRender *r = &D_80199C90;
    SVECTOR rel;
    SVECTOR ang;
    MATRIX m;
    VECTOR v;
    s32 d;
    s16 w;
    u8 *t;

    d = a6;
    w = ((PRenderVl4 *)r)->view.t[0];
    rel.vx = pos->vx - w;
    w = ((PRenderVl4 *)r)->view.t[1];
    rel.vy = pos->vy - w;
    w = ((PRenderVl4 *)r)->view.t[2];
    rel.vz = pos->vz - w;
    if (rel.vy <= 0) {
        d = a7;
    }
    t = r->files[tmd];
    r->tmd = t + ((s32 *)t)[2];
    func_8002A410(&((PRenderVl4 *)r)->view, &rel, (VECTOR *)D_800A26E8.t);
    ang.vx = rot->vx;
    ang.vz = rot->vz;
    ang.vy = 0x800 - rot->vy;
    func_8002AD30(&ang, &D_800A26E8);
    func_8001502C(&D_800A26E8, a4);
    func_8002A300(&((PRenderVl4 *)r)->viewQ, &D_800A26E8);
    D_80199C8C = 0;
    func_8002A630(&D_800A26E8);
    func_8002A6C0(&D_800A26E8);
    r->vtxSrc = *((SVECTOR **)r->tmd + 3 + part * 8 - part);
    func_8005A9B8(part, (CVECTOR *)a5, d);
}

/* MOA fdat207 func_80063B2C */
/* Sets up the matrices for a model drawn at a world position, or (flag) only a new position under the old
   rotation: the rotation under the view's, at a quarter scale when the object is within 0x1000 of the camera,
   the scale's shift kept in D_80199C8C; then draws it (a4, func_80054FF8) with the depth by which side of the
   camera's height it is on. */
void func_8005AE8C(s8 flag, u16 tmd, SVECTOR *pos, SVECTOR *rot, s32 a4, s32 a5, s32 a6) {
    SVECTOR rel;
    SVECTOR ang;
    VECTOR unused;
    s32 d;
    s16 w;
    u8 *t;

    d = a5;
    w = ((PRenderVl4 *)&D_80199C90)->view.t[0];
    rel.vx = pos->vx - w;
    w = ((PRenderVl4 *)&D_80199C90)->view.t[1];
    rel.vy = pos->vy - w;
    w = ((PRenderVl4 *)&D_80199C90)->view.t[2];
    rel.vz = pos->vz - w;
    if (rel.vy <= 0) {
        d = a6;
    }
    t = D_80199C90.files[tmd];
    if (flag == 0) {
        D_80199C90.tmd = t + ((s32 *)t)[2];
        func_8002A410(&((PRenderVl4 *)&D_80199C90)->view, &rel, (VECTOR *)D_800A26E8.t);
        ang.vx = rot->vx;
        ang.vz = rot->vz;
        ang.vy = 0x800 - rot->vy;
        func_8002AD30(&ang, &D_800A26E8);
        if (rel.vx > 0x1000 || rel.vy > 0x1000 || rel.vz > 0x1000 || rel.vx < -0x1000 || rel.vy < -0x1000
            || rel.vz < -0x1000) {
            func_8002A300(&((PRenderVl4 *)&D_80199C90)->viewQ, &D_800A26E8);
            D_80199C8C = 0;
        } else {
            func_8002A300(&((PRenderVl4 *)&D_80199C90)->view, &D_800A26E8);
            D_80199C8C = 2;
            D_800A26E8.t[0] <<= D_80199C8C;
            D_800A26E8.t[1] <<= 2;
            D_800A26E8.t[2] <<= 2;
        }
    } else {
        func_8002A410(&((PRenderVl4 *)&D_80199C90)->view, &rel, (VECTOR *)D_800A26E8.t);
        D_800A26E8.t[0] <<= D_80199C8C;
        D_800A26E8.t[1] <<= D_80199C8C;
        D_800A26E8.t[2] <<= D_80199C8C;
    }
    if (a4 != 0) {
        func_80054FF8((ModelInst *)a4, (ModelInfo *)t, d);
    }
}

/* MOA fdat209 func_80062C00 */
void func_8005B0A4(u16 tmd, SVECTOR *pos, SVECTOR *rot, ModelInst *model, ColorRampSrc *ramp, s32 extra, s32 area, s32 a7, s32 a8,
                   s32 rxz, s32 ry) {
    SVECTOR rel;
    SVECTOR ang;
    VECTOR unused;
    MATRIX m;
    s32 d;
    u8 *t;
    Material *mat;
    AreaB *ab;
    s32 base;
    s32 lights;
    s16 w;

    d = a7;
    w = ((PRenderVl4 *)&D_80199C90)->view.t[0];
    rel.vx = pos->vx - w;
    w = ((PRenderVl4 *)&D_80199C90)->view.t[1];
    rel.vy = pos->vy - w;
    w = ((PRenderVl4 *)&D_80199C90)->view.t[2];
    rel.vz = pos->vz - w;
    if (rel.vy <= 0) {
        d = a8;
    }
    ab = &((AreaB *)D_801B46F0)[area];
    mat = &((PRenderVl4 *)&D_80199C90)->areas[ab->mat];
    t = D_80199C90.files[tmd];
    D_80199C90.tmd = t + ((s32 *)t)[2];
    func_8002A690((MATRIX *)mat->color);
    func_8002A7F0(mat->back[0], mat->back[1], mat->back[2]);
    func_8002A410(&((PRenderVl4 *)&D_80199C90)->view, &rel, (VECTOR *)D_800A26E8.t);
    if (ramp->flags != 0) {
        func_8005A370(ramp);
    }
    ang.vx = rot->vx;
    ang.vz = rot->vz;
    ang.vy = 0x800 - rot->vy;
    func_8002AD30(&ang, &D_800A26E8);
    func_80029D30((MATRIX *)mat, &D_800A26E8, &m);
    func_8002A660(&m);
    if (rel.vx > 0x1000 || rel.vy > 0x1000 || rel.vz > 0x1000 || rel.vx < -0x1000 || rel.vy < -0x1000
        || rel.vz < -0x1000) {
        if (mat->fog != 0) {
            u32 f = mat->fog * 2;

            func_800295C0(f >> 4, f >> 2, 80);
        }
        ((PRenderVl4 *)&D_80199C90)->depthCue = mat->fog;
        func_8002A300(&((PRenderVl4 *)&D_80199C90)->viewQ, &D_800A26E8);
        D_80199C8C = 0;
    } else {
        if (mat->fog != 0) {
            u32 f = mat->fog * 2;

            func_800295C0(f >> 2, f, 80);
        }
        ((PRenderVl4 *)&D_80199C90)->depthCue = mat->fog;
        func_8002A300(&((PRenderVl4 *)&D_80199C90)->view, &D_800A26E8);
        D_80199C8C = 2;
        D_800A26E8.t[0] <<= D_80199C8C;
        D_800A26E8.t[1] <<= 2;
        D_800A26E8.t[2] <<= 2;
    }
    lights = func_80064AD4(pos, rxz, ry);
    base = ((s32 *)D_80199C90.tmd)[0] << 1;
    if (lights == 0) {
        func_80055E70(model, (ModelInfo *)t, d, ramp->flags, extra, base);
    } else {
        func_80062988(model, (ModelInfo *)t, d, lights, ramp->flags, extra, base);
    }
}

/* AC1 fdat202 func_8005E22C (MOA fdat209 func_80062F34, its MulMatrix0 here MulMatrix2 on m): sets up the GTE for
   TMD file tmd at rot (the camera's matrix, mat's lights) and draws it with func_80057940. */
void func_8005B3D0(u16 tmd, SVECTOR *rot, Material *mat) {
    MATRIX m;
    u8 *t;

    func_80014620(rot, &m);
    func_8002A300(&((PRenderVl4 *)&D_80199C90)->view, &m);
    func_8002A630(&m);
    m.t[0] = 0;
    m.t[1] = 0x1F4;
    m.t[2] = 0;
    func_8002A6C0(&m);
    func_8002A690((MATRIX *)mat->color);
    func_8002A7F0(mat->back[0], mat->back[1], mat->back[2]);
    func_8002A660(mat);
    t = D_80199C90.files[tmd];
    D_80199C90.tmd = t + ((s32 *)t)[2];
    D_80199C90.vtxSrc = ((SVECTOR **)D_80199C90.tmd)[3];
    func_80057940(0, 0x1F00);
}

/* AC1 fdat202 func_8005E300: sets up the GTE for TMD file tmd at pos (the camera's matrix with doubled
   rotation, mat's lights) and draws it with func_80058920. */
void func_8005B49C(u16 tmd, SVECTOR *pos, Material *mat) {
    MATRIX rm;
    VECTOR v;
    s32 flag[1];
    u16 *s;
    s16 *d;
    s32 i;

    func_8002A630(&((PRenderVl4 *)&D_80199C90)->view);
    func_8002A6C0((MATRIX *)((u8 *)&((PRenderVl4 *)&D_80199C90)->viewTrans - 0x14));
    func_8002AA70(pos, &v, flag);
    v.vx >>= 2;
    v.vy >>= 2;
    v.vz >>= 2;
    func_8002A6C0((MATRIX *)((u8 *)&v - 0x14));
    s = (u16 *)((PRenderVl4 *)&D_80199C90)->view.m[0];
    d = rm.m[0];
    i = 9;
    do {
        *d++ = *s++ * 2;
    } while (--i != 0);
    func_8002A630(&rm);
    func_8002A690((MATRIX *)mat->color);
    func_8002A7F0(mat->back[0], mat->back[1], mat->back[2]);
    func_8002A660(mat);
    D_80199C90.tmd = D_80199C90.files[tmd] + ((s32 *)D_80199C90.files[tmd])[2];
    D_80199C90.vtxSrc = ((SVECTOR **)D_80199C90.tmd)[3];
    func_80057940(0, 0x1E00);
}

/* MOA fdat209 func_80063124 */
void func_8005B5BC(s32 x0, s32 y0, s32 x1, s32 y1, CVECTOR *c0, CVECTOR *c1, CVECTOR *c2, CVECTOR *c3, s32 z,
                   s32 abr) {
    POLY_G4 *p;
    DR_MODE *dm;
    u32 *ot;

    p = (POLY_G4 *)D_80199C90.draw->unk8;
    ot = D_80199C90.ot + z;
    D_80199C90.draw->unk8 = (s32)p + sizeof(POLY_G4);
    if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
        return;
    }
    *(u32 *)&p->r0 = *(u32 *)c0;
    *(u32 *)&p->r1 = *(u32 *)c1;
    *(u32 *)&p->r2 = *(u32 *)c2;
    *(u32 *)&p->r3 = *(u32 *)c3;
    p->x0 = p->x2 = x0;
    p->x1 = p->x3 = x1;
    p->y0 = p->y1 = y0;
    p->y2 = p->y3 = y1;
    setlen(p, 8);
    setcode(p, 0x38);
    if (abr != -1) {
        setcode(p, 0x3A);
    }
    addPrim(ot, p);
    if (abr == -1) {
        return;
    }
    dm = (DR_MODE *)D_80199C90.draw->unk8;
    D_80199C90.draw->unk8 = (s32)dm + sizeof(DR_MODE);
    if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
        return;
    }
    func_8002E150(dm, 0, 0, (abr & 3) << 5, NULL);
    addPrim(ot, dm);
}

/* MOA fdat209 func_800632E8 */
void func_8005B780(s32 x0, s32 y0, s32 x1, s32 y1, CVECTOR *col, s32 z, s32 abr) {
    POLY_F4 *p;
    DR_MODE *dm;
    u32 *ot;

    p = (POLY_F4 *)D_80199C90.draw->unk8;
    ot = D_80199C90.ot + z;
    D_80199C90.draw->unk8 = (s32)p + sizeof(POLY_F4);
    if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
        return;
    }
    *(u32 *)&p->r0 = *(u32 *)col;
    p->x0 = p->x2 = x0;
    p->x1 = p->x3 = x1;
    p->y0 = p->y1 = y0;
    p->y2 = p->y3 = y1;
    setlen(p, 5);
    setcode(p, 0x28);
    if (abr != -1) {
        setcode(p, 0x2A);
    }
    addPrim(ot, p);
    if (abr == -1) {
        return;
    }
    dm = (DR_MODE *)D_80199C90.draw->unk8;
    D_80199C90.draw->unk8 = (s32)dm + sizeof(DR_MODE);
    if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
        return;
    }
    func_8002E150(dm, 0, 0, (abr & 3) << 5, NULL);
    addPrim(ot, dm);
}

/* MOA fdat209 func_80063470 */
u8 *func_8005B908(u8 *s, CVECTOR *c) {
    c->r = *s++;
    c->g = *s++;
    c->b = *s++;
    return s;
}

/* MOA fdat209 func_8006349C */
void func_8005B934(s16 *pos, SprTex *t, CVECTOR *col, s32 z, s32 flags, s32 w, s32 h) {
    POLY_FT4 *p;
    u32 *ot;

    ot = D_80199C90.ot + z;
    p = (POLY_FT4 *)D_80199C90.draw->unk8;
    D_80199C90.draw->unk8 = (s32)p + sizeof(POLY_FT4);
    if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
        return;
    }
    *(u32 *)&p->r0 = *(u32 *)col;
    p->clut = t->clut;
    p->tpage = t->tpage;
    p->x0 = pos[0];
    p->y0 = pos[1];
    p->x1 = pos[0] + w;
    p->y1 = pos[1];
    p->x2 = pos[0];
    p->y2 = pos[1] + h;
    p->x3 = pos[0] + w;
    p->y3 = pos[1] + h;
    p->u0 = t->u;
    p->v0 = t->v;
    p->u1 = t->u + t->w;
    p->v1 = t->v;
    p->u2 = t->u;
    p->v2 = t->v + t->h;
    p->u3 = t->u + t->w;
    p->v3 = t->v + t->h;
    setlen(p, 9);
    setcode(p, flags | 0x2C);
    addPrim(ot, p);
}

/* MOA fdat207 func_8006498C */
/* AC1 fdat202 func_8005EB50 (fdat209 func_80063648 on the full screen: 320 by 240, the projection's
   distance 320, the horizon 0x7A below the centre line): paints the sky behind everything. */
void func_8005BAE0(s32 arg0, u8 flags, u8 *colors) {
    VECTOR out;
    CVECTOR c0;
    CVECTOR c1;
    CVECTOR c2;
    s16 pos[2];
    s32 y;
    s32 horizon;
    s32 h;
    SprTex *t;
    s32 g;
    u8 *row;
    s32 frac;
    s32 ang;
    s32 k;
    s16 *p;
    CVECTOR *col;

    colors = func_8005B908(colors, &c0);
    colors = func_8005B908(colors, &c1);
    func_8005B908(colors, &c2);
    arg0 >>= 9;
    func_8002A410(&((PRenderVl4 *)&D_80199C90)->mats[9], &D_80088890, &out);
    if (out.vz < 0x400) {
        y = -0x100;
        if (out.vy > 0) {
            y = 0x100;
        }
    } else {
        y = (out.vy * 160) / out.vz;
    }
    k = y + 0x75;
    horizon = k + arg0;
    y = horizon;
    if (flags & 2) {
        if (flags & 8) {
            h = 0x40;
            t = &D_800888A4;
            y = horizon - 0x3F;
        } else {
            h = 0x20;
            t = &D_80088898;
        }
    }
    g = y - 0x180;
    if (g > 0 && (flags & 1)) {
        if (g >= 0x200) {
            g = 0x1FF;
        }
        func_8005B780(0, 0, 0x9E, g, &c0, 0x1FFF, -1);
    }
    if (horizon > 0) {
        if (horizon - h < 0xE6 && (flags & 2)) {
            pos[1] = horizon - h;
            ang = func_8002AFC0(((PRenderVl4 *)&D_80199C90)->cam.ang.vx - ((PRenderVl4 *)&D_80199C90)->cam.pos.vx,
                         ((PRenderVl4 *)&D_80199C90)->cam.ang.vz - ((PRenderVl4 *)&D_80199C90)->cam.pos.vz) >> 1;
            frac = ang & 0x1FF;
            row = &D_800888B4[frac >> 7];
            frac = ang & 0x7F;
            pos[0] = 0;
            t->u = frac;
            t->w = -0x80 - frac;
            t->v = *row++;
            p = pos;
            col = &D_800888B0;
            func_8005B934(p, t, col, 0x1FFF, 0, t->w, h);
            pos[0] += t->w;
            t->u = 0;
            t->w = 0x80;
            t->v = *row;
            func_8005B934(p, t, col, 0x1FFF, 0, t->w, h);
            pos[0] += 0x80;
            row++;
            if (frac < 0x40) {
                t->w = frac + 0x40;
                t->v = *row;
                func_8005B934(p, t, col, 0x1FFF, 0, t->w, h);
            } else {
                t->v = *row++;
                func_8005B934(p, t, col, 0x1FFF, 0, t->w, h);
                pos[0] += 0x80;
                t->w = frac - 0x40;
                t->v = *row;
                func_8005B934(p, t, col, 0x1FFF, 0, t->w, h);
            }
        }
        if (g < 0xE6 && (flags & 1)) {
            if (g < 0) {
                g = 0;
            }
            func_8005B5BC(0, g, 0x9E, y, &c0, &c0, &c1, &c1, 0x1FFF, -1);
        }
    }
    if (horizon < 0xE6 && (flags & 4)) {
        if (horizon < 0) {
            horizon = 0;
        }
        func_8005B780(0, horizon, 0x9E, 0xE6, &c2, 0x1FFF, -1);
    }
}

/* MOA fdat209 func_80063A24 */
void func_8005BEBC(LineNode *n) {
    LineScratch *sp = (LineScratch *)0x1F800000;
    LineNode *c;
    u8 *prim;
    s32 otz;

    if (sp->reuse == 0) {
        n->sxy = sp->sxyB;
        n->sz = sp->szB;
        gte_ldv0(&n->b);
        gte_rtps();
        gte_stsxy(&sp->sxyB);
        gte_stszotz(&sp->szB);
    } else {
        sp->sxyA = sp->sxyB;
        sp->szA = sp->szB;
        {
            long a = n->sxy;
            long b = n->sz;

            sp->sxyB = a;
            sp->szB = b;
        }
    }
    /* this build: half the depths (0xA1, 8) */
    if (sp->szA < 0xA1 || sp->szB < 0xA1) {
        if (sp->depth == 0) {
            if (sp->szA >= 8 && sp->szB >= 8) {
                goto draw;
            }
            return;
        }
        sp->depth--;
        c = n + 1;
        c->a = n->a;
        c->b.vx = (n->a.vx + n->b.vx) >> 1;
        c->b.vy = (n->a.vy + n->b.vy) >> 1;
        c->b.vz = (n->a.vz + n->b.vz) >> 1;
        sp->reuse = 0;
        func_8005BEBC(c);
        c->a = c->b;
        c->b = n->b;
        sp->reuse = 1;
        func_8005BEBC(c);
        sp->depth++;
        return;
    }
draw:
    prim = (u8 *)D_80199C90.draw->unk8;
    D_80199C90.draw->unk8 = (s32)(prim + sizeof(LINE_F2));
    if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
        return;
    }
    ((LINE_F2 *)prim)->xy0 = sp->sxyA;
    ((LINE_F2 *)prim)->xy1 = sp->sxyB;
    *(u32 *)&((LINE_F2 *)prim)->r0 = sp->rgb;
    setlen(prim, 3);
    ((LINE_F2 *)prim)->code = 0x42;
    otz = (sp->szA + sp->szB) >> 2;
    if (otz >= 0) {
        addPrim(sp->ot + otz, prim);
    }
    {
        u8 *dm;

        dm = (u8 *)D_80199C90.draw->unk8;
        D_80199C90.draw->unk8 = (s32)(dm + sizeof(DR_MODE));
        if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
            return;
        }
        func_8002E150((DR_MODE *)dm, 0, 1, sp->tpage, NULL);
        if (otz >= 0) {
            addPrim(sp->ot + otz, dm);
        }
    }
}

/* MOA fdat209 func_80063D8C */
void func_8005C224(SVECTOR *a, SVECTOR *b, SprTex *tex, u32 *rgb) {
    LineScratch *sp = (LineScratch *)0x1F800000;
    u8 *prim;
    s32 otz;
    u32 c;

    if (sp->szA < 0xA1 || sp->szB < 0xA1) {
        sp->depth = 2;
        c = *rgb;
        sp->node[0].a = *a;
        sp->node[0].b.vx = (a->vx + b->vx) >> 1;
        sp->node[0].b.vy = (a->vy + b->vy) >> 1;
        sp->node[0].b.vz = (a->vz + b->vz) >> 1;
        sp->tpage = tex->tpage;
        sp->rgb = c;
        sp->reuse = 0;
        func_8005BEBC(&sp->node[0]);
        sp->node[0].a = sp->node[0].b;
        sp->node[0].b = *b;
        sp->reuse = 1;
        func_8005BEBC(&sp->node[0]);
        return;
    }
    prim = (u8 *)D_80199C90.draw->unk8;
    D_80199C90.draw->unk8 = (s32)(prim + sizeof(LINE_F2));
    if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
        return;
    }
    ((LINE_F2 *)prim)->xy0 = sp->sxyA;
    ((LINE_F2 *)prim)->xy1 = sp->sxyB;
    *(u32 *)&((LINE_F2 *)prim)->r0 = *rgb;
    setlen(prim, 3);
    ((LINE_F2 *)prim)->code = 0x42;
    otz = (sp->szA + sp->szB) >> 2;
    if (otz >= 0) {
        addPrim(sp->ot + otz, prim);
    }
    {
        u8 *dm;

        dm = (u8 *)D_80199C90.draw->unk8;
        D_80199C90.draw->unk8 = (s32)(dm + sizeof(DR_MODE));
        if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
            return;
        }
        func_8002E150((DR_MODE *)dm, 0, 1, tex->tpage, NULL);
        if (otz >= 0) {
            addPrim(sp->ot + otz, dm);
        }
    }
}

/* MOA fdat209 func_80064054 */
void func_8005C4EC(LineNode *n) {
    LineScratch *sp = (LineScratch *)0x1F800000;
    LineNode *c;
    u8 *prim;
    s32 dx;
    s32 dy;
    s32 len;
    s32 px;
    s32 py;
    s32 qx;
    s32 qy;
    s32 rx;
    s32 ry;
    s32 sx;
    s32 sy;
    s32 otz;

    if (sp->reuse == 0) {
        n->sxy = sp->sxyB;
        n->sz = sp->szB;
        gte_ldv0(&n->b);
        gte_rtps();
        gte_stsxy(&sp->sxyB);
        gte_stszotz(&sp->szB);
    } else {
        sp->sxyA = sp->sxyB;
        sp->szA = sp->szB;
        {
            long a = n->sxy;
            long b = n->sz;

            sp->sxyB = a;
            sp->szB = b;
        }
    }
    if (sp->szA < 0xA1 || sp->szB < 0xA1) {
        if (sp->depth == 0) {
            if (sp->szA >= 8 && sp->szB >= 8) {
                goto draw;
            }
            return;
        }
        sp->depth--;
        c = n + 1;
        c->a = n->a;
        c->b.vx = (n->a.vx + n->b.vx) >> 1;
        c->b.vy = (n->a.vy + n->b.vy) >> 1;
        c->b.vz = (n->a.vz + n->b.vz) >> 1;
        c->ca = n->ca;
        c->cb = (n->ca + n->cb) >> 1;
        sp->reuse = 0;
        func_8005C4EC(c);
        c->a = c->b;
        c->b = n->b;
        c->ca = c->cb;
        c->cb = n->cb;
        sp->reuse = 1;
        func_8005C4EC(c);
        sp->depth++;
        return;
    }
draw:
    dx = (s16)SXY_X(sp->sxyB) - (s16)SXY_X(sp->sxyA);
    dy = (s16)SXY_Y(sp->sxyB) - (s16)SXY_Y(sp->sxyA);
    len = func_80029760(dx * dx + dy * dy);
    if (len == 0) {
        len = 1;
    }
    prim = (u8 *)D_80199C90.draw->unk8;
    D_80199C90.draw->unk8 = (s32)(prim + sizeof(POLY_FT4));
    if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
        return;
    }
    if (sp->prev == NULL) {
        px = (dx * (((s16)sp->width * 40) / sp->szA)) / len;
        py = (dy * (((s16)sp->width * 40) / sp->szA)) / len;
        if (px > 0) {
            qx = px - 1;
        } else {
            qx = px;
            if (qx < 0) {
                qx++;
            }
        }
        if (py <= 0) {
            if (py < 0) {
                qy = py + 1;
            } else {
                qy = py;
            }
        } else {
            qy = py - 1;
        }
        FT4P->x0 = SXY_X(sp->sxyA) - qy;
        FT4P->y0 = SXY_Y(sp->sxyA) + px;
        FT4P->x1 = SXY_X(sp->sxyA) + py;
        FT4P->y1 = SXY_Y(sp->sxyA) - qx;
    } else {
        *(u32 *)&FT4P->x0 = *(u32 *)&((POLY_FT4 *)sp->prev)->x2;
        *(u32 *)&FT4P->x1 = *(u32 *)&((POLY_FT4 *)sp->prev)->x3;
    }
    px = (dx * (((s16)sp->width * 40) / sp->szB)) / len;
    ry = (dy * (((s16)sp->width * 40) / sp->szB)) / len;
    sp->prev = prim;
    if (px <= 0) {
        qx = px;
        if (qx < 0) {
            qx++;
        }
    } else {
        qx = px - 1;
    }
    if (ry <= 0) {
        if (ry < 0) {
            sy = ry + 1;
        } else {
            sy = ry;
        }
    } else {
        sy = ry - 1;
    }
    FT4P->x2 = SXY_X(sp->sxyB) - sy;
    FT4P->y2 = SXY_Y(sp->sxyB) + px;
    FT4P->x3 = SXY_X(sp->sxyB) + ry;
    FT4P->y3 = SXY_Y(sp->sxyB) - qx;
    *(u32 *)&FT4P->r0 = *(s32 *)&sp->rgb;
    FT4P->clut = sp->clut;
    FT4P->tpage = sp->tpage;
    FT4P->u0 = FT4P->u2 = sp->u0;
    FT4P->u1 = FT4P->u3 = sp->u1;
    FT4P->v0 = FT4P->v1 = n->ca;
    FT4P->v2 = FT4P->v3 = n->cb;
    setlen(prim, 9);
    FT4P->code = 0x2E;
    otz = (sp->szA + sp->szB) >> 2;
    if (otz >= 0) {
        addPrim(sp->ot + otz, prim);
    }
}

/* MOA fdat207 func_8006591C */
/*
 * FDAT_202 func_8005FB90 (fdat209 func_800645D8 at full distance: split depth 0x141, width * 80). Draws a textured beam
 * from a to b, width at z = 40 given by width (0 also draws func_8005C224's
 * thin line). Near beams go through func_8005C4EC split in two levels (texture v runs down the
 * rectangle's height); far ones are one quad, at least a pixel wide. Sorted at OT depth 100 when
 * above the camera, else 120.
 */
void func_8005CA70(SVECTOR *a, SVECTOR *b, SprTex *tex, u32 *rgb, s32 width) {
    LineScratch *sp = (LineScratch *)0x1F800000;
    u8 *prim;
    s32 dx;
    s32 dy;
    s32 len;
    s32 px;
    s32 py;
    s32 qx;
    s32 qy;
    s32 rx;
    s32 ry;
    s32 sx;
    s32 sy;
    s32 otz;

    if (((a->vy + b->vy) >> 1) <= ((PRenderVl4 *)&D_80199C90)->view.t[1]) {
        sp->ot = D_80199C90.ot + 120;
    } else {
        sp->ot = D_80199C90.ot + 100;
    }
    gte_ldv0(a);
    gte_rtps();
    gte_stsxy(&sp->sxyA);
    gte_stszotz(&sp->szA);
    gte_ldv0(b);
    gte_rtps();
    gte_stsxy(&sp->sxyB);
    gte_stszotz(&sp->szB);
    if (sp->szA == 0 && sp->szB == 0) {
        return;
    }
    if (width == 0) {
        func_8005C224(a, b, tex, rgb);
    }
    if (sp->szA < 0xA1 || sp->szB < 0xA1) {
        sp->prev = NULL;
        sp->depth = 2;
        sp->width = width;
        sp->clut = tex->clut;
        sp->tpage = tex->tpage;
        sp->u0 = tex->u;
        sp->u1 = tex->u + tex->w;
        sp->node[0].ca = tex->v;
        sp->node[0].cb = tex->v + (tex->h >> 1);
        *(s32 *)&sp->rgb = *rgb;
        sp->node[0].a = *a;
        sp->node[0].b.vx = (a->vx + b->vx) >> 1;
        sp->node[0].b.vy = (a->vy + b->vy) >> 1;
        sp->node[0].b.vz = (a->vz + b->vz) >> 1;
        sp->reuse = 0;
        func_8005C4EC(&sp->node[0]);
        sp->node[0].ca = sp->node[0].cb;
        sp->node[0].cb = tex->v + tex->h;
        sp->node[0].a = sp->node[0].b;
        sp->node[0].b = *b;
        sp->reuse = 1;
        func_8005C4EC(&sp->node[0]);
        return;
    }
    dx = (s16)SXY_X(sp->sxyB) - (s16)SXY_X(sp->sxyA);
    dy = (s16)SXY_Y(sp->sxyB) - (s16)SXY_Y(sp->sxyA);
    len = func_80029760(dx * dx + dy * dy);
    if (len == 0) {
        len = 1;
    }
    px = (dx * ((width * 40) / sp->szA)) / len;
    py = (dy * ((width * 40) / sp->szA)) / len;
    if (px == 0 && py == 0) {
        if (ABS(dx) > ABS(dy)) {
            if (dx >= 0) {
                px = 1;
            } else {
                px = -1;
            }
        } else {
            if (dy >= 0) {
                py = 1;
            } else {
                py = -1;
            }
        }
    }
    if (px > 0) {
        qx = px - 1;
    } else {
        qx = px;
        if (qx < 0) {
            qx++;
        }
    }
    if (py <= 0) {
        if (py < 0) {
            qy = py + 1;
        } else {
            qy = py;
        }
    } else {
        qy = py - 1;
    }
    rx = (dx * ((width * 40) / sp->szB)) / len;
    ry = (dy * ((width * 40) / sp->szB)) / len;
    if (rx == 0 && ry == 0) {
        if (ABS(dx) > ABS(dy)) {
            if (dx >= 0) {
                rx = 1;
            } else {
                rx = -1;
            }
        } else {
            if (dy >= 0) {
                ry = 1;
            } else {
                ry = -1;
            }
        }
    }
    if (rx > 0) {
        sx = rx - 1;
    } else {
        sx = rx;
        if (sx < 0) {
            sx++;
        }
    }
    if (ry <= 0) {
        if (ry < 0) {
            sy = ry + 1;
        } else {
            sy = ry;
        }
    } else {
        sy = ry - 1;
    }
    prim = (u8 *)D_80199C90.draw->unk8;
    D_80199C90.draw->unk8 = (s32)(prim + sizeof(POLY_FT4));
    if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
        return;
    }
    FT4P->x0 = SXY_X(sp->sxyA) - qy;
    FT4P->y0 = SXY_Y(sp->sxyA) + px;
    FT4P->x1 = SXY_X(sp->sxyA) + py;
    FT4P->y1 = SXY_Y(sp->sxyA) - qx;
    FT4P->x2 = SXY_X(sp->sxyB) - sy;
    FT4P->y2 = SXY_Y(sp->sxyB) + rx;
    FT4P->x3 = SXY_X(sp->sxyB) + ry;
    FT4P->y3 = SXY_Y(sp->sxyB) - sx;
    *(u32 *)&FT4P->r0 = *rgb;
    FT4P->clut = tex->clut;
    FT4P->tpage = tex->tpage;
    FT4P->u0 = tex->u;
    FT4P->v0 = tex->v;
    FT4P->u1 = tex->u + tex->w;
    FT4P->v1 = tex->v;
    FT4P->u2 = tex->u;
    FT4P->v2 = tex->v + tex->h;
    FT4P->u3 = tex->u + tex->w;
    FT4P->v3 = tex->v + tex->h;
    setlen(prim, 9);
    FT4P->code = 0x2E;
    otz = (sp->szA + sp->szB) >> 2;
    if (otz >= 0) {
        addPrim(sp->ot + otz, prim);
    }
}

/* MOA fdat209 func_80064C68 */
void func_8005D100(SVECTOR *pos, SprTex *tex, u32 *rgb, u32 size, s32 otOfs) {
    QuadScratch *sp = (QuadScratch *)0x1F800000;
    u8 *prim;
    s32 w;
    s32 h;
    s32 otz;

    sp->ot = D_80199C90.ot + otOfs;
    gte_ldv0(pos);
    gte_rtps();
    gte_stsxy(&sp->sx);
    gte_stszotz(&sp->sz);
    if (sp->sz == 0) {
        return;
    }
    if (size & 0x800) {
        w = (s32)((size & 0x7FF) * 40) / sp->sz;
        h = w >> 1;
    } else {
        h = (s32)(size * 40) / sp->sz;
        w = h;
    }
    prim = (u8 *)D_80199C90.draw->unk8;
    D_80199C90.draw->unk8 = (s32)(prim + sizeof(POLY_FT4));
    if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
        return;
    }
    FT4P->x0 = sp->sx - w;
    FT4P->y0 = sp->sy - h;
    FT4P->x1 = sp->sx + w;
    FT4P->y1 = sp->sy - h;
    FT4P->x2 = sp->sx - w;
    FT4P->y2 = sp->sy + h;
    FT4P->x3 = sp->sx + w;
    FT4P->y3 = sp->sy + h;
    *(u32 *)&FT4P->r0 = *rgb;
    FT4P->clut = tex->clut;
    FT4P->tpage = tex->tpage;
    FT4P->u0 = tex->u;
    FT4P->v0 = tex->v;
    FT4P->u1 = tex->u + tex->w;
    FT4P->v1 = tex->v;
    FT4P->u2 = tex->u;
    FT4P->v2 = tex->v + tex->h;
    FT4P->u3 = tex->u + tex->w;
    FT4P->v3 = tex->v + tex->h;
    setlen(prim, 9);
    FT4P->code = 0x2E;
    otz = sp->sz >> 1;
    if (otz < 0) {
        return;
    }
    addPrim(sp->ot + otz, prim);
}

/* MOA fdat207 func_80066228 */
void func_8005D37C(SVECTOR *pos, SprTex *tex, s32 w, s32 h, s32 otOfs) {
    BoardScratch *sp = (BoardScratch *)0x1F800000;
    u8 *prim;
    s32 otz;

    sp->ot = D_80199C90.ot + otOfs;
    func_8002AA70(pos, &sp->t, &sp->flag);
    func_8002A6C0((MATRIX *)((u8 *)&sp->t - 0x14));
    func_8002A630(&((PRenderVl4 *)&D_80199C90)->mats[8]);
    prim = (u8 *)D_80199C90.draw->unk8;
    D_80199C90.draw->unk8 = (s32)(prim + sizeof(POLY_FT4));
    if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
        return;
    }
    sp->c[0].vx = sp->c[2].vx = -w;
    sp->c[1].vx = sp->c[3].vx = w;
    sp->c[0].vy = sp->c[1].vy = -h;
    sp->c[0].vz = sp->c[1].vz = sp->c[2].vz = sp->c[3].vz = 0;
    sp->c[2].vy = sp->c[3].vy = 0;
    gte_ldv3(&sp->c[0], &sp->c[1], &sp->c[2]);
    gte_rtpt();
    FT4P->u0 = tex->u;
    FT4P->v0 = tex->v;
    FT4P->u1 = tex->u + tex->w;
    FT4P->v1 = tex->v;
    FT4P->u2 = tex->u;
    FT4P->v2 = tex->v + tex->h;
    FT4P->u3 = tex->u + tex->w;
    FT4P->v3 = tex->v + tex->h;
    gte_stszotz(&otz);
    if (otz != 0) {
        gte_stsxy3(&FT4P->x0, &FT4P->x1, &FT4P->x2);
        gte_ldv0(&sp->c[3]);
        gte_rtps();
        *(u32 *)&FT4P->r0 = tex->rgb;
        FT4P->clut = tex->clut;
        FT4P->tpage = tex->tpage;
        gte_stsxy(&FT4P->x3);
        setlen(prim, 9);
        FT4P->code = 0x2E;
        otz >>= 1;
        if (otz >= 0) {
            addPrim(sp->ot + otz, prim);
        }
    } else {
        D_80199C90.draw->unk8 -= sizeof(POLY_FT4);
    }
}

/* MOA fdat209 func_800651AC */
long func_8005D644(SVECTOR *v0, long *sxy) {
    long otz;

    gte_ldv0(v0);
    gte_rtps();
    gte_stsxy(sxy);
    gte_stszotz(&otz);
    return otz;
}

/* MOA fdat209 func_800651E4 */
/* Draws a flat textured square (or, with tex->tri set, a triangle) of half-size s at pos, turned by rot under
   the camera's view matrix (MulMatrix0 into itself), in mid-grey at OT depth 100 + z / 2. */
void func_8005D67C(SVECTOR *pos, SVECTOR *rot, FaceTex *tex, s32 s) {
    FaceScratch *sp = (FaceScratch *)0x1F800000;
    s32 otz;

    sp->ot = D_80199C90.ot + 100;
    gte_ldv0(pos);
    gte_rtv0tr();
    gte_stlvnl(sp->m.t);
    func_8002AD30(rot, &sp->m);
    func_8002A300(&((PRenderVl4 *)&D_80199C90)->view, &sp->m);
    func_8002A630(&sp->m);
    func_8002A6C0(&sp->m);
    if (tex->tri == 0) {
        u8 *prim;

        prim = (u8 *)D_80199C90.draw->unk8;
        D_80199C90.draw->unk8 = (s32)(prim + sizeof(POLY_FT4));
        if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
            return;
        }
        *(u32 *)&((POLY_FT4 *)prim)->u0 = tex->uv0;
        *(u32 *)&((POLY_FT4 *)prim)->u1 = tex->uv1;
        *(u16 *)&((POLY_FT4 *)prim)->u2 = tex->uv2;
        *(u16 *)&((POLY_FT4 *)prim)->u3 = tex->uv3;
        *(u32 *)&((POLY_FT4 *)prim)->r0 = 0x808080;
        sp->v.vz = 0;
        sp->v.vx = sp->v.vy = -s;
        otz = func_8005D644(&sp->v, (long *)&((POLY_FT4 *)prim)->x0) >> 1;
        sp->v.vx = s;
        func_8005D644(&sp->v, (long *)&((POLY_FT4 *)prim)->x1);
        sp->v.vy = s;
        func_8005D644(&sp->v, (long *)&((POLY_FT4 *)prim)->x3);
        sp->v.vx = -s;
        func_8005D644(&sp->v, (long *)&((POLY_FT4 *)prim)->x2);
        setlen(prim, 9);
        ((POLY_FT4 *)prim)->code = 0x2C;
        if (otz >= 0) {
            addPrim(sp->ot + otz, prim);
        }
    } else {
        u8 *prim;

        prim = (u8 *)D_80199C90.draw->unk8;
        D_80199C90.draw->unk8 = (s32)(prim + sizeof(POLY_FT3));
        if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
            return;
        }
        *(u32 *)&((POLY_FT3 *)prim)->u0 = tex->uv0;
        *(u32 *)&((POLY_FT3 *)prim)->u1 = tex->uv1;
        *(u16 *)&((POLY_FT3 *)prim)->u2 = tex->uv2;
        *(u32 *)&((POLY_FT3 *)prim)->r0 = 0x808080;
        sp->v.vz = 0;
        sp->v.vx = 0;
        sp->v.vy = -s;
        otz = func_8005D644(&sp->v, (long *)&((POLY_FT3 *)prim)->x0) >> 1;
        sp->v.vx = -s;
        sp->v.vy = s;
        func_8005D644(&sp->v, (long *)&((POLY_FT3 *)prim)->x1);
        sp->v.vx = s;
        func_8005D644(&sp->v, (long *)&((POLY_FT3 *)prim)->x2);
        setlen(prim, 7);
        ((POLY_FT3 *)prim)->code = 0x24;
        if (otz >= 0) {
            addPrim(sp->ot + otz, prim);
        }
    }
}

/* MOA fdat209 func_80065494 */
void func_8005D924(void *pos, SprTex *tex, s32 flip, s32 *rgb, s32 depth, s32 arg5) {
    Vec2s *p = (Vec2s *)pos;
    u8 *prim;
    u32 *ot;

    prim = (u8 *)D_80199C90.draw->unk8;
    ot = D_80199C90.ot + depth;
    D_80199C90.draw->unk8 = (s32)(prim + sizeof(POLY_FT4));
    if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
        return;
    }
    *(u32 *)&FT4P->r0 = *rgb;
    FT4P->clut = tex->clut;
    FT4P->tpage = tex->tpage;
    switch (flip) {
    case 0:
        FT4P->x0 = p->x;
        FT4P->y0 = p->y;
        FT4P->x1 = p->x + tex->w;
        FT4P->y1 = p->y;
        FT4P->x2 = p->x;
        FT4P->y2 = p->y + tex->h;
        FT4P->x3 = p->x + tex->w;
        FT4P->y3 = p->y + tex->h;
        FT4P->u0 = tex->u;
        FT4P->v0 = tex->v;
        FT4P->u1 = tex->u + tex->w;
        FT4P->v1 = tex->v;
        FT4P->u2 = tex->u;
        FT4P->v2 = tex->v + tex->h;
        FT4P->u3 = tex->u + tex->w;
        FT4P->v3 = tex->v + tex->h;
        break;
    case 1:
        FT4P->x0 = p->x;
        FT4P->y0 = p->y;
        FT4P->x1 = p->x + tex->h;
        FT4P->y1 = p->y;
        FT4P->x2 = p->x;
        FT4P->y2 = p->y + tex->w;
        FT4P->x3 = p->x + tex->h;
        FT4P->y3 = p->y + tex->w;
        FT4P->u2 = tex->u - 1;
        FT4P->v2 = tex->v;
        FT4P->u0 = tex->u + tex->w - 1;
        FT4P->v0 = tex->v;
        FT4P->u3 = tex->u - 1;
        FT4P->v3 = tex->v + tex->h;
        FT4P->u1 = tex->u + tex->w - 1;
        FT4P->v1 = tex->v + tex->h;
        break;
    case 2:
        FT4P->x0 = p->x;
        FT4P->y0 = p->y;
        FT4P->x1 = p->x + tex->w;
        FT4P->y1 = p->y;
        FT4P->x2 = p->x;
        FT4P->y2 = p->y + tex->h;
        FT4P->x3 = p->x + tex->w;
        FT4P->y3 = p->y + tex->h;
        FT4P->u3 = tex->u - 1;
        FT4P->v3 = tex->v - 1;
        FT4P->u2 = tex->u + tex->w - 1;
        FT4P->v2 = tex->v - 1;
        FT4P->u1 = tex->u - 1;
        FT4P->v1 = tex->v + tex->h - 1;
        FT4P->u0 = tex->u + tex->w - 1;
        FT4P->v0 = tex->v + tex->h - 1;
        break;
    case 3:
        FT4P->x0 = p->x;
        FT4P->y0 = p->y;
        FT4P->x1 = p->x + tex->h;
        FT4P->y1 = p->y;
        FT4P->x2 = p->x;
        FT4P->y2 = p->y + tex->w;
        FT4P->x3 = p->x + tex->h;
        FT4P->y3 = p->y + tex->w;
        FT4P->u1 = tex->u;
        FT4P->v1 = tex->v - 1;
        FT4P->u3 = tex->u + tex->w;
        FT4P->v3 = tex->v - 1;
        FT4P->u0 = tex->u;
        FT4P->v0 = tex->v + tex->h - 1;
        FT4P->u2 = tex->u + tex->w;
        FT4P->v2 = tex->v + tex->h - 1;
        break;
    }
    setlen(prim, 9);
    FT4P->code = arg5 | 0x2C;
    addPrim(ot, prim);
}

/* MOA fdat209 func_800659DC */
void func_8005DE6C(Sub8007BA2C *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    LINE_F3 *p;
    LINE_F2 *q;
    DR_MODE *dm;
    u32 *ot;
    s32 semi;
    s32 i;

    ot = D_80199C90.ot + arg3;
    semi = (arg4 != -1) << 1;
    i = arg2 >> 1;
    while (--i != -1) {
        p = (LINE_F3 *)D_80199C90.draw->unk8;
        D_80199C90.draw->unk8 = (s32)p + sizeof(LINE_F3);
        if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
            return;
        }
        *(s32 *)&p->r0 = *arg1;
        p->xy0 = *(s32 *)&arg0[0];
        p->xy1 = *(s32 *)&arg0[1];
        p->xy2 = *(s32 *)&arg0[2];
        arg0 += 2;
        setlen(p, 5);
        setcode(p, 0x48 | semi);
        p->pad = 0x55555555;
        addPrim(ot, p);
    }
    if (arg2 & 1) {
        q = (LINE_F2 *)D_80199C90.draw->unk8;
        D_80199C90.draw->unk8 = (s32)q + sizeof(LINE_F2);
        if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
            return;
        }
        *(s32 *)&q->r0 = *arg1;
        q->xy0 = *(s32 *)&arg0[0];
        q->xy1 = *(s32 *)&arg0[1];
        setlen(q, 3);
        setcode(q, 0x40 | semi);
        addPrim(ot, q);
    }
    if (arg4 != -1) {
        dm = (DR_MODE *)D_80199C90.draw->unk8;
        D_80199C90.draw->unk8 = (s32)dm + sizeof(DR_MODE);
        if ((u32)D_80199C90.draw->unk8 > (u32)D_80199C90.draw->unk4) {
            return;
        }
        func_8002E150(dm, 0, 0, (arg4 & 3) << 5, NULL);
        addPrim(ot, dm);
    }
}

JTBL_PAD();

/* MOA fdat208 func_800669B4 */
void func_8005E0D4(void) {
    SVECTOR rel;
    s32 range;
    s32 i;
    PActor *a;
    WorldObj *o;
    PEDraw *e;
    s32 k;
    s32 seen;
    s16 n;
    s32 x;

    if (((PRenderVl4 *)&D_80199C90)->room != NULL) {
        range = 0xFFFF;
        a = D_801D80E0;
        for (i = 2; i != 0; i--) {
            if (a->rec != NULL) {
                k = a->unk10.unk6;
                seen = 0;
                if (D_80199C90.visible[k >> 5] & (1 << (k & 0x1F))) {
                    func_8002A630(&((PRenderVl4 *)&D_80199C90)->view);
                    func_8002A6C0((MATRIX *)((u8 *)&((PRenderVl4 *)&D_80199C90)->viewTrans - 0x14));
                    if (func_8005E8EC(range, (SVECTOR *)&a->unk8, ((MotionCh *)&a->unk6C)->unk6,
                                      ((MotionCh *)&a->unk6C)->unk8) != 0) {
                        func_8005B0A4(a->unk8.unk6 + 0x80, (SVECTOR *)&a->unk8, (SVECTOR *)&a->unk10, a->model,
                                      (ColorRampSrc *)&a->unk150, a->unk164, k, 100, 120,
                                      ((MotionCh *)&a->unk6C)->unk6, ((MotionCh *)&a->unk6C)->unk8);
                        seen = 1;
                    }
                }
                n = a->unk30;
                if (n != -1 && (D_80199C90.visible[n >> 5] & (1 << (n & 0x1F)))) {
                    func_8002A630(&((PRenderVl4 *)&D_80199C90)->view);
                    func_8002A6C0((MATRIX *)((u8 *)&((PRenderVl4 *)&D_80199C90)->viewTrans - 0x14));
                    rel.vy = a->unk2C;
                    rel.vx = a->unk8.unk0;
                    rel.vz = a->unk8.unk4;
                    if (func_8005E8EC(range, &rel, ((MotionCh *)&a->unk6C)->unk6,
                                      (u32)((MotionCh *)&a->unk6C)->unk8 >> 2) != 0) {
                        func_8005AE8C(seen, a->unk8.unk6 + 0x80, &rel, (SVECTOR *)&a->unk10, (s32)a->model,
                                      100, 120);
                    }
                }
            }
            a++;
        }
        o = (WorldObj *)D_801D1618;
        for (i = 0x200; i != 0; i--) {
            s32 tmd;

            tmd = (u16)o->pos.pad;
            if (o->pos.pad == -1) {
                goto next;
            }
            if (!(o->flags & 0x8000)) {
                if (o->flags & 1) {
                    x = o->pos.vx;
                    if (((PRenderVl4 *)&D_80199C90)->view.t[0] >= x + (o->box[0] << 8)
                        && x + (o->box[3] << 8) >= ((PRenderVl4 *)&D_80199C90)->view.t[0]
                        && ((PRenderVl4 *)&D_80199C90)->view.t[1] >= o->pos.vy + (o->box[1] << 8)
                        && o->pos.vy + (o->box[4] << 8) >= ((PRenderVl4 *)&D_80199C90)->view.t[1]
                        && ((PRenderVl4 *)&D_80199C90)->view.t[2] >= o->pos.vz + (o->box[2] << 8)
                        && o->pos.vz + (o->box[5] << 8) >= ((PRenderVl4 *)&D_80199C90)->view.t[2]) {
                        if (o->flags & 2) {
                            func_8005BAE0(o->pos.vy - ((PRenderVl4 *)&D_80199C90)->view.t[1], o->unk28, o->unk29);
                        } else if (o->flags & 8) {
                            func_8005B49C(tmd + 0xA0, &o->pos, &((PRenderVl4 *)&D_80199C90)->areas[((AreaB *)D_801B46F0)[o->rot.pad].mat]);
                        } else if (o->flags & 0x20) {
                            k = o->rot.pad;
                            goto draw;
                        } else {
                            func_8005B3D0(tmd + 0xA0, &o->rot, &((PRenderVl4 *)&D_80199C90)->areas[((AreaB *)D_801B46F0)[o->rot.pad].mat]);
                        }
                    }
                } else {
                    k = o->rot.pad;
                    if (D_80199C90.visible[k >> 5] & (1 << (k & 0x1F))) {
                        func_8002A630(&((PRenderVl4 *)&D_80199C90)->view);
                        func_8002A6C0((MATRIX *)((u8 *)&((PRenderVl4 *)&D_80199C90)->viewTrans - 0x14));
                        if (func_8005E8EC(4000, &o->pos, 500, 500) != 0) {
                        draw:
                            func_8005A41C(o->pos.pad + 0xA0, &o->pos, &o->rot, (ModelInst **)&o->model, o->part, o->unk1A,
                                          0, 0xFF, 0, (s32)D_8003BC9C, (ColorRampSrc *)D_8008887C, 0, k, o->dz + 100,
                                          o->dz + 120, 0, 0);
                        }
                    }
                }
            }
        next:
            o++;
        }
        func_8005EA2C(range);
        range <<= 1;
        e = (PEDraw *)D_801DA47C;
        for (i = 0x100; i != 0; i--) {
            if (e->pos.pad == 0) {
                k = e->area;
                if (D_80199C90.visible[k >> 5] & (1 << (k & 0x1F))) {
                    func_8002A630(&((PRenderVl4 *)&D_80199C90)->view);
                    func_8002A6C0((MATRIX *)((u8 *)&((PRenderVl4 *)&D_80199C90)->viewTrans - 0x14));
                    x = e->kind;
                    switch (x) {
                    case 0:
                        if (func_8005E8EC(range, &e->pos, 500, 500) != 0) {
                            func_8005A41C(e->unkC4, &e->pos, (SVECTOR *)&e->unkBC, (ModelInst **)e->unkE0, e->unkC6,
                                          e->unkC8, 0, 0xFF, 0, (s32)D_8003BC9C, (ColorRampSrc *)e->unkCC, e->unkCA, k,
                                          100, 120, 0, 0);
                        }
                        break;
                    case 1:
                        if (!(func_80059950(&e->pos) & func_80059950((SVECTOR *)&e->unkBC))) {
                            func_8005CA70(&e->pos, (SVECTOR *)&e->unkBC, &D_80089208[(u16)e->unkC8], (u32 *)&e->unkC4,
                                          (s16)e->unkCA);
                        }
                        break;
                    case 2:
                        if (func_8005E8EC(range, &e->pos, e->unkBE, e->unkBE) != 0) {
                            func_8005D100(&e->pos, &D_80089208[e->unkBC], &D_80089208[e->unkBC].rgb, e->unkBE, e->unkC0);
                        }
                        break;
                    case 3:
                        if (func_8005E8EC(range, &e->pos, e->unkD2, e->unkD2) != 0) {
                            func_8005D67C(&e->pos, (SVECTOR *)&e->unkCA, (FaceTex *)&e->unkBC, e->unkD2);
                        }
                        break;
                    case 4:
                        if (func_8005E8EC(range, &e->pos, 500, 500) != 0) {
                            func_8005AD3C(e->unkBC, (u16)e->unkBE, &e->pos, (SVECTOR *)&e->unkC0, (s32)&e->unkC8,
                                          (s32)e->unkD0, 100, 120);
                        }
                        break;
                    case 5:
                        if (func_8005E8EC(range, &e->pos, e->unkBE, e->unkC0) != 0) {
                            func_8005D37C(&e->pos, &D_80089208[e->unkBC], e->unkBE, e->unkC0, e->unkC2);
                        }
                        break;
                    case 6:
                        if (func_8005E8EC(range, &e->pos, e->unkC2, e->unkC2) != 0) {
                            func_8005D100(&e->pos, &D_80089208[(u16)e->unkC0], (u32 *)&e->unkBC, e->unkC2, (s16)e->unkC4);
                        }
                        break;
                    }
                }
            }
            e++;
        }
    }
}

/* MOA fdat209 func_8006643C */
s32 func_8005E8AC(s32 x, s32 y) {
    s32 c;

    if (x < -0x4F) {
        c = 1;
    } else {
        c = (x >= 0x4F) << 1;
    }
    if (y < -0x73) {
        c |= 4;
    } else if (y >= 0x73) {
        c |= 8;
    }
    return c;
}

/* MOA fdat209 func_8006647C */
s32 func_8005E8EC(s32 far, SVECTOR *pos, s32 w, s32 h) {
    VECTOR *t = (VECTOR *)0x1F800300;
    s32 k;
    s32 x;
    s32 y;
    s32 sw;
    s32 sh;
    s32 out;

    gte_ldv0(pos);
    gte_rtv0tr();
    gte_stlvnl(t);
    t->vz += w;
    if (t->vz <= 0) {
        return 0;
    }
    if (far < t->vz) {
        return 0;
    }
    k = 0xA00000 / t->vz;
    x = (t->vx * k) >> 16;
    y = (t->vy * k) >> 16;
    sw = (w * k) >> 16;
    sh = (h * k) >> 16;
    out = func_8005E8AC(x - sw, y);
    out &= func_8005E8AC(x + sw, y);
    out &= func_8005E8AC(x - sw, y - sh);
    out &= func_8005E8AC(x + sw, y - sh);
    return out == 0;
}

/* MOA fdat207 func_80067E64 */
void func_8005EA2C(s32 view) {
    SprEntry *e;
    SprFrame *f;
    Material *area;
    u8 *prim;
    s32 last;
    s32 otz;
    s32 id;
    AreaB *ab;
    SprScratch *sp = (SprScratch *)0x1F800000;

    last = -1;
    sp->ot = D_80199C90.ot;
    sp->prim = (u8 *)D_80199C90.draw->unk8;
    sp->primEnd = D_80199C90.draw->unk4;
    {
        u32 *s;
        u32 *d;
        s32 i;
        s = (u32 *)&((PRenderVl4 *)&D_80199C90)->mats[8];
        d = (u32 *)&sp->local;
        for (i = 5; i != 0; i--) {
            *d++ = *s++;
        }
    }
    {
        u32 *s;
        u32 *d;
        s32 i;
        s = (u32 *)&((PRenderVl4 *)&D_80199C90)->view;
        d = (u32 *)&sp->view;
        for (i = 5; i != 0; i--) {
            *d++ = *s++;
        }
    }
    sp->unit.vx = 0x1000;
    sp->unit.vy = sp->unit.vz = 0;
    sp->view.t[0] = ((PRenderVl4 *)&D_80199C90)->viewTrans.vx;
    sp->view.t[1] = ((PRenderVl4 *)&D_80199C90)->viewTrans.vy;
    sp->view.t[2] = ((PRenderVl4 *)&D_80199C90)->viewTrans.vz;
    sp->count = 0x400;
    sp->cam.vx = ((PRenderVl4 *)&D_80199C90)->view.t[0];
    sp->cam.vy = ((PRenderVl4 *)&D_80199C90)->view.t[1];
    sp->cam.vz = ((PRenderVl4 *)&D_80199C90)->view.t[2];
    e = ((PRenderVl4 *)&D_80199C90)->spr;
    do {
        if (e->type == -1) goto next;
        id = (s16)e->id;
        if (!(D_80199C90.visible[id >> 5] & (1 << (id & 0x1F)))) goto next;
        gte_SetRotMatrix(&sp->view);
        gte_SetTransMatrix(&sp->view);
        if (func_8005E8EC(view, (SVECTOR *)e, 500, 500) == 0) goto next;
        ab = &((AreaB *)D_801B46F0)[(s16)e->id];
        if (ab->mat != last) {
            last = ab->mat;
            area = &((PRenderVl4 *)&D_80199C90)->areas[last];
            func_8002A7F0(area->back[0], area->back[1], area->back[2]);
            sp->fog = area->fog;
            if (sp->fog != 0) {
                u32 fg = sp->fog * 2;
                /* this build projects the fog with h = 80 (half scale) */
                func_800295C0(fg >> 4, fg >> 2, 80);
            }
        }
        sp->rel.vx = e->x - sp->cam.vx;
        sp->rel.vy = e->y - sp->cam.vy;
        sp->rel.vz = e->z - sp->cam.vz;
        gte_ldv0(&sp->rel);
        gte_rtv0();
        gte_stlvnl(sp->local.t);
        gte_SetRotMatrix(&sp->local);
        gte_SetTransMatrix(&sp->local);
        prim = sp->prim;
        sp->prim += sizeof(POLY_FT4);
        f = D_8008781C[e->type] + e->base + e->frame;
        gte_ldv3(&f->v[0], &f->v[1], &f->v[2]);
        gte_rtpt();
        *(u32 *)&FT4P->u0 = f->uv0;
        *(u32 *)&FT4P->u1 = f->uv1;
        gte_stsxy3(&FT4P->x0, &FT4P->x1, &FT4P->x2);
        gte_stszotz(&otz);
        if (otz != 0) {
            if (sp->fog == 0) {
                sp->dq = 0;
            } else {
                gte_stdp(&sp->dq);
            }
            gte_ldv0(&f->v[3]);
            gte_rtps();
            *(u16 *)&FT4P->u2 = f->uv2;
            *(u16 *)&FT4P->u3 = f->uv3;
            setlen(prim, 9);
            gte_stsxy(&FT4P->x3);
            gte_ldv0(&sp->unit);
            gte_ldrgb(&f->col);
            gte_lddp(sp->dq);
            gte_ncds();
            gte_strgb(&FT4P->r0);
            otz >>= 1;
            if (sp->rel.vy <= 0) {
                otz += 120;
            } else {
                otz += 100;
            }
            addPrim(sp->ot + otz, prim);
            if (e->period != 0 && D_80199C90.frame % e->period == 0) {
                if (++e->frame >= e->nframes) {
                    e->frame = 0;
                }
            }
        } else {
            sp->prim -= sizeof(POLY_FT4);
        }
    next:
        e++;
    } while (--sp->count);
    D_80199C90.draw->unk8 = (s32)sp->prim;
}

/* MOA fdat209 func_80066B10 */
/* The HUD's frame (fdat203 func_8005FC48's first-round half): the status marks and displays, then the radar and
   what the player's current row draws. */
void func_8005EF80(void) {
    MRender *h;
    BPlayerRow *r;
    Marker *m;
    s32 i;

    func_8004F79C();
    func_8004ED48();
    h = &D_80199C90;
    if (h->unk66BC == 0) {
        return;
    }
    if (D_8003BD00->unk2D6 == 0 || D_8003BD00->unk398->unk45 == 0x20) {
        return;
    }
    func_8002A630(&((PRenderVl4 *)h)->view);
    func_8002A6C0((MATRIX *)((u8 *)&((PRenderVl4 *)h)->viewTrans - 0x14));
    r = &D_8003BD00->rows[D_8003BD00->unk10];
    switch (r->unk0) {
    case 0:
        if (!(r->unkC & 4)) {
            func_800500E4(D_8003BD00->marks);
        }
        func_8004FC6C(r, D_8003BD00->marks);
        return;
    case 1:
        i = 8;
        m = D_8003BD00->marks;
        do {
            func_800503E4(m);
            m++;
        } while (--i != 0);
        func_8005060C((s32 *)D_8003BD00->unk78);
        func_8004FC6C(r, NULL);
        return;
    case 2:
        if (D_8003BD00->unk398->unk45 != 0x22) {
            if (D_8003BD00->unk278 != 1 && D_8003BD00->unk278 != 3
                && (D_8003BD00->unk278 != 2 || D_8003BD00->unk398->unk46 == 0xC0)) {
                return;
            }
        }
        func_80050728(D_8003BD00->marks);
        func_8004FC6C(r, D_8003BD00->marks);
        return;
    default:
        return;
    }
}

/* MOA fdat209 func_80066D0C */
void func_8005F140(s32 arg0, s32 arg1, s32 arg2) {
    CVECTOR *dst = (CVECTOR *)&D_800916E8[arg0 * 256] + arg1;
    CVECTOR *src = (CVECTOR *)&D_8008782C[arg0 * 256] + arg1;

    do {
        *dst++ = *src++;
    } while (--arg2 != 0);
}

/* MOA fdat209 func_80066D60 */
void func_8005F194(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *src;
    u8 *dst;
    s32 v;

    dst = &D_800916E8[arg0 * 256] + arg1 * 4;
    src = &D_8008782C[arg0 * 256] + arg1 * 4;
    do {
        v = ((src[0] * arg3) >> 12) + 64;
        if (v >= 256) {
            v = 255;
        }
        dst[0] = v;
        v = ((src[1] * arg3) >> 12) + 64;
        if (v >= 256) {
            v = 255;
        }
        dst[1] = v;
        v = ((src[2] * arg3) >> 12) + 64;
        if (v >= 256) {
            v = 255;
        }
        dst[2] = v;
        dst += 4;
        src += 4;
    } while (--arg2 != 0);
}

/* MOA fdat209 func_80066E34 */
void func_8005F268(void) {
    func_8005F194(0, 1, 8, (func_80029450(D_801A035C << 9) + 0x1400) >> 1);
}

/* MOA fdat209 func_80066E74 */
void func_8005F2A8(Area *a, s32 arg1) {
    AreaLamp *e;
    SVECTOR p;
    s32 n;
    s32 bits;
    s32 lit;
    s32 turns;
    s32 i;

    lit = ((u8 *)&a->flags)[3] & 0xF;
    if (lit == 0) {
        return;
    }
    bits = lit;
    turns = a->unk16;
    n = a->tmd + 0x104;
    D_80199C90.tmd = D_80199C90.files[n] + ((s32 *)D_80199C90.files[n])[2];
    e = ((AreaLamp **)D_80199C90.tmd)[9];
    for (i = 4; i != 0; e++, i--) {
        if (bits & 1) {
            func_80014260(&e->pos, &p, turns);
            p.vx = a->unk10 + (p.vx >> 2);
            p.vy = a->unk12 + (p.vy >> 2);
            p.vz = a->unk14 + (p.vz >> 2);
            func_80053E8C((s32)a, &p, e->kind & 0xFF, arg1, (e->kind & 0x8000) ? 0xFFFF : -2,
                          D_8008882C[a->flags >> 28][e->col], e->pos.pad >> 2);
        }
        bits >>= 1;
    }
}

/* MOA fdat209 func_80067004 */
void func_8005F438(void) {
    Area *a = ((PRenderVl4 *)&D_80199C90)->room;
    u16 *link;
    s32 n;
    s32 k;
    s32 x;

    if (a == NULL) {
        return;
    }
    func_8005F2A8(a, a - (Area *)D_801B46F0);
    n = a->nlinks;
    link = a->links;
    while (--n != -1) {
        x = *link++;
        k = x & 0x1FF;
        if (D_80199C90.visible[k >> 5] & (1 << (x & 0x1F))) {
            func_8005F2A8((Area *)D_801B46F0 + k, k);
        }
    }
}

/* MOA fdat209 func_800670C8 */
/* AC1 fdat204 func_8006176C: the frame's camera: the view matrix and its scaled copies, the view
   translation, the lights in camera space with their boxes, then the per-frame clears. */
void func_8005F4FC(void) {
    CamScratch *sp = (CamScratch *)0x1F800200;
    VolLight *l;
    s32 n;

    func_80014974(&((PRenderVl4 *)&D_80199C90)->cam.pos, &((PRenderVl4 *)&D_80199C90)->cam.ang, &((PRenderVl4 *)&D_80199C90)->mats[9], sp->unk10,
                  &((PRenderVl4 *)&D_80199C90)->view);
    {
        s16 *s = &((PRenderVl4 *)&D_80199C90)->mats[9].m[0][0];
        s16 *d = &((PRenderVl4 *)&D_80199C90)->mats[8].m[0][0];
        s32 i = 9;

        do {
            *d++ = *s++ >> 2;
        } while (--i);
    }
    {
        s16 *s = &((PRenderVl4 *)&D_80199C90)->view.m[0][0];
        s16 *d = &((PRenderVl4 *)&D_80199C90)->viewQ.m[0][0];
        s32 i = 9;

        do {
            *d++ = *s++ >> 2;
        } while (--i);
    }
    {
        s16 *s = &((PRenderVl4 *)&D_80199C90)->view.m[0][0];
        s16 *d = &((PRenderVl4 *)&D_80199C90)->mats[0].m[0][0];
        s32 i = 9;

        do {
            *d++ = *s++ >> 3;
        } while (--i);
    }
    func_80014040(&((PRenderVl4 *)&D_80199C90)->mats[0], &((PRenderVl4 *)&D_80199C90)->mats[1], 1);
    func_80014040(&((PRenderVl4 *)&D_80199C90)->mats[1], &((PRenderVl4 *)&D_80199C90)->mats[2], 1);
    func_80014040(&((PRenderVl4 *)&D_80199C90)->mats[2], &((PRenderVl4 *)&D_80199C90)->mats[3], 1);
    ((PRenderVl4 *)&D_80199C90)->mats[4] = ((PRenderVl4 *)&D_80199C90)->view;
    func_80014040(&((PRenderVl4 *)&D_80199C90)->mats[4], &((PRenderVl4 *)&D_80199C90)->mats[5], 1);
    func_80014040(&((PRenderVl4 *)&D_80199C90)->mats[5], &((PRenderVl4 *)&D_80199C90)->mats[6], 1);
    func_80014040(&((PRenderVl4 *)&D_80199C90)->mats[6], &((PRenderVl4 *)&D_80199C90)->mats[7], 1);
    sp->p.vx = ((PRenderVl4 *)&D_80199C90)->view.t[0] = ((PRenderVl4 *)&D_80199C90)->cam.pos.vx;
    sp->p.vy = ((PRenderVl4 *)&D_80199C90)->view.t[1] = ((PRenderVl4 *)&D_80199C90)->cam.pos.vy;
    sp->p.vz = ((PRenderVl4 *)&D_80199C90)->view.t[2] = ((PRenderVl4 *)&D_80199C90)->cam.pos.vz;
    sp->n.vx = -sp->p.vx;
    sp->n.vy = -sp->p.vy;
    sp->n.vz = -sp->p.vz;
    func_8002A410(&((PRenderVl4 *)&D_80199C90)->view, &sp->n, &((PRenderVl4 *)&D_80199C90)->viewTrans);
    func_8005F438();
    func_8002A6C0(&D_80033E10);
    l = ((PRenderVl4 *)&D_80199C90)->vlight;
    n = ((PRenderVl4 *)&D_80199C90)->nvlight;
    while (--n != -1) {
        sp->n.vx = l->x - sp->p.vx;
        sp->n.vy = l->y - sp->p.vy;
        sp->n.vz = l->z - sp->p.vz;
        gte_ldv0(&sp->n);
        gte_rtv0tr();
        gte_stsv(&l->cpos);
        l->min.vx = l->cpos.vx - l->radius;
        l->max.vx = l->cpos.vx + l->radius;
        l->min.vy = l->cpos.vy - l->radius;
        l->max.vy = l->cpos.vy + l->radius;
        l->min.vz = l->cpos.vz - l->radius;
        l->max.vz = l->cpos.vz + l->radius;
        l++;
    }
    func_80015ED8(D_80199C90.unkFrame, 0, 0x10);
    func_80015ED8(D_80199C90.visible, 0, 0x10);
    func_8005EF80();
    func_8005A0F4();
    func_8005E0D4();
}

/* MOA fdat209 func_80067404 */
/* AC1 fdat204 func_80061AD4: the split screen's frame. Each half's camera (a, b: NULL keeps the last) finds
   its area, both actors' models are posed, then each half is drawn into its ordering table with the other player's
   model shown only to its own view (bit 16 of unk250), the clock or, when the round has no time, the replay bar
   (the pad recorders' room), the round banners, and both tables linked into one; then AC1's warning when the
   packet area comes within 0x1000 bytes of its end. */
void func_8005F838(CamPose *a, CamPose *b) {
    char buf[12];
    PActor *o;
    PActor *p;
    PActor *q;
    s32 i;
    u32 *env0;
    u32 *env1;
    u32 *env2;
    u32 *env3;
    s32 t;
    s32 m;
    s32 n;
    s32 k;
    s32 f;
    char c;

    func_80017A3C();
    if (a != NULL) {
        ((PRenderVl4 *)&D_80199C90)->views[0].pose = *a;
    }
    if (b != NULL) {
        ((PRenderVl4 *)&D_80199C90)->views[1].pose = *b;
    }
    ((PRenderVl4 *)&D_80199C90)->views[0].area = func_8006B0B8(((PRenderVl4 *)&D_80199C90)->views[0].area, &((PRenderVl4 *)&D_80199C90)->views[0].pose.pos);
    ((PRenderVl4 *)&D_80199C90)->views[1].area = func_8006B0B8(((PRenderVl4 *)&D_80199C90)->views[1].area, &((PRenderVl4 *)&D_80199C90)->views[1].pose.pos);
    func_8005F268();
    func_8005411C();
    func_8005449C();
    func_80052C4C();
    o = D_801D80E0;
    i = 2;
    do {
        if (o->rec != NULL) {
            MotionCh *mc = (MotionCh *)&o->unk6C;

            func_80051B44((ModelInst **)&o->model, o->unk8.unk6 + 0x80, mc->mode, mc->frame, mc->aux, mc->unk1,
                          (s16)mc->time, &mc->unk12);
        }
        o++;
    } while (--i);
    env0 = (u32 *)D_80199C90.draw->unk8;
    D_80199C90.draw->unk8 = (s32)env0 + 0x40;
    env1 = (u32 *)D_80199C90.draw->unk8;
    D_80199C90.draw->unk8 = (s32)env1 + 0x40;
    env2 = (u32 *)D_80199C90.draw->unk8;
    D_80199C90.draw->unk8 = (s32)env2 + 0x40;
    env3 = (u32 *)D_80199C90.draw->unk8;
    D_80199C90.draw->unk8 = (s32)env3 + 0x40;
    p = D_801D80E0;
    q = &D_801D80E0[1];
    func_80053188(p->model);
    func_80053188(q->model);
    if ((D_800424E8.unk250.w >> 16) & 1) {
        func_800531E8((Obj80055E20 *)p->model, (u8 *)D_800424E8.unk39C->unk4);
    }
    D_80199C90.ot = D_80199C90.cur[0];
    ((PRenderVl4 *)&D_80199C90)->cam = ((PRenderVl4 *)&D_80199C90)->views[0].pose;
    D_8003BD00 = &D_800424E8;
    ((PRenderVl4 *)&D_80199C90)->room = (struct Area *)((PRenderVl4 *)&D_80199C90)->views[0].area;
    func_8005F4FC();
    func_8002E1A4(env0, (u8 *)D_80199C90.cur + 8);
    func_8002FFC0((u8 *)D_80199C90.ot + 0x7FFC, env0);
    if ((D_800424E8.unk250.w >> 16) & 1) {
        func_80053188(p->model);
    }
    if ((D_800424E8.unk5F0.w >> 16) & 1) {
        func_800531E8((Obj80055E20 *)q->model, (u8 *)(*(BTargetBlk **)((u8 *)&D_800424E8 + 0x74C))->unk4);
    }
    D_80199C90.ot = D_80199C90.cur[1];
    ((PRenderVl4 *)&D_80199C90)->cam = ((PRenderVl4 *)&D_80199C90)->views[1].pose;
    D_8003BD00 = (PPlayer *)((u8 *)&D_800424E8 + 0x3A8);
    ((PRenderVl4 *)&D_80199C90)->room = (struct Area *)((PRenderVl4 *)&D_80199C90)->views[1].area;
    func_8005F4FC();
    func_8002E1A4(env1, (u8 *)D_80199C90.cur + 0x64);
    func_8002FFC0((u8 *)D_80199C90.ot + 0x7FFC, env1);
    if (((u8 *)&D_80199C90.visible[0x10])[3] != 0) {
        func_8005B780(0, 0, 0x140, 0xF0, (CVECTOR *)&D_80199C90.visible[0x10], 2, 2);
    }
    if (D_8008F5B0.unk12 >= 0x10 && D_80199C90.unk66BC != 0) {
        if (D_8008F5B0.unk14 != 0) {
            t = (D_8008F5B0.unk14 - 1) * 100 / 22;
            m = t / 6000;
            func_800130C8((u8 *)buf, m, 2);
            func_800130C8((u8 *)buf + 3, t - m * 6000, 4);
            buf[2] = 'A';
            buf[8] = 0;
            c = buf[5];
            buf[5] = 0;
            buf[7] = buf[6];
            buf[6] = c;
            func_8004F840(0x7C, 0x12, 4, 0xF0, 0, buf);
            func_8004F840(0xC5, 0x1A, 4, 0x80, 0, buf + 6);
        } else {
            func_8005D924(&D_8008890C, &D_80088900, 0, D_80087614, 4, 2);
            {
                u8 *e0 = D_801DA3E0.cur - 0x3000;
                u8 *e1 = (&D_801DA3E0)[1].cur - 0x3000;

                n = D_801DA3E0.base - e0;
                k = (&D_801DA3E0)[1].base - e1;
            }
            if (k < n) {
                n = k;
            }
            if (n > 0) {
                D_80088910[1].unk0 = n * 0x4E / 0x3000 + 0x79;
                func_8005DE6C(D_80088910, &D_80087614[1], 1, 4, -1);
            }
        }
    }
    func_8005D924(&D_80088924, &D_80088918, 0, (s32 *)&D_80088918.rgb, 4, 0);
    func_8005D924(&D_80088934, &D_80088928, 0, (s32 *)&D_80088928.rgb, 4, 0);
    f = D_8008F5B0.unkC;
    if (f & 0x1000) {
        if (D_8008F5B0.unk12 < 0x17) {
            func_8005D924(&D_80088944, &D_80088938, 0, &D_800875F4, 4, 0);
        } else {
            func_8005D924(&D_80088954, &D_80088948, 0, &D_800875F4, 4, 0);
        }
    } else if ((D_800424F8 & 0x30) == 0x30) {
        func_8005D924(&D_80088964, &D_80088958, 0, &D_800875F4, 4, 0);
    } else if (f & 0x40) {
        func_8005D924(&D_80088974, &D_80088968, 0, &D_800875F4, 4, 0);
    } else if (f & 0x80) {
        func_8005D924(&D_80088984, &D_80088978, 0, &D_800875F4, 4, 0);
    }
    func_8002E1A4(env2, (u8 *)D_80199C90.cur + 0xC0);
    func_8002FFC0((u8 *)D_80199C90.ot + 0x14, env2);
    D_80199C90.ot = D_80199C90.cur[0];
    func_8002E1A4(env3, (u8 *)D_80199C90.cur + 0xC0);
    func_8002FFC0((u8 *)D_80199C90.ot + 0x7FFC, env3);
    func_80087468((P_TAG *)D_80199C90.cur[0], (u32)D_80199C90.cur[1] + 0x7FFC, (P_TAG *)D_80199C90.cur[1]);
    n = D_80199C90.draw->unk8 - D_80199C90.draw->unk0;
    if (D_800888BC < n) {
        D_800888BC = n;
    }
    if (0x23000 - D_800888BC < 0x1000) {
        D_800915E0.x = 100;
        D_800915E0.y = 100;
        ((void (*)())func_8004AAF8)(&D_800915E0, "!!! WARNING PRIM OVER !!!");
        D_800915E0.x = 100;
        D_800915E0.y = 110;
        ((void (*)())func_8004AAF8)(&D_800915E0, "!!! WARNING PRIM OVER !!!");
        D_800915E0.x = 100;
        D_800915E0.y = 120;
        ((void (*)())func_8004AAF8)(&D_800915E0, "!!! WARNING PRIM OVER !!!");
    }
    func_80054534();
    func_80052D3C();
    D_80199C90.frame++;
}

/* MOA fdat209 func_80067C70 */
void func_80060050(SVECTOR *v, s32 n) {
    ProjVtx *p = D_80199A68.vtx;

    do {
        gte_ldv0(v);
        gte_rtps();
        v++;
        gte_stsxy(&p->sxy);
        gte_stszotz(&p->sz);
        p++;
    } while (--n);
}

/* MOA fdat209 func_8005CEF8 */
void func_8006009C(long *opz, long sxy0, long sxy1, long sxy2) {
    gte_ldsxy3(sxy0, sxy1, sxy2);
    gte_nclip();
    gte_stopz(opz);
}

/* MOA fdat209 func_80067CE0 */
void func_800600C0(SVECTOR *v0, CVECTOR *rgb) {
    gte_ldv0(v0);
    gte_ldrgb(rgb);
    gte_nccs();
}

/* MOA fdat209 func_80067D00 */
void func_800600E0(TmdObj *obj, s32 palette, s32 otOfs) {
    u32 *pkt;
    u8 *vbase;
    ProjVtx *v0;
    ProjVtx *v1;
    ProjVtx *v2;
    ProjVtx *v3;
    s32 otz;
    u8 *prim;
    RenderScratch *sp = (RenderScratch *)0x1F800000;

    sp->nprim = obj->nprim;
    if (obj->nprim == 0) {
        return;
    }
    sp->col.r = sp->col.g = sp->col.b = 0x40;
    sp->shift3 = D_80199C8C + 15;
    sp->shift4 = D_80199C8C + 3;
    sp->ot = D_80199C90.ot + otOfs;
    vbase = (u8 *)D_80199C90.vtx;
    func_80060050(obj->vert, obj->nvert);
    sp->vert = obj->vert;
    sp->normal = obj->normal;
    sp->clut = D_800916E8 + palette * 256;
    pkt = obj->prim;
    sp->prim = (u8 *)D_80199C90.draw->unk8;
    sp->primEnd = D_80199C90.draw->unk4;
    do {
        sp->hdr.word = *pkt++;
        switch (sp->hdr.b.mode & 0xFD) {
        case 0x24: {
            PktFT3 *t = (PktFT3 *)pkt;

            v0 = (ProjVtx *)(vbase + t->v[0]);
            v1 = (ProjVtx *)(vbase + t->v[1]);
            v2 = (ProjVtx *)(vbase + t->v[2]);
            func_8006009C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            func_800600C0((SVECTOR *)(sp->normal + t->n), &sp->col);
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT3);
            *(u32 *)&FT3P->x0 = v0->sxy;
            *(u32 *)&FT3P->x1 = v1->sxy;
            *(u32 *)&FT3P->x2 = v2->sxy;
            *(u32 *)&FT3P->u0 = t->uv0;
            *(u32 *)&FT3P->u1 = t->uv1;
            *(u16 *)&FT3P->u2 = t->uv2;
            setlen(prim, 7);
            gte_strgb(&FT3P->r0);
            otz = (((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->ot + otz, prim);
            FT3P->code = (sp->hdr.b.mode & 2) | 0x24;
            break;
        }
        case 0x2C: {
            PktFT4 *q = (PktFT4 *)pkt;

            v0 = (ProjVtx *)(vbase + q->v[0]);
            v1 = (ProjVtx *)(vbase + q->v[1]);
            v2 = (ProjVtx *)(vbase + q->v[2]);
            func_8006009C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            func_800600C0((SVECTOR *)(sp->normal + q->n), &sp->col);
        ft4:
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT4);
            v3 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[3]);
            *(u32 *)&FT4P->x0 = v0->sxy;
            *(u32 *)&FT4P->x1 = v1->sxy;
            *(u32 *)&FT4P->x2 = v2->sxy;
            *(u32 *)&FT4P->x3 = v3->sxy;
            *(u32 *)&FT4P->u0 = ((PktFT4 *)pkt)->uv0;
            *(u32 *)&FT4P->u1 = ((PktFT4 *)pkt)->uv1;
            *(u16 *)&FT4P->u2 = ((PktFT4 *)pkt)->uv2;
            *(u16 *)&FT4P->u3 = ((PktFT4 *)pkt)->uv3;
            setlen(prim, 9);
            gte_strgb(&FT4P->r0);
            otz = ((v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->ot + otz, prim);
            FT4P->code = (sp->hdr.b.mode & 2) | 0x2C;
            break;
        }
        case 0x25: {
            PktFT3 *t = (PktFT3 *)pkt;

            v0 = (ProjVtx *)(vbase + t->v[0]);
            v1 = (ProjVtx *)(vbase + t->v[1]);
            v2 = (ProjVtx *)(vbase + t->v[2]);
            func_8006009C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv0(sp->normal + t->n);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (t->v[0] >> 1)))->pad);
            gte_lddp(v0->p);
            gte_ncds();
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT3);
            gte_strgb(&GT3P->r0);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (t->v[1] >> 1)))->pad);
            gte_lddp(v1->p);
            gte_ncds();
            *(u32 *)&GT3P->x0 = v0->sxy;
            *(u32 *)&GT3P->x1 = v1->sxy;
            *(u32 *)&GT3P->x2 = v2->sxy;
            gte_strgb(&GT3P->r1);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (t->v[2] >> 1)))->pad);
            gte_lddp(v2->p);
            gte_ncds();
            *(u32 *)&GT3P->u0 = t->uv0;
            *(u32 *)&GT3P->u1 = t->uv1;
            *(u16 *)&GT3P->u2 = t->uv2;
            setlen(prim, 9);
            GT3P->code = (sp->hdr.b.mode & 2) | 0x34;
            otz = (((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT3P->r2);
            break;
        }
        case 0x2D: {
            PktFT4 *q = (PktFT4 *)pkt;

            v0 = (ProjVtx *)(vbase + q->v[0]);
            v1 = (ProjVtx *)(vbase + q->v[1]);
            v2 = (ProjVtx *)(vbase + q->v[2]);
            func_8006009C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv0(sp->normal + q->n);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (q->v[0] >> 1)))->pad);
            gte_lddp(v0->p);
            gte_ncds();
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT4);
            gte_strgb(&GT4P->r0);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (q->v[1] >> 1)))->pad);
            gte_lddp(v1->p);
            gte_ncds();
            v3 = (ProjVtx *)(vbase + q->v[3]);
            *(u32 *)&GT4P->x0 = v0->sxy;
            *(u32 *)&GT4P->x1 = v1->sxy;
            *(u32 *)&GT4P->x2 = v2->sxy;
            *(u32 *)&GT4P->x3 = v3->sxy;
            gte_strgb(&GT4P->r1);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (q->v[2] >> 1)))->pad);
            gte_lddp(v2->p);
            gte_ncds();
            *(u32 *)&GT4P->u0 = q->uv0;
            *(u32 *)&GT4P->u1 = q->uv1;
            *(u16 *)&GT4P->u2 = q->uv2;
            *(u16 *)&GT4P->u3 = q->uv3;
            gte_strgb(&GT4P->r2);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (q->v[3] >> 1)))->pad);
            gte_lddp(v3->p);
            gte_ncds();
            setlen(prim, 12);
            GT4P->code = (sp->hdr.b.mode & 2) | 0x3C;
            otz = ((v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT4P->r3);
            break;
        }
        case 0x6C: {
            PktFT4 *q = (PktFT4 *)pkt;

            func_800600C0((SVECTOR *)(sp->normal + q->n), &sp->col);
            v0 = (ProjVtx *)(vbase + q->v[0]);
            v1 = (ProjVtx *)(vbase + q->v[1]);
            v2 = (ProjVtx *)(vbase + q->v[2]);
            goto ft4;
        }
        }
        pkt += sp->hdr.b.ilen;
    } while (--sp->nprim);
    D_80199C90.draw->unk8 = (s32)sp->prim;
}

/* MOA fdat209 func_8006861C */
void func_800609FC(DrawPart *p) {
    Material *cur;
    void *e;
    TmdObj *obj;

    cur = NULL;
    for (; p->mtx != -1; p++) {
        if (cur != p->mat) {
            cur = p->mat;
            func_8002A690((MATRIX *)cur->color);
            func_8002A7F0(cur->back[0], cur->back[1], cur->back[2]);
            {
                u32 f = cur->fog * 2;
                func_800295C0(f >> 5, f >> 3, 80); /* this build: h = 80 */
            }
        }
        gte_SetLightMatrix(&cur->light[p->mtx]);
        gte_SetRotMatrix(&((PRenderVl4 *)&D_80199C90)->mats[p->mtx]);
        gte_SetTransMatrix((MATRIX *)((u8 *)p - 0x14));
        e = D_80199C90.files[p->model->unk1E + 0x104];
        obj = (TmdObj *)((u8 *)e + ((s32 *)e)[2] + p->objOfs);
        if (cur->fog == 0) {
            func_800600E0(obj, p->model->unk30 >> 28, 120);
        } else {
            func_80060C0C(obj, p->model->unk30 >> 28, 120);
        }
    }
}

/* MOA fdat209 func_800687D8 */
void func_80060BB8(SVECTOR *v, s32 n) {
    ProjVtx *p = D_80199A68.vtx;

    do {
        gte_ldv0(v);
        gte_rtps();
        v++;
        gte_stsxy(&p->sxy);
        gte_stdp(&p->p);
        gte_stszotz(&p->sz);
        p++;
    } while (--n);
}

/* MOA fdat209 func_8006882C */
void func_80060C0C(TmdObj *obj, s32 palette, s32 otOfs) {
    u32 *pkt;
    u8 *vbase;
    ProjVtx *v0;
    ProjVtx *v1;
    ProjVtx *v2;
    ProjVtx *v3;
    s32 otz;
    u8 *prim;
    RenderScratch *sp = (RenderScratch *)0x1F800000;

    sp->nprim = obj->nprim;
    if (obj->nprim == 0) {
        return;
    }
    sp->col.r = sp->col.g = sp->col.b = 0x40;
    sp->shift3 = D_80199C8C + 15;
    sp->shift4 = D_80199C8C + 3;
    sp->ot = D_80199C90.ot + otOfs;
    vbase = (u8 *)D_80199C90.vtx;
    func_80060BB8(obj->vert, obj->nvert);
    sp->vert = obj->vert;
    sp->normal = obj->normal;
    sp->clut = D_800916E8 + palette * 256;
    pkt = obj->prim;
    sp->prim = (u8 *)D_80199C90.draw->unk8;
    sp->primEnd = D_80199C90.draw->unk4;
    do {
        sp->hdr.word = *pkt++;
        switch (sp->hdr.b.mode & 0xFD) {
        case 0x24: {
            PktFT3 *t = (PktFT3 *)pkt;

            v0 = (ProjVtx *)(vbase + t->v[0]);
            v1 = (ProjVtx *)(vbase + t->v[1]);
            v2 = (ProjVtx *)(vbase + t->v[2]);
            func_8006161C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            func_80061640((SVECTOR *)(sp->normal + t->n), &sp->col);
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT3);
            gte_strgb(&sp->lit);
            gte_ldrgb(&sp->lit);
            func_80061660(v0->p);
            *(u32 *)&GT3P->x0 = v0->sxy;
            *(u32 *)&GT3P->x1 = v1->sxy;
            *(u32 *)&GT3P->x2 = v2->sxy;
            gte_strgb(&GT3P->r0);
            func_80061660(v1->p);
            *(u32 *)&GT3P->u0 = t->uv0;
            *(u32 *)&GT3P->u1 = t->uv1;
            *(u16 *)&GT3P->u2 = t->uv2;
            gte_strgb(&GT3P->r1);
            func_80061660(v2->p);
            setlen(prim, 9);
            GT3P->code = (sp->hdr.b.mode & 2) | 0x34;
            otz = (((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT3P->r2);
            break;
        }
        case 0x2C: {
            PktFT4 *q = (PktFT4 *)pkt;

            v0 = (ProjVtx *)(vbase + q->v[0]);
            v1 = (ProjVtx *)(vbase + q->v[1]);
            v2 = (ProjVtx *)(vbase + q->v[2]);
            func_8006161C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            func_80061640((SVECTOR *)(sp->normal + q->n), &sp->col);
        ft4:
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT4);
            v3 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[3]);
            gte_strgb(&sp->lit);
            gte_ldrgb(&sp->lit);
            func_80061660(v0->p);
            *(u32 *)&GT4P->x0 = v0->sxy;
            *(u32 *)&GT4P->x1 = v1->sxy;
            *(u32 *)&GT4P->x2 = v2->sxy;
            *(u32 *)&GT4P->x3 = v3->sxy;
            gte_strgb(&GT4P->r0);
            func_80061660(v1->p);
            *(u32 *)&GT4P->u0 = ((PktFT4 *)pkt)->uv0;
            *(u32 *)&GT4P->u1 = ((PktFT4 *)pkt)->uv1;
            *(u16 *)&GT4P->u2 = ((PktFT4 *)pkt)->uv2;
            *(u16 *)&GT4P->u3 = ((PktFT4 *)pkt)->uv3;
            gte_strgb(&GT4P->r1);
            func_80061660(v2->p);
            setlen(prim, 12);
            gte_strgb(&GT4P->r2);
            func_80061660(v3->p);
            GT4P->code = (sp->hdr.b.mode & 2) | 0x3C;
            otz = ((v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT4P->r3);
            break;
        }
        case 0x25: {
            PktFT3 *t = (PktFT3 *)pkt;

            v0 = (ProjVtx *)(vbase + t->v[0]);
            v1 = (ProjVtx *)(vbase + t->v[1]);
            v2 = (ProjVtx *)(vbase + t->v[2]);
            func_8006161C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv0(sp->normal + t->n);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (t->v[0] >> 1)))->pad);
            gte_lddp(v0->p);
            gte_ncds();
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT3);
            gte_strgb(&GT3P->r0);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (t->v[1] >> 1)))->pad);
            gte_lddp(v1->p);
            gte_ncds();
            *(u32 *)&GT3P->x0 = v0->sxy;
            *(u32 *)&GT3P->x1 = v1->sxy;
            *(u32 *)&GT3P->x2 = v2->sxy;
            gte_strgb(&GT3P->r1);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (t->v[2] >> 1)))->pad);
            gte_lddp(v2->p);
            gte_ncds();
            *(u32 *)&GT3P->u0 = t->uv0;
            *(u32 *)&GT3P->u1 = t->uv1;
            *(u16 *)&GT3P->u2 = t->uv2;
            setlen(prim, 9);
            GT3P->code = (sp->hdr.b.mode & 2) | 0x34;
            otz = (((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT3P->r2);
            break;
        }
        case 0x2D: {
            PktFT4 *q = (PktFT4 *)pkt;

            v0 = (ProjVtx *)(vbase + q->v[0]);
            v1 = (ProjVtx *)(vbase + q->v[1]);
            v2 = (ProjVtx *)(vbase + q->v[2]);
            func_8006161C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv0(sp->normal + q->n);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (q->v[0] >> 1)))->pad);
            gte_lddp(v0->p);
            gte_ncds();
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT4);
            gte_strgb(&GT4P->r0);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (q->v[1] >> 1)))->pad);
            gte_lddp(v1->p);
            gte_ncds();
            v3 = (ProjVtx *)(vbase + q->v[3]);
            *(u32 *)&GT4P->x0 = v0->sxy;
            *(u32 *)&GT4P->x1 = v1->sxy;
            *(u32 *)&GT4P->x2 = v2->sxy;
            *(u32 *)&GT4P->x3 = v3->sxy;
            gte_strgb(&GT4P->r1);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (q->v[2] >> 1)))->pad);
            gte_lddp(v2->p);
            gte_ncds();
            *(u32 *)&GT4P->u0 = q->uv0;
            *(u32 *)&GT4P->u1 = q->uv1;
            *(u16 *)&GT4P->u2 = q->uv2;
            *(u16 *)&GT4P->u3 = q->uv3;
            gte_strgb(&GT4P->r2);
            gte_ldrgb(sp->clut + ((SVECTOR *)((u8 *)sp->vert + (q->v[3] >> 1)))->pad);
            gte_lddp(v3->p);
            gte_ncds();
            setlen(prim, 12);
            GT4P->code = (sp->hdr.b.mode & 2) | 0x3C;
            otz = ((v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT4P->r3);
            break;
        }
        case 0x6C: {
            PktFT4 *q = (PktFT4 *)pkt;

            func_80061640((SVECTOR *)(sp->normal + q->n), &sp->col);
            v0 = (ProjVtx *)(vbase + q->v[0]);
            v1 = (ProjVtx *)(vbase + q->v[1]);
            v2 = (ProjVtx *)(vbase + q->v[2]);
            goto ft4;
        }
        }
        pkt += sp->hdr.b.ilen;
    } while (--sp->nprim);
    D_80199C90.draw->unk8 = (s32)sp->prim;
}

/* MOA fdat209 func_8005DFCC */
void func_800615DC(SVECTOR *v0, CVECTOR *rgb, long p) {
    gte_ldv0(v0);
    gte_ldrgb(rgb);
    gte_lddp(p);
    gte_ncds();
}

/* MOA fdat209 func_80060C98 */
void func_80061600(CVECTOR *rgb, long p) {
    gte_ldrgb(rgb);
    gte_lddp(p);
    gte_ncds();
}

/* MOA fdat209 func_8005CEF8 */
void func_8006161C(long *opz, long sxy0, long sxy1, long sxy2) {
    gte_ldsxy3(sxy0, sxy1, sxy2);
    gte_nclip();
    gte_stopz(opz);
}

/* MOA fdat209 func_80067CE0 */
void func_80061640(SVECTOR *v0, CVECTOR *rgb) {
    gte_ldv0(v0);
    gte_ldrgb(rgb);
    gte_nccs();
}

/* MOA fdat209 func_80069280 */
void func_80061660(long p) {
    gte_lddp(p);
    gte_dpcs();
}

/* MOA fdat207 func_8006A468 */
void func_80061678(u16 idx, s32 otOfs) {
    u32 *pkt;
    u8 *vbase;
    ProjVtx *v0;
    ProjVtx *v1;
    ProjVtx *v2;
    ProjVtx *v3;
    u8 *prim;
    s32 otz;
    RenderScratchB *sp = (RenderScratchB *)0x1F800000;

    sp->obj = (TmdObj *)(D_80199C90.tmd + (idx * 32 + 0xC) - idx * 4);
    if (sp->obj->nprim == 0) {
        return;
    }
    sp->nprim = sp->obj->nprim;
    sp->col.r = sp->col.g = sp->col.b = 0x40;
    sp->shift3 = D_80199C8C + 15;
    sp->shift4 = D_80199C8C + 3;
    sp->ot = D_80199C90.ot + otOfs;
    vbase = (u8 *)D_80199C90.vtx;
    if (((PRenderVl4 *)&D_80199C90)->depthCue == 0) {
        func_80061BB4(sp->obj->vert, sp->obj->nvert);
    } else {
        func_80060BB8(sp->obj->vert, sp->obj->nvert);
    }
    sp->normal = sp->obj->normal;
    sp->vert = D_80199C90.vtxSrc;
    pkt = sp->obj->prim;
    sp->prim = (u8 *)D_80199C90.draw->unk8;
    sp->primEnd = D_80199C90.draw->unk4;
    do {
        sp->hdr.word = *pkt++;
        switch (sp->hdr.b.mode & 0xFC) {
        case 0x24: {
            PktFT3 *t = (PktFT3 *)pkt;

            v0 = (ProjVtx *)(vbase + t->v[0]);
            v1 = (ProjVtx *)(vbase + t->v[1]);
            v2 = (ProjVtx *)(vbase + t->v[2]);
            func_8006161C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            func_800615DC((SVECTOR *)(sp->normal + t->n), &v0->col, v0->p);
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT3);
            gte_strgb(&GT3P->r0);
            func_80061600(&v1->col, v1->p);
            *(u32 *)&GT3P->x0 = v0->sxy;
            *(u32 *)&GT3P->x1 = v1->sxy;
            *(u32 *)&GT3P->x2 = v2->sxy;
            gte_strgb(&GT3P->r1);
            func_80061600(&v2->col, v2->p);
            *(u32 *)&GT3P->u0 = t->uv0;
            *(u32 *)&GT3P->u1 = t->uv1;
            *(u16 *)&GT3P->u2 = t->uv2;
            setlen(prim, 9);
            GT3P->code = (sp->hdr.b.mode & 2) | 0x34;
            otz = (((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT3P->r2);
            break;
        }
        case 0x2C: {
            PktFT4 *q = (PktFT4 *)pkt;

            v0 = (ProjVtx *)(vbase + q->v[0]);
            v1 = (ProjVtx *)(vbase + q->v[1]);
            v2 = (ProjVtx *)(vbase + q->v[2]);
            func_8006161C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            func_800615DC((SVECTOR *)(sp->normal + q->n), &v0->col, v0->p);
        gt4:
            prim = sp->prim;
            v3 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[3]);
            sp->prim += sizeof(POLY_GT4);
            gte_strgb(&GT4P->r0);
            func_80061600(&v1->col, v1->p);
            *(u32 *)&GT4P->x0 = v0->sxy;
            *(u32 *)&GT4P->x1 = v1->sxy;
            *(u32 *)&GT4P->x2 = v2->sxy;
            *(u32 *)&GT4P->x3 = v3->sxy;
            gte_strgb(&GT4P->r1);
            func_80061600(&v2->col, v2->p);
            *(u32 *)&GT4P->u0 = ((PktFT4 *)pkt)->uv0;
            *(u32 *)&GT4P->u1 = ((PktFT4 *)pkt)->uv1;
            *(u16 *)&GT4P->u2 = ((PktFT4 *)pkt)->uv2;
            *(u16 *)&GT4P->u3 = ((PktFT4 *)pkt)->uv3;
            gte_strgb(&GT4P->r2);
            func_80061600(&v3->col, v3->p);
            setlen(prim, 12);
            GT4P->code = (sp->hdr.b.mode & 2) | 0x3C;
            otz = ((v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT4P->r3);
            break;
        }
        case 0x6C: {
            PktFT4 *q = (PktFT4 *)pkt;

            v0 = (ProjVtx *)(vbase + q->v[0]);
            func_800615DC((SVECTOR *)(sp->normal + q->n), &v0->col, v0->p);
            v1 = (ProjVtx *)(vbase + q->v[1]);
            v2 = (ProjVtx *)(vbase + q->v[2]);
            goto gt4;
        }
        }
        pkt += sp->hdr.b.ilen;
    } while (--sp->nprim);
    D_80199C90.draw->unk8 = (s32)sp->prim;
}

/* MOA fdat209 func_800697D4 */
void func_80061BB4(SVECTOR *v, s32 n) {
    ProjVtx *p = D_80199A68.vtx;

    do {
        gte_ldv0(v);
        gte_rtps();
        v++;
        p->p = 0;
        gte_stsxy(&p->sxy);
        gte_stszotz(&p->sz);
        p++;
    } while (--n);
}

/* MOA fdat209 func_80069828 */
void func_80061C08(u16 arg0, s32 arg1, s32 arg2, u16 arg3, s32 arg4) {
    func_80062850(arg2);
    if (arg3 == 0) {
        func_80061D90(arg0, arg1, arg4);
    } else {
        func_800630C8(arg0, arg1, arg3, arg4);
    }
}

/* MOA fdat207 func_8006AA70 */
void func_80061C80(s32 n) {
    ProjVtx *p = D_80199C90.vtx;
    SVECTOR *v = D_80199C90.vtxSrc;
    ProjVtx *q;

    do {
        if (((PRenderVl4 *)&D_80199C90)->depthCue != 0) {
            gte_ldv0(v);
            gte_rtps();
            v++;
            do {
                gte_stsxy(&p->sxy);
            } while (0);
            gte_stdp(&p->p);
            gte_stszotz(&p->sz);
        } else {
            q = p;
            gte_ldv0(v);
            gte_rtps();
            v++;
            q->p = 0;
            do {
                gte_stsxy(&p->sxy);
            } while (0);
            gte_stszotz(&p->sz);
        }
        do {
            p++;
        } while (0);
    } while (--n);
}

/* MOA fdat209 func_8005CEF8 */
void func_80061D2C(long *opz, long sxy0, long sxy1, long sxy2) {
    gte_ldsxy3(sxy0, sxy1, sxy2);
    gte_nclip();
    gte_stopz(opz);
}

/* MOA fdat209 func_8005DFCC */
void func_80061D50(SVECTOR *v0, CVECTOR *rgb, long p) {
    gte_ldv0(v0);
    gte_ldrgb(rgb);
    gte_lddp(p);
    gte_ncds();
}

/* MOA fdat209 func_80060C98 */
void func_80061D74(CVECTOR *rgb, long p) {
    gte_ldrgb(rgb);
    gte_lddp(p);
    gte_ncds();
}

/* MOA fdat209 func_800699B0 */
void func_80061D90(u16 arg0, s32 arg1, s32 arg2) {
    u32 *pkt;
    ProjVtx *v0;
    ProjVtx *v1;
    ProjVtx *v2;
    ProjVtx *v3;
    s32 otz;
    u8 *prim;
    u8 *vbase;
    RenderScratchL *sp = (RenderScratchL *)0x1F800000;

    sp->near = 0;
    sp->shift3 = D_80199C8C + 15;
    sp->shift4 = D_80199C8C + 3;
    sp->ot = D_80199C90.ot + arg1;
    vbase = (u8 *)D_80199C90.vtx;
    sp->obj = (TmdObj *)(D_80199C90.tmd + (arg0 * 32 + 0xC) - arg0 * 4);
    if (sp->obj->nvert == 0) {
        return;
    }
    func_800642E4();
    gte_ldrgb(&sp->acc);
    if (arg2 != 0) {
        func_80061C80(sp->obj->nvert + sp->obj->nextra);
        sp->nprim = sp->obj->nprim + (sp->obj->unkE & 0x1FF);
    } else {
        func_80061C80(sp->obj->nvert);
        sp->nprim = sp->obj->nprim;
    }
    sp->normal = sp->obj->normal;
    pkt = sp->obj->prim;
    sp->nprim = sp->obj->nprim;
    if (arg2 != 0) {
        sp->nprim += sp->obj->unkE & 0x1FF;
    }
    sp->prim = (u8 *)D_80199C90.draw->unk8;
    sp->primEnd = D_80199C90.draw->unk4;
    if ((u32)sp->primEnd < (u32)(sp->prim + sp->nprim * 4 + sp->nprim * 16 + sp->nprim * 32)) {
        return;
    }
    while (sp->nprim-- != 0) {
        sp->hdr.word = *pkt++;
        switch (sp->hdr.b.mode & 0xFC) {
        case 0x24: {
            PktFT3 *k = (PktFT3 *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            func_80061D2C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv0(sp->normal + k->n);
            gte_lddp(v0->p);
            gte_ncds();
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT3);
            *(u32 *)&FT3P->x0 = v0->sxy;
            *(u32 *)&FT3P->x1 = v1->sxy;
            *(u32 *)&FT3P->x2 = v2->sxy;
            *(u32 *)&FT3P->u0 = k->uv0;
            *(u32 *)&FT3P->u1 = k->uv1;
            *(u16 *)&FT3P->u2 = k->uv2;
            setlen(prim, 7);
            otz = ((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&FT3P->r0);
            FT3P->code = sp->hdr.b.mode & 0xFE;
            break;
        }
        case 0x2C: {
            PktFT4 *k = (PktFT4 *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            func_80061D2C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv0(sp->normal + k->n);
            gte_lddp(v0->p);
            gte_ncds();
            prim = sp->prim;
            v3 = (ProjVtx *)(vbase + k->v[3]);
            sp->prim += sizeof(POLY_FT4);
            *(u32 *)&FT4P->x0 = v0->sxy;
            *(u32 *)&FT4P->x1 = v1->sxy;
            *(u32 *)&FT4P->x2 = v2->sxy;
            *(u32 *)&FT4P->x3 = v3->sxy;
            *(u32 *)&FT4P->u0 = k->uv0;
            *(u32 *)&FT4P->u1 = k->uv1;
            *(u16 *)&FT4P->u2 = k->uv2;
            *(u16 *)&FT4P->u3 = k->uv3;
            setlen(prim, 9);
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&FT4P->r0);
            FT4P->code = sp->hdr.b.mode & 0xFE;
            break;
        }
        case 0x34: {
            PktGT3 *k = (PktGT3 *)pkt;

            v0 = (ProjVtx *)(vbase + k->nv[0].v);
            v1 = (ProjVtx *)(vbase + k->nv[1].v);
            v2 = (ProjVtx *)(vbase + k->nv[2].v);
            func_80061D2C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv3(sp->normal + k->nv[0].n, sp->normal + k->nv[1].n, sp->normal + k->nv[2].n);
            gte_lddp(v0->p);
            gte_ncdt();
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT3);
            *(u32 *)&GT3P->x0 = v0->sxy;
            *(u32 *)&GT3P->x1 = v1->sxy;
            *(u32 *)&GT3P->x2 = v2->sxy;
            *(u32 *)&GT3P->u0 = k->uv0;
            *(u32 *)&GT3P->u1 = k->uv1;
            *(u16 *)&GT3P->u2 = k->uv2;
            setlen(prim, 9);
            otz = ((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb3(&GT3P->r0, &GT3P->r1, &GT3P->r2);
            GT3P->code = sp->hdr.b.mode & 0xFE;
            break;
        }
        case 0x3C: {
            PktGT4 *k = (PktGT4 *)pkt;

            v0 = (ProjVtx *)(vbase + k->nv[0].v);
            v1 = (ProjVtx *)(vbase + k->nv[1].v);
            v2 = (ProjVtx *)(vbase + k->nv[2].v);
            func_80061D2C(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv3(sp->normal + k->nv[0].n, sp->normal + k->nv[1].n, sp->normal + k->nv[2].n);
            gte_lddp(v0->p);
            gte_ncdt();
            prim = sp->prim;
            v3 = (ProjVtx *)(vbase + k->nv[3].v);
            sp->prim += sizeof(POLY_GT4);
            *(u32 *)&GT4P->x0 = v0->sxy;
            *(u32 *)&GT4P->x1 = v1->sxy;
            *(u32 *)&GT4P->x2 = v2->sxy;
            *(u32 *)&GT4P->x3 = v3->sxy;
            gte_strgb3(&GT4P->r0, &GT4P->r1, &GT4P->r2);
            gte_ldv0(sp->normal + k->nv[3].n);
            /* retail lights the fourth corner with corner 0's depth-cue value */
            gte_lddp(v0->p);
            gte_ncds();
            *(u32 *)&GT4P->u0 = k->uv0;
            *(u32 *)&GT4P->u1 = k->uv1;
            *(u16 *)&GT4P->u2 = k->uv2;
            *(u16 *)&GT4P->u3 = k->uv3;
            setlen(prim, 12);
            GT4P->code = sp->hdr.b.mode & 0xFE;
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT4P->r3);
            break;
        }
        case 0xA4: {
            PktF3U *k = (PktF3U *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT3);
            *(u32 *)&FT3P->x0 = v0->sxy;
            *(u32 *)&FT3P->x1 = v1->sxy;
            *(u32 *)&FT3P->x2 = v2->sxy;
            *(u32 *)&FT3P->r0 = k->rgb;
            *(u32 *)&FT3P->u0 = k->uv0;
            *(u32 *)&FT3P->u1 = k->uv1;
            *(u16 *)&FT3P->u2 = k->uv2;
            setlen(prim, 7);
            FT3P->code = sp->hdr.b.mode & 0x7F;
            otz = ((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            break;
        }
        case 0xAC: {
            PktF4U *k = (PktF4U *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            v3 = (ProjVtx *)(vbase + k->v[3]);
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT4);
            *(u32 *)&FT4P->x0 = v0->sxy;
            *(u32 *)&FT4P->x1 = v1->sxy;
            *(u32 *)&FT4P->x2 = v2->sxy;
            *(u32 *)&FT4P->x3 = v3->sxy;
            *(u32 *)&FT4P->r0 = k->rgb;
            *(u32 *)&FT4P->u0 = k->uv0;
            *(u32 *)&FT4P->u1 = k->uv1;
            *(u16 *)&FT4P->u2 = k->uv2;
            *(u16 *)&FT4P->u3 = k->uv3;
            setlen(prim, 9);
            FT4P->code = sp->hdr.b.mode & 0x7F;
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            break;
        }
        }
        pkt += sp->hdr.b.ilen;
    }
    D_80199C90.draw->unk8 = (s32)sp->prim;
}

/* AC1 fdat204 func_80064B94 */
void func_80062850(u32 arg0) {
    LightScratch *sc = (LightScratch *)0x1F800000;
    PointLight *sl = sc->light;
    VolLight *l = ((PRenderVl4 *)&D_80199C90)->vlight;
    s32 i = ((PRenderVl4 *)&D_80199C90)->nvlight;

    sc->nlights = 0;
    while (--i != -1) {
        if (arg0 & 1) {
            sl->x = l->cpos.vx << D_80199C8C;
            sl->y = l->cpos.vy << D_80199C8C;
            sl->z = l->cpos.vz << D_80199C8C;
            sl->min.vx = l->min.vx << D_80199C8C;
            sl->max.vx = l->max.vx << D_80199C8C;
            sl->min.vy = l->min.vy << D_80199C8C;
            sl->max.vy = l->max.vy << D_80199C8C;
            sl->min.vz = l->min.vz << D_80199C8C;
            sl->max.vz = l->max.vz << D_80199C8C;
            *(u32 *)((u8 *)sl + 0x18) = *(u32 *)&l->col;
            sl->radius = l->radius << D_80199C8C;
            sl++;
            if (++sc->nlights >= 4) {
                return;
            }
        }
        arg0 >>= 1;
        l++;
    }
}

/* MOA fdat209 func_8006A5A8 */
void func_80062988(ModelInst *model, ModelInfo *info, s32 otOfs, s32 lights, u16 mask, s32 extra,
                   s32 base) {
    ModelScratchL *sp = (ModelScratchL *)0x1F800000;
    AnimPart *p;
    s32 n;
    s32 idx;

    p = model->parts;
    n = info->nparts;
    func_80062850(lights);
    {
        u32 *s;
        u32 *d;
        s32 i;
        s = (u32 *)&D_800A26E8;
        d = (u32 *)&sp->S;
        for (i = 5; i != 0; i--) {
            *d++ = *s++;
        }
    }
    sp->S.t[0] = D_800A26E8.t[0];
    sp->S.t[1] = D_800A26E8.t[1];
    sp->S.t[2] = D_800A26E8.t[2];
    for (n--; n != -1; p++, n--) {
        if (p->obj >= 0) {
            gte_SetRotMatrix(&sp->S);
            gte_SetTransMatrix(&sp->S);
            gte_ldlv0(p->world.t);
            gte_rtv0tr();
            gte_stlvnl(&sp->t);
            gte_ldclmv(&p->world.m[0][0]);
            gte_rtir();
            gte_stclmv(&sp->R.m[0][0]);
            gte_ldclmv(&p->world.m[0][1]);
            gte_rtir();
            gte_stclmv(&sp->R.m[0][1]);
            gte_ldclmv(&p->world.m[0][2]);
            gte_rtir();
            gte_stclmv(&sp->R.m[0][2]);
            gte_SetRotMatrix(&sp->R);
            gte_SetTransMatrix((MATRIX *)((u8 *)&sp->t - 0x14));
            idx = p->obj + base;
            D_80199C90.vtxSrc = ((TmdObj *)(D_80199C90.tmd + (idx * 32 + 0xC) - idx * 4))->vert;
            if (mask == 0) {
                func_80061D90(idx, otOfs, (1 << p->obj) & extra);
            } else {
                func_800630C8(idx, otOfs, mask, (1 << p->obj) & extra);
            }
        }
    }
}

/* MOA fdat207 func_8006BA7C */
void func_80062C8C(ColorObj *o, u16 mask, s32 extra) {
    ProjVtx *p = D_80199C90.vtx;
    SVECTOR *v = D_80199C90.vtxSrc;
    s32 n = o->mesh->nvert;
    CVECTOR *ramp;
    CVECTOR *e;
    s32 shift;
    s32 f;
    s32 k;
    s32 nib;
    s32 r;
    s32 g;
    s32 b;

    if (mask == 0xF) {
        ramp = D_800915E8;
        shift = 0;
    single:
        do {
            gte_ldv0(v);
            gte_rtps();
            f = v->pad & mask;
            if (f != 0) {
                e = &ramp[f >> shift];
                r = o->colL.r + e->r;
                if (r >= 0x100) {
                    p->col.r = 0xFF;
                } else {
                    p->col.r = r;
                }
                g = o->colL.g + e->g;
                if (g >= 0x100) {
                    p->col.g = 0xFF;
                } else {
                    p->col.g = g;
                }
                b = o->colL.b + e->b;
                if (b >= 0x100) {
                    p->col.b = 0xFF;
                } else {
                    p->col.b = b;
                }
            } else {
                p->col = o->colL;
            }
            v++;
            gte_stsxy(&p->sxy);
            gte_stdp(&p->p);
            gte_stszotz(&p->sz);
            p++;
        } while (--n);
    } else if (mask == 0xF0) {
        ramp = D_80091628;
        shift = 4;
        goto single;
    } else if (mask == 0xF00) {
        ramp = D_80091668;
        shift = 8;
        goto single;
    } else if (mask == 0xF000) {
        ramp = D_800916A8;
        shift = 12;
        goto single;
    } else {
        do {
            gte_ldv0(v);
            gte_rtps();
            f = v->pad & mask;
            if (f != 0) {
                k = 4;
                ramp = D_800915E8;
                r = o->colL.r;
                g = o->colL.g;
                b = o->colL.b;
                for (; k != 0; k--) {
                    nib = f & 0xF;
                    f >>= 4;
                    if (nib != 0) {
                        e = &ramp[nib];
                        r += e->r;
                        g += e->g;
                        b += e->b;
                    }
                    ramp += 0x10;
                }
                if (r >= 0x100) {
                    p->col.r = 0xFF;
                } else {
                    p->col.r = r;
                }
                if (g >= 0x100) {
                    p->col.g = 0xFF;
                } else {
                    p->col.g = g;
                }
                if (b >= 0x100) {
                    p->col.b = 0xFF;
                } else {
                    p->col.b = b;
                }
            } else {
                p->col = o->colL;
            }
            v++;
            gte_stsxy(&p->sxy);
            gte_stdp(&p->p);
            gte_stszotz(&p->sz);
            p++;
        } while (--n);
    }
    if (((PRenderVl4 *)&D_80199C90)->depthCue == 0) {
        p = D_80199C90.vtx;
        n = o->mesh->nvert;
        do {
            p->p = 0;
            p++;
        } while (--n);
    }
    if (extra != 0) {
        n = o->mesh->nextra;
        while (--n != -1) {
            gte_ldv0(v);
            gte_rtps();
            v++;
            gte_stsxy(&p->sxy);
            gte_stdp(&p->p);
            gte_stszotz(&p->sz);
            p++;
        }
    }
}

/* MOA fdat209 func_8005CEF8 */
void func_80062FF4(long *opz, long sxy0, long sxy1, long sxy2) {
    gte_ldsxy3(sxy0, sxy1, sxy2);
    gte_nclip();
    gte_stopz(opz);
}

/* MOA fdat209 func_8005DF98 */
void func_80063018(SVECTOR *v, CVECTOR *rgb, long p) {
    gte_ldsv(v);
    gte_ldrgb(rgb);
    gte_lddp(p);
    gte_dpcl();
}

/* MOA fdat209 func_8005DFCC */
void func_8006304C(SVECTOR *v0, CVECTOR *rgb, long p) {
    gte_ldv0(v0);
    gte_ldrgb(rgb);
    gte_lddp(p);
    gte_ncds();
}

/* MOA fdat209 func_8005DFF0 */
void func_80063070(SVECTOR *v0, SVECTOR *v1, SVECTOR *v2, CVECTOR *rgb, long p) {
    gte_ldv3(v0, v1, v2);
    gte_ldrgb(rgb);
    gte_lddp(p);
    gte_ncdt();
}

/* MOA fdat209 func_8005E028 */
void func_800630A8(SVECTOR *v) {
    gte_stsv(v);
}

/* MOA fdat209 func_8006ACE8 */
void func_800630C8(u16 idx, s32 otOfs, u16 mask, s32 extra) {
    u32 *pkt;
    ProjVtx *v0;
    ProjVtx *v1;
    ProjVtx *v2;
    ProjVtx *v3;
    s32 otz;
    u8 *prim;
    u8 *vbase;
    RenderScratchL *sp = (RenderScratchL *)0x1F800000;

    sp->near = 0;
    sp->shift3 = D_80199C8C + 15;
    sp->shift4 = D_80199C8C + 3;
    sp->ot = D_80199C90.ot + otOfs;
    vbase = (u8 *)D_80199C90.vtx;
    sp->obj = (TmdObj *)(D_80199C90.tmd + (idx * 32 + 0xC) - idx * 4);
    if (sp->obj->nvert == 0) {
        return;
    }
    func_800642E4();
    func_80062C8C((ColorObj *)sp, mask, extra);
    sp->normal = sp->obj->normal;
    pkt = sp->obj->prim;
    if (extra != 0) {
        sp->nprim = sp->obj->nprim + (sp->obj->unkE & 0x1FF);
    } else {
        sp->nprim = sp->obj->nprim;
    }
    sp->prim = (u8 *)D_80199C90.draw->unk8;
    sp->primEnd = D_80199C90.draw->unk4;
    if ((u32)sp->primEnd < (u32)(sp->prim + sp->nprim * 4 + sp->nprim * 16 + sp->nprim * 32)) {
        return;
    }
    while (sp->nprim-- != 0) {
        sp->hdr.word = *pkt++;
        switch (sp->hdr.b.mode & 0xFD) {
        case 0x25: {
            PktFT3 *k = (PktFT3 *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            func_80062FF4(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv0(sp->normal + k->n);
            gte_ncs();
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT3);
            *(u32 *)&GT3P->x0 = v0->sxy;
            *(u32 *)&GT3P->x1 = v1->sxy;
            *(u32 *)&GT3P->x2 = v2->sxy;
            func_800630A8(&sp->lit2);
            func_80063018(&sp->lit2, &v0->col, v0->p);
            gte_strgb(&GT3P->r0);
            func_80063018(&sp->lit2, &v1->col, v1->p);
            *(u32 *)&GT3P->u0 = k->uv0;
            *(u32 *)&GT3P->u1 = k->uv1;
            *(u16 *)&GT3P->u2 = k->uv2;
            gte_strgb(&GT3P->r1);
            func_80063018(&sp->lit2, &v2->col, v2->p);
            setlen(prim, 9);
            GT3P->code = (sp->hdr.b.mode & 2) | 0x34;
            otz = ((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT3P->r2);
            break;
        }
        case 0x2D: {
            PktFT4 *k = (PktFT4 *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            func_80062FF4(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            gte_ldv0(sp->normal + k->n);
            gte_ncs();
            prim = sp->prim;
            v3 = (ProjVtx *)(vbase + k->v[3]);
            sp->prim += sizeof(POLY_GT4);
            *(u32 *)&GT4P->x0 = v0->sxy;
            *(u32 *)&GT4P->x1 = v1->sxy;
            *(u32 *)&GT4P->x2 = v2->sxy;
            *(u32 *)&GT4P->x3 = v3->sxy;
            func_800630A8(&sp->lit2);
            func_80063018(&sp->lit2, &v0->col, v0->p);
            gte_strgb(&GT4P->r0);
            func_80063018(&sp->lit2, &v1->col, v1->p);
            gte_strgb(&GT4P->r1);
            func_80063018(&sp->lit2, &v2->col, v2->p);
            *(u32 *)&GT4P->u0 = k->uv0;
            *(u32 *)&GT4P->u1 = k->uv1;
            *(u16 *)&GT4P->u2 = k->uv2;
            *(u16 *)&GT4P->u3 = k->uv3;
            gte_strgb(&GT4P->r2);
            func_80063018(&sp->lit2, &v3->col, v3->p);
            setlen(prim, 12);
            GT4P->code = (sp->hdr.b.mode & 2) | 0x3C;
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT4P->r3);
            break;
        }
        case 0x35: {
            PktGT3 *k = (PktGT3 *)pkt;

            v0 = (ProjVtx *)(vbase + k->nv[0].v);
            v1 = (ProjVtx *)(vbase + k->nv[1].v);
            v2 = (ProjVtx *)(vbase + k->nv[2].v);
            func_80062FF4(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            func_8006304C((SVECTOR *)(sp->normal + k->nv[0].n), &v0->col, v0->p);
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT3);
            *(u32 *)&GT3P->x0 = v0->sxy;
            *(u32 *)&GT3P->x1 = v1->sxy;
            *(u32 *)&GT3P->x2 = v2->sxy;
            gte_strgb(&GT3P->r0);
            func_8006304C((SVECTOR *)(sp->normal + k->nv[1].n), &v1->col, v1->p);
            /* retail stores corner 1's colour into r0 as well */
            gte_strgb(&GT3P->r0);
            gte_strgb(&GT3P->r1);
            func_8006304C((SVECTOR *)(sp->normal + k->nv[2].n), &v2->col, v2->p);
            *(u32 *)&GT3P->u0 = k->uv0;
            *(u32 *)&GT3P->u1 = k->uv1;
            *(u16 *)&GT3P->u2 = k->uv2;
            setlen(prim, 9);
            GT3P->code = sp->hdr.b.mode & 0xFE;
            otz = ((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT3P->r2);
            break;
        }
        case 0x3D: {
            PktGT4 *k = (PktGT4 *)pkt;

            v0 = (ProjVtx *)(vbase + k->nv[0].v);
            v1 = (ProjVtx *)(vbase + k->nv[1].v);
            v2 = (ProjVtx *)(vbase + k->nv[2].v);
            func_80062FF4(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            func_8006304C((SVECTOR *)(sp->normal + k->nv[0].n), &v0->col, v0->p);
            v3 = (ProjVtx *)(vbase + k->nv[3].v);
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT4);
            gte_strgb(&GT4P->r0);
            func_8006304C((SVECTOR *)(sp->normal + k->nv[1].n), &v1->col, v1->p);
            *(u32 *)&GT4P->x0 = v0->sxy;
            *(u32 *)&GT4P->x1 = v1->sxy;
            *(u32 *)&GT4P->x2 = v2->sxy;
            *(u32 *)&GT4P->x3 = v3->sxy;
            gte_strgb(&GT4P->r1);
            func_8006304C((SVECTOR *)(sp->normal + k->nv[2].n), &v2->col, v2->p);
            gte_strgb(&GT4P->r2);
            func_8006304C((SVECTOR *)(sp->normal + k->nv[3].n), &v3->col, v3->p);
            *(u32 *)&GT4P->u0 = k->uv0;
            *(u32 *)&GT4P->u1 = k->uv1;
            *(u16 *)&GT4P->u2 = k->uv2;
            *(u16 *)&GT4P->u3 = k->uv3;
            setlen(prim, 12);
            GT4P->code = sp->hdr.b.mode & 0xFE;
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT4P->r3);
            break;
        }
        case 0x24: {
            PktFT3 *k = (PktFT3 *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            func_80062FF4(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            func_8006304C((SVECTOR *)(sp->normal + k->n), &sp->acc, v0->p);
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT3);
            *(u32 *)&FT3P->x0 = v0->sxy;
            *(u32 *)&FT3P->x1 = v1->sxy;
            *(u32 *)&FT3P->x2 = v2->sxy;
            *(u32 *)&FT3P->u0 = k->uv0;
            *(u32 *)&FT3P->u1 = k->uv1;
            *(u16 *)&FT3P->u2 = k->uv2;
            setlen(prim, 7);
            otz = ((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&FT3P->r0);
            FT3P->code = sp->hdr.b.mode;
            break;
        }
        case 0x2C: {
            PktFT4 *k = (PktFT4 *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            func_80062FF4(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            func_8006304C((SVECTOR *)(sp->normal + k->n), &sp->acc, v0->p);
            prim = sp->prim;
            v3 = (ProjVtx *)(vbase + k->v[3]);
            sp->prim += sizeof(POLY_FT4);
            *(u32 *)&FT4P->x0 = v0->sxy;
            *(u32 *)&FT4P->x1 = v1->sxy;
            *(u32 *)&FT4P->x2 = v2->sxy;
            *(u32 *)&FT4P->x3 = v3->sxy;
            *(u32 *)&FT4P->u0 = k->uv0;
            *(u32 *)&FT4P->u1 = k->uv1;
            *(u16 *)&FT4P->u2 = k->uv2;
            *(u16 *)&FT4P->u3 = k->uv3;
            setlen(prim, 9);
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&FT4P->r0);
            FT4P->code = sp->hdr.b.mode;
            break;
        }
        case 0x34: {
            PktGT3 *k = (PktGT3 *)pkt;

            v0 = (ProjVtx *)(vbase + k->nv[0].v);
            v1 = (ProjVtx *)(vbase + k->nv[1].v);
            v2 = (ProjVtx *)(vbase + k->nv[2].v);
            func_80062FF4(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            func_80063070((SVECTOR *)(sp->normal + k->nv[0].n), (SVECTOR *)(sp->normal + k->nv[1].n),
                          (SVECTOR *)(sp->normal + k->nv[2].n), &sp->acc, v0->p);
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT3);
            *(u32 *)&GT3P->x0 = v0->sxy;
            *(u32 *)&GT3P->x1 = v1->sxy;
            *(u32 *)&GT3P->x2 = v2->sxy;
            *(u32 *)&GT3P->u0 = k->uv0;
            *(u32 *)&GT3P->u1 = k->uv1;
            *(u16 *)&GT3P->u2 = k->uv2;
            setlen(prim, 9);
            otz = ((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb3(&GT3P->r0, &GT3P->r1, &GT3P->r2);
            GT3P->code = sp->hdr.b.mode;
            break;
        }
        case 0x3C: {
            PktGT4 *k = (PktGT4 *)pkt;

            v0 = (ProjVtx *)(vbase + k->nv[0].v);
            v1 = (ProjVtx *)(vbase + k->nv[1].v);
            v2 = (ProjVtx *)(vbase + k->nv[2].v);
            func_80062FF4(&sp->opz, v0->sxy, v1->sxy, v2->sxy);
            if (sp->opz <= 0) break;
            func_80063070((SVECTOR *)(sp->normal + k->nv[0].n), (SVECTOR *)(sp->normal + k->nv[1].n),
                          (SVECTOR *)(sp->normal + k->nv[2].n), &sp->acc, v0->p);
            prim = sp->prim;
            v3 = (ProjVtx *)(vbase + k->nv[3].v);
            sp->prim += sizeof(POLY_GT4);
            *(u32 *)&GT4P->x0 = v0->sxy;
            *(u32 *)&GT4P->x1 = v1->sxy;
            *(u32 *)&GT4P->x2 = v2->sxy;
            *(u32 *)&GT4P->x3 = v3->sxy;
            gte_strgb3(&GT4P->r0, &GT4P->r1, &GT4P->r2);
            /* retail lights the fourth corner with corner 0's depth-cue value */
            func_8006304C((SVECTOR *)(sp->normal + k->nv[3].n), &sp->acc, v0->p);
            *(u32 *)&GT4P->u0 = k->uv0;
            *(u32 *)&GT4P->u1 = k->uv1;
            *(u16 *)&GT4P->u2 = k->uv2;
            *(u16 *)&GT4P->u3 = k->uv3;
            setlen(prim, 12);
            GT4P->code = sp->hdr.b.mode;
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            gte_strgb(&GT4P->r3);
            break;
        }
        case 0xA4: {
            PktF3U *k = (PktF3U *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT3);
            *(u32 *)&FT3P->x0 = v0->sxy;
            *(u32 *)&FT3P->x1 = v1->sxy;
            *(u32 *)&FT3P->x2 = v2->sxy;
            *(u32 *)&FT3P->r0 = k->rgb;
            *(u32 *)&FT3P->u0 = k->uv0;
            *(u32 *)&FT3P->u1 = k->uv1;
            *(u16 *)&FT3P->u2 = k->uv2;
            setlen(prim, 7);
            FT3P->code = sp->hdr.b.mode & 0x7F;
            otz = ((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift3;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            break;
        }
        case 0xAC: {
            PktF4U *k = (PktF4U *)pkt;

            v0 = (ProjVtx *)(vbase + k->v[0]);
            v1 = (ProjVtx *)(vbase + k->v[1]);
            v2 = (ProjVtx *)(vbase + k->v[2]);
            v3 = (ProjVtx *)(vbase + k->v[3]);
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT4);
            *(u32 *)&FT4P->x0 = v0->sxy;
            *(u32 *)&FT4P->x1 = v1->sxy;
            *(u32 *)&FT4P->x2 = v2->sxy;
            *(u32 *)&FT4P->x3 = v3->sxy;
            *(u32 *)&FT4P->r0 = k->rgb;
            *(u32 *)&FT4P->u0 = k->uv0;
            *(u32 *)&FT4P->u1 = k->uv1;
            *(u16 *)&FT4P->u2 = k->uv2;
            *(u16 *)&FT4P->u3 = k->uv3;
            setlen(prim, 9);
            FT4P->code = sp->hdr.b.mode & 0x7F;
            otz = (v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4;
            if (sp->near >= otz) break;
            addPrim(sp->ot + otz, prim);
            break;
        }
        }
        pkt += sp->hdr.b.ilen;
    }
    D_80199C90.draw->unk8 = (s32)sp->prim;
}

/* MOA fdat209 func_8006BEDC */
void func_800642BC(SVECTOR *v0, VECTOR *v1) {
    gte_ldv0(v0);
    gte_rtv0tr();
    gte_stlvnl(v1);
}

/* MOA fdat209 func_8006BF04 */
void func_800642E4(void) {
    PointLight *l;
    s32 n;
    s32 sum;
    s32 lzc;
    s32 shift;
    s32 idx;
    LightScratch *sp = (LightScratch *)0x1F800000;

    func_800642BC(sp->obj->pos, &sp->pos);
    *(u32 *)&sp->acc = 0x404040;
    n = sp->nlights;
    l = sp->light;
    do {
        sp->d.vx = sp->pos.vx - l->x;
        sp->d.vy = sp->pos.vy - l->y;
        sp->d.vz = sp->pos.vz - l->z;
        gte_ldlvl(&sp->d);
        gte_sqr0();
        gte_stlvnl(&sp->sq);
        sum = sp->sq.vx + sp->sq.vy + sp->sq.vz;
        gte_ldlzc(sum);
        gte_nop();
        gte_stlzc(&lzc);
        lzc &= ~1;
        idx = lzc - 24;
        shift = (31 - lzc) >> 1;
        if (idx <= 0) {
            idx = sum >> (24 - lzc);
        } else {
            idx = sum << idx;
        }
        sum = D_80033E40[idx - 64] << shift;
        sum = sum / l->radius;
        if (sum > 0x1000) {
            sum = 0x1000;
        }
        gte_lddp(0x1000 - sum);
        gte_ldcv(&l->col);
        gte_gpf12();
        gte_lddp(sum);
        gte_ldcv(&sp->acc);
        gte_gpl12();
        gte_stcv(&sp->acc);
        l++;
    } while (--n);
}

/* MOA fdat209 func_8006C0DC */
/* AC1 fdat204 func_8006678C: the volume lights on an object's vertices; MOA's bounds are VECTORs, its colour rows
   256 bytes, and D_80033E40 the square-root table's start (idx - 0x40). */
s32 func_800644BC(VolObj *obj, s32 n) {
    SVECTOR lo;
    SVECTOR hi;
    s32 lzc;
    SVECTOR *v;
    ProjVtx *p;
    s32 i;
    s32 sum;
    s32 shift;
    s32 idx;
    VolScratch *sp = (VolScratch *)0x1F800000;

    sp->hit = 0;
    sp->count = ((PRenderVl4 *)&D_80199C90)->nvlight;
    if (sp->count != 0) {
        sp->l = ((PRenderVl4 *)&D_80199C90)->vlight;
        sp->box = obj->box;
        do {
            if ((sp->l->flags & 1) && sp->l->owner != obj && sp->l->unkA == 0 &&
                sp->box.min.vx < sp->l->x + sp->l->radius && sp->box.max.vx > sp->l->x - sp->l->radius &&
                sp->box.min.vy < sp->l->y + sp->l->radius && sp->box.max.vy > sp->l->y - sp->l->radius &&
                sp->box.min.vz < sp->l->z + sp->l->radius && sp->box.max.vz > sp->l->z - sp->l->radius) {
                if (sp->hit == 0) {
                    sp->coltab = D_800916E8 + (obj->flags >> 28) * 256;
                    sp->pos = obj->pos;
                    p = D_80199C90.vtx;
                    v = D_80199C90.vtxSrc;
                    i = n;
                    do {
                        *(u32 *)&p->col = *(u32 *)(sp->coltab + v->pad);
                        if (v->pad != 0) {
                            p->col.cd = 1;
                        }
                        p++;
                        v++;
                    } while (--i);
                    func_80014540(sp->pos.pad << 10, &sp->m);
                    func_8002A630(&sp->m);
                    sp->m.t[0] = sp->m.t[1] = sp->m.t[2] = 0;
                    func_8002A6C0(&sp->m);
                }
                sp->rel.vx = (sp->l->x - sp->pos.vx) << 2;
                sp->rel.vy = (sp->l->y - sp->pos.vy) << 2;
                sp->rel.vz = (sp->l->z - sp->pos.vz) << 2;
                gte_ldv0(&sp->rel);
                gte_rtv0tr();
                gte_stlvnl(&sp->t);
                lo.vx = sp->t.vx - (sp->l->radius << 2);
                hi.vx = sp->t.vx + (sp->l->radius << 2);
                lo.vy = sp->t.vy - (sp->l->radius << 2);
                hi.vy = sp->t.vy + (sp->l->radius << 2);
                lo.vz = sp->t.vz - (sp->l->radius << 2);
                hi.vz = sp->t.vz + (sp->l->radius << 2);
                sp->vtx = D_80199C90.vtx;
                v = D_80199C90.vtxSrc;
                sp->n = n;
                do {
                    if (v->vx > lo.vx && v->vx < hi.vx && v->vy > lo.vy && v->vy < hi.vy &&
                        v->vz > lo.vz && v->vz < hi.vz) {
                        sp->d.vx = v->vx - sp->t.vx;
                        sp->d.vy = v->vy - sp->t.vy;
                        sp->d.vz = v->vz - sp->t.vz;
                        gte_ldlvl(&sp->d);
                        gte_sqr0();
                        gte_stlvnl(&sp->sq);
                        sum = sp->sq.vx + sp->sq.vy + sp->sq.vz;
                        gte_ldlzc(sum);
                        gte_nop();
                        gte_stlzc(&lzc);
                        lzc &= ~1;
                        idx = lzc - 24;
                        shift = (31 - lzc) >> 1;
                        if (idx <= 0) {
                            idx = sum >> (24 - lzc);
                        } else {
                            idx = sum << idx;
                        }
                        sum = D_80033E40[idx - 0x40] << shift;
                        sum = (sum >> 2) / sp->l->radius;
                        if (sum > 0x1000) {
                            sum = 0x1000;
                        }
                        gte_lddp(0x1000 - sum);
                        gte_ldcv(&sp->l->col);
                        gte_gpf12();
                        gte_lddp(sum);
                        gte_ldcv(&sp->vtx->col);
                        gte_gpl12();
                        gte_stcv(&sp->vtx->col);
                        sp->vtx->col.cd = 1;
                    }
                    v++;
                    sp->vtx++;
                } while (--sp->n);
                sp->hit = 1;
            }
            sp->l++;
        } while (--sp->count);
    }
    return sp->hit;
}

/* AC1 fdat202 func_80067AB4: which volume lights reach the box about p (rxz across, ry up): bit i for
   vlight[i] when the light is on and its cube overlaps. */
s32 func_80064AD4(SVECTOR *p, s32 rxz, s32 ry) {
    s32 n = ((PRenderVl4 *)&D_80199C90)->nvlight;
    s32 bits = 0;
    VolLight *l = &((PRenderVl4 *)&D_80199C90)->vlight[n];
    s32 i = n;

    while (--i != -1) {
        l--;
        bits <<= 1;
        if (l->unkA == 0 && p->vx - rxz <= l->x + l->radius && p->vx + rxz >= l->x - l->radius &&
            p->vy - ry <= l->y + l->radius && p->vy >= l->y - l->radius &&
            p->vz - rxz <= l->z + l->radius && p->vz + rxz >= l->z - l->radius) {
            bits |= 1;
        }
    }
    return bits;
}

/* MOA fdat209 func_8005F240 */
void func_80064BC8(SVECTOR *v0, long *sxy, long *p, long *otz) {
    gte_ldv0(v0);
    gte_rtps();
    gte_stsxy(sxy);
    gte_stdp(p);
    gte_stszotz(otz);
}

/* MOA fdat207 func_8006D9EC */
/* AC1 fdat202 func_80067BE0 (its distance steps 500 and 160) */
void func_80064BFC(s32 n) {
    ProjVtx *p = D_80199C90.vtx;
    SVECTOR *v = D_80199C90.vtxSrc;
    ProjScratch *sc = (ProjScratch *)0x1F800000;

    func_80064BC8(v, &sc->s.sxy, &sc->p, &sc->otz);
    v++;
    if (--n != 0) {
        do {
            gte_ldv0(v);
            gte_rtps();
            do {
                p->sz = sc->otz;
                if (sc->otz < 1000) {
                    if (sc->otz < 80) {
                        p->zcls = 2;
                        if (sc->otz == 0) {
                            p->clip = 0x1F;
                            break;
                        }
                    } else {
                        p->zcls = 1;
                    }
                } else {
                    p->zcls = 0;
                }
                p->sxy = sc->s.sxy;
                if ((s16)sc->s.h.x < 0) {
                    p->clip = 1;
                } else if ((s16)sc->s.h.x > 158) {
                    p->clip = 2;
                } else {
                    p->clip = 0;
                }
                if ((s16)sc->s.h.y < 0) {
                    p->clip |= 4;
                } else if ((s16)sc->s.h.y > 230) {
                    p->clip |= 8;
                }
            } while (0);
            v++;
            p++;
            gte_stsxy(&sc->s.sxy);
            gte_stszotz(&sc->otz);
        } while (--n);
    }
    do {
        p->sz = sc->otz;
        if (sc->otz < 1000) {
            if (sc->otz < 80) {
                p->zcls = 2;
                if (sc->otz == 0) {
                    p->clip = 0x1F;
                    break;
                }
            } else {
                p->zcls = 1;
            }
        } else {
            p->zcls = 0;
        }
        p->sxy = sc->s.sxy;
        if ((s16)sc->s.h.x < 0) {
            p->clip = 1;
        } else if ((s16)sc->s.h.x > 158) {
            p->clip = 2;
        } else {
            p->clip = 0;
        }
        if ((s16)sc->s.h.y >= 0) {
            if ((s16)sc->s.h.y > 230) {
                p->clip |= 8;
            }
        } else {
            p->clip |= 4;
        }
    } while (0);
}

/* MOA fdat209 func_8006CA88 */
long func_80064E68(long sxy0, long sxy1, long sxy2) {
    long opz;

    gte_ldsxy3(sxy0, sxy1, sxy2);
    gte_nclip();
    gte_stopz(&opz);
    return opz;
}

/* MOA fdat209 func_80067CE0 */
void func_80064E94(SVECTOR *v0, CVECTOR *rgb) {
    gte_ldv0(v0);
    gte_ldrgb(rgb);
    gte_nccs();
}

/* MOA fdat209 func_8006CAD4 */
void func_80064EB4(CVECTOR *rgb) {
    gte_ldrgb(rgb);
    gte_nccs();
}

/* MOA fdat209 func_8006CAEC */
void func_80064ECC(u16 idx) {
    DivEntry q0[0x100];
    DivEntry q1[0x100];
    DivEntry q2[0x100];
    DivEntry q3[0x100];
    u32 *pkt;
    ProjVtx *v0;
    ProjVtx *v1;
    ProjVtx *v2;
    ProjVtx *v3;
    u8 *prim;
    u8 *vbase;
    u32 z;
    s32 n;
    s32 otz;
    DivScratch *sp = (DivScratch *)0x1F800000;

    sp->obj = (TmdObj *)(D_80199C90.tmd + (idx * 32 + 0xC) - idx * 4);
    if (sp->obj->nprim == 0) {
        return;
    }
    sp->nprim = sp->obj->nprim;
    sp->r2 = sp->g2 = sp->b2 = 0x40;
    sp->q[0] = q0;
    sp->q[1] = q1;
    sp->q[2] = q2;
    sp->q[3] = q3;
    sp->shift = D_80199C88 + 15;
    sp->shift4 = D_80199C88 + 3;
    sp->otbase = D_80199C90.ot + 120;
    vbase = (u8 *)D_80199C90.vtx;
    func_80064BFC(sp->obj->nvert);
    sp->normal = sp->obj->normal;
    sp->vsrc = (u8 *)D_80199C90.vtxSrc;
    pkt = sp->obj->prim;
    sp->prim = (u8 *)D_80199C90.draw->unk8;
    sp->primEnd = D_80199C90.draw->unk4;
    do {
        sp->hdr.word = *pkt++;
        switch (sp->hdr.b.mode & 0xFC) {
        case 0x24:
            v0 = (ProjVtx *)(vbase + ((PktFT3 *)pkt)->v[0]);
            v1 = (ProjVtx *)(vbase + ((PktFT3 *)pkt)->v[1]);
            v2 = (ProjVtx *)(vbase + ((PktFT3 *)pkt)->v[2]);
            if (v0->clip & v1->clip & v2->clip) break;
            z = v0->zcls | v1->zcls | v2->zcls;
            if (z != 0) goto near3;
        ft3:
            if ((v0->clip | v1->clip | v2->clip) == 0x1F) break;
            if (func_80064E68(v0->sxy, v1->sxy, v2->sxy) <= 0) break;
            if (v0->col.cd | v1->col.cd | v2->col.cd) goto gt3;
            gte_ldv0(sp->normal + ((PktFT3 *)pkt)->n);
            gte_ldrgb(&sp->r2);
            gte_nccs();
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT3);
            *(u32 *)&FT3P->x0 = v0->sxy;
            *(u32 *)&FT3P->x1 = v1->sxy;
            *(u32 *)&FT3P->x2 = v2->sxy;
            *(u32 *)&FT3P->u0 = ((PktFT3 *)pkt)->uv0;
            *(u32 *)&FT3P->u1 = ((PktFT3 *)pkt)->uv1;
            *(u16 *)&FT3P->u2 = ((PktFT3 *)pkt)->uv2;
            setlen(prim, 7);
            gte_strgb(&FT3P->r0);
            FT3P->code = sp->hdr.b.mode;
            otz = (((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->otbase + otz, prim);
            break;
        gt3:
            func_80064E94((SVECTOR *)(sp->normal + ((PktFT3 *)pkt)->n), &v0->col);
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT3);
            gte_strgb(&GT3P->r0);
            func_80064EB4(&v1->col);
            *(u32 *)&GT3P->x0 = v0->sxy;
            *(u32 *)&GT3P->x1 = v1->sxy;
            *(u32 *)&GT3P->x2 = v2->sxy;
            gte_strgb(&GT3P->r1);
            func_80064EB4(&v2->col);
            *(u32 *)&GT3P->u0 = ((PktFT3 *)pkt)->uv0;
            *(u32 *)&GT3P->u1 = ((PktFT3 *)pkt)->uv1;
            *(u16 *)&GT3P->u2 = ((PktFT3 *)pkt)->uv2;
            setlen(prim, 9);
            GT3P->code = (sp->hdr.b.mode & 2) | 0x34;
            gte_strgb(&GT3P->r2);
            otz = (((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->otbase + otz, prim);
            break;
        near3:
            if (z < 2) {
                n = sp->hdr.b.flag & 7;
                if (n == 0) goto ft3;
                if (func_80064E68(v0->sxy, v1->sxy, v2->sxy) <= 0) break;
            } else {
                n = sp->hdr.b.flag >> 3;
                if (n == 0) goto ft3;
            }
            if ((v0->col.cd | v1->col.cd | v2->col.cd) == 0) {
                DIV_QUEUE(1, n);
            } else {
                DIV_QUEUE(3, n);
            }
            break;
        case 0x2C:
            v0 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[0]);
            v1 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[1]);
            v2 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[2]);
            v3 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[3]);
            if (v0->clip & v1->clip & v2->clip & v3->clip) break;
            z = v0->zcls | v1->zcls | v2->zcls | v3->zcls;
            if (z != 0) goto near4;
        ft4:
            if ((v0->clip | v1->clip | v2->clip | v3->clip) == 0x1F) break;
            if (func_80064E68(v0->sxy, v1->sxy, v2->sxy) <= 0) break;
            if (v0->col.cd | v1->col.cd | v2->col.cd | v3->col.cd) goto gt4;
            gte_ldv0(sp->normal + ((PktFT4 *)pkt)->n);
            gte_ldrgb(&sp->r2);
            gte_nccs();
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT4);
            *(u32 *)&FT4P->x0 = v0->sxy;
            *(u32 *)&FT4P->x1 = v1->sxy;
            *(u32 *)&FT4P->x2 = v2->sxy;
            *(u32 *)&FT4P->x3 = v3->sxy;
            *(u32 *)&FT4P->u0 = ((PktFT4 *)pkt)->uv0;
            *(u32 *)&FT4P->u1 = ((PktFT4 *)pkt)->uv1;
            *(u16 *)&FT4P->u2 = ((PktFT4 *)pkt)->uv2;
            *(u16 *)&FT4P->u3 = ((PktFT4 *)pkt)->uv3;
            setlen(prim, 9);
            gte_strgb(&FT4P->r0);
            FT4P->code = sp->hdr.b.mode;
            otz = ((v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->otbase + otz, prim);
            break;
        gt4:
            func_80064E94((SVECTOR *)(sp->normal + ((PktFT4 *)pkt)->n), &v0->col);
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT4);
            gte_strgb(&GT4P->r0);
            func_80064EB4(&v1->col);
            *(u32 *)&GT4P->x0 = v0->sxy;
            *(u32 *)&GT4P->x1 = v1->sxy;
            *(u32 *)&GT4P->x2 = v2->sxy;
            *(u32 *)&GT4P->x3 = v3->sxy;
            gte_strgb(&GT4P->r1);
            func_80064EB4(&v2->col);
            *(u32 *)&GT4P->u0 = ((PktFT4 *)pkt)->uv0;
            *(u32 *)&GT4P->u1 = ((PktFT4 *)pkt)->uv1;
            *(u16 *)&GT4P->u2 = ((PktFT4 *)pkt)->uv2;
            *(u16 *)&GT4P->u3 = ((PktFT4 *)pkt)->uv3;
            gte_strgb(&GT4P->r2);
            func_80064EB4(&v3->col);
            setlen(prim, 12);
            GT4P->code = (sp->hdr.b.mode & 2) | 0x3C;
            gte_strgb(&GT4P->r3);
            otz = ((v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->otbase + otz, prim);
            break;
        near4:
            if (z < 2) {
                n = sp->hdr.b.flag & 7;
                if (n == 0) goto ft4;
                if (func_80064E68(v0->sxy, v1->sxy, v2->sxy) <= 0) break;
            } else {
                n = sp->hdr.b.flag >> 3;
                if (n == 0) goto ft4;
            }
            if ((v0->col.cd | v1->col.cd | v2->col.cd | v3->col.cd) == 0) {
                DIV_QUEUE(0, n);
            } else {
                DIV_QUEUE(2, n);
            }
            break;
        case 0x6C:
            v0 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[0]);
            v1 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[1]);
            v2 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[2]);
            v3 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[3]);
            if (v0->clip & v1->clip & v2->clip & v3->clip) break;
            z = v0->zcls | v1->zcls | v2->zcls | v3->zcls;
            if (z != 0) goto near6c;
        ft4b:
            if ((v0->clip | v1->clip | v2->clip | v3->clip) == 0x1F) break;
            if (v0->col.cd | v1->col.cd | v2->col.cd | v3->col.cd) goto gt4;
            gte_ldv0(sp->normal + ((PktFT4 *)pkt)->n);
            gte_ldrgb(&sp->r2);
            gte_nccs();
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT4);
            *(u32 *)&FT4P->x0 = v0->sxy;
            *(u32 *)&FT4P->x1 = v1->sxy;
            *(u32 *)&FT4P->x2 = v2->sxy;
            *(u32 *)&FT4P->x3 = v3->sxy;
            *(u32 *)&FT4P->u0 = ((PktFT4 *)pkt)->uv0;
            *(u32 *)&FT4P->u1 = ((PktFT4 *)pkt)->uv1;
            *(u16 *)&FT4P->u2 = ((PktFT4 *)pkt)->uv2;
            *(u16 *)&FT4P->u3 = ((PktFT4 *)pkt)->uv3;
            setlen(prim, 9);
            gte_strgb(&FT4P->r0);
            FT4P->code = sp->hdr.b.mode & 0xBF;
            otz = ((v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->otbase + otz, prim);
            break;
        near6c:
            if (z < 2) {
                n = sp->hdr.b.flag & 7;
            } else {
                n = sp->hdr.b.flag >> 3;
            }
            if (n == 0) goto ft4b;
            if ((v0->col.cd | v1->col.cd | v2->col.cd | v3->col.cd) == 0) {
                DIV_QUEUE(0, n);
            } else {
                DIV_QUEUE(2, n);
            }
            break;
        }
        pkt += sp->hdr.b.ilen;
    } while (--sp->nprim);
    sp->shift -= 14;
    sp->q[1]->pkt = NULL;
    func_80066E40(q1);
    sp->q[0]->pkt = NULL;
    func_800676D0(q0);
    sp->q[3]->pkt = NULL;
    func_80069374(q3);
    sp->q[2]->pkt = NULL;
    func_80069E6C(q2);
    D_80199C90.draw->unk8 = (s32)sp->prim;
}

/* MOA fdat209 func_8005F240 */
void func_800659CC(SVECTOR *v0, long *sxy, long *p, long *otz) {
    gte_ldv0(v0);
    gte_rtps();
    gte_stsxy(sxy);
    gte_stdp(p);
    gte_stszotz(otz);
}

/* MOA fdat207 func_8006D9EC */
/* AC1 fdat202 func_80067BE0 (its distance steps 500 and 160; 1000 and 80 here) */
void func_80065A00(s32 n) {
    ProjVtx *p = D_80199C90.vtx;
    SVECTOR *v = D_80199C90.vtxSrc;
    ProjScratch *sc = (ProjScratch *)0x1F800000;

    func_800659CC(v, &sc->s.sxy, &sc->p, &sc->otz);
    v++;
    if (--n != 0) {
        do {
            gte_ldv0(v);
            gte_rtps();
            do {
                p->sz = sc->otz;
                if (sc->otz < 1000) {
                    if (sc->otz < 80) {
                        p->zcls = 2;
                        if (sc->otz == 0) {
                            p->clip = 0x1F;
                            break;
                        }
                    } else {
                        p->zcls = 1;
                    }
                } else {
                    p->zcls = 0;
                }
                p->sxy = sc->s.sxy;
                if ((s16)sc->s.h.x < 0) {
                    p->clip = 1;
                } else if ((s16)sc->s.h.x > 158) {
                    p->clip = 2;
                } else {
                    p->clip = 0;
                }
                if ((s16)sc->s.h.y < 0) {
                    p->clip |= 4;
                } else if ((s16)sc->s.h.y > 230) {
                    p->clip |= 8;
                }
            } while (0);
            v++;
            p++;
            gte_stsxy(&sc->s.sxy);
            gte_stszotz(&sc->otz);
        } while (--n);
    }
    do {
        p->sz = sc->otz;
        if (sc->otz < 1000) {
            if (sc->otz < 80) {
                p->zcls = 2;
                if (sc->otz == 0) {
                    p->clip = 0x1F;
                    break;
                }
            } else {
                p->zcls = 1;
            }
        } else {
            p->zcls = 0;
        }
        p->sxy = sc->s.sxy;
        if ((s16)sc->s.h.x < 0) {
            p->clip = 1;
        } else if ((s16)sc->s.h.x > 158) {
            p->clip = 2;
        } else {
            p->clip = 0;
        }
        if ((s16)sc->s.h.y >= 0) {
            if ((s16)sc->s.h.y > 230) {
                p->clip |= 8;
            }
        } else {
            p->clip |= 4;
        }
    } while (0);
}

/* MOA fdat209 func_8006D88C */
long func_80065C6C(long *opz, long sxy0, long sxy1, long sxy2) {
    gte_ldsxy3(sxy0, sxy1, sxy2);
    gte_nclip();
    gte_stopz(opz);
    return *opz;
}

/* MOA fdat209 func_80067CE0 */
void func_80065C94(SVECTOR *v0, CVECTOR *rgb) {
    gte_ldv0(v0);
    gte_ldrgb(rgb);
    gte_nccs();
}

/* MOA fdat209 func_8006CAD4 */
void func_80065CB4(CVECTOR *rgb) {
    gte_ldrgb(rgb);
    gte_nccs();
}

/* MOA fdat209 func_8006D8EC */
void func_80065CCC(u16 idx, s32 palette) {
    DivEntry q0[0x100];
    DivEntry q1[0x100];
    DivEntry q2[0x100];
    DivEntry q3[0x100];
    u32 *pkt;
    ProjVtx *v0;
    ProjVtx *v1;
    ProjVtx *v2;
    ProjVtx *v3;
    u8 *prim;
    u8 *vbase;
    u32 z;
    s32 n;
    s32 otz;
    DivScratch *sp = (DivScratch *)0x1F800000;

    sp->r2 = sp->g2 = sp->b2 = 0x40;
    sp->q[0] = q0;
    sp->q[1] = q1;
    sp->q[2] = q2;
    sp->q[3] = q3;
    sp->shift = D_80199C88 + 15;
    sp->shift4 = D_80199C88 + 3;
    sp->otbase = D_80199C90.ot + 120;
    vbase = (u8 *)D_80199C90.vtx;
    sp->obj = (TmdObj *)(D_80199C90.tmd + (idx * 32 + 0xC) - idx * 4);
    func_80065A00(sp->obj->nvert);
    sp->normal = sp->obj->normal;
    sp->vsrc = (u8 *)D_80199C90.vtxSrc;
    sp->coltab = D_800916E8 + palette * 256;
    pkt = sp->obj->prim;
    sp->nprim = sp->obj->nprim;
    sp->prim = (u8 *)D_80199C90.draw->unk8;
    sp->primEnd = D_80199C90.draw->unk4;
    while (sp->nprim-- != 0) {
        sp->hdr.word = *pkt++;
        switch (sp->hdr.b.mode & 0xFD) {
        case 0x24: {
            v0 = (ProjVtx *)(vbase + ((PktFT3 *)pkt)->v[0]);
            v1 = (ProjVtx *)(vbase + ((PktFT3 *)pkt)->v[1]);
            v2 = (ProjVtx *)(vbase + ((PktFT3 *)pkt)->v[2]);
            if (v0->clip & v1->clip & v2->clip) break;
            z = v0->zcls | v1->zcls | v2->zcls;
            if (z != 0) goto near3;
        ft3:
            if ((v0->clip | v1->clip | v2->clip) == 0x1F) break;
            if (func_80065C6C(&sp->opz, v0->sxy, v1->sxy, v2->sxy) <= 0) break;
            gte_ldv0(sp->normal + ((PktFT3 *)pkt)->n);
            gte_ldrgb(&sp->r2);
            gte_nccs();
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT3);
            *(u32 *)&FT3P->x0 = v0->sxy;
            *(u32 *)&FT3P->x1 = v1->sxy;
            *(u32 *)&FT3P->x2 = v2->sxy;
            *(u32 *)&FT3P->u0 = ((PktFT3 *)pkt)->uv0;
            *(u32 *)&FT3P->u1 = ((PktFT3 *)pkt)->uv1;
            *(u16 *)&FT3P->u2 = ((PktFT3 *)pkt)->uv2;
            setlen(prim, 7);
            gte_strgb(&FT3P->r0);
            FT3P->code = sp->hdr.b.mode;
            otz = (((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->otbase + otz, prim);
            break;
        near3:
            if (z < 2) {
                n = sp->hdr.b.flag & 7;
                if (n == 0) goto ft3;
                if (func_80065C6C(&sp->opz, v0->sxy, v1->sxy, v2->sxy) <= 0) break;
            } else {
                n = sp->hdr.b.flag >> 3;
                if (n == 0) goto ft3;
            }
            DIV_QUEUE(1, n);
            break;
        }
        case 0x2C: {
            v0 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[0]);
            v1 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[1]);
            v2 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[2]);
            v3 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[3]);
            if (v0->clip & v1->clip & v2->clip & v3->clip) break;
            z = v0->zcls | v1->zcls | v2->zcls | v3->zcls;
            if (z != 0) goto near4;
        ft4:
            if ((v0->clip | v1->clip | v2->clip | v3->clip) == 0x1F) break;
            if (func_80065C6C(&sp->opz, v0->sxy, v1->sxy, v2->sxy) <= 0) break;
            gte_ldv0(sp->normal + ((PktFT4 *)pkt)->n);
            gte_ldrgb(&sp->r2);
            gte_nccs();
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT4);
            *(u32 *)&FT4P->x0 = v0->sxy;
            *(u32 *)&FT4P->x1 = v1->sxy;
            *(u32 *)&FT4P->x2 = v2->sxy;
            *(u32 *)&FT4P->x3 = v3->sxy;
            *(u32 *)&FT4P->u0 = ((PktFT4 *)pkt)->uv0;
            *(u32 *)&FT4P->u1 = ((PktFT4 *)pkt)->uv1;
            *(u16 *)&FT4P->u2 = ((PktFT4 *)pkt)->uv2;
            *(u16 *)&FT4P->u3 = ((PktFT4 *)pkt)->uv3;
            setlen(prim, 9);
            gte_strgb(&FT4P->r0);
            FT4P->code = sp->hdr.b.mode;
            otz = ((v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->otbase + otz, prim);
            break;
        near4:
            if (z < 2) {
                n = sp->hdr.b.flag & 7;
                if (n == 0) goto ft4;
                if (func_80065C6C(&sp->opz, v0->sxy, v1->sxy, v2->sxy) <= 0) break;
            } else {
                n = sp->hdr.b.flag >> 3;
                if (n == 0) goto ft4;
            }
            DIV_QUEUE(0, n);
            break;
        }
        case 0x25: {
            v0 = (ProjVtx *)(vbase + ((PktFT3 *)pkt)->v[0]);
            v1 = (ProjVtx *)(vbase + ((PktFT3 *)pkt)->v[1]);
            v2 = (ProjVtx *)(vbase + ((PktFT3 *)pkt)->v[2]);
            if (v0->clip & v1->clip & v2->clip) break;
            z = v0->zcls | v1->zcls | v2->zcls;
            if (z != 0) goto neargt3;
        gt3:
            if ((v0->clip | v1->clip | v2->clip) == 0x1F) break;
            if (func_80065C6C(&sp->opz, v0->sxy, v1->sxy, v2->sxy) <= 0) break;
            func_80065C94((SVECTOR *)(sp->normal + ((PktFT3 *)pkt)->n), DIV_PALCOL(((PktFT3 *)pkt)->v[0]));
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT3);
            gte_strgb(&GT3P->r0);
            func_80065CB4(DIV_PALCOL(((PktFT3 *)pkt)->v[1]));
            *(u32 *)&GT3P->x0 = v0->sxy;
            *(u32 *)&GT3P->x1 = v1->sxy;
            *(u32 *)&GT3P->x2 = v2->sxy;
            gte_strgb(&GT3P->r1);
            func_80065CB4(DIV_PALCOL(((PktFT3 *)pkt)->v[2]));
            *(u32 *)&GT3P->u0 = ((PktFT3 *)pkt)->uv0;
            *(u32 *)&GT3P->u1 = ((PktFT3 *)pkt)->uv1;
            *(u16 *)&GT3P->u2 = ((PktFT3 *)pkt)->uv2;
            setlen(prim, 9);
            GT3P->code = (sp->hdr.b.mode & 2) | 0x34;
            gte_strgb(&GT3P->r2);
            otz = (((v0->sz + v1->sz + v2->sz) * 0x1555) >> sp->shift) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->otbase + otz, prim);
            break;
        neargt3:
            if (z < 2) {
                n = sp->hdr.b.flag & 7;
                if (n == 0) goto gt3;
                if (func_80065C6C(&sp->opz, v0->sxy, v1->sxy, v2->sxy) <= 0) break;
            } else {
                n = sp->hdr.b.flag >> 3;
                if (n == 0) goto gt3;
            }
            DIV_QUEUE(3, n);
            break;
        }
        case 0x2D: {
            v0 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[0]);
            v1 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[1]);
            v2 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[2]);
            v3 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[3]);
            if (v0->clip & v1->clip & v2->clip & v3->clip) break;
            z = v0->zcls | v1->zcls | v2->zcls | v3->zcls;
            if (z != 0) goto neargt4;
        gt4:
            if ((v0->clip | v1->clip | v2->clip | v3->clip) == 0x1F) break;
            if (func_80065C6C(&sp->opz, v0->sxy, v1->sxy, v2->sxy) <= 0) break;
            func_80065C94((SVECTOR *)(sp->normal + ((PktFT4 *)pkt)->n), DIV_PALCOL(((PktFT4 *)pkt)->v[0]));
            prim = sp->prim;
            sp->prim += sizeof(POLY_GT4);
            gte_strgb(&GT4P->r0);
            func_80065CB4(DIV_PALCOL(((PktFT4 *)pkt)->v[1]));
            *(u32 *)&GT4P->x0 = v0->sxy;
            *(u32 *)&GT4P->x1 = v1->sxy;
            *(u32 *)&GT4P->x2 = v2->sxy;
            *(u32 *)&GT4P->x3 = v3->sxy;
            gte_strgb(&GT4P->r1);
            func_80065CB4(DIV_PALCOL(((PktFT4 *)pkt)->v[2]));
            *(u32 *)&GT4P->u0 = ((PktFT4 *)pkt)->uv0;
            *(u32 *)&GT4P->u1 = ((PktFT4 *)pkt)->uv1;
            *(u16 *)&GT4P->u2 = ((PktFT4 *)pkt)->uv2;
            *(u16 *)&GT4P->u3 = ((PktFT4 *)pkt)->uv3;
            gte_strgb(&GT4P->r2);
            func_80065CB4(DIV_PALCOL(((PktFT4 *)pkt)->v[3]));
            setlen(prim, 12);
            GT4P->code = (sp->hdr.b.mode & 2) | 0x3C;
            gte_strgb(&GT4P->r3);
            otz = ((v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->otbase + otz, prim);
            break;
        neargt4:
            if (z < 2) {
                n = sp->hdr.b.flag & 7;
                if (n == 0) goto gt4;
                if (func_80065C6C(&sp->opz, v0->sxy, v1->sxy, v2->sxy) <= 0) break;
            } else {
                n = sp->hdr.b.flag >> 3;
                if (n == 0) goto gt4;
            }
            DIV_QUEUE(2, n);
            break;
        }
        case 0x6C: {
            v0 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[0]);
            v1 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[1]);
            v2 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[2]);
            v3 = (ProjVtx *)(vbase + ((PktFT4 *)pkt)->v[3]);
            if (v0->clip & v1->clip & v2->clip & v3->clip) break;
            z = v0->zcls | v1->zcls | v2->zcls | v3->zcls;
            if (z != 0) goto near6c;
        ft4b:
            if ((v0->clip | v1->clip | v2->clip | v3->clip) == 0x1F) break;
            gte_ldv0(sp->normal + ((PktFT4 *)pkt)->n);
            gte_ldrgb(&sp->r2);
            gte_nccs();
            prim = sp->prim;
            sp->prim += sizeof(POLY_FT4);
            *(u32 *)&FT4P->x0 = v0->sxy;
            *(u32 *)&FT4P->x1 = v1->sxy;
            *(u32 *)&FT4P->x2 = v2->sxy;
            *(u32 *)&FT4P->x3 = v3->sxy;
            *(u32 *)&FT4P->u0 = ((PktFT4 *)pkt)->uv0;
            *(u32 *)&FT4P->u1 = ((PktFT4 *)pkt)->uv1;
            *(u16 *)&FT4P->u2 = ((PktFT4 *)pkt)->uv2;
            *(u16 *)&FT4P->u3 = ((PktFT4 *)pkt)->uv3;
            setlen(prim, 9);
            gte_strgb(&FT4P->r0);
            FT4P->code = sp->hdr.b.mode & 0xBF;
            otz = ((v0->sz + v1->sz + v2->sz + v3->sz) >> sp->shift4) + (s8)sp->hdr.b.zbias * 4;
            addPrim(sp->otbase + otz, prim);
            break;
        near6c:
            if (z < 2) {
                n = sp->hdr.b.flag & 7;
            } else {
                n = sp->hdr.b.flag >> 3;
            }
            if (n == 0) goto ft4b;
            DIV_QUEUE(0, n);
            break;
        }
        }
        pkt += sp->hdr.b.ilen;
    }
    sp->shift -= 14;
    sp->q[1]->pkt = NULL;
    func_80066E40(q1);
    sp->q[0]->pkt = NULL;
    func_800676D0(q0);
    sp->q[3]->pkt = NULL;
    func_80067F4C(q3);
    sp->q[2]->pkt = NULL;
    func_80068A6C(q2);
    D_80199C90.draw->unk8 = (s32)sp->prim;
}

/* MOA fdat209 func_8006E5E4 */
void func_800669C4(DivTri *t, s32 depth) {
    POLY_FT3 *prim;

    if ((t->v[0]->sz | t->v[1]->sz | t->v[2]->sz) == 0) {
        return;
    }
    if (depth == 0) {
        if (t->v[0]->sz < 40 || t->v[1]->sz < 40 || t->v[2]->sz < 40) {
            return;
        }
        prim = (POLY_FT3 *)DSCRATCH->prim;
        DSCRATCH->prim += sizeof(POLY_FT3);
        *(u32 *)&prim->x0 = t->v[0]->sxy;
        *(u32 *)&prim->x1 = t->v[1]->sxy;
        *(u32 *)&prim->x2 = t->v[2]->sxy;
        *(u32 *)&prim->u0 = *(u16 *)&t->v[0]->u | DSCRATCH->clut.w;
        *(u32 *)&prim->u1 = *(u16 *)&t->v[1]->u | DSCRATCH->tpage.w;
        *(u16 *)&prim->u2 = *(u16 *)&t->v[2]->u;
        *(u32 *)&prim->r0 = ((DivScratchRgb *)DSCRATCH)->rgbc;
        setlen(prim, 7);
        prim->code = DSCRATCH->code2;
        addPrim(DSCRATCH->ot + (t->v[0]->sz >> DSCRATCH->shift), prim);
        return;
    }
    t->mid[0].x = (t->v[0]->x + t->v[1]->x) >> 1;
    t->mid[0].y = (t->v[0]->y + t->v[1]->y) >> 1;
    t->mid[0].z = (t->v[0]->z + t->v[1]->z) >> 1;
    gte_ldv0(&t->mid[0]);
    gte_rtps();
    t->mid[0].u = (t->v[0]->u + t->v[1]->u) >> 1;
    t->mid[0].v = (t->v[0]->v + t->v[1]->v) >> 1;
    gte_stsxy(&t->mid[0].sxy);
    gte_stszotz(&t->mid[0].sz);
    t->mid[1].x = (t->v[1]->x + t->v[2]->x) >> 1;
    t->mid[1].y = (t->v[1]->y + t->v[2]->y) >> 1;
    t->mid[1].z = (t->v[1]->z + t->v[2]->z) >> 1;
    gte_ldv0(&t->mid[1]);
    gte_rtps();
    t->mid[1].u = (t->v[1]->u + t->v[2]->u) >> 1;
    t->mid[1].v = (t->v[1]->v + t->v[2]->v) >> 1;
    gte_stsxy(&t->mid[1].sxy);
    gte_stszotz(&t->mid[1].sz);
    t->mid[2].x = (t->v[2]->x + t->v[0]->x) >> 1;
    t->mid[2].y = (t->v[2]->y + t->v[0]->y) >> 1;
    t->mid[2].z = (t->v[2]->z + t->v[0]->z) >> 1;
    gte_ldv0(&t->mid[2]);
    gte_rtps();
    t->mid[2].u = (t->v[2]->u + t->v[0]->u) >> 1;
    t->mid[2].v = (t->v[2]->v + t->v[0]->v) >> 1;
    gte_stsxy(&t->mid[2].sxy);
    gte_stszotz(&t->mid[2].sz);
    depth--;
    t[1].v[0] = &t->mid[0];
    t[1].v[1] = &t->mid[2];
    t[1].v[2] = t->v[0];
    func_800669C4(t + 1, depth);
    t[1].v[2] = &t->mid[1];
    t[1].v[1] = t->v[1];
    func_800669C4(t + 1, depth);
    t[1].v[1] = &t->mid[2];
    t[1].v[0] = t->v[2];
    func_800669C4(t + 1, depth);
    t[1].v[0] = &t->mid[2];
    t[1].v[1] = &t->mid[0];
    func_800669C4(t + 1, depth);
}

/* MOA fdat209 func_8006EA60 */
void func_80066E40(DivEntry *e) {
    PktFT3 *pkt;
    ProjVtx *p0;
    ProjVtx *p1;
    ProjVtx *p2;
    u8 *vbase;
    s32 t;
    DivScratch *sp = (DivScratch *)0x1F800000;

    sp->root.v[0] = &sp->rv[0];
    sp->root.v[1] = &sp->rv[1];
    sp->root.v[2] = &sp->rv[2];
    sp->tpage.h[0] = 0;
    sp->clut.h[0] = 0;
    vbase = (u8 *)D_80199C90.vtx;
    for (; e->pkt != NULL; e++) {
        pkt = e->pkt;
        p0 = (ProjVtx *)(vbase + pkt->v[0]);
        p1 = (ProjVtx *)(vbase + pkt->v[1]);
        p2 = (ProjVtx *)(vbase + pkt->v[2]);
        gte_ldv0(sp->normal + pkt->n);
        gte_ldrgb(&sp->r2);
        gte_nccs();
        sp->rv[0].sxy = p0->sxy;
        sp->rv[1].sxy = p1->sxy;
        t = p2->sxy;
        sp->rv[0].sz = p0->sz;
        sp->rv[1].sz = p1->sz;
        sp->rv[2].sz = p2->sz;
        sp->rv[2].sxy = t;
        *(SVECTOR *)&sp->rv[0] = *(SVECTOR *)(sp->vsrc + (pkt->v[0] >> 1));
        *(SVECTOR *)&sp->rv[1] = *(SVECTOR *)(sp->vsrc + (pkt->v[1] >> 1));
        *(SVECTOR *)&sp->rv[2] = *(SVECTOR *)(sp->vsrc + (pkt->v[2] >> 1));
        *(u32 *)&sp->rv[0].u = pkt->uv0;
        *(u32 *)&sp->rv[1].u = *(u32 *)((u8 *)pkt + 4);
        *(u32 *)&sp->rv[2].u = *(u32 *)&pkt->uv2;
        sp->clut.h[1] = ((u16 *)pkt)[1];
        sp->tpage.h[1] = ((u16 *)pkt)[3];
        gte_strgb(&sp->r);
        sp->code2 = (e->mode & 2) | 0x24;
        sp->ot = sp->otbase + e->zbias * 4;
        func_800669C4(&sp->root, e->depth);
    }
}

/* MOA fdat209 func_8006EC70 */
void func_80067050(DivQuad *t, s32 depth) {
    POLY_FT4 *prim;

    if ((t->v[0]->sz | t->v[1]->sz | t->v[2]->sz | t->v[3]->sz) == 0) {
        return;
    }
    if (depth == 0) {
        if (t->v[0]->sz < 40 || t->v[1]->sz < 40 || t->v[2]->sz < 40 || t->v[3]->sz < 40) {
            return;
        }
        prim = (POLY_FT4 *)DSCRATCH->prim;
        DSCRATCH->prim += sizeof(POLY_FT4);
        *(u32 *)&prim->x0 = t->v[0]->sxy;
        *(u32 *)&prim->x1 = t->v[1]->sxy;
        *(u32 *)&prim->x2 = t->v[2]->sxy;
        *(u32 *)&prim->x3 = t->v[3]->sxy;
        *(u32 *)&prim->u0 = *(u16 *)&t->v[0]->u | DSCRATCH->clut.w;
        *(u32 *)&prim->u1 = *(u16 *)&t->v[1]->u | DSCRATCH->tpage.w;
        *(u16 *)&prim->u2 = *(u16 *)&t->v[2]->u;
        *(u16 *)&prim->u3 = *(u16 *)&t->v[3]->u;
        *(u32 *)&prim->r0 = ((DivScratchRgb *)DSCRATCH)->rgbc;
        setlen(prim, 9);
        prim->code = DSCRATCH->code2;
        addPrim(DSCRATCH->ot + ((t->v[0]->sz + t->v[1]->sz + t->v[2]->sz + t->v[3]->sz) >> DSCRATCH->shift4),
                prim);
        return;
    }
    DIV_MID_FLAT(t->mid[0], t->v[0], t->v[1]);
    DIV_MID_FLAT(t->mid[1], t->v[0], t->v[2]);
    DIV_MID_FLAT(t->mid[2], t->v[3], t->v[1]);
    DIV_MID_FLAT(t->mid[3], t->v[3], t->v[2]);
    t->mid[4].x = (t->mid[0].x + t->mid[3].x) >> 1;
    t->mid[4].y = (t->mid[0].y + t->mid[3].y) >> 1;
    t->mid[4].z = (t->mid[0].z + t->mid[3].z) >> 1;
    gte_ldv0(&t->mid[4]);
    gte_rtps();
    t->mid[4].u = (t->mid[0].u + t->mid[3].u) >> 1;
    t->mid[4].v = (t->mid[0].v + t->mid[3].v) >> 1;
    gte_stsxy(&t->mid[4].sxy);
    gte_stszotz(&t->mid[4].sz);
    depth--;
    t[1].v[0] = &t->mid[0];
    t[1].v[1] = &t->mid[4];
    t[1].v[2] = t->v[0];
    t[1].v[3] = &t->mid[1];
    func_80067050(t + 1, depth);
    t[1].v[1] = t->v[1];
    t[1].v[2] = &t->mid[4];
    t[1].v[3] = &t->mid[2];
    func_80067050(t + 1, depth);
    t[1].v[0] = &t->mid[3];
    t[1].v[1] = &t->mid[4];
    t[1].v[2] = t->v[3];
    func_80067050(t + 1, depth);
    t[1].v[1] = t->v[2];
    t[1].v[2] = &t->mid[4];
    t[1].v[3] = &t->mid[1];
    func_80067050(t + 1, depth);
}

/* MOA fdat209 func_8006F2F0 */
void func_800676D0(DivEntry *e) {
    PktFT4 *pkt;
    ProjVtx *p0;
    ProjVtx *p1;
    ProjVtx *p2;
    ProjVtx *p3;
    u8 *vbase;
    s32 t;
    DivScratchQ *sp = (DivScratchQ *)0x1F800000;

    sp->root.v[0] = &sp->rv[0];
    sp->root.v[1] = &sp->rv[1];
    sp->root.v[2] = &sp->rv[2];
    sp->root.v[3] = &sp->rv[3];
    sp->tpage.h[0] = 0;
    sp->clut.h[0] = 0;
    vbase = (u8 *)D_80199C90.vtx;
    for (; e->pkt != NULL; e++) {
        pkt = (PktFT4 *)e->pkt;
        p0 = (ProjVtx *)(vbase + pkt->v[0]);
        p1 = (ProjVtx *)(vbase + pkt->v[1]);
        p2 = (ProjVtx *)(vbase + pkt->v[2]);
        p3 = (ProjVtx *)(vbase + pkt->v[3]);
        gte_ldv0(sp->normal + pkt->n);
        gte_ldrgb(&sp->r2);
        gte_nccs();
        sp->rv[0].sxy = p0->sxy;
        sp->rv[1].sxy = p1->sxy;
        sp->rv[2].sxy = p2->sxy;
        t = p3->sxy;
        sp->rv[0].sz = p0->sz;
        sp->rv[1].sz = p1->sz;
        sp->rv[2].sz = p2->sz;
        sp->rv[3].sz = p3->sz;
        sp->rv[3].sxy = t;
        *(SVECTOR *)&sp->rv[0] = *(SVECTOR *)(sp->vsrc + (pkt->v[0] >> 1));
        *(SVECTOR *)&sp->rv[1] = *(SVECTOR *)(sp->vsrc + (pkt->v[1] >> 1));
        *(SVECTOR *)&sp->rv[2] = *(SVECTOR *)(sp->vsrc + (pkt->v[2] >> 1));
        *(SVECTOR *)&sp->rv[3] = *(SVECTOR *)(sp->vsrc + (pkt->v[3] >> 1));
        *(u32 *)&sp->rv[0].u = pkt->uv0;
        *(u32 *)&sp->rv[1].u = pkt->uv1;
        *(u32 *)&sp->rv[2].u = *(u32 *)&pkt->uv2;
        *(u32 *)&sp->rv[3].u = *(u32 *)&pkt->uv3;
        sp->clut.h[1] = ((u16 *)pkt)[1];
        sp->tpage.h[1] = ((u16 *)pkt)[3];
        gte_strgb(&sp->r);
        sp->code2 = (e->mode & 2) | 0x2C;
        sp->ot = sp->otbase + e->zbias * 4;
        func_80067050(&sp->root, e->depth);
    }
}

/* MOA fdat209 func_80067CE0 */
void func_80067948(SVECTOR *v0, CVECTOR *rgb) {
    gte_ldv0(v0);
    gte_ldrgb(rgb);
    gte_nccs();
}

/* MOA fdat209 func_8006CAD4 */
void func_80067968(CVECTOR *rgb) {
    gte_ldrgb(rgb);
    gte_nccs();
}

/* MOA fdat209 func_8006F5A0 */
void func_80067980(DivTri *t, s32 depth) {
    POLY_GT3 *prim;

    if ((t->v[0]->sz | t->v[1]->sz | t->v[2]->sz) == 0) {
        return;
    }
    if (depth == 0) {
        if (t->v[0]->sz < 40 || t->v[1]->sz < 40 || t->v[2]->sz < 40) {
            return;
        }
        prim = (POLY_GT3 *)DSCRATCH->prim;
        DSCRATCH->prim += sizeof(POLY_GT3);
        *(u32 *)&prim->x0 = t->v[0]->sxy;
        *(u32 *)&prim->x1 = t->v[1]->sxy;
        *(u32 *)&prim->x2 = t->v[2]->sxy;
        *(u32 *)&prim->u0 = *(u16 *)&t->v[0]->u | DSCRATCH->clut.w;
        *(u32 *)&prim->u1 = *(u16 *)&t->v[1]->u | DSCRATCH->tpage.w;
        *(u16 *)&prim->u2 = *(u16 *)&t->v[2]->u;
        *(u32 *)&prim->r0 = *(u32 *)&t->v[0]->r;
        *(u32 *)&prim->r1 = *(u32 *)&t->v[1]->r;
        *(u32 *)&prim->r2 = *(u32 *)&t->v[2]->r;
        setlen(prim, 9);
        prim->code = DSCRATCH->code;
        addPrim(DSCRATCH->ot + (t->v[0]->sz >> DSCRATCH->shift), prim);
        return;
    }
    t->mid[0].x = (t->v[0]->x + t->v[1]->x) >> 1;
    t->mid[0].y = (t->v[0]->y + t->v[1]->y) >> 1;
    t->mid[0].z = (t->v[0]->z + t->v[1]->z) >> 1;
    gte_ldv0(&t->mid[0]);
    gte_rtps();
    t->mid[0].r = (t->v[0]->r + t->v[1]->r) >> 1;
    t->mid[0].g = (t->v[0]->g + t->v[1]->g) >> 1;
    t->mid[0].b = (t->v[0]->b + t->v[1]->b) >> 1;
    t->mid[0].u = (t->v[0]->u + t->v[1]->u) >> 1;
    t->mid[0].v = (t->v[0]->v + t->v[1]->v) >> 1;
    gte_stsxy(&t->mid[0].sxy);
    gte_stszotz(&t->mid[0].sz);
    t->mid[1].x = (t->v[1]->x + t->v[2]->x) >> 1;
    t->mid[1].y = (t->v[1]->y + t->v[2]->y) >> 1;
    t->mid[1].z = (t->v[1]->z + t->v[2]->z) >> 1;
    gte_ldv0(&t->mid[1]);
    gte_rtps();
    t->mid[1].r = (t->v[1]->r + t->v[2]->r) >> 1;
    t->mid[1].g = (t->v[1]->g + t->v[2]->g) >> 1;
    t->mid[1].b = (t->v[1]->b + t->v[2]->b) >> 1;
    t->mid[1].u = (t->v[1]->u + t->v[2]->u) >> 1;
    t->mid[1].v = (t->v[1]->v + t->v[2]->v) >> 1;
    gte_stsxy(&t->mid[1].sxy);
    gte_stszotz(&t->mid[1].sz);
    t->mid[2].x = (t->v[2]->x + t->v[0]->x) >> 1;
    t->mid[2].y = (t->v[2]->y + t->v[0]->y) >> 1;
    t->mid[2].z = (t->v[2]->z + t->v[0]->z) >> 1;
    gte_ldv0(&t->mid[2]);
    gte_rtps();
    t->mid[2].r = (t->v[2]->r + t->v[0]->r) >> 1;
    t->mid[2].g = (t->v[2]->g + t->v[0]->g) >> 1;
    t->mid[2].b = (t->v[2]->b + t->v[0]->b) >> 1;
    t->mid[2].u = (t->v[2]->u + t->v[0]->u) >> 1;
    t->mid[2].v = (t->v[2]->v + t->v[0]->v) >> 1;
    gte_stsxy(&t->mid[2].sxy);
    gte_stszotz(&t->mid[2].sz);
    depth--;
    t[1].v[0] = &t->mid[0];
    t[1].v[1] = &t->mid[2];
    t[1].v[2] = t->v[0];
    func_80067980(t + 1, depth);
    t[1].v[2] = &t->mid[1];
    t[1].v[1] = t->v[1];
    func_80067980(t + 1, depth);
    t[1].v[1] = &t->mid[2];
    t[1].v[0] = t->v[2];
    func_80067980(t + 1, depth);
    t[1].v[0] = &t->mid[2];
    t[1].v[1] = &t->mid[0];
    func_80067980(t + 1, depth);
}

/* MOA fdat209 func_8006FB6C */
void func_80067F4C(DivEntry *e) {
    PktFT3 *pkt;
    ProjVtx *p0;
    ProjVtx *p1;
    ProjVtx *p2;
    u8 *vbase;
    u32 o0;
    u32 o1;
    u32 o2;
    s32 t;
    DivScratch *sp = (DivScratch *)0x1F800000;

    sp->root.v[0] = &sp->rv[0];
    sp->root.v[1] = &sp->rv[1];
    sp->root.v[2] = &sp->rv[2];
    sp->tpage.h[0] = 0;
    sp->clut.h[0] = 0;
    vbase = (u8 *)D_80199C90.vtx;
    for (; e->pkt != NULL; e++) {
        pkt = e->pkt;
        o0 = pkt->v[0];
        *(SVECTOR *)&sp->rv[0] = *(SVECTOR *)(sp->vsrc + (o0 >> 1));
        p0 = (ProjVtx *)(vbase + o0);
        func_80067948((SVECTOR *)(sp->normal + pkt->n), (CVECTOR *)(sp->coltab + (s16)sp->rv[0].pad));
        o1 = pkt->v[1];
        o2 = pkt->v[2];
        *(SVECTOR *)&sp->rv[1] = *(SVECTOR *)(sp->vsrc + (o1 >> 1));
        p1 = (ProjVtx *)(vbase + o1);
        p2 = (ProjVtx *)(vbase + o2);
        *(SVECTOR *)&sp->rv[2] = *(SVECTOR *)(sp->vsrc + (pkt->v[2] >> 1));
        gte_strgb(&sp->rv[0].r);
        func_80067968((CVECTOR *)(sp->coltab + (s16)sp->rv[1].pad));
        sp->rv[0].sxy = p0->sxy;
        sp->rv[1].sxy = p1->sxy;
        t = p2->sxy;
        sp->rv[0].sz = p0->sz;
        sp->rv[1].sz = p1->sz;
        sp->rv[2].sz = p2->sz;
        sp->rv[2].sxy = t;
        gte_strgb(&sp->rv[1].r);
        func_80067968((CVECTOR *)(sp->coltab + (s16)sp->rv[2].pad));
        *(u32 *)&sp->rv[0].u = pkt->uv0;
        *(u32 *)&sp->rv[1].u = *(u32 *)((u8 *)pkt + 4);
        *(u32 *)&sp->rv[2].u = *(u32 *)&pkt->uv2;
        sp->clut.h[1] = ((u16 *)pkt)[1];
        sp->tpage.h[1] = ((u16 *)pkt)[3];
        gte_strgb(&sp->rv[2].r);
        sp->code = (e->mode & 2) | 0x34;
        sp->ot = sp->otbase + e->zbias * 4;
        func_80067980(&sp->root, e->depth);
    }
}

/* MOA fdat209 func_80067CE0 */
void func_800681B4(SVECTOR *v0, CVECTOR *rgb) {
    gte_ldv0(v0);
    gte_ldrgb(rgb);
    gte_nccs();
}

/* MOA fdat209 func_8006CAD4 */
void func_800681D4(CVECTOR *rgb) {
    gte_ldrgb(rgb);
    gte_nccs();
}

/* MOA fdat209 func_8006FE0C */
void func_800681EC(DivQuad *t, s32 depth) {
    POLY_GT4 *prim;

    if ((t->v[0]->sz | t->v[1]->sz | t->v[2]->sz | t->v[3]->sz) == 0) {
        return;
    }
    if (depth == 0) {
        if (t->v[0]->sz < 40 || t->v[1]->sz < 40 || t->v[2]->sz < 40 || t->v[3]->sz < 40) {
            return;
        }
        prim = (POLY_GT4 *)DSCRATCH->prim;
        DSCRATCH->prim += sizeof(POLY_GT4);
        *(u32 *)&prim->x0 = t->v[0]->sxy;
        *(u32 *)&prim->x1 = t->v[1]->sxy;
        *(u32 *)&prim->x2 = t->v[2]->sxy;
        *(u32 *)&prim->x3 = t->v[3]->sxy;
        *(u32 *)&prim->u0 = *(u16 *)&t->v[0]->u | DSCRATCH->clut.w;
        *(u32 *)&prim->u1 = *(u16 *)&t->v[1]->u | DSCRATCH->tpage.w;
        *(u16 *)&prim->u2 = *(u16 *)&t->v[2]->u;
        *(u16 *)&prim->u3 = *(u16 *)&t->v[3]->u;
        *(u32 *)&prim->r0 = *(u32 *)&t->v[0]->r;
        *(u32 *)&prim->r1 = *(u32 *)&t->v[1]->r;
        *(u32 *)&prim->r2 = *(u32 *)&t->v[2]->r;
        *(u32 *)&prim->r3 = *(u32 *)&t->v[3]->r;
        setlen(prim, 12);
        prim->code = DSCRATCH->code;
        addPrim(DSCRATCH->ot + ((t->v[0]->sz + t->v[1]->sz + t->v[2]->sz + t->v[3]->sz) >> DSCRATCH->shift4),
                prim);
        return;
    }
    DIV_MID(t->mid[0], t->v[0], t->v[1]);
    DIV_MID(t->mid[1], t->v[0], t->v[2]);
    DIV_MID(t->mid[2], t->v[3], t->v[1]);
    DIV_MID(t->mid[3], t->v[3], t->v[2]);
    t->mid[4].x = (t->mid[0].x + t->mid[3].x) >> 1;
    t->mid[4].y = (t->mid[0].y + t->mid[3].y) >> 1;
    t->mid[4].z = (t->mid[0].z + t->mid[3].z) >> 1;
    gte_ldv0(&t->mid[4]);
    gte_rtps();
    t->mid[4].r = (t->mid[0].r + t->mid[3].r) >> 1;
    t->mid[4].g = (t->mid[0].g + t->mid[3].g) >> 1;
    t->mid[4].b = (t->mid[0].b + t->mid[3].b) >> 1;
    t->mid[4].u = (t->mid[0].u + t->mid[3].u) >> 1;
    t->mid[4].v = (t->mid[0].v + t->mid[3].v) >> 1;
    gte_stsxy(&t->mid[4].sxy);
    gte_stszotz(&t->mid[4].sz);
    depth--;
    t[1].v[0] = &t->mid[0];
    t[1].v[1] = &t->mid[4];
    t[1].v[2] = t->v[0];
    t[1].v[3] = &t->mid[1];
    func_800681EC(t + 1, depth);
    t[1].v[1] = t->v[1];
    t[1].v[2] = &t->mid[4];
    t[1].v[3] = &t->mid[2];
    func_800681EC(t + 1, depth);
    t[1].v[0] = &t->mid[3];
    t[1].v[1] = &t->mid[4];
    t[1].v[2] = t->v[3];
    func_800681EC(t + 1, depth);
    t[1].v[1] = t->v[2];
    t[1].v[2] = &t->mid[4];
    t[1].v[3] = &t->mid[1];
    func_800681EC(t + 1, depth);
}

/* MOA fdat209 func_8007068C */
void func_80068A6C(DivEntry *e) {
    PktFT4 *pkt;
    ProjVtx *p0;
    ProjVtx *p1;
    ProjVtx *p2;
    ProjVtx *p3;
    u8 *vbase;
    u32 o0;
    u32 o1;
    u32 o2;
    u32 o3;
    DivScratchQ *sp = (DivScratchQ *)0x1F800000;

    sp->root.v[0] = &sp->rv[0];
    sp->root.v[1] = &sp->rv[1];
    sp->root.v[2] = &sp->rv[2];
    sp->root.v[3] = &sp->rv[3];
    sp->tpage.h[0] = 0;
    sp->clut.h[0] = 0;
    vbase = (u8 *)D_80199C90.vtx;
    for (; e->pkt != NULL; e++) {
        pkt = (PktFT4 *)e->pkt;
        o0 = pkt->v[0];
        *(SVECTOR *)&sp->rv[0] = *(SVECTOR *)(sp->vsrc + (o0 >> 1));
        p0 = (ProjVtx *)(vbase + o0);
        func_800681B4((SVECTOR *)(sp->normal + pkt->n), (CVECTOR *)(sp->coltab + (s16)sp->rv[0].pad));
        o1 = pkt->v[1];
        o2 = pkt->v[2];
        o3 = pkt->v[3];
        *(SVECTOR *)&sp->rv[1] = *(SVECTOR *)(sp->vsrc + (o1 >> 1));
        p1 = (ProjVtx *)(vbase + o1);
        p2 = (ProjVtx *)(vbase + o2);
        p3 = (ProjVtx *)(vbase + o3);
        *(SVECTOR *)&sp->rv[2] = *(SVECTOR *)(sp->vsrc + (pkt->v[2] >> 1));
        *(SVECTOR *)&sp->rv[3] = *(SVECTOR *)(sp->vsrc + (pkt->v[3] >> 1));
        gte_strgb(&sp->rv[0].r);
        func_800681D4((CVECTOR *)(sp->coltab + (s16)sp->rv[1].pad));
        sp->rv[0].sxy = p0->sxy;
        sp->rv[1].sxy = p1->sxy;
        sp->rv[2].sxy = p2->sxy;
        sp->rv[3].sxy = p3->sxy;
        gte_strgb(&sp->rv[1].r);
        func_800681D4((CVECTOR *)(sp->coltab + (s16)sp->rv[2].pad));
        sp->rv[0].sz = p0->sz;
        sp->rv[1].sz = p1->sz;
        sp->rv[2].sz = p2->sz;
        sp->rv[3].sz = p3->sz;
        *(u32 *)&sp->rv[0].u = pkt->uv0;
        *(u32 *)&sp->rv[1].u = *(u32 *)((u8 *)pkt + 4);
        gte_strgb(&sp->rv[2].r);
        func_800681D4((CVECTOR *)(sp->coltab + (s16)sp->rv[3].pad));
        *(u32 *)&sp->rv[2].u = *(u32 *)&pkt->uv2;
        *(u32 *)&sp->rv[3].u = *(u32 *)&pkt->uv3;
        sp->clut.h[1] = ((u16 *)pkt)[1];
        sp->tpage.h[1] = ((u16 *)pkt)[3];
        gte_strgb(&sp->rv[3].r);
        sp->code = (e->mode & 2) | 0x3C;
        sp->ot = sp->otbase + e->zbias * 4;
        func_800681EC(&sp->root, e->depth);
    }
}

/* MOA fdat209 func_80067CE0 */
void func_80068D70(SVECTOR *v0, CVECTOR *rgb) {
    gte_ldv0(v0);
    gte_ldrgb(rgb);
    gte_nccs();
}

/* MOA fdat209 func_8006CAD4 */
void func_80068D90(CVECTOR *rgb) {
    gte_ldrgb(rgb);
    gte_nccs();
}

/* MOA fdat209 func_8006F5A0 */
void func_80068DA8(DivTri *t, s32 depth) {
    POLY_GT3 *prim;

    if ((t->v[0]->sz | t->v[1]->sz | t->v[2]->sz) == 0) {
        return;
    }
    if (depth == 0) {
        if (t->v[0]->sz < 40 || t->v[1]->sz < 40 || t->v[2]->sz < 40) {
            return;
        }
        prim = (POLY_GT3 *)DSCRATCH->prim;
        DSCRATCH->prim += sizeof(POLY_GT3);
        *(u32 *)&prim->x0 = t->v[0]->sxy;
        *(u32 *)&prim->x1 = t->v[1]->sxy;
        *(u32 *)&prim->x2 = t->v[2]->sxy;
        *(u32 *)&prim->u0 = *(u16 *)&t->v[0]->u | DSCRATCH->clut.w;
        *(u32 *)&prim->u1 = *(u16 *)&t->v[1]->u | DSCRATCH->tpage.w;
        *(u16 *)&prim->u2 = *(u16 *)&t->v[2]->u;
        *(u32 *)&prim->r0 = *(u32 *)&t->v[0]->r;
        *(u32 *)&prim->r1 = *(u32 *)&t->v[1]->r;
        *(u32 *)&prim->r2 = *(u32 *)&t->v[2]->r;
        setlen(prim, 9);
        prim->code = DSCRATCH->code;
        addPrim(DSCRATCH->ot + (t->v[0]->sz >> DSCRATCH->shift), prim);
        return;
    }
    t->mid[0].x = (t->v[0]->x + t->v[1]->x) >> 1;
    t->mid[0].y = (t->v[0]->y + t->v[1]->y) >> 1;
    t->mid[0].z = (t->v[0]->z + t->v[1]->z) >> 1;
    gte_ldv0(&t->mid[0]);
    gte_rtps();
    t->mid[0].r = (t->v[0]->r + t->v[1]->r) >> 1;
    t->mid[0].g = (t->v[0]->g + t->v[1]->g) >> 1;
    t->mid[0].b = (t->v[0]->b + t->v[1]->b) >> 1;
    t->mid[0].u = (t->v[0]->u + t->v[1]->u) >> 1;
    t->mid[0].v = (t->v[0]->v + t->v[1]->v) >> 1;
    gte_stsxy(&t->mid[0].sxy);
    gte_stszotz(&t->mid[0].sz);
    t->mid[1].x = (t->v[1]->x + t->v[2]->x) >> 1;
    t->mid[1].y = (t->v[1]->y + t->v[2]->y) >> 1;
    t->mid[1].z = (t->v[1]->z + t->v[2]->z) >> 1;
    gte_ldv0(&t->mid[1]);
    gte_rtps();
    t->mid[1].r = (t->v[1]->r + t->v[2]->r) >> 1;
    t->mid[1].g = (t->v[1]->g + t->v[2]->g) >> 1;
    t->mid[1].b = (t->v[1]->b + t->v[2]->b) >> 1;
    t->mid[1].u = (t->v[1]->u + t->v[2]->u) >> 1;
    t->mid[1].v = (t->v[1]->v + t->v[2]->v) >> 1;
    gte_stsxy(&t->mid[1].sxy);
    gte_stszotz(&t->mid[1].sz);
    t->mid[2].x = (t->v[2]->x + t->v[0]->x) >> 1;
    t->mid[2].y = (t->v[2]->y + t->v[0]->y) >> 1;
    t->mid[2].z = (t->v[2]->z + t->v[0]->z) >> 1;
    gte_ldv0(&t->mid[2]);
    gte_rtps();
    t->mid[2].r = (t->v[2]->r + t->v[0]->r) >> 1;
    t->mid[2].g = (t->v[2]->g + t->v[0]->g) >> 1;
    t->mid[2].b = (t->v[2]->b + t->v[0]->b) >> 1;
    t->mid[2].u = (t->v[2]->u + t->v[0]->u) >> 1;
    t->mid[2].v = (t->v[2]->v + t->v[0]->v) >> 1;
    gte_stsxy(&t->mid[2].sxy);
    gte_stszotz(&t->mid[2].sz);
    depth--;
    t[1].v[0] = &t->mid[0];
    t[1].v[1] = &t->mid[2];
    t[1].v[2] = t->v[0];
    func_80068DA8(t + 1, depth);
    t[1].v[2] = &t->mid[1];
    t[1].v[1] = t->v[1];
    func_80068DA8(t + 1, depth);
    t[1].v[1] = &t->mid[2];
    t[1].v[0] = t->v[2];
    func_80068DA8(t + 1, depth);
    t[1].v[0] = &t->mid[2];
    t[1].v[1] = &t->mid[0];
    func_80068DA8(t + 1, depth);
}

/* MOA fdat209 func_80070F94 */
void func_80069374(DivEntry *e) {
    PktFT3 *pkt;
    ProjVtx *p0;
    ProjVtx *p1;
    ProjVtx *p2;
    u8 *vbase;
    DivScratch *sp = (DivScratch *)0x1F800000;

    sp->root.v[0] = &sp->rv[0];
    sp->root.v[1] = &sp->rv[1];
    sp->root.v[2] = &sp->rv[2];
    sp->tpage.h[0] = 0;
    sp->clut.h[0] = 0;
    vbase = (u8 *)D_80199C90.vtx;
    for (; e->pkt != NULL; e++) {
        pkt = e->pkt;
        p0 = (ProjVtx *)(vbase + pkt->v[0]);
        func_80068D70((SVECTOR *)(sp->normal + pkt->n), &p0->col);
        p1 = (ProjVtx *)(vbase + pkt->v[1]);
        sp->rv[0].sxy = p0->sxy;
        p2 = (ProjVtx *)(vbase + pkt->v[2]);
        sp->rv[1].sxy = p1->sxy;
        sp->rv[2].sxy = p2->sxy;
        gte_strgb(&sp->rv[0].r);
        func_80068D90(&p1->col);
        sp->rv[0].sz = p0->sz;
        sp->rv[1].sz = p1->sz;
        sp->rv[2].sz = p2->sz;
        *(SVECTOR *)&sp->rv[0] = *(SVECTOR *)(sp->vsrc + (pkt->v[0] >> 1));
        *(SVECTOR *)&sp->rv[1] = *(SVECTOR *)(sp->vsrc + (pkt->v[1] >> 1));
        *(SVECTOR *)&sp->rv[2] = *(SVECTOR *)(sp->vsrc + (pkt->v[2] >> 1));
        gte_strgb(&sp->rv[1].r);
        func_80068D90(&p2->col);
        *(u32 *)&sp->rv[0].u = pkt->uv0;
        *(u32 *)&sp->rv[1].u = *(u32 *)((u8 *)pkt + 4);
        *(u32 *)&sp->rv[2].u = *(u32 *)&pkt->uv2;
        sp->clut.h[1] = ((u16 *)pkt)[1];
        sp->tpage.h[1] = ((u16 *)pkt)[3];
        gte_strgb(&sp->rv[2].r);
        sp->code = (e->mode & 2) | 0x34;
        sp->ot = sp->otbase + e->zbias * 4;
        func_80068DA8(&sp->root, e->depth);
    }
}

/* MOA fdat209 func_80067CE0 */
void func_800695B4(SVECTOR *v0, CVECTOR *rgb) {
    gte_ldv0(v0);
    gte_ldrgb(rgb);
    gte_nccs();
}

/* MOA fdat209 func_8006CAD4 */
void func_800695D4(CVECTOR *rgb) {
    gte_ldrgb(rgb);
    gte_nccs();
}

/* MOA fdat209 func_8006FE0C */
void func_800695EC(DivQuad *t, s32 depth) {
    POLY_GT4 *prim;

    if ((t->v[0]->sz | t->v[1]->sz | t->v[2]->sz | t->v[3]->sz) == 0) {
        return;
    }
    if (depth == 0) {
        if (t->v[0]->sz < 40 || t->v[1]->sz < 40 || t->v[2]->sz < 40 || t->v[3]->sz < 40) {
            return;
        }
        prim = (POLY_GT4 *)DSCRATCH->prim;
        DSCRATCH->prim += sizeof(POLY_GT4);
        *(u32 *)&prim->x0 = t->v[0]->sxy;
        *(u32 *)&prim->x1 = t->v[1]->sxy;
        *(u32 *)&prim->x2 = t->v[2]->sxy;
        *(u32 *)&prim->x3 = t->v[3]->sxy;
        *(u32 *)&prim->u0 = *(u16 *)&t->v[0]->u | DSCRATCH->clut.w;
        *(u32 *)&prim->u1 = *(u16 *)&t->v[1]->u | DSCRATCH->tpage.w;
        *(u16 *)&prim->u2 = *(u16 *)&t->v[2]->u;
        *(u16 *)&prim->u3 = *(u16 *)&t->v[3]->u;
        *(u32 *)&prim->r0 = *(u32 *)&t->v[0]->r;
        *(u32 *)&prim->r1 = *(u32 *)&t->v[1]->r;
        *(u32 *)&prim->r2 = *(u32 *)&t->v[2]->r;
        *(u32 *)&prim->r3 = *(u32 *)&t->v[3]->r;
        setlen(prim, 12);
        prim->code = DSCRATCH->code;
        addPrim(DSCRATCH->ot + ((t->v[0]->sz + t->v[1]->sz + t->v[2]->sz + t->v[3]->sz) >> DSCRATCH->shift4),
                prim);
        return;
    }
    DIV_MID(t->mid[0], t->v[0], t->v[1]);
    DIV_MID(t->mid[1], t->v[0], t->v[2]);
    DIV_MID(t->mid[2], t->v[3], t->v[1]);
    DIV_MID(t->mid[3], t->v[3], t->v[2]);
    t->mid[4].x = (t->mid[0].x + t->mid[3].x) >> 1;
    t->mid[4].y = (t->mid[0].y + t->mid[3].y) >> 1;
    t->mid[4].z = (t->mid[0].z + t->mid[3].z) >> 1;
    gte_ldv0(&t->mid[4]);
    gte_rtps();
    t->mid[4].r = (t->mid[0].r + t->mid[3].r) >> 1;
    t->mid[4].g = (t->mid[0].g + t->mid[3].g) >> 1;
    t->mid[4].b = (t->mid[0].b + t->mid[3].b) >> 1;
    t->mid[4].u = (t->mid[0].u + t->mid[3].u) >> 1;
    t->mid[4].v = (t->mid[0].v + t->mid[3].v) >> 1;
    gte_stsxy(&t->mid[4].sxy);
    gte_stszotz(&t->mid[4].sz);
    depth--;
    t[1].v[0] = &t->mid[0];
    t[1].v[1] = &t->mid[4];
    t[1].v[2] = t->v[0];
    t[1].v[3] = &t->mid[1];
    func_800695EC(t + 1, depth);
    t[1].v[1] = t->v[1];
    t[1].v[2] = &t->mid[4];
    t[1].v[3] = &t->mid[2];
    func_800695EC(t + 1, depth);
    t[1].v[0] = &t->mid[3];
    t[1].v[1] = &t->mid[4];
    t[1].v[2] = t->v[3];
    func_800695EC(t + 1, depth);
    t[1].v[1] = t->v[2];
    t[1].v[2] = &t->mid[4];
    t[1].v[3] = &t->mid[1];
    func_800695EC(t + 1, depth);
}

/* MOA fdat209 func_80071A8C */
void func_80069E6C(DivEntry *e) {
    PktFT4 *pkt;
    ProjVtx *p0;
    ProjVtx *p1;
    ProjVtx *p2;
    ProjVtx *p3;
    u8 *vbase;
    DivScratchQ *sp = (DivScratchQ *)0x1F800000;

    sp->root.v[0] = &sp->rv[0];
    sp->root.v[1] = &sp->rv[1];
    sp->root.v[2] = &sp->rv[2];
    sp->root.v[3] = &sp->rv[3];
    sp->tpage.h[0] = 0;
    sp->clut.h[0] = 0;
    vbase = (u8 *)D_80199C90.vtx;
    for (; e->pkt != NULL; e++) {
        pkt = (PktFT4 *)e->pkt;
        p0 = (ProjVtx *)(vbase + pkt->v[0]);
        func_800695B4((SVECTOR *)(sp->normal + pkt->n), &p0->col);
        p1 = (ProjVtx *)(vbase + pkt->v[1]);
        sp->rv[0].sxy = p0->sxy;
        p2 = (ProjVtx *)(vbase + pkt->v[2]);
        sp->rv[1].sxy = p1->sxy;
        p3 = (ProjVtx *)(vbase + pkt->v[3]);
        sp->rv[2].sxy = p2->sxy;
        sp->rv[3].sxy = p3->sxy;
        gte_strgb(&sp->rv[0].r);
        func_800695D4(&p1->col);
        sp->rv[0].sz = p0->sz;
        sp->rv[1].sz = p1->sz;
        sp->rv[2].sz = p2->sz;
        sp->rv[3].sz = p3->sz;
        *(SVECTOR *)&sp->rv[0] = *(SVECTOR *)(sp->vsrc + (pkt->v[0] >> 1));
        *(SVECTOR *)&sp->rv[1] = *(SVECTOR *)(sp->vsrc + (pkt->v[1] >> 1));
        gte_strgb(&sp->rv[1].r);
        func_800695D4(&p2->col);
        *(SVECTOR *)&sp->rv[2] = *(SVECTOR *)(sp->vsrc + (pkt->v[2] >> 1));
        *(SVECTOR *)&sp->rv[3] = *(SVECTOR *)(sp->vsrc + (pkt->v[3] >> 1));
        *(u32 *)&sp->rv[0].u = pkt->uv0;
        *(u32 *)&sp->rv[1].u = *(u32 *)((u8 *)pkt + 4);
        gte_strgb(&sp->rv[2].r);
        func_800695D4(&p3->col);
        *(u32 *)&sp->rv[2].u = *(u32 *)&pkt->uv2;
        *(u32 *)&sp->rv[3].u = *(u32 *)&pkt->uv3;
        sp->clut.h[1] = ((u16 *)pkt)[1];
        sp->tpage.h[1] = ((u16 *)pkt)[3];
        gte_strgb(&sp->rv[3].r);
        sp->code = (e->mode & 2) | 0x3C;
        sp->ot = sp->otbase + e->zbias * 4;
        func_800695EC(&sp->root, e->depth);
    }
}

/* MOA fdat209 func_80071D48 */
void func_8006A128(Area *a) {
    u32 t;

    func_8006AA14((Sub8004DE88 *)a, a - (Area *)D_801B46F0);
    a->unk6 = -1;
    a->unk10 = a->unk12 = a->unk14 = a->unk0 = a->unk2 = a->unk4 = a->unk8 = a->unkA = a->unkC =
        a->unk18 = a->unk1A = a->unk1C = a->unk20 = a->unk22 = a->unk24 = 0x7FFF;
    a->ops = NULL;
    a->unk34 &= ~0x01000000;
    a->flags = (a->flags & ~0x10000) | 0x1000;
    a->unk34 &= ~0xFFF;
}

/* MOA fdat209 func_80071E00 */
s32 func_8006A1E0(Area *a) {
    s32 n = a->nlinks;
    u16 *p = a->links;

    while (--n != -1) {
        a = &((Area *)D_801B46F0)[*p++];
        if (a->ops != NULL) {
            return 0;
        }
    }
    return 1;
}

/* MOA fdat209 func_80071E5C */
Target *func_8006A23C(s32 mask) {
    s32 min = 0x7FFFFFFF;
    Target *r = NULL;
    Target *p;

    for (p = D_801CC6FC; p->obj != NULL; p++) {
        if ((p->obj->flags & 7) & mask) {
            if (p->d.vy < min) {
                min = p->d.vy;
                r = p;
            }
        }
    }
    return r;
}

/* AC1 fdat202 func_8006D534 */
s32 func_8006A2B4(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3) {
    s32 ret;

    ret = func_800701B8(arg0, arg1, arg2, arg3);
    if (ret == 0) {
        ret = func_80070CD0(arg0, arg1, arg2, arg3);
        if (ret == 0) {
            return 0;
        }
    }
    do {
        arg3->unk6 = 1;
    } while (0);
    return ret;
}

/* AC1 fdat202 func_8006D5BC */
s32 func_8006A338(Elem80074728 *arg0, s32 arg1, s32 arg2, s32 arg3) { /* (fork) s32: retail's callers use its last call's result */
    if (func_8006FFF4(arg0, arg1, arg2, arg3, 0) == 0) {
        func_80070BCC(arg0, arg1, arg2, arg3, 0);
    }
}

/* MOA fdat207 func_800731F4 without the effects (AC1 fdat202 func_8006D628's shape): walks the sweep query
   func_8006B6A0 sets up: the actors (but D_801A56E8 and empty slots) at their middle, the map list, the areas in
   use and flagged 0x20000 at their centre; one is taken when func_80013130 scores it at least D_801A56D4. */
void *func_8006A3A0(s32 arg0) {
    SVECTOR c;
    SVECTOR *p;
    s32 r;

    for (; D_801A56C0 != 0; D_801A56B4++, D_801A56C0--) {
        if (D_801A56E8 != (s32)D_801A56B4 && D_801A56B4->rec != NULL) {
            c.vx = D_801A56B4->unk8.unk0;
            c.vy = D_801A56B4->unk8.unk2 - (((MotionCh *)&D_801A56B4->unk6C)->unk8 >> 1);
            c.vz = D_801A56B4->unk8.unk4;
            r = func_80013130(&D_801A56E0, D_801A56D0, D_801A56D8, &c);
            if (r >= 0 && r >= D_801A56D4) {
                *(s32 *)arg0 = r;
                D_801A56C0--;
                return D_801A56B4++;
            }
        }
    }
    for (; D_801A56C4 != 0; D_801A56C4--) {
        p = (SVECTOR *)*D_801A56B8++;
        r = func_80013130(&D_801A56E0, D_801A56D0, D_801A56D8, p);
        if (r >= 0 && r >= D_801A56D4) {
            *(s32 *)arg0 = r;
            D_801A56C4--;
            return p;
        }
    }
    for (; D_801A56C8 != 0; D_801A56BC++, D_801A56C8--) {
        if (((Area *)D_801A56BC)->unk6 != -1 && ((((Area *)D_801A56BC)->flags >> 17) & 1)) {
            r = func_80013130(&D_801A56E0, D_801A56D0, D_801A56D8, (SVECTOR *)&((Area *)D_801A56BC)->unk10);
            if (r >= 0 && r >= D_801A56D4) {
                *(s32 *)arg0 = r;
                D_801A56C8--;
                return D_801A56BC++;
            }
        }
    }
    return NULL;
}

/* MOA fdat207 func_8007358C without the effects: sets up a sweep query (the context func_8006A3A0 walks): the
   actors, the map list and the areas, the box (w, h) around pos; returns the first thing found. */
void *func_8006A620(s32 arg0, SVECTOR *pos, s32 w, s32 h, s32 arg4) {
    s32 hw = w >> 1;
    s32 hh = h >> 1;

    D_801A56E8 = arg0;
    D_801A56CC = w;
    D_801A56D0 = h;
    D_801A56B4 = D_801D80E0;
    D_801A56C0 = 2;
    D_801A56B8 = D_801D7E18.obj;
    D_801A56BC = D_801B46F0_s.area;
    D_801A56C8 = 0x200;
    D_801A56C4 = D_801D7E18.count;
    D_801A56D4 = hw * hw;
    D_801A56D8 = hh * hh;
    D_801A56E0 = *pos;
    return func_8006A3A0(arg4);
}

/* MOA fdat209 func_800724C4 */
void func_8006A700(void) {
    s32 i = 0x400;
    RelPair *p = D_801A56F0;

    do {
        i--;
        p->a += (u32)D_801A56F0;
        p->b += (u32)D_801A56F0;
        p++;
    } while (i != 0);
}

/* MOA fdat209 func_80072508 */
void func_8006A744(void) {
    func_80015ED8(D_801CE318[0], 0, 0x400);
    func_80015ED8(D_801CE318[1], 0, 0x400);
    do { } while (0);
    func_80015ED8(D_801CE318[2], 0, 0x400);
}

/* MOA fdat209 func_8007255C */
void func_8006A798(void) {
    func_8006A744();
}

/* MOA fdat209 func_8007257C */
Target *func_8006A7B8(s32 mask) {
    s32 best = 0x7FFFFFFF;
    Target *r = NULL;
    Target *t = D_801CC6FC;
    s32 d;

    while (t->obj != NULL) {
        if (!((t->obj->flags & 7) & mask)) {
            d = abs(t->d.vx) + abs(t->d.vy) + abs(t->d.vz) - (t->obj->unk12 & 7) * 64;
            if (d < best) {
                best = d;
                r = t;
            }
        }
        t++;
    }
    if (r != NULL) {
        func_8006C654((Sub8004DE88 *)&r->d, (Sub8004DE88 *)&r->unk14, ((Area *)r->unk4)->unk16);
    }
    return r;
}

/* MOA fdat209 func_8007266C */
void func_8006A8A8(u32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 n = arg2 - arg1;
    u32 *p = arg0 + arg1 * 16 + ((u32)arg3 >> 5);
    u32 bit = 1 << (arg3 & 0x1F);

    while (n-- >= 0) {
        *p |= bit;
        p += 16;
    }
}

/* MOA fdat209 func_800726C0 */
void func_8006A8FC(u32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 n;
    u32 mask;

    n = arg2 - arg1;
    arg0 = arg0 + arg1 * 16 + ((u32)arg3 >> 5);
    mask = ~(1 << (arg3 & 0x1F));
    while (n-- >= 0) {
        *arg0 &= mask;
        arg0 += 16;
    }
}

/* MOA fdat209 func_80072718 */
void func_8006A954(Sub8004DE88 *arg0, s32 arg1) {
    func_8006A8A8(D_801CE318[0], (arg0[0].unk0 >> 10) + 0x20, (arg0[1].unk0 >> 10) + 0x20, arg1);
    func_8006A8A8(D_801CE318[1], (arg0[0].unk2 >> 10) + 0x20, (arg0[1].unk2 >> 10) + 0x20, arg1);
    func_8006A8A8(D_801CE318[2], (arg0[0].unk4 >> 10) + 0x20, (arg0[1].unk4 >> 10) + 0x20, arg1);
}

/* MOA fdat209 func_80072718 */
void func_8006AA14(Sub8004DE88 *arg0, s32 arg1) {
    func_8006A8FC(D_801CE318[0], (arg0[0].unk0 >> 10) + 0x20, (arg0[1].unk0 >> 10) + 0x20, arg1);
    func_8006A8FC(D_801CE318[1], (arg0[0].unk2 >> 10) + 0x20, (arg0[1].unk2 >> 10) + 0x20, arg1);
    func_8006A8FC(D_801CE318[2], (arg0[0].unk4 >> 10) + 0x20, (arg0[1].unk4 >> 10) + 0x20, arg1);
}

/* MOA fdat207 func_80073A68: the areas a point may be in: the AND of the bitsets of its x, y and z slabs. */
void func_8006AAD4(Sub8004DE88 *pos, u32 *out) {
    u32 *x;
    u32 *y;
    u32 *z;
    s32 n;

    n = D_801B46F0_s.nwords;
    x = D_801CEB18[0][pos->unk0 >> 10];
    y = D_801CEB18[1][pos->unk2 >> 10];
    z = D_801CEB18[2][pos->unk4 >> 10];
    do {
        *out++ = *x++ & *y++ & *z++;
    } while (--n);
}

/* MOA fdat209 func_80072934 */
void func_8006AB74(u32 *map, s16 y0, s16 y1, u32 *out) {
    MaskScratch *sc = MSCRATCH;
    u32 *d;
    s32 n;
    s32 rows;

    map += (y0 >> 10) * 16 + 0x200;
    d = out;
    n = sc->w;
    do {
        *d++ = *map++;
    } while (--n != 0);
    rows = (y1 >> 10) - (y0 >> 10);
    map += sc->stride;
    while (rows-- > 0) {
        d = out;
        n = sc->w;
        do {
            *d++ |= *map++;
        } while (--n != 0);
        map += sc->stride;
    }
}

/* MOA fdat207 func_80073BA0: the mask of areas a box touches: the x, y and z row masks (D_801CE318 and the two
   after it, named apart) over the box's range on each axis, ANDed together into sc->z. */
void func_8006AC10(SVECTOR *box, MaskScratch *sc) {
    u32 *x;
    u32 *y;
    u32 *z;
    s32 n;

    sc->stride = 16 - (sc->w = D_801B46F0_s.nwords);
    func_8006AB74(D_801CE318[0], box[0].vx, box[1].vx, sc->x);
    func_8006AB74(D_801CF318, box[0].vy, box[1].vy, sc->y);
    func_8006AB74(D_801D0318, box[0].vz, box[1].vz, sc->z);
    x = sc->x;
    y = sc->y;
    z = sc->z;
    n = D_801B46F0_s.nwords;
    do {
        *z &= *x++ & *y++;
        z++;
    } while (--n != 0);
}

/* MOA fdat209 func_80072AB8 */
void func_8006ACFC(MaskScratch *sc, u32 x, u32 y, u32 z) {
    u32 *px;
    u32 *py;
    u32 *pz;
    u32 *s;
    u32 *d;
    u32 *dx;
    s32 n;

    if (x < 64 && y < 64 && z < 64) {
        px = &D_801CE318[0][x * 16];
        py = &D_801CE318[1][y * 16];
        pz = &D_801CE318[2][z * 16];
        s = px;
        d = sc->x;
        dx = d;
        n = sc->w;
        do {
            *d++ = *s++;
        } while (--n != 0);
        s = py;
        d = dx;
        n = sc->w;
        do {
            *d++ &= *s++;
        } while (--n != 0);
        s = pz;
        d = dx;
        n = sc->w;
        do {
            *d++ &= *s++;
        } while (--n != 0);
        s = dx;
        d = sc->z;
        n = sc->w;
        do {
            *d++ |= *s++;
        } while (--n != 0);
    }
}

/* MOA fdat207 func_80073D7C */
void func_8006ADF0(s32 *seg, MaskScratch *sc) {
    u32 *p;
    s32 n;
    s32 x;
    s32 y;
    s32 z;
    s32 d;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 i;
    s32 sx;
    s32 sy;
    s32 sz;
    s32 m;
    s32 ex;
    s32 ey;
    s32 ez;

    sc->w = D_801B46F0_s.nwords;
    n = sc->w;
    p = sc->z;
    do {
        *p++ = 0;
    } while (--n != 0);
    x = (seg[0] >> 10) + 0x20;
    d = (seg[3] >> 10) - (seg[0] >> 10);
    if (d > 0) {
        dx = d;
        sx = 1;
    } else {
        dx = -d;
        sx = -1;
    }
    y = (seg[1] >> 10) + 0x20;
    d = (seg[4] >> 10) - (seg[1] >> 10);
    if (d > 0) {
        dy = d;
        sy = 1;
    } else {
        dy = -d;
        sy = -1;
    }
    z = (seg[2] >> 10) + 0x20;
    d = (seg[5] >> 10) - (seg[2] >> 10);
    if (d > 0) {
        dz = d;
        sz = 1;
    } else {
        dz = -d;
        sz = -1;
    }
    m = dx;
    if (m < dy) {
        m = dy;
    }
    if (m < dz) {
        m = dz;
    }
    ez = m >> 1;
    ey = ez;
    ex = ez;
    i = m;
    for (;;) {
        func_8006ACFC(sc, x, y, z);
        if (sx != 0) {
            func_8006ACFC(sc, x + sx, y, z);
        }
        if (sy != 0) {
            func_8006ACFC(sc, x, y + sy, z);
        }
        if (sz != 0) {
            func_8006ACFC(sc, x, y, z + sz);
        }
        if (i-- <= 0) {
            break;
        }
        ex -= dx;
        if (ex <= 0) {
            x += sx;
            ex += m;
        }
        ey -= dy;
        if (ey <= 0) {
            y += sy;
            ey += m;
        }
        ez -= dz;
        if (ez <= 0) {
            z += sz;
            ez += m;
        }
    }
}

/* MOA fdat209 func_80072DF8 */
void func_8006B040(u32 *bits, s32 i) {
    bits += i >> 5;
    *bits |= 1 << (i & 0x1F);
}

/* MOA fdat209 func_80072E20 */
void func_8006B068(u32 *bits, s32 i) {
    bits += i >> 5;
    *bits &= ~(1 << (i & 0x1F));
}

/* MOA fdat209 func_80072E4C */
s32 func_8006B094(u32 *bits, s32 i) {
    bits += i >> 5;
    return *bits & (1 << (i & 0x1F));
}

/* MOA fdat207 func_80074040 */
s32 func_8006B0B8(s32 area, SVECTOR *pos) {
    Area *ar;
    Area *best;
    s32 bestScore;
    s32 bestd2;
    s32 d;
    s32 dy;
    s32 dz;
    s32 i;
    s32 k;
    s32 score;
    u16 *link;
    u16 *next;

    func_8006AAD4(pos, MSCRATCH);
    i = func_8006C784((u32 *)MSCRATCH, ((PAreaTab *)D_801B46F0)->nwords);
    best = NULL;
    bestScore = 0x10000;
    for (; i != -1; i = func_8006C784(NULL)) {
        ar = &((Area *)D_801B46F0)[i];
        if ((ar->flags >> 9) & 1) {
            continue;
        }
        if (pos->vx < ar->unk0 || ar->unk8 < pos->vx || pos->vy < ar->unk2 || ar->unkA < pos->vy
            || pos->vz < ar->unk4 || ar->unkC < pos->vz) {
            continue;
        }
        if (area == 0) {
            goto ret_ar;
        }
        score = 0x400;
        if (!((ar->flags >> 14) & 1)) {
            score = 0;
            if (ar == (Area *)area) {
                goto ret_ar;
            }
        }
        link = ((Area *)area)->links;
        for (k = 1; k <= ((Area *)area)->nlinks; k++) {
            if ((*link & 0x1FF) == i) {
                score += k;
                goto found;
            }
            link++;
        }
        score = 0x4000;
    found:
        if (score < bestScore) {
            bestScore = score;
            best = ar;
        }
    }
    if (best != NULL) {
        return (s32)best;
    }
    if (area != 0) {
        ar = (Area *)area;
        bestd2 = 0x7FFFFFFF;
        k = ar->nlinks;
        next = ar->links;
        do {
            if (!((ar->flags >> 9) & 1)) {
                i = ar->unk10 - pos->vx;
                if (i < 0) {
                    i = -i;
                }
                dy = ar->unk12 - pos->vy;
                if (dy < 0) {
                    dy = -dy;
                }
                dz = ar->unk14 - pos->vz;
                if (dz < 0) {
                    dz = -dz;
                }
                d = i + dy + dz;
                if (d < bestd2) {
                    best = ar;
                    bestd2 = d;
                }
            }
            ar = &((Area *)D_801B46F0)[*next++ & 0x1FF];
        } while (--k != -1);
        goto ret_best;
    ret_ar:
        return (s32)ar;
    }
    k = ((PAreaTab *)D_801B46F0)->count;
    link = (u16 *)0x7FFFFFFF;
    ar = (Area *)D_801B46F0;
    do {
        if (ar->unk6 != -1 && !((ar->flags >> 9) & 1)) {
            i = ar->unk10 - pos->vx;
            if (i < 0) {
                i = -i;
            }
            dy = ar->unk12 - pos->vy;
            if (dy < 0) {
                dy = -dy;
            }
            dz = ar->unk14 - pos->vz;
            if (dz < 0) {
                dz = -dz;
            }
            d = i + dy + dz;
            if (d < (s32)link) {
                best = ar;
                link = (u16 *)d;
            }
        }
        ar++;
    } while (--k != 0);
ret_best:
    return (s32)best;
}

/* MOA fdat209 func_800731BC */
s32 func_8006B40C(s32 arg0, Obj800895B0 *arg1) {
    Elem800730DC *r;

    if (arg0 == -1) {
        r = (Elem800730DC *)func_8006B0B8(0, (SVECTOR *)arg1);
    } else {
        r = (Elem800730DC *)func_8006B0B8((s32)&D_801B46F0[arg0], (SVECTOR *)arg1);
    }
    if (r == NULL) {
        return -1;
    }
    return r - D_801B46F0;
}

/* MOA fdat209 func_8007321C */
void func_8006B46C(mask, a)
    s32 *mask;
    Area *a;
{
    s32 i;
    u16 *p;
    s32 n;

    if (a != NULL) {
        i = a - (Area *)D_801B46F0;
        p = a->links;
        n = a->nlinks;
        do {
            mask[i >> 5] |= 1 << (i & 0x1F);
            i = *p++ & 0x1FF;
        } while (--n != -1);
    }
}

/* MOA fdat209 func_80073284 */
void func_8006B4D4(s32 *arg0) {
    s32 *p;
    s32 i;

    p = arg0;
    i = 0x10;
    do {
        *p = 0;
        i--;
        p++;
    } while (i != 0);
    func_8006B46C(arg0);
}

/* MOA fdat209 func_800732BC */
s32 func_8006B50C(BoxObj *q, s32 a, s32 b) {
    u8 unused[8]; /* retail keeps an 8-byte frame it never touches, as func_80071244 does */
    s32 y;
    s32 p;
    s32 r;

    y = -(q->unkFE * a + q->unk100 * b + q->poly.d) / q->unkFC;
    p = b & 0xFFFF;
    p |= a << 16;
    if (q->unkFC > 0) {
        goto facing;
    }
    if (y < q->unk102 || q->unk104 < y) {
        return 0;
    }
    r = 1;
edges:
    if (q->poly.i0_0 != 1) {
        return r;
    }
    func_8006BC58(*(s32 *)q->pt[0], *(s32 *)q->pt[1], p, &q->side[0]);
    func_8006BC58(*(s32 *)q->pt[2], *(s32 *)q->pt[0], p, &q->side[1]);
    if (q->poly.v3 == 0xFFF) {
        func_8006BC58(*(s32 *)q->pt[1], *(s32 *)q->pt[2], p, &q->side[2]);
        if ((q->side[0] >= 0 && q->side[1] >= 0 && q->side[2] >= 0)
            || (q->side[0] <= 0 && q->side[1] <= 0 && q->side[2] <= 0)) {
            return r;
        }
    } else {
        func_8006BC58(*(s32 *)q->pt[1], *(s32 *)q->pt[3], p, &q->side[2]);
        func_8006BC58(*(s32 *)q->pt[3], *(s32 *)q->pt[2], p, &q->side[3]);
        if ((q->side[0] >= 0 && q->side[1] >= 0 && q->side[2] >= 0 && q->side[3] >= 0)
            || (q->side[0] <= 0 && q->side[1] <= 0 && q->side[2] <= 0 && q->side[3] <= 0)) {
            return r;
        }
    }
    return 0;
facing:
    if (y < q->unk102 || q->unk104 < y) {
        return 0;
    }
    r = 2;
    goto edges;
}

/* MOA fdat209 func_800734F8 */
s32 func_8006B748(SVECTOR *base, BoxObj *q) {
    u16 a0;
    u16 a1;
    u16 b0;
    u16 b1;
    s32 kind;
    s32 r;

    if (q->dir != NULL) {
        func_8006BC7C((Sub8006F234 *)q->unk58, (s16 *)&q->poly + 1, &q->unkD0);
        if (q->unkD0 < 0) {
            return 0;
        }
    }
    switch ((s32)((q->poly.hdr >> 2) & 3)) {
    case 0:
        q->pt[0][0] = q->v[0]->vz;
        q->pt[0][1] = q->v[0]->vy;
        q->pt[1][0] = q->v[1]->vz;
        q->pt[1][1] = q->v[1]->vy;
        q->pt[2][0] = q->v[2]->vz;
        q->pt[2][1] = q->v[2]->vy;
        if (q->poly.v3 != 0xFFF) {
            q->pt[3][0] = q->v[3]->vz;
            q->pt[3][1] = q->v[3]->vy;
        }
        a0 = q->lo.vy;
        a1 = q->hi.vy;
        b0 = q->lo.vz;
        b1 = q->hi.vz;
        kind = 0;
        q->unkFC = ((s16 *)&q->poly)[1];
        q->unkFE = q->poly.unk4;
        q->unk100 = q->poly.unk6;
        q->unk102 = q->lo.vx;
        q->unk104 = q->hi.vx;
    test:
        if ((r = func_8006B50C(q, (s16)a0, (s16)b0)) != 0) {
            return r + kind;
        }
        if ((r = func_8006B50C(q, (s16)a1, (s16)b0)) != 0) {
            return r + kind + 4;
        }
        if ((r = func_8006B50C(q, (s16)a0, (s16)b1)) != 0) {
            return r + kind + 8;
        }
        if ((r = func_8006B50C(q, (s16)a1, (s16)b1)) != 0) {
            return r + kind + 0xC;
        }
        return -1;
    case 1:
        q->pt[0][0] = q->v[0]->vz;
        q->pt[0][1] = q->v[0]->vx;
        q->pt[1][0] = q->v[1]->vz;
        q->pt[1][1] = q->v[1]->vx;
        q->pt[2][0] = q->v[2]->vz;
        q->pt[2][1] = q->v[2]->vx;
        if (q->poly.v3 != 0xFFF) {
            q->pt[3][0] = q->v[3]->vz;
            q->pt[3][1] = q->v[3]->vx;
        }
        a0 = q->lo.vx;
        a1 = q->hi.vx;
        b0 = q->lo.vz;
        b1 = q->hi.vz;
        kind = 0x10;
        q->unkFC = q->poly.unk4;
        q->unkFE = ((s16 *)&q->poly)[1];
        q->unk100 = q->poly.unk6;
        q->unk102 = q->lo.vy;
        q->unk104 = q->hi.vy;
        goto test;
    case 2:
        q->pt[0][0] = q->v[0]->vy;
        q->pt[0][1] = q->v[0]->vx;
        q->pt[1][0] = q->v[1]->vy;
        q->pt[1][1] = q->v[1]->vx;
        q->pt[2][0] = q->v[2]->vy;
        q->pt[2][1] = q->v[2]->vx;
        if (q->poly.v3 != 0xFFF) {
            q->pt[3][0] = q->v[3]->vy;
            q->pt[3][1] = q->v[3]->vx;
        }
        a0 = q->lo.vx;
        a1 = q->hi.vx;
        b0 = q->lo.vy;
        b1 = q->hi.vy;
        kind = 0x20;
        q->unkFC = q->poly.unk6;
        q->unkFE = ((s16 *)&q->poly)[1];
        q->unk100 = q->poly.unk4;
        q->unk102 = q->lo.vz;
        q->unk104 = q->hi.vz;
        goto test;
    default:
        return -1;
    }
}

/* MOA fdat209 func_8007386C */
s32 func_8006BABC(BoxObj *q) {
    SVECTOR *base = q->mesh->verts;
    s32 r;

    q->v[0] = &base[q->poly.v0];
    q->v[1] = &base[q->poly.v1];
    q->v[2] = &base[q->poly.v2];
    if (q->poly.hdr & 1) {
        q->v[3] = &base[q->poly.v3];
    }
    if (func_8006BC28(q->lo.vx, q->hi.vx, q->v[(q->poly.hdr >> 4) & 3]->vx, q->v[(q->poly.hdr >> 10) & 3]->vx) != 0
        && func_8006BC28(q->lo.vy, q->hi.vy, q->v[(q->poly.hdr >> 6) & 3]->vy, q->v[(q->poly.hdr >> 12) & 3]->vy) != 0
        && func_8006BC28(q->lo.vz, q->hi.vz, q->v[(q->poly.hdr >> 8) & 3]->vz, q->v[(q->poly.hdr >> 14) & 3]->vz) != 0) {
        r = func_8006B748(base, q);
        if (r != 0) {
            if (r != -1) {
                return r;
            }
        }
    }
    return 0;
}

/* MOA fdat209 func_800739D8 */
s32 func_8006BC28(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 < arg2) {
        return !(arg1 < arg2);
    }
    if (arg2 < arg0) {
        return !(arg3 < arg0);
    }
    return 1;
}

/* MOA fdat209 func_80073A08 */
void func_8006BC58(long sxy0, long sxy1, long sxy2, long *opz) {
    gte_ldsxy3(sxy0, sxy1, sxy2);
    gte_nclip();
    gte_stopz(opz);
}

/* MOA fdat209 func_80073A2C */
void func_8006BC7C(Sub8006F234 *arg0, s16 *arg1, s32 *arg2) {
    gte_ldsvrtrow0(arg0);
    gte_ldsv(arg1);
    gte_rtir_sf0();
    gte_stlvnl0(arg2);
}

/* MOA fdat209 func_80073A6C */
void func_8006BCBC(BoxObj *q) {
    s32 r;

    do {
        if (q->groups & 1) {
            q->gend = q->cur + q->nper;
            if (q->end < q->gend) {
                q->gend = q->end;
            }
            do {
                q->poly = *q->cur;
                r = func_8006BABC(q);
                if (r != 0) {
                    if (q->mode == 0) {
                        func_8006BF28(r, q);
                    copy:
                        q->out->unkC = q->unk50;
                    rec:
                        q->out->area = q->area;
                        q->out->poly = q->cur;
                        q->out->mesh = q->mesh;
                        q->out++;
                    } else if (q->mode == 1) {
                        func_8006C00C((Obj8006F234 *)q);
                        goto copy;
                    } else {
                        goto rec;
                    }
                }
                q->cur++;
            } while (q->cur < q->gend);
        } else {
            q->cur += q->nper;
        }
        q->groups >>= 1;
    } while (q->cur < q->end);
}

/* MOA fdat209 func_80073C10 */
void func_8006BE60(Obj8006F234 *arg0) {
    s32 temp;

    func_8006BC7C(&arg0->unkE4, arg0->unk9E, &arg0->unkD0);
    temp = (-(arg0->unkD0 + arg0->unkA4) >> 10) - 0x10;
    arg0->unk50 = (u32)(arg0->unk9E[0] * temp) >> 14;
    arg0->unk52 = (u32)(arg0->unk9E[1] * temp) >> 14;
    arg0->unk54 = (u32)(arg0->unk9E[2] * temp) >> 14;
    if (arg0->unk60 != 0) {
        arg0->unk50 += arg0->unk58;
        arg0->unk52 += arg0->unk5A;
        arg0->unk54 += arg0->unk5C;
    }
}

/* MOA fdat209 func_80073CD8 */
void func_8006BF28(s32 code, BoxObj *o) {
    switch (code) {
    case 1:
    case 17:
    case 33:
        o->corner.vx = o->lo.vx;
        o->corner.vy = o->lo.vy;
        o->corner.vz = o->lo.vz;
        func_8006BE60((void *)o);
        break;
    case 2:
    case 21:
    case 37:
        o->corner.vx = o->hi.vx;
        o->corner.vy = o->lo.vy;
        o->corner.vz = o->lo.vz;
        func_8006BE60((void *)o);
        break;
    case 5:
    case 18:
    case 41:
        o->corner.vx = o->lo.vx;
        o->corner.vy = o->hi.vy;
        o->corner.vz = o->lo.vz;
        func_8006BE60((void *)o);
        break;
    case 6:
    case 22:
    case 45:
        o->corner.vx = o->hi.vx;
        o->corner.vy = o->hi.vy;
        o->corner.vz = o->lo.vz;
        func_8006BE60((void *)o);
        break;
    case 9:
    case 25:
    case 34:
        o->corner.vx = o->lo.vx;
        o->corner.vy = o->lo.vy;
        o->corner.vz = o->hi.vz;
        func_8006BE60((void *)o);
        break;
    case 10:
    case 29:
    case 38:
        o->corner.vx = o->hi.vx;
        o->corner.vy = o->lo.vy;
        o->corner.vz = o->hi.vz;
        func_8006BE60((void *)o);
        break;
    case 13:
    case 26:
    case 42:
        o->corner.vx = o->lo.vx;
        o->corner.vy = o->hi.vy;
        o->corner.vz = o->hi.vz;
        func_8006BE60((void *)o);
        break;
    case 14:
    case 30:
    case 46:
        o->corner.vx = o->hi.vx;
        o->corner.vy = o->hi.vy;
        o->corner.vz = o->hi.vz;
        func_8006BE60((void *)o);
        break;
    default:
        return;
    }
}

/* MOA fdat209 func_80073DBC */
void func_8006C00C(Obj8006F234 *arg0) {

    if (arg0->unk60 == 0) {
        arg0->unk50 = 0;
        arg0->unk52 = 0;
        arg0->unk54 = 0;
        return;
    }
    func_8006BC7C((Sub8006F234 *)&arg0->unk58, arg0->unk9E, &arg0->unkD0);
    arg0->unkD0 >>= 12;
    /* retail loads the address of unkD0, not its value, into IR0 */
    gte_lddp(&arg0->unkD0);
    gte_ldsv(arg0->unk9E);
    gte_gpf12();
    gte_stsv(&arg0->unk50);
    arg0->unk50 = arg0->unk58 - arg0->unk50 * 2;
    arg0->unk52 = arg0->unk5A - arg0->unk52 * 2;
    arg0->unk54 = arg0->unk5C - arg0->unk54 * 2;
}

/* AC1 fdat202 func_8006F4D8: func_800776D0's area loop with func_80077EC0's box test (a direction and a
   mode) on each area the box's mask bits select. */
s32 func_8006C100(SVECTOR *box, SVECTOR *dir, s32 mode) {
    BoxObj *q = (BoxObj *)0x1F800000;

    func_8006AC10(box, MSCRATCH);
    q->out = (BoxHit *)D_801CC6FC;
    q->mode = mode;
    q->meshes = (CollMesh *)D_801A56F0;
    q->areaIdx = func_8006C784((u32 *)MSCRATCH, D_801B46F0_s.nwords);
    while (q->areaIdx != -1) {
        q->area = (Area *)&D_801B46F0[q->areaIdx];
        if (func_8006BC28(box[0].vx, box[1].vx, q->area->unk18, q->area->unk20) != 0
            && func_8006BC28(box[0].vy, box[1].vy, q->area->unk1A, q->area->unk22) != 0
            && func_8006BC28(box[0].vz, box[1].vz, q->area->unk1C, q->area->unk24) != 0) {
            if (dir == NULL) {
                q->dir = NULL;
            } else {
                q->dir = (SVECTOR *)q->unk58;
            }
            func_8006C464(q, box, dir);
            q->mesh = &q->meshes[q->area->tmd];
            q->polys = q->mesh->polys;
            q->groups = func_8006C3CC((s32 *)(q->polys + 4), q->lo.vx - q->alo.vx, q->hi.vx - q->alo.vx,
                                      q->ahi.vx - q->alo.vx);
            q->groups &= func_8006C3CC((s32 *)(q->polys + 0x24), q->lo.vy - q->alo.vy, q->hi.vy - q->alo.vy,
                                       q->ahi.vy - q->alo.vy);
            q->groups &= func_8006C3CC((s32 *)(q->polys + 0x44), q->lo.vz - q->alo.vz, q->hi.vz - q->alo.vz,
                                       q->ahi.vz - q->alo.vz);
            if (q->groups != 0) {
                q->cur = (CollPoly *)(q->polys + 0x64);
                q->end = q->cur + *(u16 *)q->polys;
                q->nper = (*(u16 *)q->polys >> 5) + 1;
                func_8006BCBC(q);
            }
        }
        q->areaIdx = func_8006C784(NULL);
    }
    q->out->poly = NULL;
    return q->out != (BoxHit *)D_801CC6FC;
}

/* MOA fdat209 func_80074178 */
s32 func_8006C3CC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 result;
    s32 n;

    if (arg1 < 0) {
        arg1 = 0;
    } else if (arg1 == arg3) {
        arg1--;
    }
    if (arg2 >= arg3) {
        arg2 = arg3 - 1;
    }
    if (arg3 == 0) {
        return *arg0;
    }
    arg1 = (arg1 * 8) / arg3;
    arg2 = (arg2 * 8) / arg3;
    arg0 += arg1;
    result = *arg0++;
    n = arg2 - arg1;
    while (n-- > 0) {
        result |= *arg0++;
    }
    return result;
}

/* MOA fdat209 func_80074210 */
void func_8006C464(BoxObj *q, SVECTOR *box, SVECTOR *dir) {
    s32 turns = -q->area->unk16 & 3;

    q->corner.vx = (box[0].vx - q->area->unk10) << 2;
    q->corner.vy = (box[0].vy - q->area->unk12) << 2;
    q->corner.vz = (box[0].vz - q->area->unk14) << 2;
    func_8006C654((Sub8004DE88 *)&q->corner, (Sub8004DE88 *)&q->lo, turns);
    q->corner.vx = (box[1].vx - q->area->unk10) << 2;
    q->corner.vy = (box[1].vy - q->area->unk12) << 2;
    q->corner.vz = (box[1].vz - q->area->unk14) << 2;
    func_8006C654((Sub8004DE88 *)&q->corner, (Sub8004DE88 *)&q->hi, turns);
    func_8006C734((Obj8006FB14 *)&q->lo);
    q->corner.vx = (q->area->unk18 - q->area->unk10) << 2;
    q->corner.vy = (q->area->unk1A - q->area->unk12) << 2;
    q->corner.vz = (q->area->unk1C - q->area->unk14) << 2;
    func_8006C654((Sub8004DE88 *)&q->corner, (Sub8004DE88 *)&q->alo, turns);
    q->corner.vx = (q->area->unk20 - q->area->unk10) << 2;
    q->corner.vy = (q->area->unk22 - q->area->unk12) << 2;
    q->corner.vz = (q->area->unk24 - q->area->unk14) << 2;
    func_8006C654((Sub8004DE88 *)&q->corner, (Sub8004DE88 *)&q->ahi, turns);
    func_8006C734((Obj8006FB14 *)&q->alo);
    if (dir != NULL) {
        func_8006C654((Sub8004DE88 *)dir, (Sub8004DE88 *)q->dir, turns);
    }
}

/* MOA fdat209 func_80074400 */
void func_8006C654(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2) {
    switch (arg2) {
    case 0:
        arg1->unk0 = arg0->unk0;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = arg0->unk4;
        break;
    case 1:
        arg1->unk0 = -arg0->unk4;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = arg0->unk0;
        break;
    case 2:
        arg1->unk0 = -arg0->unk0;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = -arg0->unk4;
        break;
    case 3:
        arg1->unk0 = arg0->unk4;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = -arg0->unk0;
        break;
    }
}

/* MOA fdat209 func_800744E0 */
void func_8006C734(Obj8006FB14 *arg0) {
    s16 t;

    if (arg0->unk0 > arg0->unk8) {
        t = arg0->unk0;
        arg0->unk0 = arg0->unk8;
        arg0->unk8 = t;
    }
    if (arg0->unk4 > arg0->unkC) {
        t = arg0->unk4;
        arg0->unk4 = arg0->unkC;
        arg0->unkC = t;
    }
}

/* MOA fdat209 func_80074530 */
s32 func_8006C784(u32 *bits, ...) {
    if (bits != NULL) {
        D_801A56A8 = 0;
        D_801A56A0 = bits;
        D_801A56AC = ((s32 *)&bits)[1];
    } else {
        goto next;
    }
    do {
        D_801A56A4 = *D_801A56A0++;
        if (D_801A56A4 != 0) {
            D_801A56B0 = 32;
            while (1) {
                if (D_801A56A4 & 1) {
                    return D_801A56A8;
                }
            next:
                D_801A56A4 >>= 1;
                D_801A56A8++;
                D_801A56B0--;
                if (D_801A56B0 == 0) {
                    break;
                }
            }
        } else {
            D_801A56A8 += 32;
        }
    } while (--D_801A56AC != 0);
    return -1;
}

/* MOA fdat209 func_8007462C */
void func_8006C880(VECTOR *in, VECTOR *out, s32 rot) {
    switch (rot) {
    case 0:
        out->vx = in->vx;
        out->vy = in->vy;
        out->vz = in->vz;
        break;
    case 1:
        out->vx = -in->vz;
        out->vy = in->vy;
        out->vz = in->vx;
        break;
    case 2:
        out->vx = -in->vx;
        out->vy = in->vy;
        out->vz = -in->vz;
        break;
    case 3:
        out->vx = in->vz;
        out->vy = in->vy;
        out->vz = -in->vx;
        break;
    }
}

/* MOA fdat209 func_8007470C */
void func_8006C960(SegQuery *q, s32 *seg) {
    s32 turns = -q->area->unk16 & 3;

    q->tmp.vx = (seg[0] - q->area->unk10) << 2;
    q->tmp.vy = (seg[1] - q->area->unk12) << 2;
    q->tmp.vz = (seg[2] - q->area->unk14) << 2;
    func_8006C880(&q->tmp, (VECTOR *)q->a, turns);
    q->tmp.vx = (seg[3] - q->area->unk10) << 2;
    q->tmp.vy = (seg[4] - q->area->unk12) << 2;
    q->tmp.vz = (seg[5] - q->area->unk14) << 2;
    func_8006C880(&q->tmp, (VECTOR *)q->b, turns);
    q->tmp2.vx = (q->area->unk18 - q->area->unk10) << 2;
    q->tmp2.vy = (q->area->unk1A - q->area->unk12) << 2;
    q->tmp2.vz = (q->area->unk1C - q->area->unk14) << 2;
    func_8006C654((Sub8004DE88 *)&q->tmp2, (Sub8004DE88 *)&q->alo, turns);
    q->tmp2.vx = (q->area->unk20 - q->area->unk10) << 2;
    q->tmp2.vy = (q->area->unk22 - q->area->unk12) << 2;
    q->tmp2.vz = (q->area->unk24 - q->area->unk14) << 2;
    func_8006C654((Sub8004DE88 *)&q->tmp2, (Sub8004DE88 *)&q->ahi, turns);
    func_8006C734((Obj8006FB14 *)&q->alo);
}

/* MOA fdat209 func_80073A08 */
void func_8006CB24(long sxy0, long sxy1, long sxy2, long *opz) {
    gte_ldsxy3(sxy0, sxy1, sxy2);
    gte_nclip();
    gte_stopz(opz);
}

/* MOA fdat209 func_800748F4 */
s32 func_8006CB48(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 a;
    s32 b;
    s32 c;
    s32 ret;

    func_8006CB24(arg1, arg2, arg0, &a);
    func_8006CB24(arg2, arg3, arg0, &b);
    func_8006CB24(arg3, arg1, arg0, &c);
    ret = 0;
    if ((a >= 0 && b >= 0 && c >= 0) || (a <= 0 && b <= 0 && c <= 0)) {
        ret = 1;
    }
    return ret;
}

/* MOA fdat209 func_800749D4 */
s32 func_8006CC28(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 ret;

    func_8006CB24(arg1, arg2, arg0, &a);
    func_8006CB24(arg2, arg4, arg0, &b);
    func_8006CB24(arg4, arg3, arg0, &c);
    func_8006CB24(arg3, arg1, arg0, &d);
    ret = 0;
    if ((a >= 0 && b >= 0 && c >= 0 && d >= 0) || (a <= 0 && b <= 0 && c <= 0 && d <= 0)) {
        ret = 1;
    }
    return ret;
}

/* MOA fdat209 func_80074AFC */
s32 func_8006CD50(SVECTOR *verts, CollPoly *poly, s32 *seg, SVECTOR *out) {
    s32 nx;
    s32 ny;
    s32 nz;
    s32 den;
    s32 t;
    s32 q;
    s32 hx;
    s32 hy;
    s32 hz;
    s32 p;
    s32 a;
    s32 b;
    s32 c;
    SVECTOR *v;
    s32 d;
    u32 msk0;
    u32 msk1;
    u32 msk2;
    s32 k;
    u32 e;
    s32 n;

    nx = ((s16 *)poly)[1];
    ny = poly->unk4;
    nz = poly->unk6;
    den = nx * seg[3] + ny * seg[4] + nz * seg[5];
    if (den == 0) {
        return 0;
    }
    den >>= 12;
    if (den == 0) {
        den = 1;
    }
    q = nz * seg[2];
    t = -(nx * seg[0] + ny * seg[1] + q + poly->d) >> 12;
    hx = (seg[3] * t) / den + seg[0];
    out->vx = hx;
    if ((u32)(hx + 0x8000) > 0xFFFF) {
        return 0;
    }
    if (seg[3] > 0) {
        e = hx - seg[0];
        if ((u32)seg[3] < e) {
            return 0;
        }
    } else {
        e = seg[0] - hx;
        if ((u32)-seg[3] < e) {
            return 0;
        }
    }
    k = q;
    if (q < 0) {
        k = 0;
    }
    k = 0;
    hy = (seg[4] * t) / den + seg[1];
    out->vy = hy;
    if ((u32)(hy + 0x8000) > 0xFFFF) {
        return 0;
    }
    k = t;
    if (t < 0) {
        k = 0;
    }
    k = 0;
    if (seg[4] > 0) {
        e = hy - seg[1];
        if ((u32)seg[4] < e) {
            return 0;
        }
    } else {
        e = seg[1] - hy;
        if ((u32)-seg[4] < e) {
            return 0;
        }
    }
    hz = (seg[5] * t) / den + seg[2];
    out->vz = hz;
    if ((u32)(hz + 0x8000) > 0xFFFF) {
        return 0;
    }
    if (seg[5] > 0) {
        e = hz - seg[2];
        if ((u32)seg[5] < e) {
            return 0;
        }
    } else {
        e = seg[2] - hz;
        if ((u32)-seg[5] < e) {
            return 0;
        }
    }
    switch ((s32)((poly->hdr >> 2) & 3)) {
    case 0:
        p = hz & 0xFFFF;
        p |= hy << 16;
        v = &verts[poly->v0];
        a = (u16)v->vz;
        a |= (u16)v->vy << 16;
        v = &verts[poly->v1];
        b = (u16)v->vz;
        b |= (u16)v->vy << 16;
        v = &verts[poly->v2];
        n = poly->v3;
        c = (u16)v->vz;
        c |= (u16)v->vy << 16;
        if ((u8)(u32)v & 0x100) {
            v = 0;
        }
        msk0 = 0xFFFF0000;
        if (n == 0xFFF) {
            return func_8006CB48(p, a, b, c);
        }
        k = c;
        if (c < msk0) {
            k = msk0;
        }
        k = 0;
        k = b;
        if (b < msk0) {
            k = msk0;
        }
        k = 0;
        v = &verts[n];
        d = (u16)v->vz;
        d |= (u16)v->vy << 16;
        return func_8006CC28(p, a, b, c, d);
    case 1:
        p = hz & 0xFFFF;
        p |= hx << 16;
        v = &verts[poly->v0];
        a = (u16)v->vz;
        a |= (u16)v->vx << 16;
        v = &verts[poly->v1];
        b = (u16)v->vz;
        b |= (u16)v->vx << 16;
        v = &verts[poly->v2];
        n = poly->v3;
        c = (u16)v->vz;
        c |= (u16)v->vx << 16;
        if ((u8)(u32)v & 0x100) {
            v = 0;
        }
        msk1 = 0xFFFF0000;
        if (n == 0xFFF) {
            return func_8006CB48(p, a, b, c);
        }
        k = c;
        if (c < msk1) {
            k = msk1;
        }
        k = 0;
        k = b;
        if (b < msk1) {
            k = msk1;
        }
        k = 0;
        v = &verts[n];
        d = (u16)v->vz;
        d |= (u16)v->vx << 16;
        return func_8006CC28(p, a, b, c, d);
    case 2:
        p = hy & 0xFFFF;
        p |= hx << 16;
        v = &verts[poly->v0];
        a = (u16)v->vy;
        a |= (u16)v->vx << 16;
        v = &verts[poly->v1];
        b = (u16)v->vy;
        b |= (u16)v->vx << 16;
        v = &verts[poly->v2];
        n = poly->v3;
        c = (u16)v->vy;
        c |= (u16)v->vx << 16;
        if ((u8)(u32)v & 0x100) {
            v = 0;
        }
        msk2 = 0xFFFF0000;
        if (n == 0xFFF) {
            return func_8006CB48(p, a, b, c);
        }
        k = c;
        if (c < msk2) {
            k = msk2;
        }
        k = 0;
        k = b;
        if (b < msk2) {
            k = msk2;
        }
        k = 0;
        v = &verts[n];
        d = (u16)v->vy;
        d |= (u16)v->vx << 16;
        return func_8006CC28(p, a, b, c, d);
    default:
        k = p;
        if (p < a) {
            k = a;
        }
        k = 0;
        k = b;
        if (b < c) {
            k = c;
        }
        k = 0;
        k = d;
        if (d < p) {
            k = p;
        }
        k = 0;
        k = p;
        if (p < c) {
            k = c;
        }
        k = 0;
        k = a;
        if (a < b) {
            k = b;
        }
        k = 0;
        k = p;
        if (p < b) {
            k = b;
        }
        k = 0;
        k = a;
        if (a < c) {
            k = c;
        }
        k = 0;
        k = a;
        if (a < 0) {
            k = 0;
        }
        k = 0;
        k = p;
        if (p < 0) {
            k = 0;
        }
        k = 0;
        return k;
    }
    return 0;
}

/* MOA fdat207 func_80076284 */
void *func_8006D1F8(s32 *seg, Sub8004DE88 *out, s32 mask) {
    SegQuery *q = (SegQuery *)0x1F800000;
    s32 d;

    func_8006ADF0(seg, MSCRATCH);
    q->dist = 0x7FFFFFFF;
    q->bpoly = NULL;
    q->meshes = (CollMesh *)D_801A56F0;
    q->areaIdx = func_8006C784((u32 *)MSCRATCH, D_801B46F0_s.nwords);
    while (q->areaIdx != -1) {
        q->area = (Area *)&D_801B46F0[q->areaIdx];
        func_8006C960(q, seg);
        q->mesh = &q->meshes[q->area->tmd];
        q->polys = q->mesh->polys;
        if (*(u16 *)q->polys < 0x10) {
            q->b[0] -= q->a[0];
            q->b[1] -= q->a[1];
            q->b[2] -= q->a[2];
            q->cur = (CollPoly *)(q->polys + 0x64);
            q->end = q->gend = q->cur + *(u16 *)q->polys;
            goto walk;
        }
        q->groups = func_8006D680(q->polys, q->a, &q->alo);
        if (q->groups != 0) {
            q->b[0] -= q->a[0];
            q->b[1] -= q->a[1];
            q->b[2] -= q->a[2];
            q->cur = (CollPoly *)(q->polys + 0x64);
            q->end = q->cur + *(u16 *)q->polys;
            q->nper = (*(u16 *)q->polys >> 5) + 1;
            do {
                if (q->groups & 1) {
                    q->gend = q->cur + q->nper;
                    if (q->end < q->gend) {
                        q->gend = q->end;
                    }
                walk:
                    do {
                        if ((((u16 *)q->cur)[7] & 7 & mask) == 0
                            && func_8006CD50(q->mesh->verts, q->cur, q->a, &q->hit) != 0) {
                            d = (q->a[0] >= q->hit.vx ? q->a[0] - q->hit.vx : q->hit.vx - q->a[0])
                                + (q->a[1] >= q->hit.vy ? q->a[1] - q->hit.vy : q->hit.vy - q->a[1])
                                + (q->a[2] >= q->hit.vz ? q->a[2] - q->hit.vz : q->hit.vz - q->a[2]);
                            if (d < q->dist) {
                                q->dist = d;
                                q->best = q->hit;
                                q->barea = q->area;
                                q->bpoly = q->cur;
                                q->bmesh = q->mesh;
                            }
                        }
                        q->cur++;
                    } while (q->cur < q->gend);
                } else {
                    q->cur += q->nper;
                }
                q->groups >>= 1;
            } while (q->cur < q->end);
        }
        q->areaIdx = func_8006C784(NULL);
    }
    if (q->bpoly != NULL) {
        func_8006C654((Sub8004DE88 *)&q->best, (Sub8004DE88 *)&q->hit, q->barea->unk16);
        out->unk0 = q->barea->unk10 + (q->hit.vx >> 2);
        out->unk2 = q->barea->unk12 + (q->hit.vy >> 2);
        out->unk4 = q->barea->unk14 + (q->hit.vz >> 2);
        D_801B46F0_s.hit.poly = q->bpoly;
        D_801B46F0_s.hit.area = q->barea;
        return D_801CC6FC;
    }
    return NULL;
}

/* MOA fdat209 func_800753D0 */
s32 func_8006D62C(Obj80070A00 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    if (arg1 < 8 && arg2 < 8 && arg3 < 8) {
        return arg0->unk4[arg1] & arg0->unk24[arg2] & arg0->unk44[arg3];
    }
    return 0;
}

/* MOA fdat209 func_80075424 */
u32 func_8006D680(Obj80070A00 *g, s32 *a, SVECTOR *box) {
    s32 x0;
    s32 x1;
    s32 y0;
    s32 y1;
    s32 z0;
    s32 z1;
    s32 w;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 adx;
    s32 ady;
    s32 adz;
    s32 ex;
    s32 ey;
    s32 ez;
    s32 sx;
    s32 sy;
    s32 sz;
    s32 m;
    s32 axis;
    s32 n;
    s32 k;
    u32 mask;

    x0 = a[0] - box[0].vx;
    x1 = a[3] - box[0].vx;
    w = box[1].vx - box[0].vx;
    if (w == 0) {
        x1 = 0;
        x0 = 0;
    } else {
        x0 = (x0 * 8) / w;
        x1 = (x1 * 8) / w;
    }
    y0 = a[1] - box[0].vy;
    y1 = a[4] - box[0].vy;
    w = box[1].vy - box[0].vy;
    if (w == 0) {
        y1 = 0;
        y0 = 0;
    } else {
        y0 = (y0 * 8) / w;
        y1 = (y1 * 8) / w;
    }
    z0 = a[2] - box[0].vz;
    z1 = a[5] - box[0].vz;
    w = box[1].vz - box[0].vz;
    if (w == 0) {
        z1 = 0;
        z0 = 0;
    } else {
        z0 = (z0 * 8) / w;
        z1 = (z1 * 8) / w;
    }
    dx = x1 - x0;
    if (dx > 0) {
        adx = dx;
        sx = 1;
    } else {
        adx = -dx;
        sx = -1;
    }
    dy = y1 - y0;
    if (dy > 0) {
        ady = dy;
        sy = 1;
    } else {
        ady = -dy;
        sy = -1;
    }
    dz = z1 - z0;
    if (dz > 0) {
        adz = dz;
        sz = 1;
    } else {
        adz = -dz;
        sz = -1;
    }
    m = adx;
    axis = 0;
    if (m < ady) {
        m = ady;
        axis = 1;
    }
    if (m < adz) {
        m = adz;
        axis = 2;
    }
    ez = m >> 1;
    ey = ez;
    ex = ez;
    n = m;
    if (m > 0) {
        switch (axis) {
        case 0:
            if (x0 < 0) {
                k = -x0;
                x0 = 0;
            clip0:
                y0 += (dy * k) / m;
                z0 += (dz * k) / m;
                n -= k;
            } else if (x0 >= 8) {
                k = x0 - 7;
                x0 = 7;
                goto clip0;
            }
            if (x1 < 0) {
                n += x1;
            } else if (x1 >= 8) {
                n = 7 - x1 + n;
            }
            break;
        case 1:
            if (y0 < 0) {
                k = -y0;
                y0 = 0;
            clip1:
                x0 += (dx * k) / m;
                z0 += (dz * k) / m;
                n -= k;
            } else if (y0 >= 8) {
                k = y0 - 7;
                y0 = 7;
                goto clip1;
            }
            if (y1 < 0) {
                n += y1;
            } else if (y1 >= 8) {
                n = 7 - y1 + n;
            }
            break;
        case 2:
            if (z0 < 0) {
                k = -z0;
                z0 = 0;
            clip2:
                x0 += (dx * k) / m;
                y0 += (dy * k) / m;
                n -= k;
            } else if (z0 >= 8) {
                k = z0 - 7;
                z0 = 7;
                goto clip2;
            }
            if (z1 < 0) {
                n += z1;
            } else if (z1 >= 8) {
                n = 7 - z1 + n;
            }
            break;
        }
    }
    mask = 0;
    for (;;) {
        mask |= func_8006D62C(g, x0, y0, z0);
        mask |= func_8006D62C(g, x0 + sx, y0, z0);
        mask |= func_8006D62C(g, x0, y0 + sy, z0);
        mask |= func_8006D62C(g, x0, y0, z0 + sz);
        if (n-- <= 0) {
            break;
        }
        ex -= adx;
        if (ex <= 0) {
            x0 += sx;
            ex += m;
        }
        ey -= ady;
        if (ey <= 0) {
            y0 += sy;
            ey += m;
        }
        ez -= adz;
        if (ez <= 0) {
            z0 += sz;
            ez += m;
        }
    }
    return mask;
}

/* MOA fdat209 func_800758F0 */
Target *func_8006DB4C(s32 arg0, s32 arg1, SVECTOR *out, s32 arg3, s32 mask) {
    Target *t;
    Target *p;

    func_8006C100(arg0, arg1, arg3);
    if (arg3 != -1) {
        t = func_8006A7B8(mask);
        if (t == NULL) {
            return NULL;
        }
        if (out != NULL) {
            *out = t->unk14;
        }
        return t;
    } else {
        for (p = D_801CC6FC; p->obj != NULL; p++) {
            if (!((p->obj->flags & 7) & mask)) {
                return p;
            }
        }
    }
    return NULL;
}

/* MOA fdat209 func_800759C4 */
Target *func_8006DC20(SVECTOR *c, s32 w, s32 h, SVECTOR *dir, SVECTOR *out, s32 arg5, s32 mask) {
    SVECTOR box[2];
    SVECTOR v;
    SVECTOR hit;
    Target *t;

    box[0].vx = c->vx - w;
    box[1].vx = c->vx + w;
    box[0].vz = c->vz - w;
    box[1].vz = c->vz + w;
    box[0].vy = c->vy - h;
    box[1].vy = c->vy;
    if (dir != NULL) {
        v.vx = dir->vx << 2;
        v.vy = dir->vy << 2;
        v.vz = dir->vz << 2;
        t = func_8006DB4C((s32)box, (s32)&v, &hit, arg5, mask);
        out->vx = hit.vx >= 0 ? (u32)(hit.vx + 3) >> 2 : -((-hit.vx + 3) >> 2);
        out->vy = hit.vy >= 0 ? (u32)(hit.vy + 3) >> 2 : -((-hit.vy + 3) >> 2);
        out->vz = hit.vz >= 0 ? (u32)(hit.vz + 3) >> 2 : -((-hit.vz + 3) >> 2);
    } else {
        t = func_8006DB4C((s32)box, 0, NULL, arg5, mask);
    }
    return t;
}

/* AC1 fdat202 func_80071188: the index pointer t before the base load keeps retail's order (index first). */
void func_8006DD90(Obj80071188 *arg0, s16 *arg1, s16 *arg2) {
    s32 base;
    Elem80071188 *e;
    u16 *t;

    t = &arg0->unk0->unkC[(arg0->unk0->unk0 >> 6) & 3];
    base = *arg0->unk8;
    e = (Elem80071188 *)((*t & 0x7FF8) + base);
    *arg1 = arg0->unk4->unk12 + ((s16)e->unk2 >> 2);
    t = &arg0->unk0->unkC[(arg0->unk0->unk0 >> 12) & 3];
    e = (Elem80071188 *)((*t & 0x7FF8) + base);
    *arg2 = arg0->unk4->unk12 + ((s16)e->unk2 >> 2);
}

/* MOA fdat209 func_80073A08 */
void func_8006DE28(long sxy0, long sxy1, long sxy2, long *opz) {
    gte_ldsxy3(sxy0, sxy1, sxy2);
    gte_nclip();
    gte_stopz(opz);
}

/* MOA fdat209 func_80075B58 */
void func_8006DE4C(Obj80071610 *arg0, s32 x, s32 z) {
    u8 unused[8]; /* retail keeps an 8-byte frame it never touches */
    CollQuery *q = (CollQuery *)arg0;
    s32 y;
    s32 p;

    y = -(q->unk10E * x + q->unk110 * z + q->poly.d) / q->unk10C;
    p = z & 0xFFFF;
    p |= x << 16;
    if (y < q->unk112 || q->unk114 < y) {
        return;
    }
    if (q->poly.i0_0 == 1) {
        func_8006DE28(*(s32 *)q->corner[0], *(s32 *)q->corner[1], p, &q->side[0]);
        func_8006DE28(*(s32 *)q->corner[2], *(s32 *)q->corner[0], p, &q->side[1]);
        if (q->poly.v3 == 0xFFF) {
            func_8006DE28(*(s32 *)q->corner[1], *(s32 *)q->corner[2], p, &q->side[2]);
            if ((q->side[0] >= 0 && q->side[1] >= 0 && q->side[2] >= 0)
                || (q->side[0] <= 0 && q->side[1] <= 0 && q->side[2] <= 0)) {
                goto record;
            }
            return;
        } else {
            func_8006DE28(*(s32 *)q->corner[1], *(s32 *)q->corner[3], p, &q->side[2]);
            func_8006DE28(*(s32 *)q->corner[3], *(s32 *)q->corner[2], p, &q->side[3]);
            if ((q->side[0] >= 0 && q->side[1] >= 0 && q->side[2] >= 0 && q->side[3] >= 0)
                || (q->side[0] <= 0 && q->side[1] <= 0 && q->side[2] <= 0 && q->side[3] <= 0)) {
                goto record;
            }
            return;
        }
    }
record:
    q->out->unkC.vy = q->area->unk12 + (y >> 2);
    q->out->unkC.vx = x;
    q->out->unkC.vz = z;
    q->out->area = q->area;
    q->out->poly = q->cur;
    q->out->mesh = q->mesh;
    q->out++;
}

/* MOA fdat209 func_80075DD8 */
void func_8006E0CC(Sub8004DE88 *arg0, Obj80071610 *arg1) {
    CollQuery *q = (CollQuery *)arg1;
    s32 x0;
    s32 z0;
    u16 x1;
    u16 z1;

    q->corner[0][0] = q->v[0]->vz;
    q->corner[0][1] = q->v[0]->vx;
    q->corner[1][0] = q->v[1]->vz;
    q->corner[1][1] = q->v[1]->vx;
    q->corner[2][0] = q->v[2]->vz;
    q->corner[2][1] = q->v[2]->vx;
    if (q->poly.v3 != 0xFFF) {
        q->corner[3][0] = q->v[3]->vz;
        q->corner[3][1] = q->v[3]->vx;
    }
    q->unk10C = q->poly.unk4;
    q->unk10E = q->poly.hdr >> 16;
    q->unk110 = q->poly.unk6;
    q->unk112 = q->lo[1];
    q->unk114 = q->hi[1];
    x0 = q->lo[0];
    z0 = q->lo[2];
    x1 = q->hi[0];
    z1 = q->hi[2];
    func_8006DE4C(arg1, (s16)x0, (s16)z0);
    func_8006DE4C(arg1, (s16)x1, (s16)z0);
    func_8006DE4C(arg1, (s16)x0, (s16)z1);
    func_8006DE4C(arg1, (s16)x1, (s16)z1);
}

/* MOA fdat209 func_80075F20 */
void func_8006E214(Obj80071610 *arg0) {
    Sub8004DE88 *base;

    base = arg0->unk94->unk0;
    arg0->unkC0[0] = &base[arg0->unkA8_3];
    arg0->unkC0[1] = &base[arg0->unkA8_19];
    arg0->unkC0[2] = &base[arg0->unkAC_3];
    if (arg0->unk9C & 1) {
        arg0->unkC0[3] = &base[arg0->unkAC_19];
    }
    if (func_8006BC28(arg0->unk5C, arg0->unk68, arg0->unkC0[(arg0->unk9C >> 4) & 3]->unk0, arg0->unkC0[(arg0->unk9C >> 10) & 3]->unk0) != 0
        && func_8006BC28(arg0->unk60, arg0->unk6C, arg0->unkC0[(arg0->unk9C >> 6) & 3]->unk2, arg0->unkC0[(arg0->unk9C >> 12) & 3]->unk2) != 0
        && func_8006BC28(arg0->unk64, arg0->unk70, arg0->unkC0[(arg0->unk9C >> 8) & 3]->unk4, arg0->unkC0[(arg0->unk9C >> 14) & 3]->unk4) != 0) {
        func_8006E0CC(base, arg0);
    }
}

/* MOA fdat209 func_80076074 */
void func_8006E368(Obj80071610 *arg0) {
    CollQuery *q = (CollQuery *)arg0;

    do {
        if (q->groups & 1) {
            q->gend = q->cur + q->nper;
            if (q->end < q->gend) {
                q->gend = q->end;
            }
            do {
                if ((q->dir <= 0 || q->cur->unk4 > 0) && (q->dir >= 0 || q->cur->unk4 < 0)) {
                    q->poly = *q->cur;
                    func_8006E214((Obj80071610 *)q);
                }
                q->cur++;
            } while (q->cur < q->gend);
        } else {
            q->cur += q->nper;
        }
        q->groups >>= 1;
    } while (q->cur < q->end);
}

/* MOA fdat209 func_800761BC */
void func_8006E4B0(Obj800718B4 *arg0) {
    s16 t;

    if (arg0->unk0 > arg0->unkC) {
        t = arg0->unk0;
        arg0->unk0 = arg0->unkC;
        arg0->unkC = t;
    }
    if (arg0->unk8 > arg0->unk14) {
        t = arg0->unk8;
        arg0->unk8 = arg0->unk14;
        arg0->unk14 = t;
    }
}

/* MOA fdat209 func_8007621C */
void func_8006E510(CollQuery *q, SVECTOR *box) {
    s32 turns = -q->area->unk16 & 3;

    q->tmp.vx = (box[0].vx - q->area->unk10) << 2;
    q->tmp.vy = (box[0].vy - q->area->unk12) << 2;
    q->tmp.vz = (box[0].vz - q->area->unk14) << 2;
    func_8006C880(&q->tmp, (VECTOR *)q->lo, turns);
    q->tmp.vx = (box[1].vx - q->area->unk10) << 2;
    q->tmp.vy = (box[1].vy - q->area->unk12) << 2;
    q->tmp.vz = (box[1].vz - q->area->unk14) << 2;
    func_8006C880(&q->tmp, (VECTOR *)q->hi, turns);
    func_8006E4B0((Obj800718B4 *)q->lo);
    q->tmp2.vx = (q->area->unk18 - q->area->unk10) << 2;
    q->tmp2.vy = (q->area->unk1A - q->area->unk12) << 2;
    q->tmp2.vz = (q->area->unk1C - q->area->unk14) << 2;
    func_8006C654((Sub8004DE88 *)&q->tmp2, (Sub8004DE88 *)&q->alo, turns);
    q->tmp2.vx = (q->area->unk20 - q->area->unk10) << 2;
    q->tmp2.vy = (q->area->unk22 - q->area->unk12) << 2;
    q->tmp2.vz = (q->area->unk24 - q->area->unk14) << 2;
    func_8006C654((Sub8004DE88 *)&q->tmp2, (Sub8004DE88 *)&q->ahi, turns);
    func_8006C734((Obj8006FB14 *)&q->alo);
}

/* MOA fdat207 func_800776D0 */
s32 func_8006E6E4(s32 arg0, s32 arg1) {
    CollQuery *q = CSCRATCH;

    func_8006AC10((SVECTOR *)arg0, MSCRATCH);
    q->out = (struct BoxHit *)D_801CC6FC;
    q->dir = arg1;
    q->meshes = (CollMesh *)D_801A56F0;
    q->areaIdx = func_8006C784((u32 *)MSCRATCH, D_801B46F0_s.nwords);
    while (q->areaIdx != -1) {
        q->area = (Area *)&D_801B46F0[q->areaIdx];
        if (func_8006BC28(((SVECTOR *)arg0)[0].vx, ((SVECTOR *)arg0)[1].vx, q->area->unk18, q->area->unk20) != 0
            && func_8006BC28(((SVECTOR *)arg0)[0].vy, ((SVECTOR *)arg0)[1].vy, q->area->unk1A, q->area->unk22) != 0
            && func_8006BC28(((SVECTOR *)arg0)[0].vz, ((SVECTOR *)arg0)[1].vz, q->area->unk1C, q->area->unk24) != 0) {
            func_8006E510(q, (SVECTOR *)arg0);
            q->mesh = &q->meshes[q->area->tmd];
            q->polys = q->mesh->polys;
            q->groups = func_8006C3CC((s32 *)(q->polys + 4), q->lo[0] - q->alo.vx,
                                             q->hi[0] - q->alo.vx, q->ahi.vx - q->alo.vx);
            q->groups &= func_8006C3CC((s32 *)(q->polys + 0x24), q->lo[1] - q->alo.vy,
                                              q->hi[1] - q->alo.vy, q->ahi.vy - q->alo.vy);
            q->groups &= func_8006C3CC((s32 *)(q->polys + 0x44), q->lo[2] - q->alo.vz,
                                              q->hi[2] - q->alo.vz, q->ahi.vz - q->alo.vz);
            if (q->groups != 0) {
                q->cur = (CollPoly *)(q->polys + 0x64);
                q->end = q->cur + *(u16 *)q->polys;
                q->nper = (*(u16 *)q->polys >> 5) + 1;
                func_8006E368((Obj80071610 *)q);
            }
        }
        q->areaIdx = func_8006C784(NULL);
    }
    q->out->poly = NULL;
    return q->out != (struct BoxHit *)D_801CC6FC;
}

/* MOA fdat209 func_80076660 */
Target *func_8006E958(s32 mask) {
    s32 min = 0x7FFFFFFF;
    Target *r = NULL;
    Target *p;

    for (p = D_801CC6FC; p->obj != NULL; p++) {
        if (!((p->obj->flags & 7) & mask)) {
            if (p->d.vy < min) {
                min = p->d.vy;
                r = p;
            }
        }
    }
    return r;
}

/* MOA fdat209 func_800766D8 */
void *func_8006E9D0(s32 arg0, s32 arg1) {
    void *p;

    if (func_8006E6E4(arg0, 1) != 0) {
        p = func_8006E958(arg1);
        if (p != NULL) {
            return p;
        }
        return NULL;
    }
    return NULL;
}

/* MOA fdat207 func_80077A00 */
void func_8006EA18(u8 *data, u32 size) {
    u32 *s;
    u32 *d;
    u32 *row;
    s32 n;
    s32 i;
    s32 j;
    Area *a;
    u8 *p;
    u8 *q;
    u16 *heap;
    u32 flags;
    u32 w;
    s32 c0;
    s32 c1;

    D_801B46F0_s.count = 0;
    func_8006A744();
    p = data;
    size = (size + 3) & ~3;
    n = (size - 0x6800) >> 2;
    q = p + 0x6800;
    s = (u32 *)q + n;
    d = D_801BC6F0 + n;
    while (--n != -1) {
        *--d = *--s;
    }
    data = p + 0x6800;
    row = D_801BC6F0;
    n = 0x200;
    do {
        data -= 0x34;
        row -= 16;
        s = (u32 *)(data + 0x34);
        d = row + 13;
        j = 13;
        do {
            *--d = *--s;
        } while (--j != 0);
    } while (--n != 0);
    a = (Area *)D_801B46F0;
    p = (u8 *)a;
    heap = (u16 *)D_801BC6F0;
    for (i = 0; i < 0x200; a++, i++) {
        p += 0x28;
        flags = *(u32 *)p;
        p += 4;
        w = *(u32 *)p;
        p += 4;
        c0 = *p;
        p += 1;
        c1 = *p;
        p += 0xF;
        a->flags = flags;
        a->unk34 = w;
        if ((a->flags >> 15) & 1) {
            a->unk34 = (w & ~0xFFF) | (((w & 0xFFF) * (w & 0xFFF)) >> 12);
        }
        a->unk3C = c0;
        a->kind = c1;
        if (a->unk6 != -1 && a->tmd != -1) {
            a->links = heap;
            heap += a->nlinks + a->unkE;
            a->unk16 = ((u16)a->unk16 >> 10) & 3;
            if (c0 == 0) {
                a->unk38 = NULL;
            } else {
                a->unk38 = heap;
                heap += c0;
            }
            func_8006A954(((a->flags >> 9) & 1) ? (Sub8004DE88 *)&a->unk18 : (Sub8004DE88 *)a, i);
            D_801B46F0_s.count = i + 1;
            a->ops = NULL;
        } else {
            a->unk6 = -1;
            a->ops = NULL;
            a->links = NULL;
        }
    }
    D_801B46F0_s.nwords = (D_801B46F0_s.count + 31) / 32;
    D_801B46F0_s.alloc = (s32 *)(((u32)heap + 3) & ~3);
    a = (Area *)D_801B46F0_s.area;
    for (i = 0x200; i != 0; a++, i--) {
        if (a->unk6 != -1) {
            if (a->kind != 0xFF) {
                (*(void (**)())((u8 *)D_8008F5B0.unk4 + 0x60 + a->kind * 4))(a);
            }
            if ((a->flags >> 9) & 1) {
                a->unk0 = a->unk18;
                a->unk2 = a->unk1A;
                a->unk4 = a->unk1C;
                a->unk8 = a->unk20;
                a->unkA = a->unk22;
                a->unkC = a->unk24;
            }
        }
    }
}

/* MOA fdat207 func_80077D28: a record of size bytes from the area table's allocator, 8 more for a cleared header
   and the zero vector after it. */
s32 *func_8006ED48(s32 size) {
    s32 unused[36];
    s32 *p = D_801B46F0_s.alloc;

    D_801B46F0_s.alloc = (s32 *)((u8 *)p + ((size + 0x13) & ~3));
    p[0] = 0;
    p[1] = 0;
    *(SVECTOR *)&p[2] = D_8003BCA4;
    return p;
}

/* MOA fdat209 func_80076AAC */
void func_8006EDB0(Obj80072180 *arg0) {
    Obj80072180 *parent = arg0->unk2C;

    arg0->unk10.unk0 += parent->unk8.unk0;
    arg0->unk10.unk2 += parent->unk8.unk2;
    arg0->unk10.unk4 += parent->unk8.unk4;
    arg0->unk0.unk0 += parent->unk8.unk0;
    arg0->unk0.unk2 += parent->unk8.unk2;
    arg0->unk0.unk4 += parent->unk8.unk4;
    arg0->unk8.unk0 += parent->unk8.unk0;
    arg0->unk8.unk2 += parent->unk8.unk2;
    arg0->unk8.unk4 += parent->unk8.unk4;
    arg0->unk18.unk0 += parent->unk8.unk0;
    arg0->unk18.unk2 += parent->unk8.unk2;
    arg0->unk18.unk4 += parent->unk8.unk4;
    arg0->unk20.unk0 += parent->unk8.unk0;
    arg0->unk20.unk2 += parent->unk8.unk2;
    arg0->unk20.unk4 += parent->unk8.unk4;
}

/* MOA fdat209 func_80076BE0 */
s32 func_8006EEE4(Area *area, SVECTOR *box, SVECTOR *dir, s32 mode) {
    BoxObj *q = (BoxObj *)0x1F800000;

    if (func_8006BC28(box[0].vx, box[1].vx, area->unk18, area->unk20) == 0) {
        return 0;
    }
    if (func_8006BC28(box[0].vy, box[1].vy, area->unk1A, area->unk22) == 0) {
        return 0;
    }
    if (func_8006BC28(box[0].vz, box[1].vz, area->unk1C, area->unk24) == 0) {
        goto ret0;
    }
    q->out = (BoxHit *)D_801CC6FC;
    q->mode = mode;
    q->meshes = (CollMesh *)D_801A56F0;
    q->area = area;
    if (dir == NULL) {
        q->dir = NULL;
    } else {
        q->dir = (SVECTOR *)q->unk58;
    }
    func_8006C464(q, box, dir);
    q->mesh = &q->meshes[q->area->tmd];
    q->polys = q->mesh->polys;
    q->groups = func_8006C3CC((s32 *)(q->polys + 4), q->lo.vx - q->alo.vx, q->hi.vx - q->alo.vx,
                              q->ahi.vx - q->alo.vx);
    q->groups &= func_8006C3CC((s32 *)(q->polys + 0x24), q->lo.vy - q->alo.vy, q->hi.vy - q->alo.vy,
                               q->ahi.vy - q->alo.vy);
    q->groups &= func_8006C3CC((s32 *)(q->polys + 0x44), q->lo.vz - q->alo.vz, q->hi.vz - q->alo.vz,
                               q->ahi.vz - q->alo.vz);
    if (q->groups != 0) {
        q->cur = (CollPoly *)(q->polys + 0x64);
        q->end = q->cur + *(u16 *)q->polys;
        q->nper = (*(u16 *)q->polys >> 5) + 1;
        func_8006BCBC(q);
    }
    q->out->poly = NULL;
    return q->out != (BoxHit *)D_801CC6FC;
ret0:
    return 0;
}

/* MOA fdat207 func_80078138 */
void func_8006F15C(Area *a) {
    SVECTOR pos0;
    SVECTOR pos1;
    SBox box0;
    SBox box1;
    SBox box;
    SVECTOR d;
    SVECTOR v;
    AreaOps *m;
    s32 idx;
    PActor *t;
    s32 i;

    idx = a - (Area *)D_801B46F0;
    m = a->ops;
    func_8006AA14((void *)a, idx);
    pos0 = *(SVECTOR *)&a->unk10;
    pos1 = pos0;
    pos1.vx += m->vel.vx;
    pos1.vy += m->vel.vy;
    pos1.vz += m->vel.vz;
    box0 = *(SBox *)&a->unk18;
    box1 = box0;
    box1.lo.vx += m->vel.vx;
    box1.hi.vx += m->vel.vx;
    box1.lo.vy += m->vel.vy;
    box1.hi.vy += m->vel.vy;
    box1.lo.vz += m->vel.vz;
    box1.hi.vz += m->vel.vz;
    t = D_801D80E0;
    i = 2;
    do {
        if (t->rec != NULL && t->width != 0 && !(((SpawnRec *)t->rec)->flags & 4)) {
            box.lo.vx = t->unk8.unk0 - t->width;
            box.hi.vx = t->unk8.unk0 + t->width;
            box.lo.vz = t->unk8.unk4 - t->width;
            box.hi.vz = t->unk8.unk4 + t->width;
            box.lo.vy = t->unk8.unk2 - t->height;
            box.hi.vy = t->unk8.unk2 + 0x18;
            *(SVECTOR *)&a->unk10 = pos0;
            *(SBox *)&a->unk18 = box0;
            if (func_8006EEE4(a, &box.lo, NULL, 0) != 0) {
            hit:
                v = m->vel;
                func_80070F40(t, &t->unk8, (Sub8004DE88 *)&d, (Sub8004DE88 *)&v);
                t->unk8.unk0 = d.vx;
                t->unk8.unk2 = d.vy;
                t->unk8.unk4 = d.vz;
            } else {
                *(SVECTOR *)&a->unk10 = pos1;
                *(SBox *)&a->unk18 = box1;
                if (func_8006EEE4(a, &box.lo, NULL, 0) != 0) {
                    goto hit;
                }
            }
        }
        t++;
    } while (--i != 0);
    *(SVECTOR *)&a->unk10 = pos1;
    *(SBox *)&a->unk18 = box1;
    a->unk0 += m->vel.vx;
    a->unk2 += m->vel.vy;
    a->unk4 += m->vel.vz;
    a->unk8 += m->vel.vx;
    a->unkA += m->vel.vy;
    a->unkC += m->vel.vz;
    func_8006A954((void *)a, idx);
}

s32 func_8006F60C(Area *a) {
    SVECTOR pos0;
    SVECTOR pos1;
    SBox box0;
    SBox box1;
    struct {
        Actor *t;
        Vec3s pos;
    } rec[2], *r;
    SBox box;
    SVECTOR d;
    SVECTOR v;
    AreaOps *m;
    Actor *t;
    Actor *q;
    s32 i;
    s32 k;
    s32 ax;
    u16 up;
    s32 ay;
    s32 idx;
    s32 ret;
    s16 o;

    idx = a - (Area *)D_801B46F0;
    m = a->ops;
    func_8006AA14((void *)a, idx);
    pos0 = *(SVECTOR *)&a->unk10;
    pos1 = pos0;
    pos1.vx += m->vel.vx;
    pos1.vy += m->vel.vy;
    pos1.vz += m->vel.vz;
    box0 = *(SBox *)&a->unk18;
    box1 = box0;
    box1.lo.vx += m->vel.vx;
    box1.hi.vx += m->vel.vx;
    box1.lo.vy += m->vel.vy;
    box1.hi.vy += m->vel.vy;
    box1.lo.vz += m->vel.vz;
    box1.hi.vz += m->vel.vz;
    ret = 1;
    o = 0;
    ax = abs(m->vel.vx);
    ay = abs(m->vel.vy);
    if (m->vel.vy >= -0xF) {
        up = m->vel.vy + 0x10;
    } else {
        up = 0x10;
        o = (m->vel.vy >> 1) - 8;
    }
    r = rec;
    t = (Actor *)D_801D80E0;
    i = 2;
    do {
        if (t->rec != NULL && t->width != 0 && !(t->rec->flags & 4)) {
            box.lo.vx = t->unk8.vx - t->width;
            box.hi.vx = t->unk8.vx + t->width;
            box.lo.vz = t->unk8.vz - t->width;
            box.hi.vz = t->unk8.vz + t->width;
            box.lo.vy = t->unk8.vy - t->height - 0x32;
            box.hi.vy = t->unk8.vy + o;
            *(SVECTOR *)&a->unk10 = pos1;
            *(SBox *)&a->unk18 = box1;
            if (func_8006EEE4(a, &box.lo, NULL, 0) != 0) {
                v = m->vel;
                t->height += 0x32;
                k = func_80070F40((void *)t, (void *)&t->unk8, (Sub8004DE88 *)&r->pos, (Sub8004DE88 *)&v);
                t->height -= 0x32;
                if (k != 0) {
                    if (abs(v.vx) * 2 < ax || abs(v.vy) * 2 < ay || abs(v.vz) * 2 < ax) {
                    revert:
                        ret = 0;
                        *(SVECTOR *)&a->unk10 = pos0;
                        *(SBox *)&a->unk18 = box0;
                        goto end;
                    }
                    if (m->vel.vy > 0 && v.vy < 0) {
                        goto revert;
                    }
                    if (m->vel.vy < 0 && v.vy > 0) {
                        goto revert;
                    }
                }
                r->t = t;
                r++;
            } else {
                *(SVECTOR *)&a->unk10 = pos0;
                *(SBox *)&a->unk18 = box0;
                box.hi.vy += up;
                if (func_8006EEE4(a, &box.lo, NULL, 0) != 0) {
                    v = m->vel;
                    func_80070F40((void *)t, (void *)&t->unk8, (Sub8004DE88 *)&r->pos, (Sub8004DE88 *)&v);
                    r->t = t;
                    r++;
                }
            }
        }
        t++;
    } while (--i != 0);
    r->t = NULL;
    r = rec;
    while (r->t != NULL) {
        q = r->t;
        q->unk8.vx = r->pos.x;
        q->unk8.vy = r->pos.y;
        q->unk8.vz = r->pos.z;
        r++;
    }
    *(SVECTOR *)&a->unk10 = pos1;
    *(SBox *)&a->unk18 = box1;
    a->unk0 += m->vel.vx;
    a->unk2 += m->vel.vy;
    a->unk4 += m->vel.vz;
    a->unk8 += m->vel.vx;
    a->unkA += m->vel.vy;
    a->unkC += m->vel.vz;
end:
    func_8006A954((void *)a, idx);
    return ret;
}

/* Clears every area's handler (MOA's AreaTab walk with 0x600 areas). */
void func_8006FCE0(void) {
    Elem800730DC *a = D_801B46F0_s.area;
    s32 n = D_801B46F0_s.count;

    do {
        a->unk2C = NULL;
        a++;
    } while (--n);
}

/* MOA fdat207 func_800792B8's loop over the areas: runs each held area's handler. */
void func_8006FD10(void) {
    Elem800730DC *a = D_801B46F0_s.area;
    s32 n = D_801B46F0_s.count;

    do {
        if (a->unk2C != NULL && a->unk2C->unk0 != NULL) {
            a->unk2C->unk0(a);
        }
        n--;
        a++;
    } while (n != 0);
}

/* MOA fdat207 func_80078D70 (0x200 objects here) */
void func_8006FD80(void) {
    Elem800736AC *p = D_801D1318_m.objs;
    Elem800736AC **q = D_801D1318_m.list;
    s32 i = 0x200;

    D_801D1318_m.count = 0;
    do {
        if (p->unk6 != -1 && !(p->unk1C & 0x4000)) {
            D_801D1318_m.count++;
            *q++ = p;
        }
        p++;
    } while (--i != 0);
}

/* MOA fdat207 func_80078DE8 */
void func_8006FDF8(u16 *arg0) {
    MapObj *o;
    u16 *src;
    s32 i;
    s32 j;
    u16 *d;
    Elem8007334C *k;
    void (*fn)();

    o = (MapObj *)D_801D1318_m.objs;
    i = 0x200;
    src = arg0;
    do {
        o->pos = *(SVECTOR *)src;
        src += 4;
        o->rot = *(SVECTOR *)src;
        src += 4;
        d = o->unk22;
        j = 8;
        do {
            *d++ = *src++;
        } while (--j != 0);
        o->unk18 = 0;
        o->unk19 = 0;
        o->unk1A = 0;
        o->unk10 = 0;
        o->unk14 = 0;
        if (o->pos.pad != -1) {
            k = &D_801D1318_m.recs[o->pos.pad];
            o->unk1C = k->unk0;
            o->unk1E = k->unk2;
            o->unk20 = k->unk4;
            fn = o->pos.pad[((MapOps *)D_8008F5B0.unk4)->init];
            if (fn != NULL) {
                fn(o);
            }
        } else {
            o->unk1C = 0xC000;
        }
        o++;
    } while (--i != 0);
    func_8006FD80();
}

/* MOA fdat209 func_80077C78 */
void func_8006FF68(s32 *arg0) {
    Elem8007334C *e = D_801D1318;
    s32 n = *arg0++;
    u16 *p = (u16 *)arg0;

    while (--n != -1) {
        u16 *q;
        s32 i;

        e->unk0 = *p++;
        i = 8;
        q = e->unk8;
        e->unk2 = *p++;
        e->unk4 = *p++;
        e->unk6 = *p++;
        do {
            *q++ = *p++;
        } while (--i != 0);
        e++;
    }
}

/* MOA fdat209 func_80077D04 */
s32 func_8006FFF4(Elem80074728 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    MapObj **list;
    MapObj *p;
    MapObj *best;
    SVECTOR pos;
    SVECTOR out;
    s32 i;

    best = NULL;
    list = (MapObj **)D_801D7E18.obj;
    i = D_801D7E18.count;
    pos = *(SVECTOR *)arg1;
    out = *(SVECTOR *)arg4;
    while (--i != -1) {
        p = *list++;
        if ((s32)p == (s32)arg0) {
            continue;
        }
        if (func_800131F4(arg1, arg2, arg3, arg4, (Sub8004DE88 *)p, p->unk1E, p->unk20) == 0) {
            continue;
        }
        if (arg4 == 0) {
            return (s32)p;
        }
        if (p->unk1C & 0x2000) {
            *(SVECTOR *)arg1 = pos;
            *(SVECTOR *)arg4 = out;
        } else {
            pos = *(SVECTOR *)arg1;
            out = *(SVECTOR *)arg4;
        }
        best = p;
    }
    return (s32)best;
}

/* MOA fdat209 func_80077EC8 */
s32 func_800701B8(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3) {
    Elem800736AC **q = D_801D6118.list;
    s32 i = (s16)D_801D6118.count;

    while (--i != -1) {
        Elem800736AC *o = *q++;

        if ((s32)o != arg0) {
            if (func_800138B8(arg1, arg2, arg3, (Sub8004DE88 *)o, ((u16 *)o)[0xF], ((u16 *)o)[0x10]) != 0) {
                return (s32)o;
            }
        }
    }
    return 0;
}

/* MOA fdat207 func_8007927C */
s32 *func_8007028C(s32 size) {
    s32 unused[10];
    s32 *p = D_801B46F0_s.alloc;

    D_801B46F0_s.alloc = (s32 *)((u8 *)p + ((size + 0xB) & ~3));
    p[0] = 0;
    p[1] = 0;
    return p;
}

/* AC1 fdat202 func_800736AC */
void func_800702CC(void) {
    Elem800736AC *p;
    s32 i;

    i = 0x200;
    p = D_801D1618;
    do {
        if (p->unk14 != NULL && p->unk14->unk0 != NULL) {
            p->unk14->unk0(p);
        }
        i--;
        p++;
    } while (i != 0);
}

/* MOA fdat209 func_8007803C */
u16 func_80070330(void) {
    return func_80016E6C();
}

/* MOA fdat209 func_8007805C */
s32 func_80070350(s32 arg0) {
    return (func_80016E6C() & 0xFFFF) - (arg0 & 0xFFFF);
}

/* MOA fdat208 func_80078920 */
void func_80070380(void) {
    PActor *a = &D_801D80E0[2];
    s32 i = 0;

    do {
        a->unk54 = 0;
        a->unk58 = NULL;
        a->unk5C = NULL;
        a->unk60 = NULL;
        a->unk64 = NULL;
        a++;
    } while (--i != 0);
}

/* MOA fdat209 func_800780C4 */
void func_800703B8(s32 arg0) {
    D_801DA3D4 = arg0;
}

/* MOA fdat209 func_800780C4 */
void func_800703C4(s32 arg0) {
    D_801DA3D8 = arg0;
}

/* MOA fdat208 func_80078970 */
void func_800703D0(ActorDef *def, s32 *src, s16 arg2) {
    s32 n = *src;

    func_8002CC10(D_801D8030.unk23A0, src + 1, n);
    def->clip = D_801D8030.unk23A0;
    def->width = ((u16 *)def->clip)[2] >> 2;
    def->height = ((u16 *)def->clip)[3] >> 2;
    def->unk4 = arg2;
    D_801D8030.unk23A0 = (s32 *)D_801D8030.unk23A0 + ((n + 3) >> 2);
}

/* MOA fdat209 func_80078178 */
void func_8007046C(u16 *src) {
    Elem80073B74 *r = D_801D8088;
    s32 i = 2;

    src += 20;
    do {
        u16 *d;
        s32 j;

        r->unk0 = 0;
        d = r->unk4;
        j = 20;
        do {
            *d++ = *src++;
        } while (--j != 0);
        r->unk2 = r->unk4[11];
        r++;
    } while (--i != 0);
}

/* MOA fdat208 func_80078A64 */
void func_800704C4(void) {
    func_80015ED8(D_801D8030.actors, 0, 0xB8);
    D_801D8030.unk23A0 = &D_801D8030.actors[2];
    D_801D8030.unk23AC = 0;
    func_800703B8(0);
    D_801D8030.unk23B0 = 0;
    func_800703C4(0);
}

/* MOA fdat208 func_80078AC4 */
s32 func_80070524(SVECTOR *pos, s16 rotY, s16 rotX, u16 mask, s32 side, s32 range, s16 lox, s16 hix, s16 loy, s16 hiy,
                  Marker *out) {
    SVECTOR ang;
    PActor *a;
    s32 i;
    s32 count;
    s32 r2;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 d2;

    a = D_801D80E0;
    i = 2;
    count = 0;
    mask |= 0x10;
    side &= 7;
    r2 = range * range;
    do {
        if (a->rec != NULL && (a->unk36 & 7) != side && !(a->unk38 & mask)) {
            out->pos.vx = a->unk8.unk0;
            out->pos.vz = a->unk8.unk4;
            out->pos.vy = a->unk8.unk2 - (((MotionCh *)&a->unk6C)->unk8 >> 1);
            dx = out->pos.vx - pos->vx;
            dy = out->pos.vy - pos->vy;
            dz = out->pos.vz - pos->vz;
            if (dx <= range && dx >= -range && dy <= range && dy >= -range && dz <= range && dz >= -range) {
                d2 = dx * dx + dz * dz;
                if (d2 <= r2) {
                    out->target = a;
                    out->val = func_80029760(d2 + dy * dy);
                    out->pos.pad = 1;
                    func_800154D8(dx, dy, dz, &ang);
                    ang.vx = (ang.vx - rotX) & 0xFFF;
                    if (ang.vx >= 0x800) {
                        ang.vx -= 0x1000;
                    }
                    if (ang.vx >= lox && ang.vx <= hix) {
                        ang.vy = (ang.vy - rotY) & 0xFFF;
                        if (ang.vy >= 0x800) {
                            ang.vy -= 0x1000;
                        }
                        if (ang.vy >= loy && ang.vy <= hiy) {
                            out->pos.pad |= 2;
                        }
                    }
                    out->rel = ang;
                    out++;
                    count++;
                }
            }
        }
        a++;
    } while (--i != 0);
    return count;
}

/* MOA fdat208 func_80078DD4 (0x200 objects here, MOA 0x80) */
void *func_80070834(void *thing) {
    if ((PActor *)thing >= D_801D80E0 && (PActor *)thing <= &D_801D80E0[1]) {
        return (u8 *)thing + 8;
    }
    if ((Elem800736AC *)thing >= D_801D1618 && (Elem800736AC *)thing <= &D_801D1618[0x1FF]) {
        return thing;
    }
    return NULL;
}

/* MOA fdat208 func_80078E30 */
s32 func_80070890(void *thing, SVECTOR *out) {
    if ((PActor *)thing >= D_801D80E0 && (PActor *)thing <= &D_801D80E0[1]) {
        PActor *a = thing;

        if (a->rec != NULL) {
            *out = *(SVECTOR *)&a->unk8;
            out->vy -= ((MotionCh *)&a->unk6C)->unk8 >> 1;
            return 1;
        }
    } else if ((Elem800736AC *)thing >= D_801D1618 && (Elem800736AC *)thing <= &D_801D1618[0x1FF]) {
        *out = *(SVECTOR *)thing;
        return 1;
    }
    return 0;
}

/* MOA fdat209 func_80078650 */
s32 func_80070944(void *arg0, void *arg1, void *c) {
    Contact *a = arg0;
    Contact *b = arg1;
    s32 va;
    s32 vb;

    if (b->obj == NULL) {
        if (a->obj == NULL) {
            return 0;
        }
        return -1;
    }
    if (a->obj == NULL) {
        return 1;
    }
    vb = (abs(b->dx) * 2 + abs(b->dy) * 4 + (b->dist >> 6)) << 4;
    if (b->flags & 2) {
        vb >>= 2;
    }
    if (b->obj == c) {
        vb >>= 1;
    }
    va = (abs(a->dx) * 2 + abs(a->dy) * 4 + (a->dist >> 6)) << 4;
    if (a->flags & 2) {
        va >>= 2;
    }
    if (a->obj == c) {
        va >>= 1;
    }
    return va - vb;
}

/* MOA fdat209 func_80078750 */
s32 func_80070A44(Contact *a, Contact *b, Contact *c) {
    s32 va;
    s32 vb;

    if (b->obj == NULL) {
        if (a->obj == NULL) {
            return 0;
        }
        return -1;
    }
    if (a->obj == NULL) {
        return 1;
    }
    vb = (abs(b->dx) * 2 + abs(b->dy) * 4 + (b->dist >> 8)) << 4;
    if (b->flags & 2) {
        vb >>= 2;
    }
    if (b->obj == c->obj) {
        if (c->dist != 0) {
            return 1;
        }
        vb -= vb >> 2;
    }
    va = (abs(a->dx) * 2 + abs(a->dy) * 4 + (a->dist >> 6)) << 4;
    if (a->flags & 2) {
        va >>= 2;
    }
    if (a->obj == c->obj) {
        if (c->dist != 0) {
            return -1;
        }
        va -= va >> 2;
    }
    return va - vb;
}

/* MOA fdat207 func_8007A1BC */
void func_80070B7C(PActor *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, ...) {
    func_80052DF4(arg0->model, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, arg1, arg2, arg3, arg4, (s32 *)(&arg4 + 1));
}

/* MOA fdat208 func_8007916C */
void *func_80070BCC(PActor *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    PActor *p;
    PActor *q;
    PActor *found;
    s32 i;

    p = D_801D80E0;
    found = NULL;
    i = 2;
    q = p;
    do {
        if (arg0 != p && p->rec != 0 && !(q->unk32 & 4)
            && func_800131F4(arg1, arg2, arg3, arg4, &p->unk8, ((MotionCh *)&q->unk6C)->unk6, ((MotionCh *)&q->unk6C)->unk8) != 0) {
            found = q;
            if (arg4 == 0) {
                return p;
            }
        }
        q++;
        p++;
    } while (--i != 0);
    return found;
}

/* MOA fdat208 func_80079270 */
s32 func_80070CD0(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3) {
    PActor *p;
    s32 i;

    p = D_801D80E0;
    for (i = 2; i != 0; i--) {
        if (p->rec != 0 && (s32)p != arg0 && !(p->unk32 & 4)
            && func_800138B8(arg1, arg2, arg3, &p->unk8, ((MotionCh *)&p->unk6C)->unk6, ((MotionCh *)&p->unk6C)->unk8) != 0) {
            return (s32)p;
        }
        p++;
    }
    return 0;
}

/* AC1 fdat202 func_80074800 */
Target *func_80070DA4(Actor *a, SVECTOR *pos, SVECTOR *dir, s32 arg3) {
    SVECTOR box[2];
    SVECTOR v;
    SVECTOR hit;
    Target *t;

    box[0].vx = pos->vx - (a->width >> D_801DA3D0);
    box[1].vx = pos->vx + (a->width >> D_801DA3D0);
    box[0].vz = pos->vz - (a->width >> D_801DA3D0);
    box[1].vz = pos->vz + (a->width >> D_801DA3D0);
    box[0].vy = pos->vy - a->height;
    box[1].vy = pos->vy;
    if (dir != NULL) {
        v.vx = dir->vx << 2;
        v.vy = dir->vy << 2;
        v.vz = dir->vz << 2;
        t = func_8006DB4C((s32)box, (s32)&v, &hit, arg3, a->side);
        if (t != NULL) {
            dir->vx = hit.vx >= 0 ? (u32)(hit.vx + 3) >> 2 : -((-hit.vx + 3) >> 2);
            dir->vy = hit.vy >= 0 ? (u32)(hit.vy + 3) >> 2 : -((-hit.vy + 3) >> 2);
            dir->vz = hit.vz >= 0 ? (u32)(hit.vz + 3) >> 2 : -((-hit.vz + 3) >> 2);
        }
    } else {
        t = func_8006DB4C((s32)box, 0, NULL, arg3, a->side);
    }
    return t;
}

/* MOA fdat207 func_8007A580 */
s32 func_80070F40(PActor *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3) {
    Sub8004DE88 d;
    Sub8004DE88 probe;
    s32 res = 0;
    s32 n = 6;
    Target *t;
    MapObj *m;
    s32 r;
    Sub8004DE88 *pp = &probe;
    PActBlk2 *blk = &D_801D8030;

    do {
        d = *arg3;
        arg2->unk0 = arg1->unk0 + d.unk0;
        arg2->unk2 = arg1->unk2 + d.unk2;
        arg2->unk4 = arg1->unk4 + d.unk4;
        t = func_80070DA4((Actor *)arg0, (SVECTOR *)arg2, (SVECTOR *)arg3, 0);
        if (t == NULL) {
            probe.unk0 = arg1->unk0 + arg3->unk0;
            probe.unk2 = arg1->unk2 + arg3->unk2;
            probe.unk4 = arg1->unk4 + arg3->unk4;
            m = (MapObj *)func_8006FFF4(NULL, (s32)pp, ((MotionCh *)&arg0->unk6C)->unk6,
                                        ((MotionCh *)&arg0->unk6C)->unk8, (s32)arg3);
            if (m != NULL) {
                if (m->unk1C & 0x2000) {
                    if (m->unk14 != NULL && ((AreaOps *)m->unk14)->offer != NULL) {
                        ((AreaOps *)m->unk14)->offer(m, &D_80088988, arg3, pp, D_80088988.val);
                    }
                } else {
                    res = (s32)m;
                }
            }
            r = (s32)func_80070BCC(arg0, (s32)&probe, ((MotionCh *)&arg0->unk6C)->unk6,
                                   ((MotionCh *)&arg0->unk6C)->unk8, (s32)arg3);
            if (r != 0) {
                res = r;
            }
            if (m == NULL && r == 0) {
                return res;
            }
            if (blk->unk23B4 == 1) {
                *(SVECTOR *)arg3 = D_8003BCA4;
                return res;
            }
            if (d.unk0 == arg3->unk0 && d.unk2 == arg3->unk2 && d.unk4 == arg3->unk4) {
                break;
            }
        } else {
            res = (s32)t;
            if (blk->unk23B8 != 0 && (u32)((((TargetObjK *)t->obj)->kind & 7) - 2) < 2) {
                blk->unk23BC = t;
                if (arg0->unk5C != NULL) {
                    ((void (*)(PActor *, s32))arg0->unk5C)(arg0, 7);
                }
            }
        }
    } while (--n != 0);
    arg3->unk4 = 0;
    arg3->unk2 = 0;
    arg3->unk0 = 0;
    arg2->unk0 = arg1->unk0;
    arg2->unk2 = arg1->unk2;
    arg2->unk4 = arg1->unk4;
    return res;
}

/* AC1 fdat204 func_80073808: func_80078C4C keeping the step's height when it gives up (out = pos with
   step's vy); an area that takes hits gets D_80088990. */
s32 func_80071230(PActor *a, SVECTOR *pos, SVECTOR *out, SVECTOR *step) {
    SVECTOR d;
    SVECTOR probe;
    s32 res = 0;
    s32 n = 6;
    Target *t;
    MapObj *m;
    s32 r;
    SVECTOR *pp = &probe;
    PActBlk2 *blk = &D_801D8030;

    do {
        d = *step;
        out->vx = pos->vx + d.vx;
        out->vy = pos->vy + d.vy;
        out->vz = pos->vz + d.vz;
        t = func_80070DA4((Actor *)a, out, step, 0);
        if (t == NULL) {
            probe.vx = pos->vx + step->vx;
            probe.vy = pos->vy + step->vy;
            probe.vz = pos->vz + step->vz;
            m = (MapObj *)func_8006FFF4(NULL, (s32)pp, ((MotionCh *)&a->unk6C)->unk6,
                                        ((MotionCh *)&a->unk6C)->unk8, (s32)step);
            if (m != NULL) {
                if (m->unk1C & 0x2000) {
                    if (m->unk14 != NULL && ((AreaOps *)m->unk14)->offer != NULL) {
                        ((AreaOps *)m->unk14)->offer(m, &D_80088990, step, pp, D_80088990.val);
                    }
                } else {
                    res = (s32)m;
                }
            }
            r = (s32)func_80070BCC(a, (s32)&probe, ((MotionCh *)&a->unk6C)->unk6,
                                   ((MotionCh *)&a->unk6C)->unk8, (s32)step);
            if (r != 0) {
                res = r;
            }
            if (m == NULL && r == 0) {
                return res;
            }
            if (blk->unk23B4 == 1) {
                *step = D_8003BCA4;
                return res;
            }
            if (d.vx == step->vx && d.vy == step->vy && d.vz == step->vz) {
                break;
            }
        } else {
            res = (s32)t;
            if (blk->unk23B8 != 0 && (u32)((((TargetObjK *)t->obj)->kind & 7) - 2) < 2) {
                blk->unk23BC = t;
                if (a->unk5C != NULL) {
                    ((void (*)(PActor *, s32))a->unk5C)(a, 7);
                }
            }
        }
    } while (--n != 0);
    step->vz = 0;
    step->vx = 0;
    out->vx = pos->vx;
    out->vy = pos->vy + step->vy;
    out->vz = pos->vz;
    return res;
}

/* AC1 fdat202 func_80074FA4 */
s32 func_80071524(Elem80074728 *arg0, s32 arg1) {
    s32 r;

    r = (s32)func_80070DA4((Actor *)arg0, (SVECTOR *)arg1, NULL, -1);
    if (r != 0) {
        return r;
    }
    r = (s32)func_80070BCC(arg0, arg1, ((Actor *)arg0)->motion.unk6, ((Actor *)arg0)->motion.unk8, 0);
    if (r != 0) {
        return r;
    }
    r = func_8006FFF4(NULL, arg1, ((Actor *)arg0)->motion.unk6, ((Actor *)arg0)->motion.unk8, 0);
    if (r != 0) {
        return r;
    }
    return 0;
}

/* AC1 fdat202 func_80075030 */
Target *func_800715B0(Actor *a, s32 range) {
    SVECTOR box[2];
    Target *r;

    box[0].vx = a->unk8.vx - (a->motion.unk6 >> D_801DA3D0);
    box[1].vx = a->unk8.vx + (a->motion.unk6 >> D_801DA3D0);
    box[0].vz = a->unk8.vz - (a->motion.unk6 >> D_801DA3D0);
    box[1].vz = a->unk8.vz + (a->motion.unk6 >> D_801DA3D0);
    box[0].vy = a->unk8.vy - a->height;
    box[1].vy = a->unk8.vy + range;
    r = (Target *)func_8006E9D0((s32)box, a->side);
    if (r != NULL) {
        if (r->d.vy < a->unk8.vy) {
            r->d.vy = a->unk8.vy;
        }
    }
    return r;
}

/* AC1 fdat202 func_80075108 */
void func_80071684(Obj8007618C *arg0, Sub8004DE88 *arg1) {
    Sub8004DE88 want;
    Sub8004DE88 hit;
    s32 r;

    arg1->unk2 += func_80029760(arg1->unk0 * arg1->unk0 + arg1->unk4 * arg1->unk4) >> 1;
    want = *arg1;
    func_80070F40(arg0, &arg0->unk8, &hit, arg1);
    if (arg1->unk2 <= 0) {
        if (abs(arg1->unk0) < abs(want.unk0) >> 1 || abs(arg1->unk4) < abs(want.unk4) >> 1) {
            *arg1 = want;
            arg1->unk2 = 0;
            r = func_80070F40(arg0, &arg0->unk8, &hit, arg1);
            if (arg0->unk54 != NULL) {
                arg0->unk54(arg0, 5, r);
            }
        }
    }
}

/* MOA fdat208 func_80079D94 */
s32 func_800717F4(u8 *p) {
    s32 v = *(u16 *)(p + 2);

    switch (p[0] & 0x30) {
    case 0x10:
        v = (v * D_8003BD00->unk272) >> 6;
        break;
    case 0x20:
        v = (v * D_8003BD00->unk273) >> 6;
        break;
    }
    return (v * 2) / 3;
}

/* MOA fdat209 func_80079580 */
s32 func_80071874(u16 arg0, Obj80075280 *arg1) {
    s32 r = arg1->val;

    if ((arg1->flags & 0x30) == 0x20) {
        s32 k;

        if (r == 0) {
            return 0;
        }
        k = (arg0 & 0xF00) >> 8;
        if (k >= 8) {
            k -= 16;
        }
        r = ((r * (8 - k)) >> 3) + 1;
    }
    return r;
}

/* AC1 fdat204 func_80073EC8 */
void func_800718D0(u8 *a, s32 d, s32 b, s32 c) {
    PPlayer *save;
    s32 r;
    s32 n;

    if (a == (u8 *)D_801D80E0) {
        save = D_8003BD00;
        D_8003BD00 = &D_800424E8;
        r = func_800717F4(d);
        D_8003BD00 = save;
    } else if (a == (u8 *)D_801D80E0 + 0x170) {
        save = D_8003BD00;
        D_8003BD00 = (PPlayer *)&D_80042890;
        r = func_800717F4(d);
        D_8003BD00 = save;
    } else {
        r = func_80071874(*(u16 *)(*(u8 **)a + 0x14), d);
    }
    r <<= 2;
    n = *(u16 *)(a + 0x160) - r;
    if (n < 0) {
        *(u16 *)(a + 0x160) = 0;
    } else {
        *(u16 *)(a + 0x160) = n;
    }
    if (*(void **)(a + 0x5C) != NULL) {
        (*(void (**)())(a + 0x5C))(a, d, b, c, r);
    }
}

/* MOA fdat207 func_8007B024 */
void func_800719DC(PActor *a, u8 *hit, s32 dmg, s32 arg3, s32 arg4) {
    s32 v = a->unk49;

    if (v == 0xFF) {
        v = arg3;
    }
    if (hit[0] & 8) {
        dmg >>= 3;
    }
    if (dmg != 0) {
        if (arg4 == -1) {
            if (arg3 < 0x100) {
                v -= (((dmg * (0x100 - arg3)) >> 8) + 7) >> 3;
            }
        } else {
            s32 k = (a->unk16A * arg4) >> 8;

            v -= (dmg << 4) / k;
        }
    }
    if (v <= 0) {
        a->unk49 = 0;
    } else if (v >= 0xFE) {
        a->unk49 = 0xFE;
    } else {
        a->unk49 = v;
    }
}

/* AC1 fdat202 func_800754D0 */
s32 func_80071A90(Actor *a, BurstSpec *s) {
    SVECTOR v;
    SVECTOR w;

    if (a->unk40 == 0) {
        v.vx = a->unk8.vx;
        v.vy = a->unk8.vy - (a->motion.unk8 >> 1);
        v.vz = a->unk8.vz;
        if (s->growScale != 0) {
            func_80083318(0, (s32)&v, s->growArg, s->growRow, s->growScale);
        }
        func_80083234(0, &v, a->motion.unk6 << 1, s->n, &s->spark.spec);
        func_80083BE0((s32)a, (Sub8004DE88 *)&v, s->settle[0], s->settle[1], s->settle[2], 0);
        func_8004B3E8(s->snd, NULL, (Sub8004DE88 *)&v, s->sndArg, 0x4E20, 0x4650, s->sndPan);
        if (a->unk2E <= a->unk8.vy && a->unk8.vy - a->height <= a->unk2E) {
            v.vy = a->unk2E;
            func_800835F4(0, &v, a->motion.unk6, s->n, 0x28, s->spark.b.size, s->spark.b.size << 2,
                          s->spark.b.size >> 1, s->spark.b.size << 1, 0x40);
        }
        return 1;
    }
    if (!(a->unk40 & 1)) {
        w.vx = a->unk8.vx + func_80015774(a->motion.unk6 << 1) - a->motion.unk6;
        w.vz = a->unk8.vz + func_80015774(a->motion.unk6 << 1) - a->motion.unk6;
        w.vy = a->unk8.vy - func_80015774(a->motion.unk8);
        func_80083088(0, (void *)&w, &s->spark2);
        func_80083BE0((s32)a, (Sub8004DE88 *)&w, s->settle2[0], s->settle2[1], s->settle2[2], 1);
        if (!(a->unk40 & 3)) {
            func_8004B3E8(s->snd2, NULL, (Sub8004DE88 *)&w, s->snd2Arg, 0x3E80, 0x4650, s->snd2Pan);
        }
    }
    a->unk40--;
    return 0;
}

/* AC1 fdat202 func_80075750 */
s32 func_80071D0C(Obj80075750 *arg0, s32 arg1) {
    s32 v;

    v = (arg1 * 50) / arg0->unk164;
    if (v <= 0) {
        v = 1;
    } else if (v >= 0x1F) {
        v = 0x1E;
    }
    return v;
}

/* MOA fdat209 func_80079ADC */
s32 func_80071D54(Actor *a, u8 *spec, SVECTOR *dir, SVECTOR *target, s32 speed, SVECTOR *out) {
    SVECTOR n2;
    SVECTOR d;
    SVECTOR n1;
    s32 s;
    s32 ang;
    s32 ret;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 lim;
    s32 limy;

    s = ((speed << 3) * spec[4]) >> 12;
    d.vx = a->unk8.vx - target->vx;
    d.vy = 0;
    d.vz = a->unk8.vz - target->vz;
    func_800298C0(&d, &n1);
    func_800298C0(dir, &n2);
    n2.vz += n1.vz >> 4;
    n2.vx += n1.vx >> 4;
    ang = func_8002AFC0(n2.vz, n2.vx);
    ret = 0x800 - (a->unk10.vy - ang);
    n2.vx = (n2.vx * s) >> 13;
    n2.vy = (n2.vy * s) >> 12;
    n2.vz = (n2.vz * s) >> 13;
    lim = a->width;
    dx = n2.vx + a->unk8.vx - a->prev.vx;
    if (dx > 0) {
        if (dx > lim) {
            dx = lim;
        }
    } else if (dx < -lim) {
        dx = -lim;
    }
    dz = n2.vz + a->unk8.vz - a->prev.vz;
    if (dz > 0) {
        if (dz > lim) {
            dz = lim;
        }
    } else if (dz < -lim) {
        dz = -lim;
    }
    dy = n2.vy + a->unk8.vy - a->prev.vy;
    limy = a->height >> 1;
    if (dy > 0) {
        if (dy > limy) {
            dy = limy;
        }
    } else {
        limy = -limy;
        if (dy < limy) {
            dy = limy;
        }
    }
    out->vx = dx;
    out->vy = dy;
    out->vz = dz;
    return ret;
}

/* AC1 fdat202 func_800759A4 */
void func_80071F60(Actor *o, s32 mode, SVECTOR *pos) {
    o->mode = mode;
    o->goal = 0;
    o->goalLink = o->link;
    o->goalPos = *pos;
}

/* AC1 fdat202 func_800759DC */
void func_80071F98(Actor *o, s32 mode, SVECTOR *pos) {
    o->mode = mode;
    o->goal = 1;
    o->goalLink = o->link;
    o->goalPos = *pos;
}

/* AC1 fdat202 func_80075A18 */
void func_80071FD4(Actor *o, s32 mode, SVECTOR *pos) {
    o->mode = mode;
    o->goal = 2;
    o->goalLink = o->link;
    o->goalPos = *pos;
}

/* AC1 fdat202 func_80075A54 */
void func_80072010(Actor *o, s32 mode, SVECTOR *pos) {
    o->mode = mode;
    o->goal = 3;
    o->goalLink = o->link;
    o->goalPos = *pos;
}

/* AC1 fdat202 func_80075A90 */
void func_8007204C(Actor *o, s32 mode, SVECTOR *pos) {
    o->mode = mode;
    o->goal = 4;
    o->goalLink = o->link;
    o->goalPos = *pos;
}

/* AC1 fdat202 func_80075ACC */
void func_80072088(Actor *o, s32 mode, SVECTOR *pos) {
    o->mode = mode;
    o->goal = 5;
    o->goalLink = o->link;
    o->goalPos = *pos;
}

/* AC1 fdat202 func_80075B08 */
void func_800720C4(Actor *o, s32 mode, SVECTOR *pos) {
    o->mode = mode;
    o->goal = 6;
    o->goalPos = *pos;
}

/* AC1 fdat202 func_80075B3C */
void func_800720F8(Obj8007618C *arg0) {
    s32 unused[2];

    if (arg0->unkCC.unk0 > 0) {
        if (arg0->unkCC.unk0 > 0x100) {
            arg0->unkCC.unk0 -= 0x100;
        } else {
            arg0->unkCC.unk0 = 0;
        }
    } else if (arg0->unkCC.unk0 < -0x100) {
        arg0->unkCC.unk0 += 0x100;
    } else {
        arg0->unkCC.unk0 = 0;
    }
    if (arg0->unkCC.unk4 > 0) {
        if (arg0->unkCC.unk4 > 0x100) {
            arg0->unkCC.unk4 -= 0x100;
        } else {
            arg0->unkCC.unk4 = 0;
        }
    } else if (arg0->unkCC.unk4 < -0x100) {
        arg0->unkCC.unk4 += 0x100;
    } else {
        arg0->unkCC.unk4 = 0;
    }
}

/* MOA fdat207 func_8007B7B0 */
void func_80072178(PActor *a, SVECTOR *out) {
    SVECTOR d;
    PActor *t;
    PActor *t4;
    PActor *t5;
    s32 y;

    if (a->aim.kind < 4) {
        t = a->aim.link;
        if (t != NULL && t->rec != NULL) {
            d.vx = t->unk8.unk0 + a->aim.pos.vx - a->unk8.unk0;
            d.vy = t->unk8.unk2 + a->aim.pos.vy - a->unk8.unk2;
            d.vz = t->unk8.unk4 + a->aim.pos.vz - a->unk8.unk4;
            switch (a->aim.kind) {
            case 0:
                *out = d;
                return;
            case 1:
                out->vx = -d.vx;
                out->vy = -d.vy;
                out->vz = -d.vz;
                return;
            case 2:
                func_80014260(&d, out, 1);
                return;
            case 3:
                func_80014260(&d, out, 3);
                return;
            }
        }
    } else if (a->aim.kind < 6) {
        switch (a->aim.kind) {
        case 4:
            t4 = a->aim.link;
            if (t4 != NULL && t4->rec != NULL) {
                out->vx = t4->unk8.unk0 + a->aim.pos.vx - a->unk8.unk0;
                out->vz = t4->unk8.unk4 + a->aim.pos.vz - a->unk8.unk4;
                y = a->aim.pos.vy - a->unk8.unk2;
                if (y > 0x7FFF) {
                    out->vy = 0x7FFF;
                } else if (y < -0x8000) {
                    out->vy = -0x8000;
                } else {
                    out->vy = y;
                }
                return;
            }
            break;
        case 5:
            t5 = a->aim.link;
            if (t5 != NULL && t5->rec != NULL) {
                out->vx = a->unk8.unk0 - (t5->unk8.unk0 + a->aim.pos.vx);
                out->vz = a->unk8.unk4 - (t5->unk8.unk4 + a->aim.pos.vz);
                y = a->aim.pos.vy - a->unk8.unk2;
                if (y > 0x7FFF) {
                    out->vy = 0x7FFF;
                } else if (y < -0x8000) {
                    out->vy = -0x8000;
                } else {
                    out->vy = y;
                }
                return;
            }
            break;
        }
    } else {
        switch (a->aim.kind) {
        case 6:
            out->vx = a->aim.pos.vx - a->unk8.unk0;
            out->vz = a->aim.pos.vz - a->unk8.unk4;
            y = a->aim.pos.vy - a->unk8.unk2;
            if (y > 0x7FFF) {
                out->vy = 0x7FFF;
            } else if (y < -0x8000) {
                out->vy = -0x8000;
            } else {
                out->vy = y;
            }
            return;
        }
    }
    *out = D_8003BCA4;
}

/* MOA fdat207 func_8007BA94 (AC1 fdat202 func_80075EB4): the heading to a's aim: kinds 0-5 at the linked actor offset
   by aim.pos (kinds 1/5, 2, 3 turned a half, a quarter, three quarters), kind 6 at aim.pos; with no live
   link, nothing (no value is returned). */
s32 func_8007245C(PActor *a) {
    s32 r;

    if (a->aim.kind < 6) {
        PActor *t = a->aim.link;

        if (t == NULL || t->rec == NULL) {
            return;
        }
        r = -func_8002AFC0(t->unk8.unk0 + a->aim.pos.vx - a->unk8.unk0, t->unk8.unk4 + a->aim.pos.vz - a->unk8.unk4);
        switch (a->aim.kind) {
        case 1:
        case 5:
            r += 0x800;
            break;
        case 2:
            r += 0x400;
            break;
        case 3:
            r += 0xC00;
            break;
        }
    } else {
        switch (a->aim.kind) {
        case 6:
            r = -func_8002AFC0(a->aim.pos.vx - a->unk8.unk0, a->aim.pos.vz - a->unk8.unk4);
            break;
        }
    }
    return r;
}

/* MOA fdat209 func_8007A2FC */
s32 func_80072568(Obj8007618C *arg0) {
    Actor *a = (Actor *)arg0;
    s32 r = func_8007245C(arg0);

    a->unk10.vy = func_80013D28(a->unk10.vy, (s16)r, a->def->unk8);
    return r;
}

/* AC1 fdat202 func_80076014 */
void func_800725B8(Obj8007618C *arg0) {
    func_8004D2E4(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* AC1 fdat202 func_80076014 */
void func_80072618(Obj8007618C *arg0) {
    func_8004D344(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* AC1 fdat202 func_800760DC */
void func_80072678(Obj8007618C *arg0) {
    func_80072568(arg0);
    if (func_8004D6A8(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* AC1 fdat202 func_80076134 */
void func_800726CC(Obj8007618C *arg0) {
    if (func_8004D750(&arg0->unk64, &arg0->unk8, &arg0->unk10) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* AC1 fdat202 func_800760DC */
void func_80072720(Obj8007618C *arg0) {
    func_80072568(arg0);
    if (func_8004D700(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* AC1 fdat202 func_800761E4 */
void func_80072774(Obj8007618C *arg0) {
    func_80072568(arg0);
    func_800720F8(arg0);
    if (func_8004D700(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* AC1 fdat202 func_80076244 */
void func_800727D0(Obj8007618C *arg0) {
    func_80072568(arg0);
    func_8004D2E4(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* AC1 fdat202 func_800762AC */
void func_80072834(Obj8007618C *arg0) {
    func_8004D344(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC.unk0 += arg0->unkCC.unk2;
    if (arg0->unkCC.unk0 > 0x40) {
        arg0->unkCC.unk0 = 0x40;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
}

/* AC1 fdat202 func_80076350 */
void func_800728D4(Obj8007618C *arg0) {
    func_8004D344(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC.unk0 += arg0->unkCC.unk2;
    if (arg0->unkCC.unk0 < -0x40) {
        arg0->unkCC.unk0 = -0x40;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
}

/* AC1 fdat202 func_800763F4 */
void func_80072974(Obj8007618C *arg0) {
    func_8004D344(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC.unk0 += arg0->unkCC.unk2;
    if (arg0->unkCC.unk2 >= 0) {
        if (arg0->unkCC.unk0 > arg0->unkCC.unk4) {
            arg0->unkCC.unk0 = arg0->unkCC.unk4;
        }
    } else {
        if (arg0->unkCC.unk0 < arg0->unkCC.unk4) {
            arg0->unkCC.unk0 = arg0->unkCC.unk4;
        }
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
}

/* AC1 fdat202 func_800764C4 */
void func_80072A44(Obj8007618C *arg0) {
    func_80072568(arg0);

    if (arg0->unkCC.unk6 == 0) {
        arg0->unk36 &= 0xFFEF;
    } else {
        arg0->unkCC.unk6--;
    }
    if (func_8004D700(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* AC1 fdat202 func_80076548 */
void func_80072AC0(Obj8007618C *arg0, s32 arg1, s32 arg2) {
    arg0->unk3D = arg1;
    arg0->unk4C = arg2;
    arg0->unkDC = arg0->unkEC;
}

/* AC1 fdat202 func_80076578 */
void func_80072AF0(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk64.unk30.unk0 = 0;
    arg0->unk64.unk28.unk0 = 0;
    arg0->unk64.unk20.unk0 = 0;
    func_80072AC0(arg0, 0, arg3);
    func_8004D038(&arg0->unk64, arg1, arg2, 0);
    arg0->unk64.unk2 = 2;
}

/* AC1 fdat202 func_800765E8 */
void func_80072B5C(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk64.unk30.unk0 = 0;
    arg0->unk64.unk28.unk0 = 0;
    arg0->unk64.unk20.unk0 = 0;
    func_80072AC0(arg0, 1, arg3);
    func_8004D038(&arg0->unk64, arg1, arg2, 0);
    arg0->unk64.unk2 = 2;
}

/* AC1 fdat202 func_80076658 */
void func_80072BC8(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_80072AC0(arg0, arg3, arg6);
    func_8004D038(&arg0->unk64, arg1, arg2, 0x200);
    ((Actor *)arg0)->unkCC[0] = 0;
    ((Actor *)arg0)->unkCC[1] = arg4;
    ((Actor *)arg0)->unkCC[2] = arg5;
    arg0->unk64.unk2 = 2;
}

/* AC1 fdat202 func_800766E0 */
void func_80072C4C(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    s32 temp;

    if (arg0->unk3D != 0x10) {
        arg0->unk1C = 0;
        arg0->unk1A = 0;
        arg0->unk18 = 0;
    }
    func_80072AC0(arg0, 0x10, arg6);
    if (arg3 != 0) {
        func_8004D13C(&arg0->unk64, arg1, arg2, 0);
    } else {
        func_8004D038(&arg0->unk64, arg1, arg2, 0);
        func_8004D0E8(&arg0->unk64, arg4, arg5);
    }
    temp = func_8004C8E0(&arg0->unk64, &arg0->unk10, &arg0->unk10, &sp18, &sp20);
    func_80071684(arg0, &sp18);
    func_8004C580(&arg0->unk64, temp, &sp18, &sp20);
}

/* AC1 fdat202 func_800767D8 */
void func_80072D40(Actor *a, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    SVECTOR v;
    SVECTOR x;
    SVECTOR w;
    SVECTOR u;
    SVECTOR box[2];
    s32 n;
    s32 r;

    if (a->unk3D != 0x10) {
        a->unk18.vx = a->unk18.vy = a->unk18.vz = 0;
    }
    func_80072AC0((void *)a, 0x10, arg6);
    if (arg3 != 0) {
        func_8004D13C((Sub8007618C *)&a->motion, arg1, arg2, 0);
    } else {
        func_8004D038((Sub8007618C *)&a->motion, arg1, arg2, 0);
        func_8004D0E8((Sub8007618C *)&a->motion, arg4, arg5);
    }
    n = func_8004C8E0((Sub8007618C *)&a->motion, (void *)&a->unk10, (void *)&a->unk10, (void *)&v, (void *)&w);
    x = v;
    v.vy += func_80029760(v.vx * v.vx + v.vz * v.vz) >> 1;
    r = func_80070F40((void *)a, (void *)&a->unk8, (void *)&u, (void *)&v);
    if ((u16)(v.vy + 2) < 5) {
        func_80014D44(&v, a->motion.unk6, &box[0]);
        box[1].vx = box[0].vx += a->unk8.vx;
        box[0].vy += a->unk8.vy;
        box[1].vy = box[0].vy + 0x40;
        box[0].vy -= a->motion.unk8;
        box[1].vz = box[0].vz += a->unk8.vz;
        if (func_8006E9D0((s32)box, a->side) != 0) {
            func_8004C580((Sub8007618C *)&a->motion, n, (void *)&v, (void *)&w);
            if (ABS(v.vx) < ABS(x.vx) >> 1 || ABS(v.vz) < ABS(x.vz) >> 1) {
                goto tick;
            }
            return;
        }
    }
    func_8004C580((Sub8007618C *)&a->motion, n, (Sub8004DE88 *)&D_8003BCA4, (void *)&w);
tick:
    if (a->unk54 != NULL) {
        a->unk54(a, 5, r);
    }
}

/* AC1 fdat202 func_80076A84 */
void func_80072FE8(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    s32 temp;
    s32 result;

    if (arg0->unk3D != 0x10) {
        arg0->unk1C = 0;
        arg0->unk1A = 0;
        arg0->unk18 = 0;
    }
    func_80072AC0(arg0, 0x10, arg5);
    func_8004D038(&arg0->unk64, arg1, arg2, 0);
    func_8004D0E8(&arg0->unk64, arg3, arg4);
    temp = func_8004C8E0(&arg0->unk64, &arg0->unk10, &arg0->unk10, &sp18, &sp20);
    result = func_80070F40(arg0, &arg0->unk8, &sp28, &sp18);
    func_8004C580(&arg0->unk64, temp, &sp18, &sp20);
    if (result != 0) {
        if (arg0->unk54 != NULL) {
            arg0->unk54(arg0, 5, result);
        }
    }
}

/* AC1 fdat202 func_80076B94 */
void func_800730F4(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;

    if (arg0->unk3D != 0x10) {
        arg0->unk1C = 0;
        arg0->unk1A = 0;
        arg0->unk18 = 0;
    }
    func_80072AC0(arg0, 0x10, arg3);
    func_8004D038(&arg0->unk64, arg1, arg2, 0);
    func_8004C580(&arg0->unk64, func_8004C8E0(&arg0->unk64, &arg0->unk10, &arg0->unk10, &sp18, &sp20), &sp18, &sp20);
}

/* AC1 fdat202 func_80076C48 */
void func_800731A4(Actor *a, s32 mode, s32 step, s32 arg3) {
    SVECTOR v0;
    SVECTOR v1;
    s32 r;

    if (a->unk3D != 0x11) {
        a->unk18 = a->unk10;
    }
    func_80072AC0((void *)a, 0x11, arg3);
    func_8004D038((void *)&a->motion, mode, step, 0);
    r = func_8004C8E0((void *)&a->motion, (void *)&a->unk18, (void *)&a->unk10, (void *)&v0, (void *)&v1);
    func_80071684((void *)a, (void *)&v0);
    func_8004C580((void *)&a->motion, r, (void *)&v0, (void *)&v1);
}

/* AC1 fdat202 func_80076D20 */
void func_80073278(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0->unk3D != 0x12) {
        func_8004C55C(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 6;
        arg0->unkCC.unk4 <<= 6;
    }
    if ((u16)(arg0->unkCC.unk0 + 1) < 3) {
        arg0->unkCC.unk0 = 0;
    } else {
        arg0->unkCC.unk0 -= arg0->unkCC.unk0 >> 1;
    }
    if ((u16)(arg0->unkCC.unk4 + 1) < 3) {
        arg0->unkCC.unk4 = 0;
    } else {
        arg0->unkCC.unk4 -= arg0->unkCC.unk4 >> 1;
    }
    func_80072AC0(arg0, 0x13, arg3);
    func_8004D038(&arg0->unk64, arg1, arg2, 0);
}

/* AC1 fdat202 func_80076E20 */
void func_80073374(Actor *a, s32 arg1, s32 arg2, s32 arg3) {
    SVECTOR v;
    SVECTOR w;
    SVECTOR u;
    s32 r;

    func_80073278((void *)a, arg1, arg2, arg3);
    v.vx = a->unkCC[0] >> 6;
    v.vy = a->unkCC[1] >> 6;
    v.vz = a->unkCC[2] >> 6;
    v.vy += func_80029760(v.vx * v.vx + v.vz * v.vz) >> 1;
    r = func_8004C730(&v, &w, a->width >> 1, a->height >> 1, a->motion.unk4[0]);
    if (func_80070F40((void *)a, (void *)&a->unk8, (void *)&u, (void *)&w) != 0) {
        a->unkCC[0] = (w.vx << 6) / r;
        a->unkCC[1] = (w.vy << 6) / r;
        a->unkCC[2] = (w.vz << 6) / r;
    }
    func_8004C6C4(&a->motion, r, &w);
}

/* AC1 fdat202 func_80076F60 */
void func_800734B0(Actor *a, s32 arg1, s32 arg2, s32 arg3) {
    SVECTOR v;
    SVECTOR w;
    SVECTOR u;
    SVECTOR box[2];
    s32 r;

    func_80073278((void *)a, arg1, arg2, arg3);
    v.vx = a->unkCC[0] >> 6;
    v.vy = a->unkCC[1] >> 6;
    v.vz = a->unkCC[2] >> 6;
    v.vy += func_80029760(v.vx * v.vx + v.vz * v.vz) >> 1;
    r = func_8004C730(&v, &w, a->width >> 1, a->height >> 1, a->motion.unk4[0]);
    func_80070F40((void *)a, (void *)&a->unk8, (void *)&u, (void *)&w);
    if ((u16)(w.vy + 2) < 5) {
        func_80014D44(&w, a->motion.unk6, &box[0]);
        box[1].vx = box[0].vx += a->unk8.vx;
        box[0].vy += a->unk8.vy;
        box[1].vy = box[0].vy + 0x40;
        box[0].vy -= a->motion.unk8;
        box[1].vz = box[0].vz += a->unk8.vz;
        if (func_8006E9D0((s32)box, a->side) != 0) {
            a->unkCC[0] = (w.vx << 6) / r;
            a->unkCC[1] = (w.vy << 6) / r;
            a->unkCC[2] = (w.vz << 6) / r;
            func_8004C6C4(&a->motion, r, &w);
            return;
        }
    }
    *(SVECTOR *)a->unkCC = D_8003BCA4;
    func_8004C6C4(&a->motion, 2, &D_8003BCA4);
}

/* AC1 fdat202 func_80077170 */
void func_800736C0(Actor *a, s32 arg1, s32 arg2, SVECTOR *vel, s32 arg4) {
    SVECTOR v;
    SVECTOR w;
    SVECTOR u;
    s32 r;

    if (a->unk3D != 0x12) {
        *(SVECTOR *)a->unkCC = D_8003BCA4;
    }
    func_80072AC0((void *)a, 0x12, arg4);
    if (arg1 != -1) {
        func_8004D038((Sub8007618C *)&a->motion, arg1, arg2, 0);
    } else {
        a->motion.val = arg2;
    }
    v.vx = vel->vx >> 6;
    v.vy = vel->vy >> 6;
    v.vz = vel->vz >> 6;
    v.vy += func_80029760(v.vx * v.vx + v.vz * v.vz) >> 1;
    r = func_8004C730(&v, &w, a->width >> 1, a->height >> 1, a->motion.unk4[0]);
    if (func_80070F40((void *)a, (void *)&a->unk8, (void *)&u, (void *)&w) != 0) {
        vel->vx = (w.vx << 6) / r;
        vel->vy = (w.vy << 6) / r;
        vel->vz = (w.vz << 6) / r;
    }
    func_8004C6C4(&a->motion, r, &w);
}

/* AC1 fdat202 func_8007732C */
void func_80073878(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)()) {
    SVECTOR v;
    u8 unused[8]; /* retail keeps 8 bytes here it never touches */
    SVECTOR w;
    SVECTOR u;
    SVECTOR p;
    s32 r;

    func_80072AC0(arg0, 0xB0, (s32)arg5);
    if (arg1 != -1) {
        func_8004D038(&arg0->unk64, arg1, arg2, arg3);
    } else {
        ((Actor *)arg0)->motion.val = arg2;
    }
    v.vx = arg4->unk0 >> 6;
    v.vz = arg4->unk4 >> 6;
    v.vy = func_80029760(v.vx * v.vx + v.vz * v.vz) >> 2;
    r = func_8004C730(&v, &w, ((Actor *)arg0)->width - (((Actor *)arg0)->width >> 2),
                      ((Actor *)arg0)->height - (((Actor *)arg0)->height >> 2), ((Actor *)arg0)->motion.unk4[0]);
    v = w;
    p.vx = ((Actor *)arg0)->unk8.vx + w.vx;
    p.vy = ((Actor *)arg0)->unk8.vy + w.vy;
    p.vz = ((Actor *)arg0)->unk8.vz + w.vz;
    if (func_80070DA4((Actor *)arg0, &p, &v, 0) != NULL) {
        if (v.vy <= 0) {
            w.vy = 0;
        }
        v = w;
    }
    if (func_80070F40(arg0, &arg0->unk8, (Sub8004DE88 *)&u, (Sub8004DE88 *)&w) != 0) {
        if (ABS(v.vx - w.vx) >= 7) {
            arg4->unk0 = (w.vx << 6) / r;
        }
        if (ABS(v.vz - w.vz) >= 7) {
            arg4->unk4 = (w.vz << 6) / r;
        }
        arg4->unk2 = (w.vy << 6) / r;
    }
    func_8004C6C4(&((Actor *)arg0)->motion, r, &w);
}

/* MOA fdat209 func_8007B8B0 */
/* AC1 fdat202 func_800775B8 (MOA: a landing hard enough to set unk45 shakes that player's pad, unless
   D_8003BCF2 is set) */
void func_80073B00(PActor *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)()) {
    SVECTOR v;
    SVECTOR w;
    SVECTOR u;
    SVECTOR p;
    s32 r;
    s32 a1;
    s32 a2;

    func_80072AC0(arg0, 0xC0, (s32)arg5);
    if (arg1 != -1) {
        func_8004D038(&arg0->unk6C, arg1, arg2, arg3);
    } else {
        ((MotionCh *)&arg0->unk6C)->val = arg2;
    }
    if (arg4->unk0 == 0 && arg4->unk4 == 0 && arg4->unk2 >= 0 && arg4->unk2 < 0xC81) {
        D_801DA3D0 = 1;
    }
    v.vx = arg4->unk0 >> 6;
    v.vy = arg4->unk2 >> 6;
    v.vz = arg4->unk4 >> 6;
    r = func_8004C730(&v, &w, arg0->width - (arg0->width >> 2), arg0->height - (arg0->height >> 2),
                      ((MotionCh *)&arg0->unk6C)->unk4[0]);
    v = w;
    if (func_80071230(arg0, (SVECTOR *)&arg0->unk8, &u, &w) != 0) {
        if (ABS(w.vy) < (ABS(arg4->unk2) >> 7) + (ABS(arg4->unk2) >> 8)) {
            p.vx = arg0->unk8.unk0;
            p.vz = arg0->unk8.unk4;
            p.vy = arg0->unk8.unk2 + 0x32;
            if (func_80071524(arg0, (s32)&p) != 0) {
                if (arg4->unk2 >= 0x1181) {
                    arg0->unk45 = 0x61;
                } else {
                    arg0->unk45 = 0x60;
                }
                if (D_8003BCF2 == 0) {
                    a1 = arg4->unk2 / 64 + 0x40;
                    a2 = 4;
                    if (arg0->unk45 == 0x61) {
                        a2 = 8;
                    }
                    if (arg0 == D_801D80E0) {
                        func_800179B0(0, a1, a2);
                    } else if (arg0 == &D_801D80E0[1]) {
                        func_800179B0(0x10, a1, a2);
                    }
                }
                arg0->unk36 |= 0x10;
                if (arg0->unk5C != NULL) {
                    ((void (*)(PActor *, s32))arg0->unk5C)(arg0, 4);
                }
            }
        }
        if (ABS(v.vx - w.vx) >= 7) {
            arg4->unk0 = (w.vx << 6) / r;
        }
        if (ABS(v.vz - w.vz) >= 7) {
            arg4->unk4 = (w.vz << 6) / r;
        }
        if (v.vy < 0 && v.vy < w.vy) {
            arg4->unk2 = (w.vy << 6) / r;
        }
    }
    D_801DA3D0 = 0;
    func_8004C6C4((MotionCh *)&arg0->unk6C, r, &w);
}

/* AC1 fdat202 func_800778B8 */
void func_80073E6C(Obj8007618C *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, s32 arg4, void (*arg5)()) {
    func_80073B00(arg0, arg1, 0, arg2, arg3, arg5);
    if (arg4 >= 0) {
        ((Actor *)arg0)->timer = arg4;
    }
}

/* AC1 fdat202 func_8007790C */
void func_80073EBC(Actor *a, s32 mode, s32 arg2, s32 arg3, SVECTOR *vel, s32 t, s32 arg6) {
    SVECTOR v;
    SVECTOR w;
    SVECTOR u;
    s32 len;
    s32 n;
    s32 c;
    s32 r;
    s32 f;

    *(SVECTOR *)a->unkCC = *vel;
    a->unkCC[1] = 0;
    n = func_80029760(a->unkCC[0] * a->unkCC[0] + a->unkCC[2] * a->unkCC[2]);
    if (n != 0) {
        len = n;
        f = n < 0x80;
        n -= 0x80;
        if (f) {
            n = 0;
        }
        a->unkCC[0] = a->unkCC[0] * n / len;
        a->unkCC[2] = a->unkCC[2] * n / len;
        n = 0;
    }
    func_80072AC0((void *)a, 0x80, arg6);
    func_8004D038((void *)&a->motion, mode, arg2, arg3);
    if (t != -1) {
        c = func_8004D3B0((void *)&a->motion);
        if (c < t) {
            t = c;
        }
        a->timer = t;
    }
    v.vx = a->unkCC[0] >> 6;
    v.vy = a->unkCC[1] >> 6;
    v.vz = a->unkCC[2] >> 6;
    v.vy += func_80029760(v.vx * v.vx + v.vz * v.vz) >> 1;
    r = func_8004C730(&v, &w, a->width >> 1, a->height >> 1, a->motion.unk4[0]);
    if (func_80070F40((void *)a, (void *)&a->unk8, (void *)&u, (void *)&w) != 0) {
        a->unkCC[0] = (w.vx << 6) / r;
        a->unkCC[1] = (w.vy << 6) / r;
        a->unkCC[2] = (w.vz << 6) / r;
    }
    func_8004C6C4(&a->motion, r, &w);
}

/* AC1 fdat202 func_80077B78 */
void func_80074124(Actor *a, s32 arg1, s32 arg2, s32 arg3, ShotSpec *s, s32 n, ...) {
    SVECTOR seg[2];
    SVECTOR unused; /* retail keeps these bytes and never touches them */
    SVECTOR d;
    SVECTOR r;
    struct {
        u8 unk0;
        s16 unk2;
        u8 unk4;
    } rec;
    s32 *p;
    s32 snd;
    s32 x;
    s32 y;
    s32 k;

    p = &n;
    rec.unk0 = arg1;
    rec.unk2 = arg2;
    rec.unk4 = arg3;
    while (--n != -1) {
        if ((s->flags & 0x8000) || a->model == NULL) {
            goto straight;
        }
        x = *++p;
        y = *++p;
        if (((s32 (*)())func_80070B7C)(a, seg, s->flags & 0xFF, s->unk2, 2, x, y) == 0) {
            goto next;
        }
        d.vx = seg[1].vx - seg[0].vx;
        d.vy = seg[1].vy - seg[0].vy;
        d.vz = seg[1].vz - seg[0].vz;
    shoot:
        switch (s->flags & 0x7000) {
        case 0:
            if (snd != 0xFF) {
                snd = s->snd;
            }
            switch (s->flags & 0xF00) {
            case 0:
                func_80082740((s32)a, (Vec3s *)&rec, seg, &d, s->speed, s->unk6, s->unkC, (CVECTOR *)s->col, s->unk8,
                              s->unkA, s->unkE, &s->unk18, &s->unk1C, 0, snd);
                break;
            case 0x100:
                func_80082980((s32)a, (Vec3s *)&rec, (void *)seg, &d, s->speed, s->unk6, s->unkC, s->unk8,
                              s->unkA, s->unkE, &s->unk18, &s->unk1C, 0, snd);
                break;
            case 0x800:
                func_800154D8(d.vx, d.vy, d.vz, &r);
                r.vx += *++p;
                r.vy += *++p;
                func_80082B6C((s32)a, (Vec3s *)&rec, (s32)seg, &r, &d, s->unkC, s->unkA, s->unkE, (void *)*++p);
                break;
            case 0x900:
                func_800845BC((s32)a, (void *)seg, (s32)&d, (Vec3s *)&rec, s->unkA, 0x34, NULL);
                break;
            case 0xA00:
                func_800154D8(d.vx, d.vy, d.vz, &r);
                func_80014D44(&d, s->speed, &d);
                func_80082CBC((s32)a, (Vec3s *)&rec, (void *)seg, &r, &d, s->unkC, s->unkA, s->unkE);
                break;
            }
            snd = 0xFF;
            break;
        case 0x2000:
            func_80085170((s32)a, (void *)seg, &d, (Vec3s *)&rec, s->unk6, (s->flags & 0xF00) >> 8);
            break;
        case 0x4000:
            func_800154D8(d.vx, d.vy, d.vz, &r);
            func_800858EC((s32)a, (void *)seg, &d, (Vec3s *)&rec, s->unk6, (s->flags & 0xF00) >> 8, 0, &r);
            break;
        case 0x5000:
            func_800154D8(d.vx, d.vy, d.vz, &r);
            func_80085E04((s32)a, (void *)seg, &d, (Vec3s *)&rec, 0, 0, &r);
            break;
        case 0x6000:
            func_80084BD4((s32)a, (void *)seg, &d, (Vec3s *)&rec, s->unk6, (s->flags & 0xF00) >> 8);
            break;
        case 0x7000:
            k = (s16)(s->unk6 / 600);
            func_800298C0(&d, &seg[1]);
            seg[1].vx = (seg[1].vx * 75) >> 9;
            seg[1].vy = (seg[1].vy * 75) >> 9;
            seg[1].vz = (seg[1].vz * 75) >> 9;
            func_800154D8(d.vx, d.vy, d.vz, &r);
            func_80082CBC((s32)a, (Vec3s *)&rec, (void *)seg, &r, &seg[1], 0x31, 0, k);
            break;
        }
        goto next;
    straight:
        x = *++p;
        p++;
        if (((s32 (*)())func_80070B7C)(a, seg, s->flags & 0xFF, s->unk2, 1, x) != 0) {
            r.vx = -a->motion.unk12.vx;
            if (a->motion.unk12.vz != 0) {
                r.vy = a->unk10.vy - a->motion.unk12.vz;
            } else {
                r.vy = a->unk10.vy - a->motion.unk12.vy;
            }
            func_8001516C(&r, &d);
            goto shoot;
        }
    next:
    }
}

/* AC1 fdat202 func_8007816C */
Elem800781E8 *func_80074734(Obj8007618C *arg0, Obj8007618C *arg1, Sub8004DE88 *arg2) {
    s32 seg[8];

    seg[0] = ((Actor *)arg0)->unk8.vx;
    seg[2] = ((Actor *)arg0)->unk8.vz;
    seg[1] = ((Actor *)arg0)->unk8.vy - (((Actor *)arg0)->height >> 1);
    seg[3] = ((Actor *)arg1)->unk8.vx;
    seg[5] = ((Actor *)arg1)->unk8.vz;
    seg[4] = ((Actor *)arg1)->unk8.vy - (((Actor *)arg1)->height >> 1);
    return (Elem800781E8 *)func_8006D1F8(seg, arg2, 7);
}

/* MOA fdat207 func_8007DEA4 (PP keeps the link at 0x48) */
s32 func_800747B0(BActor *a) {
    Sub8004DE88 pos;
    Target *t;
    BActor *l = *(BActor **)((u8 *)a + 0x48);

    if (l == NULL || l->rec == NULL) {
        return 0;
    }
    t = func_80074734(a, l, &pos);
    if (t != NULL) {
        return ((Area *)t->unk4)->unk6 == 0x30;
    }
    return 1;
}

/* MOA fdat207 func_8007DF0C */
void func_80074818(PActor *a, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u8 *arg7) {
    SVECTOR v;

    if (a->model == NULL) {
        return;
    }
    if (((s32 (*)())func_80070B7C)(a, &v, arg1, arg2, 1, arg3) == 0) {
        return;
    }
    v.vy = a->unk2E;
    func_800834BC(0, (void *)&v, 0x28, arg4, arg5, arg4 >> 2, arg5 >> 2, -arg4 >> 5, -arg5 >> 3, arg5 >> 2,
                  arg6, arg7);
}

/* MOA fdat207 func_8007DFD4 */
void func_800748E0(PActor *arg0, s32 arg1, s32 arg2) {
    SVECTOR v;
    EObj8008BA68 *obj;

    if (func_8002CC30() < 0x2000 && ((s32 (*)())func_80070B7C)(arg0, &v, arg1, arg2, 1, 0) != 0) {
        v.vx += (func_8002CC30() & 0x1F) - 0x10;
        v.vz += (func_8002CC30() & 0x1F) - 0x10;
        obj = func_80083088(0, (void *)&v, &D_80088998);
        ((PEff *)obj)->unkBC = (func_8002CC30() & 1) + 0x20;
    }
}

/* MOA fdat209 func_8007C7C8 */
void func_800749A8(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4) {
    Sub8004DE88 pos;

    pos.unk0 = arg0->unk8.unk0;
    pos.unk4 = arg0->unk8.unk4;
    pos.unk2 = arg0->unk2E;
    func_800834BC(0, &pos, 0x28, arg1, arg2, arg1 >> 2, arg2 >> 2, -arg1 >> 5, -arg2 >> 3, arg2 >> 2, arg3, arg4);
}

/* MOA fdat209 func_8007C84C */
void func_80074A2C(Obj8007618C *a, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    Sub8004DE88 pos;

    pos.unk0 = a->unk8.unk0;
    pos.unk4 = a->unk8.unk4;
    pos.unk2 = a->unk2E;
    func_800835F4(0, &pos, arg1, arg2, 0x28, arg3, arg4, arg5, arg6, arg7);
}

/* MOA fdat209 func_8007C8C8 */
void func_80074AA8(Obj8007618C *a, s32 step, s32 arg2, s32 arg3) {
    s32 t = a->unk8.unk2;
    s32 m = a->unk2E;

    if (t + step >= m && m >= t - (u16)a->unk2A) {
        if (t < m) {
            arg3 -= m - t;
        }
        func_800749A8(a, arg2, arg3 + func_80015774(arg3 >> 2), 0x42, (u8 *)D_801DA3C8 + 0x1F00);
    }
}

/* MOA fdat209 func_8007C964 */
void func_80074B44(BActor *a) {
    Target *t;

    D_801DA3D0 = 1;
    t = func_800715B0(a, 0x1000);
    if (t != NULL) {
        a->unk2C = t->d.vy;
        a->unk30 = (Area *)t->unk4 - (Area *)D_801B46F0;
    } else {
        a->unk2C = 0x7FFF;
        a->unk30 = -1;
    }
    t = (Target *)func_8006A23C(1);
    if (t != NULL) {
        a->unk2E = t->d.vy;
    } else {
        a->unk2E = 0x7FFF;
    }
    D_801DA3D0 = 0;
}

/* PP fdat205 func_800767E0 */
/* The pause: if the player pressed start, it clears their flags, draws "pause" on the shown buffer, silences the
   music and stops the CD (and two sound channels), then waits for start to be let go, pressed and let go again.
   Select with start asks whether to quit (message 0x95). On leaving, the CD resumes, the song's clock moves on by
   the time paused and the volume returns; the pad words get two locals that are never set. */
void func_80074BE0(void) {
    POLY_FT4 poly;
    POLY_FT4 *p;
    u8 *e;
    s32 start;
    s32 w8;
    s32 wC;
    s32 w3B0;
    s32 w3B4;

    p = &poly;
    if ((D_800424E8.w8 & 0x800) || (D_800424E8.w3B0 & 0x800)) {
        w8 = D_800424E8.w8;
        wC = D_800424E8.wC;
        w3B0 = D_800424E8.w3B0;
        w3B4 = D_800424E8.w3B4;
        if (D_800424E8.w8 & 0x800) {
            D_800424E8.unk250.w &= 0xFFFEFFFF;
            D_800424E8.unk39C->unk8 &= ~1;
        }
        if (D_800424E8.w3B0 & 0x800) {
            D_800424E8.unk5F0.w &= 0xFFFEFFFF;
            (*(BTargetBlk **)((u8 *)&D_800424E8 + 0x74C))->unk8 &= ~1;
        }
        D_800888BC = 0;
        func_8002D27C(0);
        e = (u8 *)&D_80199C90 + 4;
        if (*(s32 *)&D_80199C90 == 0) {
            e += 0x13C;
        }
        func_8002D8E0((void *)(e + 0xC0));
        p->r0 = 0x0;
        p->g0 = 0xFA;
        p->b0 = 0x0;
        p->tpage = 0x1E;
        p->clut = 0x7D50;
        p->x0 = 0x79;
        p->y0 = 0x65;
        p->x1 = 0xC7;
        p->y1 = 0x65;
        p->x2 = 0x79;
        p->y2 = 0x8B;
        p->x3 = 0xC7;
        p->y3 = 0x8B;
        p->u0 = 0x31;
        p->v0 = 0x51;
        p->u1 = 0x7F;
        p->v1 = 0x51;
        p->u2 = 0x31;
        p->v2 = 0x77;
        p->u3 = 0x7F;
        p->v3 = 0x77;
        setlen(p, 9);
        p->code = 0x2E;
        func_8002D814(p);
        func_8002D27C(0);
        func_80020578(0, 0);
        while (D_80041548.unk32 == 0xFF) {
        }
        if (D_80041548.unk2E != 0xFFFF) {
            start = func_80016E6C();
            while (func_800185C4(9, 0, 0) == 0) {
            }
        }
        func_800179B0(0, 0, 0);
        func_800179B0(0x10, 0, 0);
        while (1) {
            func_8002B220(2);
            func_80075958();
            if (!(D_800424E8.w8 & 0x800) && !(D_800424E8.w3B0 & 0x800)) {
                break;
            }
            if (D_800424E8.w8 == 0x890) {
                D_800424E8.unk250.w |= 0x10000;
            }
            if (D_800424E8.w8 == 0x860) {
                D_800424E8.unk39C->unk8 |= 1;
            }
            if (D_800424E8.w3B0 == 0x890) {
                D_800424E8.unk5F0.w |= 0x10000;
            }
            if (D_800424E8.w3B0 == 0x860) {
                (*(BTargetBlk **)((u8 *)&D_800424E8 + 0x74C))->unk8 |= 1;
            }
        }
        while (1) {
            func_8002B220(2);
            func_80075958();
            if ((D_800424E8.w8 & 0x800) || (D_800424E8.w3B0 & 0x800)) {
                break;
            }
            if (D_800424E8.w8 == 0 && D_800424E8.w3B0 == 0 && (D_800424E8.wC == 0x100 || D_800424E8.w3B4 == 0x100)) {
                D_8008F5B0.unk10 = 0x1E;
                D_800424E8.unk8 |= 0x30;
                D_800424E8.unk3A8 |= 0x30;
                goto done;
            }
        }
        do {
            func_8002B220(2);
            func_80075958();
        } while ((D_800424E8.w8 & 0x800) || (D_800424E8.w3B0 & 0x800));
    done:
        if (D_80041548.unk2E != 0xFFFF) {
            while (func_8001B648(0xC8) == 0) {
            }
            D_80041548.unk34 += func_80016E6C() - start;
        }
        func_80020578(D_80041548.unk2B, D_80041548.unk2B);
        D_800424E8.w8 = w8;
        D_800424E8.wC = wC;
        D_800424E8.w3B0 = w3B0;
        D_800424E8.w3B4 = w3B4;
    }
}

/* AC1 fdat202 func_80078970 */
void func_80075050(Obj8007618C *arg0, s32 arg1) {
    Actor *a = (Actor *)arg0;
    SVECTOR saved = a->unk8;

    D_801D8030.unk23A4 = (PActor *)a;
    D_801D8030.unk23A8 = (u8 *)arg1;
    if (a->think != NULL) {
        a->think(a);
        a->unk10.pad = func_8006B40C(a->unk10.pad, (Obj800895B0 *)&a->unk8);
    }
    if (a->unk58 != NULL) {
        a->unk58(a);
    }
    a->prev = saved;
}

/* MOA fdat209 func_8007D200 */
void *func_80075108(void) {
    return NULL;
}

/* AC1 fdat202 func_80078ADC: the actor (of the 2 from D_801D80E0) whose first word is key, or 0. */
s32 func_80075110(key)
s32 key;
{
    s32 *p = (s32 *)D_801D80E0;
    s32 i = 2;

    do {
        if (*p == key) {
            return (s32)p;
        }
        p += 0x5C;
    } while (--i != 0);
    return 0;
}

/* AC1 fdat202 func_80078B14 */
void func_80075144(Obj80078CFC *arg0, u8 *arg1) {
    Actor *a = (Actor *)arg0;
    SpawnRec *rec = (SpawnRec *)arg1;
    ActorDef *def;

    def = &((ActorDef *)&D_801D8030)[rec->def];
    rec->state = 1;
    rec->unk1 = a - (Actor *)D_801D8030.actors;
    a->rec = rec;
    a->def = def;
    a->side = 3;
    a->unk38 = 0;
    a->unk162 = a->unk164 = rec->unk1A;
    a->hp = rec->hp;
    a->width = a->motion.unk6 = def->width;
    a->height = a->motion.unk8 = def->height;
    a->unk18.pad = def->unk4;
    a->motion.clip = def->clip;
    a->unk32 = (rec->flags >> 4) & 2;
    a->unk8.vx = rec->x;
    a->unk8.vy = rec->y - 1;
    a->unk8.vz = rec->z;
    a->unk8.pad = rec->def;
    a->unkFC = rec->unk22;
    a->unk10 = rec->rot;
    a->unk2E = 0x7FFF;
    a->link = NULL;
    a->motion.mode = 0;
    a->motion.frame = 0;
    a->motion.unk1 = 0xFF;
    a->motion.unk4[0] = 4;
    a->unk2C = a->unk8.vy;
    a->unk30 = a->unk10.pad;
    a->motion.unk12 = D_8003BCA4;
    a->motion.unk12.pad = -1;
    a->motion.aux = 0;
    a->model = NULL;
    a->unk148 = 0;
    a->unk15C = 0;
    a->unk3E = 0;
    a->unk3F = 0;
    a->unk40 = 0xFF;
    a->unk3D = 0;
    a->unk3C = 0;
    a->mode = 0;
    a->think = NULL;
    a->unk50 = NULL;
    a->unk54 = NULL;
    a->unk58 = NULL;
    a->unk5C = NULL;
}

/* MOA fdat209 func_8007D428 */
void func_80075328(u8 *arg0) {
    BActor *obj;

    if (arg0 >= D_801D8138) {
        obj = func_80075108();
        if (obj != NULL) {
            func_80075144(obj, arg0);
            obj->unk8.unk6[D_8008F5B4->unk20]((Obj80078CFC *)obj);
        }
    }
}

/* AC1 fdat202 func_80078D78 */
void func_800753A4(s32 arg0, s32 arg1) {
    Actor *a = (Actor *)arg0;
    SpawnRec *r = (SpawnRec *)arg1;

    r->state = 0;
    if (!(r->flags & 0x10)) {
        r->hp = a->hp;
        r->x = a->unk8.vx;
        r->y = a->unk8.vy;
        r->z = a->unk8.vz;
        r->rot = a->unk10;
    }
    if (a->model != NULL) {
        func_80052C88(a->model);
    }
    a->rec = NULL;
}

/* MOA fdat209 func_8007D540 */
void func_80075440(BActor *a) {
    SpawnRec *r = a->rec;

    if (a->unk36 & 2) {
        D_8003BF20[3] += (u16)(r->unk1A / 200);
    }
    ((ActorOps *)D_8008F5B4)->remove(a);
    func_800753A4((s32)a, (s32)r);
    if (!(r->flags & 0x10)) {
        r->state = 3;
    }
}

/* MOA fdat209 func_8007D5E8 */
void func_800754E8(s32 arg0) {
    s32 temp;

    temp = func_80075110();
    if (temp != 0) {
        func_800753A4(temp, arg0);
    }
}

/* AC1 fdat203 func_80077C80 */
void func_8007551C(void) {
    if ((D_8003BD00->w8 & (D_8003BD00->unk2A4 | D_8003BD00->unk2A0))
        != (D_8003BD00->wC & (D_8003BD00->unk2A4 | D_8003BD00->unk2A0))) {
        D_8003BD00->unk21C = 0;
    }
    if (D_8003BD00->unk21C == 0) {
        if ((D_8003BD00->w8 & (D_8003BD00->unk2A4 | D_8003BD00->unk2A0))
            == (D_8003BD00->unk2A4 | D_8003BD00->unk2A0)) {
            D_8003BD00->unk21A = 0;
            D_8003BD00->unk218 = 0;
            D_8003BD00->unk21C = 10;
        } else {
            if (D_8003BD00->w8 & D_8003BD00->unk2A4) {
                D_8003BD00->unk21A += 8;
                if (D_8003BD00->unk21A > 0x30) {
                    D_8003BD00->unk21A = 0x30;
                }
            } else if (D_8003BD00->w8 & D_8003BD00->unk2A0) {
                D_8003BD00->unk21A -= 8;
                if (D_8003BD00->unk21A < -0x30) {
                    D_8003BD00->unk21A = -0x30;
                }
            } else if (D_8003BD00->unk21A > 0) {
                D_8003BD00->unk21A -= 0x10;
                if (D_8003BD00->unk21A < 0) {
                    D_8003BD00->unk21A = 0;
                }
            } else if (D_8003BD00->unk21A < 0) {
                D_8003BD00->unk21A += 0x10;
                if (D_8003BD00->unk21A > 0) {
                    D_8003BD00->unk21A = 0;
                }
            }
            D_8003BD00->unk218 += D_8003BD00->unk21A;
            if (D_8003BD00->unk218 > 0x300) {
                D_8003BD00->unk218 = 0x300;
                D_8003BD00->unk21A = 0;
            } else if (D_8003BD00->unk218 < -0x300) {
                D_8003BD00->unk218 = -0x300;
                D_8003BD00->unk21A = 0;
            }
        }
    } else {
        D_8003BD00->unk21C--;
    }
}

/* MOA fdat208 func_8007E230 (the buffers at 0x801F5000 and 0x801F2000 here) */
void func_800756C0(BRec *r) {
    if (r == &D_801DA3E0) {
        D_801DA3E0.base = (u8 *)0x801F5000;
    } else {
        r->base = (u8 *)0x801F2000;
    }
    D_801DA404 = 0;
    D_801DA400 = 0;
    r->val = 0;
    r->count = 0;
    D_801D8028 = 1;
    r->cur = r->base;
    if (D_8003BCF2 == 0) {
        r->count = -1;
    }
}

/* MOA fdat209 func_8007D824 */
void func_80075730(BRec *r) {
    u8 *p = r->cur;

    if (p < r->base + 0x3000) {
        p[0] = r->val;
        r->cur = p + 1;
        p[1] = r->val >> 8;
        r->cur = p + 2;
        p[2] = r->count;
        r->cur = p + 3;
        if (r->cur < r->base + 0x3000) {
            p[3] = 0xFF;
            r->cur = p + 4;
            p[4] = 0xFF;
            r->cur = p + 5;
            p[5] = 0;
            r->cur = p + 6;
        }
    }
}

/* MOA fdat209 func_8007D8B0 */
void func_800757BC(BRec *r, s32 v) {
    u8 *p;

    if (r->count == -1) {
        r->val = v;
        r->count = 0;
        return;
    }
    if (r->val != v || r->count >= 0xFF) {
        p = r->cur;
        if (p < r->base + 0x3000) {
            p[0] = r->val;
            r->cur = p + 1;
            p[1] = r->val >> 8;
            r->cur = p + 2;
            p[2] = r->count;
            r->cur = p + 3;
        }
        r->val = v;
        r->count = 0;
        return;
    }
    r->count++;
}

/* MOA fdat208 func_8007E3B8 */
s32 func_80075848(BRec *r) {
    if (r->count == 0) {
        if (r->cur >= r->base + 0x3000) {
            D_8003BCF2 = 2;
        end:
            r->val = 0;
            D_8008F5B0.unk10 = 0x1E;
            D_800424E8.unk8 |= 0x30;
            D_800424E8.unk3A8 |= 0x30;
        } else {
            r->val = *r->cur++;
            r->val |= *r->cur++ << 8;
            if (r->val == 0xFFFF) {
                goto end;
            }
            r->count = *r->cur++;
        }
    } else {
        r->count--;
    }
    return r->val;
}

/* MOA fdat208 func_8007E47C */
void func_8007590C(void) {
    if ((u16)(D_8008F5B0.unk10 - 1) >= 0x1E) {
        D_8008F5B0.unk10 = 0x1E;
        D_800424E8.unk8 |= 0x30;
        D_800424E8.unk3A8 |= 0x30;
    }
}

/* AC1 fdat204 func_80077C30: both players' pads from func_800175AC(1) (player 2's in the high half). */
void func_80075958(void) {
    s32 v;

    v = func_800175AC(1);
    D_800424E8.w4 = D_800424E8.w0;
    D_800424E8.w0 = v;
    D_800424E8.w3AC = D_800424E8.w3A8;
    D_800424E8.w3A8 = v >> 16;
    D_800424E8.wC = D_800424E8.w8;
    D_800424E8.w3B4 = D_800424E8.w3B0;
    if (!(D_8008F5BC & 0x400)) {
        D_800424E8.w8 = v;
        D_800424E8.w3B0 = v >> 16;
    } else {
        D_800424E8.w3B0 = 0;
        D_800424E8.w8 = 0;
    }
}

/* The frame of input and actors, two pads on one port: the pads (func_80075958), func_80074BE0, both
   pads (all but bits 8 and 11) into the recorders unless input is locked (D_8008F5BC & 0x400); then for
   each player its block's input (func_8007551C), its actor's unk5C callback and tick (func_80075050). */
void func_800759D4(void) {
    PActor *a;

    func_80075958();
    func_80074BE0();
    if (!(D_8008F5BC & 0x400)) {
        func_800757BC(&D_801DA3E0, D_800424E8.w8 & ~0x900);
        func_800757BC(&D_801DA3E0 + 1, D_800424E8.w3B0 & ~0x900);
    }
    D_8003BD00 = (PPlayer *)&D_800424E8;
    func_8007551C();
    a = D_8003BD00->unk398;
    if (a->unk5C != NULL) {
        ((void (*)(PActor *, s32))a->unk5C)(a, 0);
    }
    if (a->rec != NULL) {
        func_80075050((void *)a, 0);
    }
    D_8003BD00 = (PPlayer *)((u8 *)&D_800424E8 + 0x3A8);
    func_8007551C();
    a = D_8003BD00->unk398;
    if (a->unk5C != NULL) {
        ((void (*)(PActor *, s32))a->unk5C)(a, 0);
    }
    if (a->rec != NULL) {
        func_80075050((void *)a, 1);
    }
}

/* MOA fdat208 func_8007E960 */
void func_80075AF8(void) {
    func_800759D4();
    D_801D8030.unk23AC++;
}

/* MOA fdat209 func_8007DC24 */
void func_80075B30(void) {
    u16 n;

    n = D_8003BD00->unk28A;
    func_8007F238(D_8003BD00->unk286, D_8003BD00->unk288, n, n * n, D_8003BD00->unk28C, D_8003BD00->unk2AA, D_8003BD00->unk2AB, D_8003BD00->unk2BE);
}

/* AC1 fdat203 func_80078258 */
void func_80075B8C(PActor *arg0, s32 arg1, s32 arg2) {
    s16 v;
    u16 val;

    if (D_8003BD00->w8 & D_8003BD00->unk292) {
        val = arg0->unk1A + arg1;
    } else if (D_8003BD00->w8 & D_8003BD00->unk294) {
        val = arg0->unk1A - arg1;
    } else {
        v = arg0->unk1A;
        if (v > 0) {
            if (arg1 < v) {
                arg0->unk1A = v - arg1;
            } else {
                arg0->unk1A = 0;
            }
            goto clamp;
        }
        if (v >= -arg1) {
            arg0->unk1A = 0;
            goto clamp;
        }
        val = v + arg1;
    }
    arg0->unk1A = val;
clamp:
    if (arg0->unk1A > arg2) {
        arg0->unk1A = arg2;
    }
    if (arg0->unk1A < -arg2) {
        arg0->unk1A = -arg2;
    }
    arg0->unk10.unk0 += arg0->unk18;
    arg0->unk10.unk2 += arg0->unk1A;
}

/* AC1 fdat202 func_80079888 */
void func_80075C6C(Obj8007618C *arg0) {
    func_8004D440(&arg0->unk64, &arg0->unk8);
    func_8004D2E4(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* AC1 fdat202 func_80079888 */
void func_80075CE4(Obj8007618C *arg0) {
    func_8004D440(&arg0->unk64, &arg0->unk8);
    func_8004D344(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* MOA fdat208 func_8007EBD0 */
void func_80075D5C(PActor *a) {
    func_80075B8C(a, D_8003BD00->unk20C, D_8003BD00->unk20E);
    if (a->unk2E <= a->unk8.unk2 && a->unk2E >= a->unk8.unk2 - a->height) {
        if (((MotionCh *)&a->unk6C)->mode == 0x16) {
            if (((MotionCh *)&a->unk6C)->frame == 6) {
                func_80074A2C((Obj8007618C *)a, 0x64, 5, 0x12C, 0x2BC, 0x64, 0x12C, 0x40);
            }
        } else if (((MotionCh *)&a->unk6C)->frame == D_8003BD00->unk44->unk4 + 1) {
            func_80074818(a, D_8003BD00->parts[0][0], D_8003BD00->parts[0][1], 0,
                          0x50, 0xC8, 0x41, NULL);
        } else if (((MotionCh *)&a->unk6C)->frame == D_8003BD00->unk44->unk0 + 1) {
            func_80074818(a, D_8003BD00->parts[1][0], D_8003BD00->parts[1][1], 0,
                          0x50, 0xC8, 0x41, NULL);
        }
    }
    if (func_8004D6A8(&a->unk6C, &a->unk8) == 0) {
        if (a->unk58 != NULL) {
            a->unk58(a, a->mode);
        }
    }
}

/* MOA fdat208 func_8007ED40 */
void func_80075ECC(PActor *arg0) {
    s32 unused[2];
    s16 v;
    s16 v2;

    v = arg0->unkD4;
    if (v > 0) {
        if (D_8003BD00->unk25E < v) {
            arg0->unkD4 = v - D_8003BD00->unk25E;
        } else {
            arg0->unkD4 = 0;
        }
    } else if (v < -D_8003BD00->unk25E) {
        arg0->unkD4 = v + D_8003BD00->unk25E;
    } else {
        arg0->unkD4 = 0;
    }
    v2 = arg0->unkD8;
    if (v2 > 0) {
        if (D_8003BD00->unk25E < v2) {
            arg0->unkD8 = v2 - D_8003BD00->unk25E;
        } else {
            arg0->unkD8 = 0;
        }
    } else if (v2 < -D_8003BD00->unk25E) {
        arg0->unkD8 = v2 + D_8003BD00->unk25E;
    } else {
        arg0->unkD8 = 0;
    }
}

/* AC1 fdat202 func_80076134 */
void func_80075FCC(Obj8007618C *arg0) {
    if (func_8004D750(&arg0->unk64, &arg0->unk8, &arg0->unk10) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* MOA fdat208 func_8007EE94 */
void func_80076020(PActor *arg0) {
    func_80075B8C(arg0, D_8003BD00->unk20C, D_8003BD00->unk20E);
    if (func_8004D700(&arg0->unk6C, &arg0->unk8) == 0) {
        if (arg0->unk58 != NULL) {
            arg0->unk58(arg0, arg0->mode);
        }
    }
}

/* MOA fdat208 func_8007EE94 */
void func_80076084(PActor *arg0) {
    func_80075B8C(arg0, D_8003BD00->unk20C, D_8003BD00->unk20E);
    if (func_8004D700(&arg0->unk6C, &arg0->unk8) == 0) {
        if (arg0->unk58 != NULL) {
            arg0->unk58(arg0, arg0->mode);
        }
    }
}

/* MOA fdat208 func_8007EF5C */
void func_800760E8(PActor *arg0) {
    if (--arg0->unk6C.unk2 == 0) {
        if (arg0->unk58 != NULL) {
            arg0->unk58(arg0, arg0->mode);
        }
    }
    arg0->unkD4 += arg0->unkD6;
    if (arg0->unkD4 > D_8003BD00->unk20E) {
        arg0->unkD4 = D_8003BD00->unk20E;
    }
    arg0->unk10.unk2 += arg0->unkD4;
    func_8004B3E8(D_8003BD00->unk44->unk11, (u8 *)D_801DA3C8 + 0x1200, &arg0->unk8, 0x28, 0x1F40, 0x2710, 0);
}

/* AC1 fdat202 func_80079DB0 */
void func_800761B8(Obj8007618C *arg0) {
    func_8004D344(&arg0->unk64);
    func_800760E8(arg0);
}

/* MOA fdat208 func_8007F05C */
void func_800761E8(PActor *arg0) {
    if (--arg0->unk6C.unk2 == 0) {
        if (arg0->unk58 != NULL) {
            arg0->unk58(arg0, arg0->mode);
        }
    }
    arg0->unkD4 += arg0->unkD6;
    if (arg0->unkD4 < -D_8003BD00->unk20E) {
        arg0->unkD4 = -D_8003BD00->unk20E;
    }
    arg0->unk10.unk2 += arg0->unkD4;
    func_8004B3E8(D_8003BD00->unk44->unk11, (u8 *)D_801DA3C8 + 0x1200, &arg0->unk8, 0x28, 0x1F40, 0x2710, 0);
}

/* AC1 fdat202 func_80079DB0 */
void func_800762BC(Obj8007618C *arg0) {
    func_8004D344(&arg0->unk64);
    func_800761E8(arg0);
}

/* AC1 fdat203 func_800789D8 */
void func_800762EC(PActor *arg0) {
    func_80075B8C(arg0, D_8003BD00->unk210, D_8003BD00->unk212);
    if (D_8003BD00->w8 & (D_8003BD00->unk292 | D_8003BD00->unk294)) {
        func_8004B3E8(D_8003BD00->unk44->unk11, (u8 *)D_801DA3C8 + 0x1200, &arg0->unk8, 0x28, 0x1F40, 0x2710, 0);
    }
    arg0->unkD6 = 0;
    if (ABS(arg0->unkD4) < 0x201) {
        arg0->unkD4 = 0;
    } else {
        arg0->unkD4 -= arg0->unkD4 >> 3;
    }
    if (ABS(arg0->unkD8) < 0x201) {
        arg0->unkD8 = 0;
    } else {
        arg0->unkD8 -= arg0->unkD8 >> 3;
    }
    if (func_8004D700(&arg0->unk6C, &arg0->unk8) == 0) {
        if (arg0->unk58 != NULL) {
            arg0->unk58(arg0, arg0->mode);
        }
    }
}

/* MOA fdat208 func_8007F294 */
void func_80076420(PActor *a) {
    PPlayer *p = D_8003BD00;

    a->unk150 &= 0xFFF0;
    a->unk164 &= ~p->unk2BC;
}

/* Toggles the player's bits (D_8003BD00->unk2BC) in a's unk15C and sets its three shades to match
   (dim when they were set, bright when not); the low four bits of unk148 are set. */
void func_8007644C(u8 *a) {
    PPlayer *pl = (PPlayer *)D_8003BD00;
    u32 bits = *(u32 *)(a + 0x15C);
    u16 mask;

    *(u16 *)(a + 0x148) |= 0xF;
    mask = pl->unk2BC;
    if (bits & mask) {
        *(u32 *)(a + 0x15C) = bits & ~mask;
        a[0x14A] = 0x3C;
        a[0x14B] = 0x28;
        a[0x14C] = 0x14;
    } else {
        *(u32 *)(a + 0x15C) = bits | mask;
        a[0x14A] = 0xB4;
        a[0x14B] = 0xA0;
        a[0x14C] = 0x8C;
    }
}

void func_800764C0(PActor *a) {
    a->unk164 ^= 1 << D_8003BD00->unk2A9;
}

/* MOA fdat208 func_8007F358 */
void func_800764E4(PActor *a) {
    a->unk164 &= ~(1 << D_8003BD00->unk2A9);
}

/* AC1 fdat202 func_8007A108 */
void func_80076510(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C |= 1 << arg1->unk3;
}

/* AC1 fdat202 func_8007A124 */
void func_8007652C(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk3;
}

/* AC1 fdat202 func_8007A140 */
void func_80076548(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk3);
}

/* AC1 fdat202 func_8007A160 */
void func_80076568(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

/* AC1 fdat202 func_8007A17C */
void func_80076584(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

/* AC1 fdat202 func_8007A19C */
void func_800765A4(Obj8007618C *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004B4BC(1, &arg0->unk8, 0x50, -0x50);
        return;
    }
    func_8004B3E8(0xB, D_801DA3C8->unk1000, &arg0->unk8, 0x50, 0x1F40, 0x2710, -0x30);
}

/* AC1 fdat202 func_8007A218 */
void func_80076620(Actor *a, s32 mode, s32 arg2) {
    SVECTOR v;
    SVECTOR w;
    SVECTOR u;
    s32 r;

    func_80072AC0((void *)a, 0x12, arg2);
    if (mode != -1) {
        func_8004D038((void *)&a->motion, mode, 1, 0);
    } else {
        a->motion.val = 1;
    }
    v.vx = a->unkCC[0] >> 6;
    v.vy = a->unkCC[1] >> 6;
    v.vz = a->unkCC[2] >> 6;
    v.vy += func_80029760(v.vx * v.vx + v.vz * v.vz) >> 1;
    r = func_8004C730(&v, &w, a->width >> 1, a->height >> 1, a->motion.unk4[0]);
    func_80070F40((void *)a, (void *)&a->unk8, (void *)&u, (void *)&w);
    func_8004C6C4(&a->motion, r, &w);
}

/* MOA fdat209 func_8007E82C */
void func_80076738(s32 owner, SVECTOR *seg, s16 *arg2) {
    SVECTOR d;
    SVECTOR hit;
    s32 v[6];
    s32 spec[1];
    s32 g;
    Target *t;
    Area *o;
    s32 k;

    k = 10;
    spec[0] = 0xFA581C4A;
    d.vx = seg[1].vx - seg[0].vx;
    d.vy = seg[1].vy - seg[0].vy;
    d.vz = seg[1].vz - seg[0].vz;
    g = func_8006A2B4(owner, (s32)seg, (s32)&d, (Sub8004DE88 *)&hit);
    if (g != 0) {
        func_8007FD44(owner, g, arg2, &d.vx, (Sub8004DE88 *)&hit);
        func_80083BE0(g, (Sub8004DE88 *)&hit, 0x14, 0x14, k, 1);
        func_80083234(0, &hit, 0x1F4, 6, spec);
    }
    v[0] = seg[0].vx;
    v[1] = seg[0].vy;
    v[2] = seg[0].vz;
    v[3] = seg[1].vx;
    v[4] = seg[1].vy;
    v[5] = seg[1].vz;
    t = func_8006D1F8(v, (Sub8004DE88 *)&hit, 7);
    if (t == NULL) {
        return;
    }
    o = t->unk4;
    if ((o->flags >> 17) & 1) {
        func_80083BE0(g, (Sub8004DE88 *)&hit, 0x14, 0x14, k, 1);
        func_80083234(0, &hit, 0x1F4, 6, spec);
    }
    func_8007FD44(owner, (s32)o, arg2, &d.vx, (Sub8004DE88 *)&hit);
}

/* MOA fdat208 func_8007F76C */
void func_800768F8(BActor *a, s16 *arg1) {
    SVECTOR seg[2];
    SVECTOR mid[2];

    if (((s32 (*)())func_80070B7C)(a, seg, D_8003BD00->unk2A8,
                                   D_8003BD00->unk2A9, 2, 0, 1) != 0) {
        mid[0].vx = (D_8003BD00->seg[0].vx + seg[0].vx) >> 1;
        mid[0].vy = (D_8003BD00->seg[0].vy + seg[0].vy) >> 1;
        mid[0].vz = (D_8003BD00->seg[0].vz + seg[0].vz) >> 1;
        mid[1].vx = (D_8003BD00->seg[1].vx + seg[1].vx) >> 1;
        mid[1].vy = (D_8003BD00->seg[1].vy + seg[1].vy) >> 1;
        mid[1].vz = (D_8003BD00->seg[1].vz + seg[1].vz) >> 1;
        func_80076738((s32)a, mid, arg1);
        func_80076738((s32)a, seg, arg1);
        D_8003BD00->seg[0] = seg[0];
        D_8003BD00->seg[1] = seg[1];
    }
}

void func_80076A54(Actor *a) {
    SVECTOR dir[3];
    Actor *t;
    s32 ang;
    s32 i;

    t = (Actor *)D_8003BD00->marks[0].target;
    if (t != NULL) {
        a->unk10.vy = func_80013D28(a->unk10.vy, (s16)-func_8002AFC0(t->unk8.vx - a->unk8.vx, t->unk8.vz - a->unk8.vz),
                                    (s16)D_8003BD00->unk20E);
    }
    if (a->motion.frame == 0) {
        D_8003BD00->unk40 = 1;
    }
    if (a->motion.frame >= 3 && a->motion.frame < 0xC) {
        func_800765A4((void *)a);
        func_8007644C((u8 *)a);
    } else {
        func_80076420((void *)a);
    }
    if ((u16)a->motion.frame < 0x15) {
        if (a->motion.frame == 8) {
            func_8004B4BC(0xF, (void *)&a->unk8, 0x78, 0);
        }
        func_800764C0(a);
    } else {
        func_800764E4(a);
    }
    if (a->motion.frame >= 7 && a->motion.frame < 0xC) {
        func_800768F8(a, (s16 *)&D_8003BD00->blade);
        if (D_8003BD00->unk250.b[3] != 0 && D_8003BD00->unk40 == 1 && (D_8003BD00->w8 & D_8003BD00->unk298)) {
            ang = a->unk10.vy;
            func_80015124(ang, &dir[1]);
            switch (D_8003BD00->unk283) {
            case 0: {
                Vec3s c = {7, 0x400, 0x10};
                dir[1].pad = 0;
                func_800858EC(a, D_8003BD00->seg, &dir[1], &c, 0xE10, 7, 0x31, &a->unk10);
                break;
            }
            case 1: {
                Vec3s c = {7, 0x700, 0x10};
                dir[1].pad = 1;
                func_800858EC(a, D_8003BD00->seg, &dir[1], &c, 0xE10, 7, 0x31, &a->unk10);
                break;
            }
            case 2: {
                Vec3s c = {7, 0x400, 0x10};
                func_80015124(ang - 0x80, &dir[0]);
                func_80015124(ang + 0x80, &dir[2]);
                for (i = 2; i != -1; i--) {
                    dir[i].pad = 2;
                    func_800858EC(a, D_8003BD00->seg, &dir[i], &c, 0xE10, 7, 0x31, &a->unk10);
                }
                break;
            case 3:
                c = (Vec3s){7, 0x1400, 0x20};
                dir[1].pad = 3;
                func_800858EC(a, D_8003BD00->seg, &dir[1], &c, 0x2710, 6, 0x31, &a->unk10);
                break;
            }
            }
        }
    } else if (a->motion.frame == 6) {
        ((s32 (*)())func_80070B7C)(a, D_8003BD00->seg, D_8003BD00->unk2A8, D_8003BD00->unk2A9, 2, 0, 1);
    } else if (a->motion.frame >= 0xC && a->mode != 0) {
        a->motion.unk2 = 1;
        a->unk36 &= ~0x10;
        func_800764E4(a);
    }
    if (a->motion.frame >= 0xC) {
        *(SVECTOR *)a->unkCC = D_8003BCA4;
    } else if (a->motion.frame >= 7 && !(D_8003BD00->w8 & D_8003BD00->unk28E)) {
        func_80014DC0(a->unkCC, 0x500, 0x1E00, a->unkCC);
    }
    if (func_8004D700((void *)&a->motion, (void *)&a->unk8) == 0) {
        if (a->unk50 != NULL) {
            a->unk50(a, a->mode);
        }
    }
    if (D_8003BD00->w8 & D_8003BD00->unk298) {
        D_8003BD00->unk40 = 0;
    }
}

/* MOA fdat208 func_8007FE40 */
void func_80076F24(BActor *a, s16 *arg1) {
    SVECTOR seg[2];
    SVECTOR mid[2];

    if (((s32 (*)())func_80070B7C)(a, seg, D_8003BD00->unk2A8,
                                   D_8003BD00->unk2A9, 2, 0, 1) != 0) {
        seg[0].vy = seg[1].vy = a->unk8.unk2 - (a->height >> 1);
        seg[1].vx = seg[0].vx + ((seg[1].vx - seg[0].vx) << 1);
        seg[1].vz = seg[0].vz + ((seg[1].vz - seg[0].vz) << 1);
        mid[0].vx = (D_8003BD00->seg[0].vx + seg[0].vx) >> 1;
        mid[0].vy = (D_8003BD00->seg[0].vy + seg[0].vy) >> 1;
        mid[0].vz = (D_8003BD00->seg[0].vz + seg[0].vz) >> 1;
        mid[1].vx = (D_8003BD00->seg[1].vx + seg[1].vx) >> 1;
        mid[1].vy = (D_8003BD00->seg[1].vy + seg[1].vy) >> 1;
        mid[1].vz = (D_8003BD00->seg[1].vz + seg[1].vz) >> 1;
        func_80076738((s32)a, mid, arg1);
        func_80076738((s32)a, seg, arg1);
        D_8003BD00->seg[0] = seg[0];
        D_8003BD00->seg[1] = seg[1];
    }
}

/* The blade's lunge (FDAT_203's func_800797D0). */
void func_800770C8(Actor *a) {
    SVECTOR v;
    SVECTOR from;
    SVECTOR to;
    SVECTOR del;
    SVECTOR out;
    Vec3s blade;
    Actor *t;
    s32 ang;
    s32 r;
    s32 d;
    s32 e;

    t = (Actor *)D_8003BD00->marks[0].target;
    func_80074AA8(a, 0x190, 0xA0, 0x1F4);
    if (t != NULL) {
        from.vx = a->unk8.vx;
        from.vy = a->unk8.vy - (a->height >> 1);
        from.vz = a->unk8.vz;
        to.vx = t->unk8.vx;
        to.vy = t->unk8.vy - (t->height >> 1);
        to.vz = t->unk8.vz;
        del.vx = to.vx - D_8003BD00->marks[0].pos.vx;
        del.vy = to.vy - D_8003BD00->marks[0].pos.vy;
        del.vz = to.vz - D_8003BD00->marks[0].pos.vz;
        func_80015C18(&from, 0, D_8003BD00->unk206 >> 6, &to, &del, &out, 0, 5);
        D_8003BD00->marks[0].pos = to;
        ang = -func_8002AFC0(out.vx - a->unk8.vx, out.vz - a->unk8.vz);
        a->unk10.vy = func_80013D28(a->unk10.vy, (s16)ang, (s16)(D_8003BD00->unk20E << 2));
        func_80015124(ang, &v);
        r = a->width + t->width;
        r += r >> 2;
        out.vx -= (v.vx * r) >> 12;
        out.vz -= (v.vz * r) >> 12;
        d = (out.vx - from.vx) << 6;
        if (D_8003BD00->unk206 < d) {
            a->unkCC[0] = D_8003BD00->unk206;
        } else if (d < -D_8003BD00->unk206) {
            a->unkCC[0] = -D_8003BD00->unk206;
        } else {
            a->unkCC[0] = d;
        }
        e = (out.vz - from.vz) << 6;
        if (D_8003BD00->unk206 < e) {
            a->unkCC[2] = D_8003BD00->unk206;
        } else if (e < -D_8003BD00->unk206) {
            a->unkCC[2] = -D_8003BD00->unk206;
        } else {
            a->unkCC[2] = e;
        }
        e = (out.vy - from.vy) << 6;
        if (e <= 0x100) {
            if (e < -D_8003BD00->unk200 * 4) {
                a->unkCC[1] -= D_8003BD00->unk200 * 4;
                goto thrust;
            } else {
                a->unkCC[1] = e;
            }
        } else {
            a->unkCC[1] += 0x100;
            if (a->unkCC[1] > 0x2580) {
                a->unkCC[1] = 0x2580;
            }
            func_80076420((void *)a);
        }
    } else if ((D_8003BD00->w8 & D_8003BD00->unk298) && !(D_8003BD00->unk18 & 1)) {
        a->unkCC[1] -= D_8003BD00->unk200;
    thrust:
        func_800765A4((void *)a);
        func_8007644C((u8 *)a);
    } else {
        a->unkCC[1] += 0x100;
        if (a->unkCC[1] > 0x2580) {
            a->unkCC[1] = 0x2580;
        }
        func_80076420((void *)a);
    }
    if (a->unkCC[1] < -D_8003BD00->unk202) {
        a->unkCC[1] = -D_8003BD00->unk202;
    }
    if ((u16)a->motion.frame < 0xB) {
        if (a->motion.frame == 5) {
            func_8004B4BC(0xF, (void *)&a->unk8, 0x78, 0);
        }
        func_800764C0(a);
    } else {
        func_800764E4(a);
    }
    if (a->motion.frame == 6 || a->motion.frame == 7) {
        blade = D_8003BD00->blade;
        blade.y <<= 2;
        func_80076F24(a, (s16 *)&blade);
    } else if (a->motion.frame == 5) {
        ((s32 (*)())func_80070B7C)(a, D_8003BD00->seg, D_8003BD00->unk2A8, D_8003BD00->unk2A9, 2, 0, 1);
        D_8003BD00->seg[0].vy = D_8003BD00->seg[1].vy = a->unk8.vy - (a->height >> 1);
    }
    if (func_8004D700((void *)&a->motion, (void *)&a->unk8) == 0) {
        if (a->unk50 != NULL) {
            a->unk50(a, a->mode);
        }
    }
}

/* AC1 fdat203 func_80079C94: the walk: thrust effects at two pairs of parts (on the ground) and the
   velocity unkD4/unkD8 pushed along the heading the motion names (0x30-0x37), capped at the top speed;
   0x38 brakes. */
void func_80077560(PActor *a) {
    SVECTOR v;
    s32 d;
    s32 e;
    s32 k;

    if (a->unk45 != 0x20) {
        a->unk36 &= ~0x10;
    }
    func_80075B8C(a, D_8003BD00->unk20C, D_8003BD00->unk20E);
    if (!(D_8003BD00->unk18 & 1)) {
        func_800765A4(a);
        func_8007644C((u8 *)a);
    } else {
        func_80076420(a);
    }
    if (a->unk2E <= a->unk8.unk2 && a->unk2E >= a->unk8.unk2 - a->height) {
        func_80074818(a, D_8003BD00->parts[0][0], D_8003BD00->parts[0][1], 0, 0xA0, (func_8002CC30() & 0x7F) + 0x12C, 0x42,
                      (u8 *)D_801DA3C8 + 0x1F00);
        func_80074818(a, D_8003BD00->parts[1][0], D_8003BD00->parts[1][1], 0, 0xA0, (func_8002CC30() & 0x7F) + 0x12C, -1, NULL);
    } else {
        func_800748E0(a, D_8003BD00->parts[0][0], D_8003BD00->parts[0][1]);
        func_800748E0(a, D_8003BD00->parts[1][0], D_8003BD00->parts[1][1]);
    }
    switch (a->unk45) {
    case 0x30:
        func_80015124(a->unk10.unk2, &v);
    accel:
        a->unkD4 += (v.vx * D_8003BD00->unk208) >> 12;
        a->unkD8 += (v.vz * D_8003BD00->unk208) >> 12;
        d = func_80029760(a->unkD4 * a->unkD4 + a->unkD8 * a->unkD8);
        if (D_8003BD00->unk20A < d) {
            a->unkD4 = (a->unkD4 * D_8003BD00->unk20A) / d;
            a->unkD8 = (a->unkD8 * D_8003BD00->unk20A) / d;
        }
        break;
    case 0x31:
        func_80015124(a->unk10.unk2 + 0x200, &v);
        goto accel;
    case 0x32:
        func_80015124(a->unk10.unk2 - 0x200, &v);
        goto accel;
    case 0x35:
        func_80015124(a->unk10.unk2 + 0x800, &v);
        goto accel;
    case 0x36:
        func_80015124(a->unk10.unk2 + 0x600, &v);
        goto accel;
    case 0x37:
        func_80015124(a->unk10.unk2 + 0xA00, &v);
        goto accel;
    case 0x33:
        func_80015124(a->unk10.unk2 + 0x400, &v);
        goto accel;
    case 0x34:
        func_80015124(a->unk10.unk2 - 0x400, &v);
        goto accel;
    case 0x38:
        e = func_80029760(a->unkD4 * a->unkD4 + a->unkD8 * a->unkD8);
        k = e - D_8003BD00->unk208;
        if (k <= 0) {
            a->unkD8 = 0;
            a->unkD4 = 0;
        } else {
            a->unkD4 = (a->unkD4 * k) / e;
            a->unkD8 = (a->unkD8 * k) / e;
        }
        break;
    }
    if (func_8004D700(&a->unk6C, &a->unk8) == 0) {
        if (a->unk58 != NULL) {
            a->unk58(a, a->mode);
        }
    }
}

JTBL_PAD();
/* The player actor boosting: unk3C 0x81 holds it (unk36 bit 4) for its timer; the boost button (unless
   unk20 bit 0) thrusts it up by 0x208 to at most 0x20A, spending what func_800765A4 does; otherwise it
   falls by 0x100 to 0x2580. The move directions are the walk's (func_8007F9D8), at rates 0x20C / 0x20E. */
void func_80077950(Actor *a) {
    SVECTOR v;
    s32 d;

    func_80074AA8((Obj8007618C *)a, 0x190, 0xA0, 0x1F4);
    if (a->unk3C == 0x81) {
        if (a->timer != 0) {
            a->timer--;
            goto fall;
        }
        a->unk36 &= ~0x10;
    }
    func_80075B8C((PActor *)a, D_8003BD00->unk20C, D_8003BD00->unk20E);
    if ((D_8003BD00->w8 & D_8003BD00->unk298) && !(D_8003BD00->unk18 & 1)) {
        a->unkCC[1] -= D_8003BD00->unk200;
        func_800765A4((Obj8007618C *)a);
        func_8007644C((u8 *)a);
    } else {
    fall:
        a->unkCC[1] += 0x100;
        if (a->unkCC[1] > 0x2580) {
            a->unkCC[1] = 0x2580;
        }
        func_80076420((PActor *)a);
    }
    if (a->unkCC[1] < -D_8003BD00->unk202) {
        a->unkCC[1] = -D_8003BD00->unk202;
    }
    switch (a->unk3C) {
    case 0x41:
        func_80015124(a->unk10.vy, &v);
    accel:
        a->unkCC[0] += (v.vx * D_8003BD00->unk204) >> 12;
        a->unkCC[2] += (v.vz * D_8003BD00->unk204) >> 12;
        d = func_80029760(a->unkCC[0] * a->unkCC[0] + a->unkCC[2] * a->unkCC[2]);
        if (D_8003BD00->unk206 < d) {
            a->unkCC[0] = (a->unkCC[0] * D_8003BD00->unk206) / d;
            a->unkCC[2] = (a->unkCC[2] * D_8003BD00->unk206) / d;
        }
        break;
    case 0x42:
        func_80015124(a->unk10.vy + 0x200, &v);
        goto accel;
    case 0x43:
        func_80015124(a->unk10.vy - 0x200, &v);
        goto accel;
    case 0x44:
        func_80015124(a->unk10.vy + 0x800, &v);
        goto accel;
    case 0x45:
        func_80015124(a->unk10.vy + 0x600, &v);
        goto accel;
    case 0x46:
        func_80015124(a->unk10.vy + 0xA00, &v);
        goto accel;
    case 0x47:
        func_80015124(a->unk10.vy + 0x400, &v);
        goto accel;
    case 0x48:
        func_80015124(a->unk10.vy - 0x400, &v);
        goto accel;
    default:
        func_80014DC0((Sub8004DE88 *)a->unkCC, D_8003BD00->unk204 >> 2, D_8003BD00->unk206, (Sub8004DE88 *)a->unkCC);
        break;
    }
    if (func_8004D700((Sub8007618C *)&a->motion, (Sub8004DE88 *)&a->unk8) == 0) {
        if (a->unk50 != NULL) {
            a->unk50(a, a->mode);
        }
    }
}

/* AC1 fdat202 func_8007B868 */
void func_80077C70(Obj8007618C *arg0) {
    if (arg0->unkCC.unk6 == 0) {
        arg0->unk36 &= 0xFFEF;
    } else {
        arg0->unkCC.unk6--;
    }
    if (func_8004D700(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

/* MOA fdat208 func_80080CC4 */
void func_80077CE8(PActor *arg0, s32 arg1) {
    if (arg0->unk46 != 0xB0) {
        func_8004C55C(&arg0->unk6C, (Sub8004DE88 *)&arg0->unkD4);
        arg0->unkD6 = 0;
        arg0->unkD4 <<= 7;
        arg0->unkD8 <<= 7;
    }
    arg0->unk164 &= D_8003BD00->unk2BC;
    func_80073B00(arg0, arg1, 1, 0x200, (Sub8004DE88 *)&arg0->unkD4, func_80077950);
    arg0->unk45 = 0x41;
    arg0->mode = 0x41;
}

/* AC1 fdat202 func_8007B994 */
void func_80077D94(Obj8007618C *arg0, s32 arg1, s8 arg2) {
    Sub8004DE88 *rect;
    s32 val;

    rect = &arg0->unkCC;
    func_8004C55C(&arg0->unk64, rect);
    arg0->unkCC.unk0 <<= 6;
    arg0->unkCC.unk4 <<= 6;
    func_80073878(arg0, arg1, 1, 0x200, rect, func_80077560);
    val = arg2;
    arg0->unk3C = val;
    arg0->unk41 = arg2;
}

/* AC1 fdat203 func_8007A590: clears the HUD markers and the aim, the aim's x from unk218. */
void func_80077E28(void) {
    Marker *e;
    s32 i;

    e = (Marker *)&D_8003BD00->marks;
    i = 8;
    do {
        e->target = NULL;
        e->y = 0;
        e->x = 0;
        e++;
    } while (--i != 0);
    D_8003BD00->unk78 = NULL;
    D_8003BD00->unk1C = NULL;
    D_8003BD00->aim.pad = 0;
    D_8003BD00->aim.vz = 0;
    D_8003BD00->aim.vy = 0;
    D_8003BD00->aim.vx = D_8003BD00->unk218;
}

/* A held gun's sight (FDAT_203's func_8007A5EC). */
void func_80077E84(Actor *a, WeaponSpec *w, s32 arg2, s32 arg3, s32 arg4) {
    Marker buf[2];
    SVECTOR c;
    PPlayer *P;
    Marker *m;
    Marker *best;
    SVECTOR *pos;
    SVECTOR *lead;
    u16 old;
    s32 n;
    s32 k;
    u16 u;
    s32 t;
    s32 d;

    P = D_8003BD00;
    P->unk78 = m = P->marks;
    old = m->pos.pad;
    if (((s32 (*)())func_80070B7C)(a, &c, w->parts[0], w->parts[1], 1, 0) != 0) {
        n = func_80070524(&c, a->unk10.vy, D_8003BD00->unk218, arg4, a->unk36, w->unk14, -w->unk18, w->unk18, -w->unk1A,
                          w->unk1A, buf);
        if (n != 0) {
            best = func_80015DE8(buf, n, 0x30, func_80070944, m->target);
            if (m->target == best->target) {
                best->vel.vx = best->pos.vx - m->pos.vx;
                best->vel.vy = best->pos.vy - m->pos.vy;
                best->vel.vz = best->pos.vz - m->pos.vz;
                m->pos.vx = best->pos.vx;
                m->pos.vy = best->pos.vy;
                m->pos.vz = best->pos.vz;
                m->rel.vx = best->rel.vx;
                m->rel.vy = best->rel.vy;
                m->rel.vz = best->rel.vz;
                *(SVECTOR *)m->unk20 = m->pos;
                lead = (SVECTOR *)m->unk20;
                m->pos.pad = best->pos.pad;
                m->val = best->val;
                pos = &m->pos;
                if (m->rel.pad < 0x4000) {
                    m->rel.pad++;
                }
                if ((m->pos.pad & 2) && best->rel.vx >= -w->unk1C && best->rel.vx <= w->unk1C
                    && best->rel.vy >= -w->unk1E && best->rel.vy <= w->unk1E) {
                    m->pos.pad |= 4;
                    d = func_80029760(best->vel.vx * best->vel.vx + best->vel.vy * best->vel.vy
                                    + best->vel.vz * best->vel.vz);
                    t = (d * w->unk20) >> 8;
                    t = (t * m->val) >> 15;
                    m->unk26 = t - m->unk8;
                    if (m->unk26 <= 0) {
                        m->unk8 = t + 0x20;
                        k = m->unkA >> 2;
                        if (k > 8) {
                            k = 8;
                        }
                        func_80015C18(&c, &a->unk10, arg2, pos, &best->vel, lead, &m->rel, k);
                        u = D_8003BD00->unk218;
                        m->unk26 = t - m->unkA;
                        m->rel.vx -= u;
                        if (m->unkA < 0x4000) {
                            m->unkA++;
                        }
                        if (m->unkA >= t) {
                            m->pos.pad |= 8;
                            if (!(old & 8)) {
                                func_8004B724(0x2A, 0x64);
                            }
                            goto done;
                        }
                    } else {
                        m->unk26 += t;
                        if (m->unk8 < 0x4000) {
                            m->unk8++;
                        }
                        m->unkA = 0;
                    }
                } else {
                    m->unkA = 0;
                    m->unk8 = 0;
                }
                if (!(D_801DA3CC & 1)) {
                    func_8004B724(0x2E, 0x64);
                }
            } else {
                *m = *best;
                m->vel = D_8003BCA4;
                *(SVECTOR *)m->unk20 = m->pos;
                m->y = 0;
                m->x = 0;
                m->unkA = 0;
                m->unk8 = 0;
                m->rel.pad = 0;
                m->pos.pad &= ~8;
            }
        done:
            if (m->pos.pad & 2) {
                if (arg3 != 0) {
                    a->motion.unk12.vx = m->rel.vx + D_8003BD00->unk218;
                    a->motion.unk12.vy = -m->rel.vy;
                    a->motion.unk12.vz = 0;
                } else {
                    a->motion.unk12.vx = m->rel.vx + D_8003BD00->unk218;
                    a->motion.unk12.vz = -m->rel.vy;
                    a->motion.unk12.vy = 0;
                }
                return;
            }
        }
    }
    a->motion.unk12.vx = D_8003BD00->unk218;
    a->motion.unk12.vy = a->motion.unk12.vz = 0;
    m->target = NULL;
}

/* MOA fdat208 func_800813B8 */
void func_800783D0(PActor *a, WeaponSpec *w, WeaponRow *t) {
    Marker buf[2];
    SVECTOR c;
    SVECTOR unused; /* retail keeps these bytes and never touches them */
    s32 key[2];
    SVECTOR ang;
    SVECTOR dir;
    Marker *m;
    Marker *p;
    s32 n;
    s32 i;
    s32 j;
    s32 total;
    s32 turn;
    s32 d;

    if (((s32 (*)())func_80070B7C)(a, &c, w->parts[0], w->parts[1], 1, 0) != 0) {
        n = func_80070524(&c, a->unk10.unk2, D_8003BD00->unk218, D_8003BD00->unk284, a->unk36, w->unk14, -w->unk1C,
                          w->unk1C, -w->unk1E, w->unk1E, buf);
        if (n != 0) {
            for (i = 8, m = (Marker *)&D_8003BD00->marks; i != 0; i--) {
                if (m->target != NULL) {
                    if (m->rel.vy < -w->unk1A || m->rel.vy > w->unk1A || m->rel.vx < -w->unk18 || m->rel.vx > w->unk18) {
                        m->target = NULL;
                    }
                }
                m++;
            }
            for (i = 8, m = (Marker *)&D_8003BD00->marks; i != 0; i--) {
                if (m->target != NULL) {
                    p = buf;
                    j = n;
                    do {
                        if (m->target == p->target) {
                            m->val = p->val;
                            m->pos.vx = p->pos.vx;
                            m->pos.vy = p->pos.vy;
                            m->pos.vz = p->pos.vz;
                            m->rel.vx = p->rel.vx;
                            m->rel.vy = p->rel.vy;
                            m->rel.vz = p->rel.vz;
                            m->pos.pad = (m->pos.pad & ~3) | (p->pos.pad & 3);
                            p->target = NULL;
                            goto next;
                        }
                        p++;
                    } while (--j != 0);
                    m->target = NULL;
                }
            next:
                m++;
            }
            p = buf;
            j = n;
            do {
                if (p->target != NULL && (p->pos.pad & 2)) {
                    for (i = 8, m = (Marker *)&D_8003BD00->marks; i != 0; i--) {
                        if (m->target == NULL) {
                            m->target = p->target;
                            m->val = p->val;
                            m->pos = p->pos;
                            m->rel = p->rel;
                            m->y = 0;
                            m->x = 0;
                            m->unk26 = 0;
                            m->unkA = 0;
                            m->unk8 = 0;
                        }
                        m++;
                    }
                    break;
                }
                p++;
            } while (--j != 0);
            total = 0;
            for (i = 8, p = (Marker *)&D_8003BD00->marks; i != 0; i--) {
                if (p->target != NULL) {
                    if (func_8002CC30() < 0xCCD && (PActor *)p->target >= D_801D80E0 && (PActor *)p->target <= &D_801D80E0[1]
                        && (((PActor *)p->target)->unk38 & 8)) {
                        p->unk26 = 0;
                        p->pos.pad &= ~0x18;
                    }
                    if (p->pos.pad & 8) {
                        total += p->unk26;
                    }
                }
                p++;
            }
            if (total >= w->unk22 || total >= w->ammo) {
                D_8003BD00->aim.pad = 0;
                D_8003BD00->unk1A = 0;
                return;
            }
            D_8003BD00->unk1A = w->unk22 - total;
            key[0] = (s32)((Marker *)D_8003BD00->unk78)->target;
            key[1] = (s32)D_8003BD00->unk1C;
            p = func_80015DE8((Marker *)&D_8003BD00->marks, 8, 0x30, func_80070A44, key);
            if (((Marker *)D_8003BD00->unk78)->target != p->target) {
                D_8003BD00->unk1C = NULL;
            }
            D_8003BD00->unk78 = p;
            if (p->target != NULL && (p->pos.pad & 2) && p->unk26 < 6) {
                turn = (w->unk20 * 3) >> 4;
                D_8003BD00->aim.vx = func_80013D28(D_8003BD00->aim.vx, p->rel.vx, turn);
                D_8003BD00->aim.vy = func_80013D28(D_8003BD00->aim.vy, p->rel.vy, turn);
                ang.vx = -D_8003BD00->unk218 - D_8003BD00->aim.vx;
                ang.vy = a->unk10.unk2 + D_8003BD00->aim.vy;
                func_8001516C(&ang, &dir);
                d = func_80029760((p->pos.vx - c.vx) * (p->pos.vx - c.vx) + (p->pos.vy - c.vy) * (p->pos.vy - c.vy)
                                  + (p->pos.vz - c.vz) * (p->pos.vz - c.vz));
                D_8003BD00->aimAt.vx = c.vx + ((d * dir.vx) >> 12);
                D_8003BD00->aimAt.vy = c.vy + ((d * dir.vy) >> 12);
                D_8003BD00->aimAt.vz = c.vz + ((d * dir.vz) >> 12);
                D_8003BD00->aim.pad = 1;
                if ((*(s32 *)&D_8003BD00->aim & 0x0FFF0FFF) == (*(s32 *)&p->rel & 0x0FFF0FFF)) {
                    if (p->unk8 > w->unk9) {
                        p->pos.pad |= 0x18;
                        if (p->unk26 < 6) {
                            p->unk26++;
                            func_8004B724(D_8003BD00->unk1A == 1 ? 0x2C : 0x2B, 0x64);
                        }
                        D_8003BD00->aim.vx = D_8003BD00->unk218;
                        D_8003BD00->aim.vy = D_8003BD00->aim.vz = D_8003BD00->aim.pad = 0;
                        p->unk8 = 0;
                    } else {
                        *(s16 *)((u8 *)p + 8) = p->unk8 + 1;
                        if (!(D_801D8030.unk23AC & 3)) {
                            func_8004B724(0x2F, 0x64);
                        }
                    }
                }
            } else {
                D_8003BD00->aim.pad = 0;
            }
        } else {
            func_80077E28();
            D_8003BD00->unk1A = w->unk22;
        }
    } else {
        func_80077E28();
        D_8003BD00->unk1A = w->unk22;
    }
}

/* MOA fdat208 func_80081ADC */
s32 func_80078AF4(Charge8007B27C *c) {
    PPlayer *n;

    if (c->flags & 0x20) {
        n = D_8003BD00;
        if (n->unk18 & 1) {
            return 0;
        }
        if (n->unk16 < c->cost) {
            return 0;
        }
        n->unk16 -= c->cost;
    }
    return 1;
}

/* MOA fdat208 func_80081B38 */
void func_80078B50(PActor *arg0) {
    arg0->unk164 &= D_8003BD00->unk2BC;
    func_8004D3F0(&arg0->unk6C);
}

void func_80078B8C(Actor *a, WeaponSpec *w) {
    SVECTOR seg[2];
    SVECTOR unused;
    SVECTOR ang;
    SVECTOR r;
    PPlayer *P;
    Marker *mk;
    GunKind *t;
    s32 n;
    s32 row;
    s32 idx;
    s32 speed;
    s32 snd;
    s32 p0;
    s32 p1;
    s32 m;
    s32 k;
    s32 x;

    n = 1;
    row = w->row;
    switch (w->unk9 & 3) {
    case 1:
        n = 2;
        break;
    case 2:
        n = 4;
        break;
    }
    idx = row >= 0x14;
    if (row >= 0x28) {
        idx = 2;
    }
    if (row >= 0x3C) {
        idx = 3;
    }
    switch (idx) {
    case 0:
        t = &D_800889A0[row];
        speed = t->speed;
        break;
    case 1:
        speed = D_8008A0F4[row - 0x14].speed;
        break;
    case 2:
        speed = D_8008A394[row - 0x28].speed;
        break;
    case 3:
        speed = D_8008A004[row - 0x3C].speed;
        break;
    }
    if (!(w->flags & 4)) {
        func_80077E84(a, w, speed, w->unk9 & 8, D_8003BD00->unk284);
    } else {
        a->motion.unk12.vx = D_8003BD00->unk218;
        a->motion.unk12.vy = a->motion.unk12.vz = 0;
        D_8003BD00->marks[0].target = NULL;
    }
    a->motion.unk12.pad = (s8)w->unkA;
    a->unk148 &= 0xFF0F;
    a->unk15C &= ~((1 << w->parts[1]) | (1 << w->parts[3]));
    if (a->motion.unk1 == 0xFF) {
        if (a->unk3F == 0) {
            if ((D_8003BD00->w8 & D_8003BD00->unk29A) && w->ammo != 0) {
                snd = 0;
                while (--n != -1) {
                    if (func_80078AF4((Charge8007B27C *)w) == 0) {
                        return;
                    }
                    if (!(n & 1)) {
                        p0 = w->parts[0];
                        p1 = w->parts[1];
                    } else {
                        p0 = w->parts[2];
                        p1 = w->parts[3];
                    }
                    a->unk15C |= 1 << p1;
                    P = D_8003BD00;
                    m = n & 2;
                    mk = P->marks;
                    if ((w->unk9 & 4) || (mk->target != NULL && (mk->pos.pad & 8))) {
                        if (((s32 (*)())func_80070B7C)(a, seg, p0, p1, 1, m) == 0) {
                            goto next;
                        }
                        ang.vx = -D_8003BD00->unk218 - mk->rel.vx;
                        ang.vy = a->unk10.vy + mk->rel.vy;
                        func_8001516C(&ang, &seg[1]);
                    } else {
                        if (((s32 (*)())func_80070B7C)(a, seg, p0, p1, 2, m, m + 1) == 0) {
                            goto next;
                        }
                        seg[1].vx -= seg[0].vx;
                        seg[1].vy -= seg[0].vy;
                        seg[1].vz -= seg[0].vz;
                    }
                    if (row >= 0x46) {
                        func_800154D8(seg[1].vx, seg[1].vy, seg[1].vz, &ang);
                        func_800845BC((s32)a, (void *)seg, (s32)&seg[1], &w->unk24, row - 0x46, 0x34, &ang);
                    } else if (row >= 0x3C) {
                        func_80084BD4((s32)a, (void *)seg, &seg[1], &w->unk24, w->unk16, row - 0x3C);
                    } else if (row >= 0x28) {
                        func_800154D8(seg[1].vx, seg[1].vy, seg[1].vz, &r);
                        func_800858EC((s32)a, (void *)seg, &seg[1], &w->unk24, w->unk16, row - 0x28, 0x31, &r);
                    } else if (row >= 0x14) {
                        func_80085170((s32)a, (void *)seg, &seg[1], &w->unk24, w->unk16, row - 0x14);
                    } else {
                        k = 1;
                        if (snd != 0xFF) {
                            snd = t->snd;
                        }
                        if (row == 8) {
                            x = w->ammo - 4;
                            if (x <= 0) {
                                x = 1;
                            }
                            w->ammo = x;
                            k = 5;
                        }
                        do {
                            func_80082740((s32)a, &w->unk24, seg, &seg[1], t->speed, w->unk16, t->unk10, &t->col,
                                          t->unkC, t->unkE, 0, &t->unk0, &t->unk4, t->jitter, snd);
                        } while (--k != 0);
                        snd = 0xFF;
                    }
                    func_80086BA0((Obj8007618C *)D_8003BD00->marks[0].target, 1, a);
                next:
                    if (--w->ammo == 0) {
                        break;
                    }
                }
                a->motion.unk1 = w->unkB;
                a->motion.time = 0;
                a->unk3F = w->wait;
                a->unk148 |= 0xF0;
                a->flash[0] = 0xB4;
                a->flash[1] = 0xA0;
                a->flash[2] = 0x8C;
            }
        } else {
            a->unk3F--;
        }
    }
}

Marker *func_80079158(Actor *a, WeaponSpec *w, WeaponRow *t, s32 n, s32 arg4, s32 arg5) {
    SVECTOR seg[2];
    SVECTOR d;
    SVECTOR r;
    SVECTOR ang;
    SVECTOR dir;
    SVECTOR pos;
    Marker *m;
    s32 i;
    s32 first;
    Obj80085500 *shot;

    first = 1;
    if (n == 0) {
        return NULL;
    }
    m = ((Marker *)&D_8003BD00->marks);
    for (i = 8; i != 0; i--) {
        if (m->target != NULL && (m->pos.pad & 8) && m->unk26 != 0) {
            goto found;
        }
        m++;
    }
    return NULL;
found:
    while (--n != -1) {
        if (w->ammo != 0) {
            w->ammo--;
            if (((s32 (*)())func_80070B7C)(a, seg, arg4, arg5, 2, n * 2, n * 2 + 1) != 0) {
                func_800154D8(seg[1].vx - seg[0].vx, seg[1].vy - seg[0].vy, seg[1].vz - seg[0].vz, &r);
                d.vx = a->unk8.vx - a->prev.vx;
                d.vy = (a->unk8.vy - a->prev.vy) >> 2;
                d.vz = a->unk8.vz - a->prev.vz;
                ang.vx = (t->spreadX >> 1) - (r.vx + (m->rel.vx >> 2) + func_80015774(t->spreadX));
                ang.vy = r.vy + (m->rel.vy >> 2) + func_80015774(t->spreadY) - (t->spreadY >> 1);
                ang.vz = 0;
                if (w->row == 6) {
                    ang.vx += 0xC0;
                }
                func_8001516C(&ang, &dir);
                func_80014D44(&dir, 0x64, &pos);
                pos.vx += d.vx;
                pos.vy += d.vy;
                pos.vz += d.vz;
                ang.pad = first;
                ang.vx = -ang.vx;
                shot = func_80082B6C((s32)a, &w->unk24, (s32)seg, &ang, &pos, 0x30, t->kind, t->unk1, m->target);
                first = 0;
                if (D_8003BD00->unk78 == m) {
                    D_8003BD00->unk1C = (EffHead *)shot;
                }
            } else {
                return NULL;
            }
        }
    }
    return m;
}

void func_80079444(Actor *a, WeaponSpec *w) {
    WeaponRow *t;
    Marker *m;
    Marker *r;
    Marker *best;
    s32 max;
    s32 i;

    t = &D_80088A9C[w->row];
    a->motion.unk12 = D_8003BCA4;
    a->motion.unk12.pad = (s8)w->unkA;
    if (a->unk3F == 0) {
        if (a->unk3E == 0) {
            if (D_8003BD00->unk1C != NULL && D_8003BD00->unk1C->pos.pad == -1) {
                D_8003BD00->unk1C = NULL;
            }
            func_800783D0(a, w, t);
            if ((D_8003BD00->w8 & D_8003BD00->unk29A) || (D_8003BD00->unk1A == 0 && (w->flags & 0x80))) {
                best = NULL;
                max = 0;
                for (i = 8, m = ((Marker *)&D_8003BD00->marks); i != 0; i--) {
                    if (m->target != NULL && (m->pos.pad & 8)) {
                        if (max < m->unk26) {
                            best = m;
                            max = m->unk26;
                        }
                        a->unk3E += m->unk26;
                    }
                    m++;
                }
                if (a->unk3E != 0) {
                    D_8003BD00->unk1C = NULL;
                    D_8003BD00->unk78 = best;
                    a->unk3E *= 4;
                }
            }
        } else {
            if ((a->unk3E & 3) == 0) {
                r = func_80079158(a, w, t, t->n[0], w->parts[0], w->parts[1]);
                func_80079158(a, w, t, t->n[1], w->parts[2], w->parts[3]);
                if (r != NULL) {
                    func_80086BA0((Obj8007618C *)((Marker *)&D_8003BD00->marks)[0].target, 2, a);
                    if (--r->unk26 == 0) {
                        r->pos.pad &= ~8;
                    }
                }
            }
            if (--a->unk3E == 0) {
                a->unk3F = w->wait;
            }
        }
    } else {
        a->unk3F--;
    }
}

/* AC1 fdat203 func_8007BE54 */
/* A shoulder cannon's step. Unless the build stands to fire (unk278), the player kneels first (motion
   unk12, set from unkA once the fire button is pressed). Then, its chain aimed, it sights (func_80077E84)
   and fires by its row: it spends a round, kicks the actor back by its recoil (player 1's pad rumbling with
   it), and starts the wait. Rows 3 and 7 sound their shot and fire a led shell (kinds 0x31 and 0x38). */
void func_800796D4(Actor *a, WeaponSpec *w) {
    SVECTOR seg[2];
    SVECTOR r;
    SVECTOR lead;
    CannonRow *t;
    ModelInst *inst;
    ModelInfo *model;
    AnimChain *c;
    AnimPart *part;
    s32 recoil;
    s32 kicked;
    s32 life;
    s32 kind;

    t = &D_80088AF4[w->row];
    a->motion.unk12.pad = -1;
    func_80076548((void *)a, (void *)w);
    if (D_8003BD00->unk278 != 1 && D_8003BD00->unk278 != 3 && a->unk3D == 0xC0) {
        func_80077E28();
        a->motion.unk12.vx = a->motion.unk12.vy = a->motion.unk12.vz = 0;
        if (D_8003BD00->unk278 == 2) {
            a->motion.unk12.pad = (s8)w->unkA;
        }
    } else if (D_8003BD00->unk278 != 0
               || (a->unk3C == 0x22 && a->motion.mode == D_8003BD00->unk12
                   && func_8004D294((void *)&a->motion) != 0)) {
        a->motion.unk12.pad = (s8)w->unkA;
        func_80076548((void *)a, (void *)w);
        inst = a->model;
        if (inst != NULL && inst->chain == (s8)w->unkA) {
            model = (ModelInfo *)D_80199C90.files[a->unk8.pad + 0x80];
            c = (AnimChain *)((u8 *)model + ((s32 *)((u8 *)model + model->chains))[(s8)w->unkA]);
            part = &inst->parts[c[3].n];
            if (!(part->flags & 4)) {
                func_80077E84(a, w, t->speed, 1, D_8003BD00->unk284);
                if ((a->motion.mode == D_8003BD00->unk12 && func_8004D294((void *)&a->motion) != 0)
                    || D_8003BD00->unk278 != 0) {
                    if (a->motion.unk1 == 0xFF && a->unk3F == 0 && w->ammo != 0
                        && ((t->trigger == 0 && (D_8003BD00->w8 & D_8003BD00->unk29A) && !(D_8003BD00->wC & D_8003BD00->unk29A))
                            || (t->trigger == 1 && (D_8003BD00->w8 & D_8003BD00->unk29A)))
                        && func_80078AF4((void *)w) != 0) {
                        w->ammo--;
                        if (((s32 (*)())func_80070B7C)(a, seg, w->parts[0], w->parts[1], 2, 0, 1) != 0) {
                            seg[1].vx -= seg[0].vx;
                            seg[1].vy -= seg[0].vy;
                            seg[1].vz -= seg[0].vz;
                            func_800298C0(&seg[1], &seg[1]);
                            if (D_8003BD00->unk278 == 3 && a->unk3D == 0x10) {
                                kicked = 0;
                            } else {
                                kicked = 1;
                                recoil = (D_8003BD00->unk214 * t->recoil) >> 8;
                                if (recoil != 0) {
                                    if (D_8003BCF2 == 0) {
                                        s32 rr;
                                        rr = (recoil << 1) + 0x80;
                                        if (a == (Actor *)&D_801D80E0[0]) {
                                            func_800179B0(0, rr, 5);
                                        } else if (a == (Actor *)&D_801D80E0[1]) {
                                            func_800179B0(1, rr, 5);
                                        }
                                    }
                                    a->unkCC[0] -= (seg[1].vx * recoil) >> 6;
                                    a->unkCC[1] -= (seg[1].vy * recoil) >> 6;
                                    a->unkCC[2] -= (seg[1].vz * recoil) >> 6;
                                    if (a->unk3D == 2 || a->unk3D == 3) {
                                        func_8007D56C((void *)a, 0, 0, 0x100, (void *)a->unkCC);
                                    }
                                }
                            }
                            switch (w->row) {
                            case 0:
                                func_80082740((s32)a, &w->unk24, seg, &seg[1], t->speed, w->unk16, 7, &D_800890C4, 0x14,
                                              3, 0x78, &D_800890C8, &D_800890CC, 0, 4);
                                func_80086BA0((PActor *)D_8003BD00->marks[0].target, 1, a);
                                if (kicked != 0 && a->unk50 != NULL) {
                                    a->unk50(a, a->mode);
                                }
                                func_80076510((void *)a, (void *)w);
                                break;
                            case 1:
                                func_80085170((s32)a, (void *)seg, &seg[1], &w->unk24, w->unk16, 6);
                                func_80086BA0((PActor *)D_8003BD00->marks[0].target, 1, a);
                                if (kicked != 0 && a->unk50 != NULL) {
                                    a->unk50(a, a->mode);
                                }
                                func_80076510((void *)a, (void *)w);
                                break;
                            case 2:
                                func_80085170((s32)a, (void *)seg, &seg[1], &w->unk24, w->unk16, 7);
                                func_80086BA0((PActor *)D_8003BD00->marks[0].target, 3, a);
                                if (kicked != 0 && a->unk50 != NULL) {
                                    a->unk50(a, a->mode);
                                }
                                func_80076510((void *)a, (void *)w);
                                break;
                            case 3:
                                func_8004B4BC(0, (void *)seg, 0x78, 0);
                                kind = 0x31;
                                goto shell;
                            case 7:
                                func_8004B4BC(0x35, (void *)seg, 0x78, 0);
                                kind = 0x38;
                            shell:
                                seg[1].vx = (seg[1].vx * t->speed) >> 12;
                                seg[1].vy = (seg[1].vy * t->speed) >> 12;
                                seg[1].vz = (seg[1].vz * t->speed) >> 12;
                                if (D_8003BD00->marks[0].target != NULL) {
                                    life = func_80015C18(seg, 0, t->speed, &D_8003BD00->marks[0].pos, &D_8003BD00->marks[0].vel,
                                                         &lead, 0, 8);
                                } else {
                                    life = w->unk16 / t->speed;
                                }
                                func_800154D8(seg[1].vx, seg[1].vy, seg[1].vz, &r);
                                func_80082CBC((s32)a, &w->unk24, (void *)seg, &r, &seg[1], kind, 0, life);
                                func_80086BA0((PActor *)D_8003BD00->marks[0].target, 3, a);
                                if (kicked != 0 && a->unk50 != NULL) {
                                    a->unk50(a, a->mode);
                                }
                                func_80076510((void *)a, (void *)w);
                                break;
                            case 4:
                                func_80085170((s32)a, (void *)seg, &seg[1], &w->unk24, w->unk16, 5);
                                func_80086BA0((PActor *)D_8003BD00->marks[0].target, 1, a);
                                if (kicked != 0 && a->unk50 != NULL) {
                                    a->unk50(a, a->mode);
                                }
                                func_80076510((void *)a, (void *)w);
                                break;
                            case 5:
                                func_80084BD4((s32)a, (void *)seg, &seg[1], &w->unk24, w->unk16, 1);
                                func_80086BA0((PActor *)D_8003BD00->marks[0].target, 3, a);
                                if (kicked != 0 && a->unk50 != NULL) {
                                    a->unk50(a, a->mode);
                                }
                                func_80076510((void *)a, (void *)w);
                                break;
                            case 6:
                                func_800154D8(seg[1].vx, seg[1].vy, seg[1].vz, &r);
                                func_800858EC((s32)a, (void *)seg, &seg[1], &w->unk24, w->unk16, 3, 0x31, &r);
                                func_80086BA0((PActor *)D_8003BD00->marks[0].target, 3, a);
                                if (kicked != 0 && a->unk50 != NULL) {
                                    a->unk50(a, a->mode);
                                }
                                func_80076510((void *)a, (void *)w);
                                break;
                            default:
                                goto shot;
                            }
                        }
                    shot:
                        a->motion.unk1 = w->unkB;
                        a->motion.time = 0;
                        a->unk3F = w->wait;
                    }
                }
                if (a->unk3F == 0 && D_8003BD00->unk278 == 0
                    && (D_8003BD00->w8 & (D_8003BD00->unk298 | D_8003BD00->unk28E | D_8003BD00->unk290 | D_8003BD00->unk29E | D_8003BD00->unk2A2))) {
                    a->unk3C = 0x23;
                    a->unk36 |= 0x10;
                }
            }
        }
    } else if (a->unk3C != 0x22) {
        D_8003BD00->marks[0].target = NULL;
        if ((D_8003BD00->w8 & D_8003BD00->unk29A) && !(D_8003BD00->wC & D_8003BD00->unk29A) && a->unk3D != 0xC0 && a->unk3D != 0xB0) {
            D_8003BD00->unk12 = w->unkA + 0x2A;
            a->unk18.vx = a->unk18.vy = a->unk18.vz = 0;
            a->unk3C = 0x22;
            a->unk36 |= 0x10;
        }
    }
    if (a->unk3F != 0) {
        if (a->unk3F >= 0x14) {
            func_80076568((void *)a, (void *)w);
        } else {
            func_80076584((void *)a, (void *)w);
        }
        if (a->motion.unk1 == 0xFF) {
            a->unk3F--;
        }
    }
}

/* AC1 fdat203 func_8007C740 */
/* The player's actor is hit: whichever player it is becomes current for this. Player 1's own actor rumbles its pad
   (func_800179B0, by the damage) unless that is off (D_8003BCF2). Shielded, its charge pays; otherwise the hit sets
   the flash and damages it unless dying. A hit with force pushes it: while turning it just takes the new velocity,
   otherwise a stagger from the side it came from (a heavy one in the air or when thrown up), its velocity added. */
void func_80079FE8(Actor *a, u8 *hit, SVECTOR *dir, SVECTOR *target, s32 dmg) {
    SVECTOR v;
    PPlayer *save;
    s32 m;
    s32 k;
    s32 r;

    save = D_8003BD00;
    if (a == (Actor *)&D_801D80E0[0]) {
        D_8003BD00 = &D_800424E8;
    } else {
        D_8003BD00 = (PPlayer *)((u8 *)&D_800424E8 + 0x3A8);
    }
    if (D_8003BCF2 == 0) {
        r = (dmg << 7) / 1000 + 0x80;
        if (a == (Actor *)&D_801D80E0[0]) {
            func_800179B0(0, r, 5);
        } else if (a == (Actor *)&D_801D80E0[1]) {
            func_800179B0(0x10, r, 5);
        }
    }
    if (D_8008F5B0.unkC & 0x400) {
        if (a->hp != 0) {
            a->hp += dmg;
        }
    } else {
        D_8003BD00->unk24E = 0x28;
        if (a->hp == 0 && a->unk40 != 0xFE) {
            func_800719DC((PActor *)a, hit, dmg, 0x28, 0x100);
        }
    }
    if (hit[4] != 0) {
        a->unk148 = 0;
        a->unk15C = 0;
        k = func_80071D54(a, hit, dir, target, 0xCCC, &v);
        v.vx <<= 6;
        v.vy <<= 6;
        v.vz <<= 6;
        if (a->unk3C == 0x22) {
            *(SVECTOR *)a->unkCC = v;
            func_800736C0(a, D_8003BD00->unk12, 1, (SVECTOR *)a->unkCC, (s32)func_800762EC);
        } else {
            k = ((k - 0x200) & 0xFFF) >> 10;
            if (a->unk3D == 0xC0 || v.vy < -0x1D) {
                switch (k) {
                case 0:
                    m = 0x29;
                    break;
                case 1:
                    m = 0x2B;
                    break;
                case 2:
                    m = 0x2A;
                    break;
                case 3:
                    m = 0x2C;
                    break;
                }
                a->unk3C = 0x81;
                a->unk36 |= 0x10;
                a->unkCC[0] += v.vx;
                a->unkCC[1] += v.vy >> 1;
                a->unkCC[2] += v.vz;
                func_80073E6C((void *)a, m, 0x400, (void *)a->unkCC, func_80071D0C((void *)a, hit[4]),
                              (void (*)())func_80077950);
            } else {
                switch (k) {
                case 0:
                    m = 0x25;
                    break;
                case 1:
                    m = 0x27;
                    break;
                case 2:
                    m = 0x26;
                    break;
                case 3:
                    m = 0x28;
                    break;
                }
                a->unk3C = 0x80;
                a->motion.mode = 0xFF;
                a->unk36 |= 0x10;
                v.vx = a->unkCC[0] + v.vx;
                v.vy = a->unkCC[1] + v.vy;
                v.vz = a->unkCC[2] + v.vz;
                func_80073EBC(a, m, 1, 0x400, &v, func_80071D0C((void *)a, hit[4]), (s32)func_80077C70);
            }
        }
    }
    D_8003BD00 = save;
}

/* MOA fdat208 func_800835A0 */
void func_8007A404(void) {
    PPlayer *p = D_8003BD00;
    BPlayerRow *row = &p->rows[p->unk10];

    p->unk210 = ((u32)(row->unk7 * 5) >> 5) + 1;
    p->unk212 = ((row->unk8 * 15) >> 5) + 1;
    p->unk214 = ((row->unk9 * 75) >> 5) + 1;
}

static const CVECTOR D_800494D0 = {0xFA, 0x32, 0, 0};

/* MOA fdat208 func_80083628 */
/* AC1 fdat202 func_8007DF98: the player actor's step, each frame: dying, it bursts (func_80071A90). Alive, its
   interceptor may shoot down the nearest homing shot in its view; its charge burns while boosting and recovers
   otherwise; the change button cycles its weapons; its weapon steps by kind (gun, launcher, cannon); and the
   blade button aims at the nearest target and starts the lunge (motion 0x20, or 0x21 in the air). MOA's shape
   with the chance and cone from unk25F/unk260 (here cone x 8, shots 0xE0 apart, a half chance of the direct
   hit at 0x800), PP's pad words (w8/wC) and row count (unk2D6); MOA's unk3E clear, m3A re-read and lunge
   target notice are not in it. */
void func_8007A48C(a) Actor *a; {
    union {
        u8 parts[0x60];
        struct {
            SVECTOR pos;
            SVECTOR c;
            SVECTOR ang;
            SVECTOR r;
            SVECTOR out;
        } v;
    } u;
    Marker buf[2];
    EffHead *o;
    s32 d;
    WeaponSpec *row;
    s32 rate;
    s32 use;
    s32 k;

    func_80074B44((PActor *)a);
    if (a->unk40 != 0xFF) {
        D_8003BD00->unk250.w &= 0xFFFEFFFF;
        a->unk148 = 0;
        a->unk15C = 0;
        if (func_80053854(a->model, a->unk8.pad + 0x80, (Sub8004DE88 *)&a->unk8, (Sub8004DE88 *)&a->unk10, 2,
                          (s32)u.parts) != 0) {
            o = (void *)u.parts;
            for (d = 2; d != 0; d--) {
                func_80083738(0, (s32)((u8 *)o + 4), 0x29, 0x14, (func_8002CC30() & 1) + 3, &D_800890F4, &D_8008F5C6,
                              &D_800890FC, &D_80089100)->unk12 = 0x50;
                o = (void *)((u8 *)o + 0x20);
            }
        }
        if (a->unk40 != 0xFE && func_80071A90((PActor *)a, &D_800890D0) != 0) {
            a->unk40 = 0xFE;
        }
    } else {
        if (!(D_8008F5B0.unkC & 0x400)) {
            if ((func_8002CC30() & 0x7F) < D_8003BD00->unk25F || (a->unk110 & 1)) {
                EffHead *hit;
                s32 min;
                s32 k0;
                s32 k1;
                s16 t0;
                s16 t1;

                hit = NULL;
                min = 0x7FFFFFFF;
                if (((s32 (*)())func_80070B7C)(a, &u.v.pos, D_8003BD00->unk2A6, D_8003BD00->unk2A7, 1, 0) != 0) {
                    SVECTOR *q;
                    s32 lim;
                    s32 i;
                    s32 dx;
                    s32 dy;
                    s32 dz;
                    s32 t;

                    q = (SVECTOR *)D_801DA47C;
                    i = 0x100;
                    lim = D_8003BD00->unk260 << 3;
                    o = (void *)q;
                    do {
                        if (o->pos.pad == 0 && o->tick == func_80080BAC && o->life > 0
                            && (o->unk8 & 0x7FFFFFFF) != ((s32)a & 0x7FFFFFFF)) {
                            dx = q->vx - u.v.pos.vx;
                            dy = o->pos.vy - u.v.pos.vy;
                            dz = o->pos.vz - u.v.pos.vz;
                            if (dx >= -5000 && dx <= 5000 && dy <= 5000 && dy >= -5000 && dz <= 5000 && dz >= -5000) {
                                d = dx * dx + dz * dz;
                                if (d <= 25000000 && d < min) {
                                    func_800154D8(dx, dy, dz, &u.v.r);
                                    t = (u.v.r.vx - D_8003BD00->unk218) & 0xFFF;
                                    if (t >= 0x800) {
                                        t -= 0x1000;
                                    }
                                    if (t >= -lim && t <= lim) {
                                        t = (u.v.r.vy - a->unk10.vy) & 0xFFF;
                                        if (t >= 0x800) {
                                            t -= 0x1000;
                                        }
                                        if (t >= -lim && t <= lim) {
                                            min = d;
                                            u.v.ang = u.v.r;
                                            hit = o;
                                        }
                                    }
                                }
                            }
                        }
                        o = (void *)((u8 *)o + 0xE0);
                        q = (SVECTOR *)((u8 *)q + 0xE0);
                    } while (--i != 0);
                }
                if (hit != NULL) {
                    *(CVECTOR *)&u.v.r = D_800494D0;
                    if (a->unk110 == 0) {
                        a->unk110 = 0xF;
                    }
                    if (func_8002CC30() < 0x800) {
                        ((EffHead *)func_800822D0(0, (s32)&u.v.pos, (SVECTOR *)hit, 4, (Vec2s *)&u.v.r, 0xA))->life = 0;
                        hit->life = 0;
                    } else {
                        k0 = func_8002CC30() & 0x1F;
                        t0 = u.v.ang.vx + 0x10;
                        u.v.ang.vx = k0 - t0;
                        k1 = func_8002CC30() & 0x1F;
                        t1 = u.v.ang.vy - 0x10;
                        u.v.ang.vy = t1 + k1;
                        func_8001516C(&u.v.ang, &u.v.out);
                        u.v.out.vx = u.v.pos.vx + ((u.v.out.vx * 625) >> 9);
                        u.v.out.vy = u.v.pos.vy + ((u.v.out.vy * 625) >> 9);
                        u.v.out.vz = u.v.pos.vz + ((u.v.out.vz * 625) >> 9);
                        ((EffHead *)func_800822D0(0, (s32)&u.v.pos, &u.v.out, 4, (Vec2s *)&u.v.r, 0xA))->life = 0;
                    }
                }
                a->unk110--;
            }
        }
        use = D_8003BD00->unk264;
        switch (a->unk3D) {
        case 0:
        case 1:
            rate = D_8003BD00->unk266;
            break;
        default:
            if (D_8003BD00->unk278 == 0 || D_8003BD00->unk278 == 3) {
                if (a->unk3D != 0x10 && a->unk3D != 0xB0) {
                    rate = D_8003BD00->unk266;
                } else {
                    rate = D_8003BD00->unk26A;
                }
            } else {
                switch (a->unk3D) {
                default:
                    rate = D_8003BD00->unk266;
                    break;
                case 0xB0:
                    if (a->unkCC[0] != 0 || a->unkCC[2] != 0) {
                        rate = D_8003BD00->unk26A;
                        break;
                    }
                case 0x10:
                    rate = D_8003BD00->unk266;
                    break;
                }
            }
            break;
        }
        if (D_8003BD00->unk18 & 1) {
            rate >>= 1;
        } else {
            if (D_8003BD00->unk16 < D_8003BD00->unk268) {
                rate >>= 2;
                use >>= 2;
            }
            if ((D_8003BD00->w8 & D_8003BD00->unk298) && a->unk3C != 0x81 && (a->unk3D == 0xC0 || a->unk3D == 0xB0)) {
                if (a->unk3D == 0xB0) {
                    use >>= 1;
                }
                if (use < D_8003BD00->unk16) {
                    D_8003BD00->unk16 -= use;
                } else {
                    D_8003BD00->unk16 = 0;
                    D_8003BD00->unk18 |= 1;
                }
                goto weapons;
            }
        }
        if (D_8003BD00->unk16 < D_8003BD00->unk262) {
            D_8003BD00->unk16 += rate;
        } else {
            D_8003BD00->unk16 = D_8003BD00->unk262;
            D_8003BD00->unk18 &= ~1;
        }
    weapons:
        if (D_8003BD00->unk2D6 != 0 && (D_8003BD00->w8 & D_8003BD00->unk296) && !(D_8003BD00->wC & D_8003BD00->unk296)) {
            k = D_8003BD00->unk2D6;
        next:
            D_8003BD00->unk11++;
            if (D_8003BD00->unk11 >= D_8003BD00->unk2D6) {
                D_8003BD00->unk11 = 0;
            }
            if (((WeaponSpec *)&D_8003BD00->rows[D_8003BD00->unk11])->ammo == 0 && --k != 0) {
                goto next;
            }
            func_8004B724(0x2D, 0x64);
            func_80077E28();
        }
        if (a->unk3F == 0 && D_8003BD00->unk10 != D_8003BD00->unk11) {
            D_8003BD00->unk10 = D_8003BD00->unk11;
            a->unk15C &= D_8003BD00->unk2BC;
            if (a->unk3C == 0x22 && D_8003BD00->unk278 == 0) {
                a->unk3C = 0x23;
                a->unk36 |= 0x10;
            }
            func_8007A404();
            func_80077E28();
        }
        if (a->motion.unk1 != 0xFF) {
            func_80078B50((PActor *)a);
        }
        a->motion.unk12.pad = -1;
        if (a->unk3C != 0x20 && a->unk3C != 0x21) {
            if (D_8003BD00->unk2D6 != 0) {
                if (D_8008F5B0.unkC & 0x400) {
                    goto clear;
                }
                row = (WeaponSpec *)&D_8003BD00->rows[D_8003BD00->unk10];
                switch (row->unk0) {
                case 0:
                    func_80078B8C(a, row);
                    break;
                case 1:
                    func_80079444((PActor *)a, row);
                    break;
                case 2:
                    func_800796D4(a, row);
                    break;
                }
            } else if (D_8008F5B0.unkC & 0x400) {
            clear:
                a->unk148 = 0;
                a->unk15C = 0;
                if (a->unk3C == 0x22 && D_8003BD00->unk278 == 0) {
                    a->unk3C = 0x23;
                    a->unk36 |= 0x10;
                }
            }
            if ((D_8003BD00->w8 & D_8003BD00->unk29C) && !(D_8003BD00->wC & D_8003BD00->unk29C)
                && ((s32 (*)(SVECTOR *, SVECTOR *))func_80087098)(&a->unk8, &a->unk10) == 0 && (u16)D_8003BD00->blade.y != 0
                && !(D_8003BD00->unk18 & 1) && !(a->unk36 & 0x10) && D_8003BD00->unk16 > D_8003BD00->unk26C) {
                Marker *best;
                s32 n;

                D_8003BD00->unk16 -= D_8003BD00->unk26C;
                u.v.c.vx = a->unk8.vx;
                u.v.c.vz = a->unk8.vz;
                u.v.c.vy = a->unk8.vy - (a->motion.unk8 >> 1);
                n = func_80070524(&u.v.c, a->unk10.vy, D_8003BD00->unk218, 0, a->unk36, 0xBB8, -0x200, 0x200, -0x200,
                                  0x200, buf);
                func_80077E28();
                ((Marker *)&D_8003BD00->marks)->target = NULL;
                if (n != 0) {
                    best = (Marker *)func_80015DE8(buf, n, 0x30, func_80070944, 0);
                    if ((best->pos.pad & 2) && (PActor *)best->target >= D_801D80E0
                        && (PActor *)best->target <= &D_801D80E0[1]) {
                        ((Marker *)&D_8003BD00->marks)->target = best->target;
                        ((Marker *)&D_8003BD00->marks)->pos = best->pos;
                    }
                }
                if (a->unk3D == 0xC0) {
                    a->unk3C = 0x21;
                    a->unk36 |= 0x10;
                } else {
                    a->unk3C = 0x20;
                    a->unk36 |= 0x10;
                }
            }
        }
    }
}

/* Sets up the player's actor: its rates from the build's bytes at 0x259-0x261 (heavier builds, class 6 and
   up, get half and double of three of them), its rows' unk10 from unkE, its hit points, side and
   first motion (func_8007D200, or func_8007F13C for unk27A 1 and 2), and its model. */
void func_8007AFD0(Actor *a) {
    s32 n;
    BPlayerRow *r;

    D_8003BD00->unk10 = D_8003BD00->unk11 = 0;
    func_8007A404();
    func_80075B30();
    D_8003BD00->unk16 = D_8003BD00->unk262;
    D_8003BD00->unk18 = 0;
    D_8003BD00->unk200 = D_8003BD00->unk256 * 2;
    D_8003BD00->unk202 = D_8003BD00->unk257 * 200;
    D_8003BD00->unk204 = D_8003BD00->unk258 * 14;
    D_8003BD00->unk206 = D_8003BD00->unk259 * 140;
    D_8003BD00->unk208 = D_8003BD00->unk25A * 14;
    D_8003BD00->unk20A = D_8003BD00->unk25B * 140;
    D_8003BD00->unk20C = (u32)(D_8003BD00->unk25C * 5) >> 4;
    D_8003BD00->unk20E = (D_8003BD00->unk25D * 15) >> 4;
    D_8003BD00->unk1FC = D_8003BD00->unk26E * D_8003BD00->unk26E;
    D_8003BD00->unk216 = D_8003BD00->unk25E * 4;
    D_8003BD00->unk44 = D_80088B24[D_8003BD00->unk279];
    if (D_8003BD00->unk250.b[3] >= 6) {
        D_8003BD00->unk264 >>= 1;
        D_8003BD00->unk266 <<= 1;
        D_8003BD00->unk26A <<= 1;
        if (D_8003BD00->unk264 < D_8003BD00->unk266) {
            D_8003BD00->unk266 = D_8003BD00->unk264;
        }
        if (D_8003BD00->unk264 < D_8003BD00->unk26A) {
            D_8003BD00->unk26A = D_8003BD00->unk264;
        }
    }
    n = D_8003BD00->unk2D6;
    r = D_8003BD00->rows;
    while (--n != -1) {
        r->unk10 = r->unkE;
        r++;
    }
    D_8003BD00->unk10 = 0;
    func_80077E28();
    a->side = 7;
    a->unk36 = 1;
    a->hp = a->unk162 = D_8003BD00->unk270;
    a->unk164 = (u32)(D_8003BD00->unk274 * 25) >> 2;
    a->unk38 = D_8003BD00->unk284 & 0xFFFC;
    D_8003BD00->unk284 &= 0xFFF7;
    a->motion.unk4[0] = 2;
    a->unk110 = 0;
    switch (D_8003BD00->unk278) {
    case 0:
    case 3:
        if (D_8003BD00->unk250.b[3] >= 4) {
            D_8003BD00->unk278 = 3;
        }
        func_8007D200(a);
        break;
    case 1:
    case 2:
        func_8007F13C(a);
        break;
    }
    func_80051B44((struct ModelInst **)&a->model, a->unk8.pad + 0x80, a->motion.mode, a->motion.frame, 0, 0xFF, 0,
                  &a->motion.unk12);
}

/* MOA fdat207 func_80084E48 */
s32 func_8007B2DC(PActor *arg0) {
    switch (arg0->unk6C.unk0) {
    case 2:
    case 4:
    case 6:
        func_80073374(arg0, 7, 1, (s32)func_80076020);
    land:
        ((MotionCh *)&arg0->unk6C)->aux = 0x200;
        break;
    case 7:
        if (func_8004D294(&arg0->unk6C) == 0) {
            func_80073374(arg0, 7, 1, (s32)func_80076020);
        wait:
            return 1;
        }
        return 1;
    case 15:
    case 17:
    case 19:
        func_80073374(arg0, 0x14, 1, (s32)func_80076020);
        goto land;
    case 20:
        if (func_8004D294(&arg0->unk6C) == 0) {
            func_80073374(arg0, 0x14, 1, (s32)func_80076020);
            goto wait;
        }
        return 1;
    case 9:
        func_80073374(arg0, 0xA, 1, (s32)func_80076020);
        goto land;
    case 10:
        if (func_8004D294(&arg0->unk6C) == 0) {
            func_80073374(arg0, 0xA, 1, (s32)func_80076020);
            goto wait;
        }
        return 1;
    case 12:
        func_80073374(arg0, 0xD, 1, (s32)func_80076020);
        goto land;
    case 13:
        if (func_8004D294(&arg0->unk6C) == 0) {
            func_80073374(arg0, 0xD, 1, (s32)func_80076020);
            goto wait;
        }
        return 1;
    case 21:
        func_8004D038(&arg0->unk6C, 0, 1, 0x200);
        arg0->unk6C.unk2 = 4;
        arg0->unkD6 = 0;
        arg0->unkD4 = 0;
        return 1;
    }
    return 1;
}

void func_8007B42C(Actor *a, s32 mode) {
    SVECTOR v;
    s32 orig;
    s32 k;
    s32 t;

    orig = mode;
    if (a->unk36 & 0x10) {
        mode = a->unk3C;
    }
    if (a->motion.mode == 0x16) {
        if (func_8004D174((void *)&a->motion) != 0) {
            func_8004C55C((void *)&a->motion, (void *)a->unkCC);
            a->unkCC[0] <<= 6;
            a->unkCC[1] <<= 6;
            a->unkCC[2] <<= 6;
            goto air;
        }
    } else if (a->unk3D != 0xC0 && mode != 0x60 && mode != 0x61) {
        if (a->mode != 0x40 || a->unk3D != 0xB0) {
            if (a->unk2C - a->unk8.vy < 0x32) {
                goto boost;
            }
            {
                PActBlk2 *p;

                p = &D_801D8030;
                v.vx = a->unk8.vx;
                v.vy = a->unk8.vy + 0x32;
                v.vz = a->unk8.vz;
                p->unk23B0 = 1;
                k = func_80071524((void *)a, (s32)&v);
                p->unk23B0 = 0;
            }
            if (k != 0) {
                goto boost;
            }
            mode = 0x4B;
            a->unkCC[2] = 0;
            a->unkCC[0] = 0;
            a->unkCC[1] = 0x100;
            a->unk3C = 0x4B;
            a->mode = 0x4B;
            a->unk36 &= ~0x10;
        }
        a->unk15C = 0;
        a->unk148 = 0;
        D_8003BD00->unk18 &= ~2;
        switch (a->motion.mode) {
        case 0x1:
        case 0x2:
        case 0x30:
            func_80077CE8((void *)a, 0x1A);
            return;
        case 0x3:
        case 0x4:
        case 0x34:
            func_80077CE8((void *)a, 0x20);
            return;
        case 0x5:
        case 0x6:
        case 0x35:
            func_80077CE8((void *)a, 0x21);
            return;
        case 0xE:
        case 0xF:
        case 0x31:
            func_80077CE8((void *)a, 0x1B);
            return;
        case 0x10:
        case 0x11:
        case 0x36:
            func_80077CE8((void *)a, 0x22);
            return;
        case 0x12:
        case 0x13:
        case 0x37:
            func_80077CE8((void *)a, 0x23);
            return;
        case 0x8:
        case 0x9:
        case 0x32:
            func_80077CE8((void *)a, 0x1C);
            return;
        case 0xB:
        case 0xC:
        case 0x33:
            func_80077CE8((void *)a, 0x1D);
            return;
        case 0x15:
            *(SVECTOR *)a->unkCC = D_8003BCA4;
            if (a->unk3D == 2) {
                func_80073B00((void *)a, 0x1E, 1, 0x200, (void *)a->unkCC, func_80077950);
                k = 0x49;
            } else {
                func_80073B00((void *)a, 0x1F, 1, 0x200, (void *)a->unkCC, func_80077950);
                k = 0x4A;
            }
            a->unk3C = k;
            a->mode = k;
            return;
        case 0x2D:
        case 0x2E: {
            Actor *b = a;

            b->unk36 &= ~0x10;
            func_80077CE8((void *)b, 0x18);
            return;
        }
        }
        JTBL_PAD();
    boost:
        if ((D_8003BD00->w8 & D_8003BD00->unk298) && a->unk3D != 0xB0 && D_8003BD00->unk208 != 0
            && !(*(s32 *)&D_8003BD00->unk18 & 3)) {
            D_8003BD00->unkA = 5;
            switch (a->motion.mode) {
            case 0x1:
            case 0x2:
                func_80077D94(a, 0x30, 0x30);
                return;
            case 0x3:
            case 0x4:
                func_80077D94(a, 0x34, 0x31);
                return;
            case 0x5:
            case 0x6:
                func_80077D94(a, 0x35, 0x32);
                return;
            case 0xE:
            case 0xF:
                func_80077D94(a, 0x31, 0x35);
                return;
            case 0x10:
            case 0x11:
                func_80077D94(a, 0x36, 0x36);
                return;
            case 0x12:
            case 0x13:
                func_80077D94(a, 0x37, 0x37);
                return;
            case 0x8:
            case 0x9:
                func_80077D94(a, 0x32, 0x33);
                return;
            case 0xB:
            case 0xC:
                func_80077D94(a, 0x33, 0x34);
                return;
            }
            JTBL_PAD();
        }
    }
    switch (mode) {
    case 1:
        switch (a->motion.mode) {
        case 0x2:
        case 0x4:
        case 0x6:
        case 0x9:
        case 0xC:
        case 0xF:
        case 0x11:
        case 0x13:
            func_80072C4C((void *)a, 0x2, 1, 1, 0, 0, (s32)func_80075D5C);
            a->motion.aux = 0x200;
            break;
        case 0x1:
            if (func_8004D174((void *)&a->motion) != 0) {
                func_80072C4C((void *)a, 0x2, 1, 0, 2, (s32)D_8003BD00->unk44, (s32)func_80075D5C);
            } else {
                func_80072C4C((void *)a, 0x1, 1, 0, 0, 0, (s32)func_80075D5C);
            }
            break;
        case 0x3:
        case 0x5:
            func_80072C4C((void *)a, 0x1, 1, 1, 0, 0, (s32)func_80075D5C);
            a->motion.aux = 0x200;
            break;
        default:
            if (func_8007B2DC((void *)a) != 0) {
                func_80072C4C((void *)a, 0x1, 1, 0, 0, 0, (s32)func_80075D5C);
                a->motion.aux = 0x200;
            }
            break;
        }
        break;
    case 2:
        JTBL_PAD();
        switch (a->motion.mode) {
        case 0x2:
        case 0x4:
        case 0x6:
        case 0x9:
        case 0xC:
        case 0xF:
        case 0x11:
        case 0x13:
            func_80072C4C((void *)a, 0x4, 1, 1, 0, 0, (s32)func_80075D5C);
            a->motion.aux = 0x200;
            break;
        case 0x3:
            if (func_8004D174((void *)&a->motion) != 0) {
                func_80072C4C((void *)a, 0x4, 1, 0, 2, (s32)D_8003BD00->unk44, (s32)func_80075D5C);
            } else {
                func_80072C4C((void *)a, 0x3, 1, 0, 0, 0, (s32)func_80075D5C);
            }
            break;
        case 0x1:
        case 0x5:
            func_80072C4C((void *)a, 0x3, 1, 1, 0, 0, (s32)func_80075D5C);
            a->motion.aux = 0x200;
            break;
        default:
            if (func_8007B2DC((void *)a) != 0) {
                func_80072C4C((void *)a, 0x3, 1, 0, 0, 0, (s32)func_80075D5C);
                a->motion.aux = 0x200;
            }
            break;
        }
        break;
    case 3:
        JTBL_PAD();
        switch (a->motion.mode) {
        case 0x2:
        case 0x4:
        case 0x6:
        case 0x9:
        case 0xC:
        case 0xF:
        case 0x11:
        case 0x13:
            func_80072C4C((void *)a, 0x6, 1, 1, 0, 0, (s32)func_80075D5C);
            a->motion.aux = 0x200;
            break;
        case 0x5:
            if (func_8004D174((void *)&a->motion) != 0) {
                func_80072C4C((void *)a, 0x6, 1, 0, 2, (s32)D_8003BD00->unk44, (s32)func_80075D5C);
            } else {
                func_80072C4C((void *)a, 0x5, 1, 0, 0, 0, (s32)func_80075D5C);
            }
            break;
        case 0x1:
        case 0x3:
            func_80072C4C((void *)a, 0x5, 1, 1, 0, 0, (s32)func_80075D5C);
            a->motion.aux = 0x200;
            break;
        default:
            if (func_8007B2DC((void *)a) != 0) {
                func_80072C4C((void *)a, 0x5, 1, 0, 0, 0, (s32)func_80075D5C);
                a->motion.aux = 0x200;
            }
            break;
        }
        break;
    case 6:
        JTBL_PAD();
        switch (a->motion.mode) {
        case 0x2:
        case 0x4:
        case 0x6:
        case 0x9:
        case 0xC:
        case 0xF:
        case 0x11:
        case 0x13:
            func_80072C4C((void *)a, 0xF, 1, 1, 0, 0, (s32)func_80075D5C);
            a->motion.aux = 0x200;
            break;
        case 0xE:
            if (func_8004D174((void *)&a->motion) != 0) {
                func_80072C4C((void *)a, 0xF, 1, 0, 2, (s32)D_8003BD00->unk44, (s32)func_80075D5C);
            } else {
                func_80072C4C((void *)a, 0xE, 1, 0, 0, 0, (s32)func_80075D5C);
            }
            break;
        case 0x10:
        case 0x12:
            func_80072C4C((void *)a, 0xE, 1, 1, 0, 0, (s32)func_80075D5C);
            a->motion.aux = 0x200;
            break;
        default:
            if (func_8007B2DC((void *)a) != 0) {
                func_80072C4C((void *)a, 0xE, 1, 0, 0, 0, (s32)func_80075D5C);
                a->motion.aux = 0x200;
            }
            break;
        }
        break;
    case 7:
        switch (a->motion.mode) {
        case 0x2:
        case 0x4:
        case 0x6:
        case 0x9:
        case 0xC:
        case 0xF:
        case 0x11:
        case 0x13:
            func_80072C4C((void *)a, 0x11, 1, 1, 0, 0, (s32)func_80075D5C);
            a->motion.aux = 0x200;
            break;
        case 0x10:
            if (func_8004D174((void *)&a->motion) != 0) {
                func_80072C4C((void *)a, 0x11, 1, 0, 2, (s32)D_8003BD00->unk44, (s32)func_80075D5C);
            } else {
                func_80072C4C((void *)a, 0x10, 1, 0, 0, 0, (s32)func_80075D5C);
            }
            break;
        case 0xE:
        case 0x12:
            func_80072C4C((void *)a, 0x10, 1, 1, 0, 0, (s32)func_80075D5C);
            a->motion.aux = 0x200;
            break;
        default:
            if (func_8007B2DC((void *)a) != 0) {
                func_80072C4C((void *)a, 0x10, 1, 0, 0, 0, (s32)func_80075D5C);
                a->motion.aux = 0x200;
            }
            break;
        }
        break;
    case 8:
        switch (a->motion.mode) {
        case 0x2:
        case 0x4:
        case 0x6:
        case 0x9:
        case 0xC:
        case 0xF:
        case 0x11:
        case 0x13:
            func_80072C4C((void *)a, 0x13, 1, 1, 0, 0, (s32)func_80075D5C);
            a->motion.aux = 0x200;
            break;
        case 0x12:
            if (func_8004D174((void *)&a->motion) != 0) {
                func_80072C4C((void *)a, 0x13, 1, 0, 2, (s32)D_8003BD00->unk44, (s32)func_80075D5C);
            } else {
                func_80072C4C((void *)a, 0x12, 1, 0, 0, 0, (s32)func_80075D5C);
            }
            break;
        case 0xE:
        case 0x10:
            func_80072C4C((void *)a, 0x12, 1, 1, 0, 0, (s32)func_80075D5C);
            a->motion.aux = 0x200;
            break;
        default:
            if (func_8007B2DC((void *)a) != 0) {
                func_80072C4C((void *)a, 0x12, 1, 0, 0, 0, (s32)func_80075D5C);
                a->motion.aux = 0x200;
            }
            break;
        }
        break;
    case 4:
        switch (a->motion.mode) {
        case 0x2:
        case 0x4:
        case 0x6:
        case 0x9:
        case 0xC:
        case 0xF:
        case 0x11:
        case 0x13:
            func_80072C4C((void *)a, 0x9, 1, 1, 0, 0, (s32)func_80075D5C);
            a->motion.aux = 0x200;
            break;
        case 0x8:
            if (func_8004D174((void *)&a->motion) != 0) {
                func_80072C4C((void *)a, 0x9, 1, 0, 2, (s32)D_8003BD00->unk44, (s32)func_80075D5C);
            } else {
                func_80072C4C((void *)a, 0x8, 1, 0, 0, 0, (s32)func_80075D5C);
            }
            break;
        default:
            if (func_8007B2DC((void *)a) != 0) {
                func_80072C4C((void *)a, 0x8, 1, 0, 0, 0, (s32)func_80075D5C);
                a->motion.aux = 0x200;
            }
            break;
        }
        break;
    case 5:
        switch (a->motion.mode) {
        case 0x2:
        case 0x4:
        case 0x6:
        case 0x9:
        case 0xC:
        case 0xF:
        case 0x11:
        case 0x13:
            func_80072C4C((void *)a, 0xC, 1, 1, 0, 0, (s32)func_80075D5C);
            a->motion.aux = 0x200;
            break;
        case 0xB:
            if (func_8004D174((void *)&a->motion) != 0) {
                func_80072C4C((void *)a, 0xC, 1, 0, 2, (s32)D_8003BD00->unk44, (s32)func_80075D5C);
            } else {
                func_80072C4C((void *)a, 0xB, 1, 0, 0, 0, (s32)func_80075D5C);
            }
            break;
        default:
            if (func_8007B2DC((void *)a) != 0) {
                func_80072C4C((void *)a, 0xB, 1, 0, 0, 0, (s32)func_80075D5C);
                a->motion.aux = 0x200;
            }
            break;
        }
        break;
    case 0:
        if (func_8007B2DC((void *)a) != 0) {
            func_80072AF0((void *)a, 0, 1, (s32)func_80075C6C);
            a->motion.aux = 0x200;
        }
        break;
    case 9:
        if (a->unk3D == 3) {
            func_80072BC8((void *)a, 0x15, 1, 2, D_8003BD00->unk20C, D_8003BD00->unk20E, (s32)func_800761B8);
        } else if (a->motion.mode == 0x15) {
            func_80072AC0((void *)a, 2, (s32)func_800761B8);
            a->motion.val = 1;
            a->motion.unk2 = 1;
        } else if (func_8007B2DC((void *)a) != 0) {
            func_80072BC8((void *)a, 0x15, 1, 2, D_8003BD00->unk20C, D_8003BD00->unk20E, (s32)func_800761B8);
        }
        break;
    case 0xA:
        if (a->unk3D != 2) {
            if (a->motion.mode == 0x15) {
                func_80072AC0((void *)a, 3, (s32)func_800762BC);
                a->motion.val = 1;
                a->motion.unk2 = 1;
                break;
            }
            if (func_8007B2DC((void *)a) == 0) {
                break;
            }
        }
        func_80072BC8((void *)a, 0x15, 1, 3, -D_8003BD00->unk20C, -D_8003BD00->unk20E, (s32)func_800762BC);
        break;
    case 0x40:
        if (a->unk3D != 0xC0) {
            if (func_8007B2DC((void *)a) == 0) {
                break;
            }
            if (a->motion.mode == 0x38) {
                func_80072FE8((void *)a, 0x16, 1, 0xFF, (s32)((u8 *)D_8003BD00->unk44 + 0xC), (s32)func_80075D5C);
                a->motion.aux = 0x400;
            } else {
                func_80072FE8((void *)a, 0x16, 1, 0xFF, (s32)((u8 *)D_8003BD00->unk44 + 0xC), (s32)func_80075D5C);
            }
            break;
        }
    air:
        func_80073B00((void *)a, 0x19, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x41:
        func_80073B00((void *)a, 0x1A, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x42:
        func_80073B00((void *)a, 0x20, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x43:
        func_80073B00((void *)a, 0x21, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x44:
        func_80073B00((void *)a, 0x1B, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x45:
        func_80073B00((void *)a, 0x22, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x46:
        func_80073B00((void *)a, 0x23, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x47:
        func_80073B00((void *)a, 0x1C, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x48:
        func_80073B00((void *)a, 0x1D, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x49:
        func_80073B00((void *)a, 0x1E, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x4A:
        func_80073B00((void *)a, 0x1F, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x4B:
        func_80073B00((void *)a, 0x18, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x60:
        func_80076420((void *)a);
        if (a->motion.mode != 0x17) {
            a->unk15C = 0;
            a->unk148 = 0;
            func_8004B4BC(0xE, (void *)&a->unk8, 0x3C, 0);
        }
        switch (orig) {
        case 1:
            func_80072C4C((void *)a, 2, 1, 0, 2, (s32)D_8003BD00->unk44, (s32)func_80075D5C);
            mode = orig;
            a->motion.aux = 0x200;
            a->unk36 &= ~0x10;
            break;
        case 2:
            func_80072C4C((void *)a, 4, 1, 0, 2, (s32)D_8003BD00->unk44, (s32)func_80075D5C);
            mode = orig;
            a->motion.aux = 0x200;
            a->unk36 &= ~0x10;
            break;
        case 3:
            func_80072C4C((void *)a, 6, 1, 0, 2, (s32)D_8003BD00->unk44, (s32)func_80075D5C);
            mode = orig;
            a->motion.aux = 0x200;
            a->unk36 &= ~0x10;
            break;
        case 6:
            func_80072C4C((void *)a, 0xF, 1, 0, 2, (s32)D_8003BD00->unk44, (s32)func_80075D5C);
            mode = orig;
            a->motion.aux = 0x200;
            a->unk36 &= ~0x10;
            break;
        case 7:
            func_80072C4C((void *)a, 0x11, 1, 0, 2, (s32)D_8003BD00->unk44, (s32)func_80075D5C);
            mode = orig;
            a->motion.aux = 0x200;
            a->unk36 &= ~0x10;
            break;
        case 8:
            func_80072C4C((void *)a, 0x13, 1, 0, 2, (s32)D_8003BD00->unk44, (s32)func_80075D5C);
            mode = orig;
            a->motion.aux = 0x200;
            a->unk36 &= ~0x10;
            break;
        case 4:
            func_80072C4C((void *)a, 9, 1, 0, 2, (s32)D_8003BD00->unk44, (s32)func_80075D5C);
            mode = orig;
            a->motion.aux = 0x200;
            a->unk36 &= ~0x10;
            break;
        case 5:
            func_80072C4C((void *)a, 0xC, 1, 0, 2, (s32)D_8003BD00->unk44, (s32)func_80075D5C);
            mode = orig;
            a->motion.aux = 0x200;
            a->unk36 &= ~0x10;
            break;
        case 9:
            func_80072BC8((void *)a, 0x15, 1, 2, D_8003BD00->unk20C, D_8003BD00->unk20E, (s32)func_800761B8);
            mode = orig;
            a->unk36 &= ~0x10;
            break;
        case 0xA:
            func_80072BC8((void *)a, 0x15, 1, 3, -D_8003BD00->unk20C, -D_8003BD00->unk20E, (s32)func_800762BC);
            mode = orig;
            a->unk36 &= ~0x10;
            break;
        default:
            if (a->motion.mode == 0x17) {
                if (func_8004D294((void *)&a->motion) != 0) {
                    a->unk36 &= ~0x10;
                    func_80072AF0((void *)a, 0, 1, (s32)func_80075C6C);
                    a->motion.aux = 0x200;
                } else {
                    func_80072B5C((void *)a, 0x17, 1, (s32)func_80075CE4);
                    a->motion.aux = 0x200;
                }
            } else {
                func_80072B5C((void *)a, 0x17, 1, (s32)func_80075CE4);
                *(SVECTOR *)a->unkCC = D_8003BCA4;
                a->motion.aux = 0x200;
            }
            break;
        }
        break;
    case 0x61:
        if (a->motion.mode == 0x24) {
            if (func_8004D294((void *)&a->motion) != 0) {
                a->unk36 &= ~0x10;
                func_80072AF0((void *)a, 0, 1, (s32)func_80075C6C);
            } else {
                func_80072B5C((void *)a, 0x24, 1, (s32)func_80075CE4);
            }
        } else {
            a->unk15C = 0;
            a->unk148 = 0;
            func_80072B5C((void *)a, 0x24, 1, (s32)func_80075CE4);
            func_8004D0E8((void *)&a->motion, 1, (s32)((u8 *)D_8003BD00->unk44 + 8));
            *(SVECTOR *)a->unkCC = D_8003BCA4;
            if (a->unk2E <= a->unk8.vy && a->unk2E >= a->unk8.vy - a->height) {
                func_80074A2C((void *)a, 0x64, 5, 0x12C, 0x2BC, 0x64, 0x12C, 0x40);
            }
        }
        break;
    case 0x30:
        func_80073878((void *)a, 0x30, 1, 0x200, (void *)a->unkCC, func_80077560);
        break;
    case 0x31:
        func_80073878((void *)a, 0x34, 1, 0x200, (void *)a->unkCC, func_80077560);
        break;
    case 0x32:
        func_80073878((void *)a, 0x35, 1, 0x200, (void *)a->unkCC, func_80077560);
        break;
    case 0x35:
        func_80073878((void *)a, 0x31, 1, 0x200, (void *)a->unkCC, func_80077560);
        break;
    case 0x36:
        func_80073878((void *)a, 0x36, 1, 0x200, (void *)a->unkCC, func_80077560);
        break;
    case 0x37:
        func_80073878((void *)a, 0x37, 1, 0x200, (void *)a->unkCC, func_80077560);
        break;
    case 0x33:
        func_80073878((void *)a, 0x32, 1, 0x200, (void *)a->unkCC, func_80077560);
        break;
    case 0x34:
        func_80073878((void *)a, 0x33, 1, 0x200, (void *)a->unkCC, func_80077560);
        break;
    case 0x38:
        if (abs(a->unkCC[0]) >= 0x15 || abs(a->unkCC[2]) >= 0x15) {
            k = -func_8002AFC0(a->unkCC[0], a->unkCC[2]);
            t = k - a->unk10.vy;
            k = t + 0x100;
            k >>= 9;
            switch (k & 7) {
            case 0:
                func_80073878((void *)a, 0x31, 1, 0x200, (void *)a->unkCC, func_80077560);
                break;
            case 1:
                func_80073878((void *)a, 0x37, 1, 0x200, (void *)a->unkCC, func_80077560);
                break;
            case 2:
                func_80073878((void *)a, 0x33, 1, 0x200, (void *)a->unkCC, func_80077560);
                break;
            case 3:
                func_80073878((void *)a, 0x35, 1, 0x200, (void *)a->unkCC, func_80077560);
                break;
            case 4:
                func_80073878((void *)a, 0x30, 1, 0x200, (void *)a->unkCC, func_80077560);
                break;
            case 5:
                func_80073878((void *)a, 0x34, 1, 0x200, (void *)a->unkCC, func_80077560);
                break;
            case 6:
                func_80073878((void *)a, 0x32, 1, 0x200, (void *)a->unkCC, func_80077560);
                break;
            case 7:
                func_80073878((void *)a, 0x36, 1, 0x200, (void *)a->unkCC, func_80077560);
                break;
            }
        } else {
            func_80072AF0((void *)a, 0, 1, (s32)func_80075C6C);
            func_80076420((void *)a);
            a->motion.aux = 0x200;
        }
        break;
    case 0x20:
        if (a->motion.mode == 0x38 && func_8004D294((void *)&a->motion) != 0) {
            a->unk36 &= ~0x10;
            func_80077E28();
        }
        func_800703B8(1);
        if (a->motion.mode != 0x38 || a->motion.frame < 7) {
            func_80072C4C((void *)a, 0x38, 1, 0, 0, 0, (s32)func_80076A54);
        } else {
            if (a->motion.frame == 7) {
                func_80015124(a->unk10.vy, a->unkCC);
            }
            func_80076620(a, 0x38, func_80076A54);
        }
        func_800703B8(0);
        a->motion.aux = 0x400;
        break;
    case 0x21:
        if (a->motion.mode == 0x2F && func_8004D294((void *)&a->motion) != 0) {
            a->unk36 &= ~0x10;
            func_80077E28();
        }
        func_80073B00((void *)a, 0x2F, 1, 0x400, (void *)a->unkCC, func_800770C8);
        break;
    case 0x22:
        if (a->motion.mode != 0x2D && a->motion.mode != 0x2E) {
            *(SVECTOR *)a->unkCC = D_8003BCA4;
        }
        func_800736C0(a, D_8003BD00->unk12, 1, a->unkCC, func_800762EC);
        break;
    case 0x23:
        if (a->motion.val < 0) {
            if (func_8004D294((void *)&a->motion) != 0) {
                a->unk36 &= ~0x10;
            }
            func_800736C0(a, D_8003BD00->unk12, -1, a->unkCC, func_800762EC);
        } else {
            func_800736C0(a, D_8003BD00->unk12, 1, a->unkCC, func_800762EC);
            a->motion.val = -1;
            a->motion.unk6 = a->width;
            a->motion.unk8 = a->height;
        }
        break;
    case 0x80:
        func_80073EBC(a, a->motion.mode, 1, 0x400, a->unkCC, -1, func_80077C70);
        break;
    case 0x81:
        func_80073E6C((void *)a, a->motion.mode, 0x400, (void *)a->unkCC, -1, func_80077950);
        break;
    }
    if (!(a->unk36 & 0x10)) {
        a->unk3C = mode;
    }
}

/* MOA fdat207 func_80086840 */
/* AC1 fdat203 func_8007F414: the player actor's message handler with its boost (a sibling of func_80080FE4): on message 0 it
   picks the next motion from the direction buttons. Boosting (0xB0) it counts unk12 down while the
   button is held (0x30-0x37 reset it to 5; at 0 it coasts, 0x38), and up from -6 once let go; pressed
   again, it takes off (0x40). In the air (0xC0) it picks 0x41-0x4B; on foot 1-0xA, or takes off.
   MOA's code as it is, with the pad word w8 for MOA's unk4. The return blocks come from jump2's RETURN cross-jumping:
   the coasting arm (unkA == -1) jumps to the label on unkA++'s `return 0` (`goto coast`), so that return joins
   the set block's at once, and unkA-- and unkA++ each keep their own store before the jump (as retail) instead
   of one cross-jumping into the other. */
s32 func_8007CD10(Actor *a, s32 msg, ...) {
    if (msg != 0) {
        return 0;
    }
    if (!(D_8003BD00->w8 & D_8003BD00->unk298)) {
        D_8003BD00->unk18 &= ~2;
    }
    if (a->motion.mode == 0x16) {
        return 0;
    }
    if (a->unk3D == 0xB0) {
        if (D_8003BD00->unkA >= 0) {
            if ((D_8003BD00->w8 & D_8003BD00->unk298) && !(D_8003BD00->unk18 & 1)) {
                if ((D_8003BD00->w8 & (D_8003BD00->unk28E | D_8003BD00->unk29E)) == (D_8003BD00->unk28E | D_8003BD00->unk29E)) {
                    a->mode = 0x31;
                set:
                    D_8003BD00->unkA = 5;
                    return 0;
                }
                if ((D_8003BD00->w8 & (D_8003BD00->unk28E | D_8003BD00->unk2A2)) == (D_8003BD00->unk28E | D_8003BD00->unk2A2)) {
                    a->mode = 0x32;
                    goto set;
                }
                if ((D_8003BD00->w8 & (D_8003BD00->unk290 | D_8003BD00->unk29E)) == (D_8003BD00->unk290 | D_8003BD00->unk29E)) {
                    a->mode = 0x36;
                    goto set;
                }
                if ((D_8003BD00->w8 & (D_8003BD00->unk290 | D_8003BD00->unk2A2)) == (D_8003BD00->unk290 | D_8003BD00->unk2A2)) {
                    a->mode = 0x37;
                    goto set;
                }
                if (D_8003BD00->w8 & D_8003BD00->unk28E) {
                    a->mode = 0x30;
                    goto set;
                }
                if (D_8003BD00->w8 & D_8003BD00->unk290) {
                    a->mode = 0x35;
                    goto set;
                }
                if (D_8003BD00->w8 & D_8003BD00->unk29E) {
                    a->mode = 0x33;
                    goto set;
                }
                if (D_8003BD00->w8 & D_8003BD00->unk2A2) {
                    a->mode = 0x34;
                    goto set;
                }
                if (D_8003BD00->unkA == 0) {
                    D_8003BD00->unk18 |= 2;
                    a->mode = 0x38;
                    return 0;
                }
                D_8003BD00->unkA--;
                return 0;
            } else {
                D_8003BD00->unkA = -6;
                goto end;
            }
        } else if ((D_8003BD00->w8 & D_8003BD00->unk298) && !(D_8003BD00->unk18 & 1)) {
            a->unkCC[1] = -D_8003BD00->unk202 / 4;
            a->mode = 0x40;
            D_8003BD00->unkA = 0;
            return 0;
        } else if (D_8003BD00->unkA == -1) {
            a->mode = 0x38;
            goto coast;
        } else {
            D_8003BD00->unkA++;
        coast:
            return 0;
        }
        return 0;
    } else if (a->unk3D == 0xC0) {
        if ((D_8003BD00->w8 & (D_8003BD00->unk28E | D_8003BD00->unk29E)) == (D_8003BD00->unk28E | D_8003BD00->unk29E)) {
            a->mode = 0x42;
        ret:
            return 0;
        } else if ((D_8003BD00->w8 & (D_8003BD00->unk28E | D_8003BD00->unk2A2)) == (D_8003BD00->unk28E | D_8003BD00->unk2A2)) {
            a->mode = 0x43;
            return 0;
        } else if ((D_8003BD00->w8 & (D_8003BD00->unk290 | D_8003BD00->unk29E)) == (D_8003BD00->unk290 | D_8003BD00->unk29E)) {
            a->mode = 0x45;
            return 0;
        } else if ((D_8003BD00->w8 & (D_8003BD00->unk290 | D_8003BD00->unk2A2)) == (D_8003BD00->unk290 | D_8003BD00->unk2A2)) {
            a->mode = 0x46;
            return 0;
        } else if (D_8003BD00->w8 & D_8003BD00->unk28E) {
            a->mode = 0x41;
            return 0;
        } else if (D_8003BD00->w8 & D_8003BD00->unk290) {
            a->mode = 0x44;
            return 0;
        } else if (D_8003BD00->w8 & D_8003BD00->unk29E) {
            a->mode = 0x47;
            return 0;
        } else if (D_8003BD00->w8 & D_8003BD00->unk2A2) {
            a->mode = 0x48;
            return 0;
        } else if (D_8003BD00->w8 & D_8003BD00->unk292) {
            a->mode = 0x49;
            return 0;
        } else if (D_8003BD00->w8 & D_8003BD00->unk294) {
            a->mode = 0x4A;
            return 0;
        } else if (D_8003BD00->w8 & D_8003BD00->unk298) {
        fire:
            a->mode = 0x40;
            return 0;
        } else {
            a->mode = 0x4B;
            return 0;
        }
    } else {
        if ((D_8003BD00->w8 & (D_8003BD00->unk28E | D_8003BD00->unk29E)) == (D_8003BD00->unk28E | D_8003BD00->unk29E)) {
            a->mode = 2;
            return 0;
        } else if ((D_8003BD00->w8 & (D_8003BD00->unk28E | D_8003BD00->unk2A2)) == (D_8003BD00->unk28E | D_8003BD00->unk2A2)) {
            a->mode = 3;
            return 0;
        } else if ((D_8003BD00->w8 & (D_8003BD00->unk290 | D_8003BD00->unk29E)) == (D_8003BD00->unk290 | D_8003BD00->unk29E)) {
            a->mode = 7;
            return 0;
        } else if ((D_8003BD00->w8 & (D_8003BD00->unk290 | D_8003BD00->unk2A2)) == (D_8003BD00->unk290 | D_8003BD00->unk2A2)) {
            a->mode = 8;
            return 0;
        } else if (D_8003BD00->w8 & D_8003BD00->unk28E) {
            a->mode = 1;
            return 0;
        } else if (D_8003BD00->w8 & D_8003BD00->unk290) {
            a->mode = 6;
            return 0;
        } else if (D_8003BD00->w8 & D_8003BD00->unk29E) {
            a->mode = 4;
            return 0;
        } else if (D_8003BD00->w8 & D_8003BD00->unk2A2) {
            a->mode = 5;
            return 0;
        } else if (D_8003BD00->w8 & D_8003BD00->unk292) {
            a->mode = 9;
            return 0;
        } else if (D_8003BD00->w8 & D_8003BD00->unk294) {
            a->mode = 0xA;
            return 0;
        } else if (a->unk3C != 0x60 && !(D_8003BD00->unk18 & 2) && (D_8003BD00->w8 & D_8003BD00->unk298)) {
            goto fire;
        } else {
            D_8003BD00->unkA = 0;
            a->mode = 0;
            return 0;
        }
    }
end:
    return 0;
}

/* MOA fdat209 func_8007255C */
void func_8007D1E0(void) {
    func_8007A48C();
}

/* AC1 fdat202 func_80080D20 */
void func_8007D200(Obj8007618C *arg0) {
    arg0->unk50 = func_8007B42C;
    arg0->unk54 = func_8007CD10;
    arg0->unk5C = func_80079FE8;
    arg0->unk58 = func_8007D1E0;
    if (arg0->unk54 != NULL) {
        ((void (*)())arg0->unk54)(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

/* AC1 fdat204 func_8007F684: the walk on the ground: the velocity unkD4/unkD8 pushed along the heading
   the motion names (1-8, capped at the top speed) or eased toward 0; unk116 eases to the speed; a
   thrust effect at one of the player's part pairs while moving on the ground. */
void func_8007D27C(PActor *a) {
    SVECTOR v;
    s32 d;
    u8 *t;

    func_80075B8C(a, D_8003BD00->unk20C, D_8003BD00->unk20E);
    switch (a->unk45) {
    case 1:
        func_80015124(a->unk10.unk2, &v);
    accel:
        a->unkD4 += (v.vx * D_8003BD00->unk208) >> 12;
        a->unkD8 += (v.vz * D_8003BD00->unk208) >> 12;
        d = func_80029760(a->unkD4 * a->unkD4 + a->unkD8 * a->unkD8);
        if (D_8003BD00->unk20A < d) {
            a->unkD4 = (a->unkD4 * D_8003BD00->unk20A) / d;
            a->unkD8 = (a->unkD8 * D_8003BD00->unk20A) / d;
        }
        break;
    case 2:
        func_80015124(a->unk10.unk2 + 0x200, &v);
        goto accel;
    case 3:
        func_80015124(a->unk10.unk2 - 0x200, &v);
        goto accel;
    case 6:
        func_80015124(a->unk10.unk2 + 0x800, &v);
        goto accel;
    case 7:
        func_80015124(a->unk10.unk2 + 0x600, &v);
        goto accel;
    case 8:
        func_80015124(a->unk10.unk2 + 0xA00, &v);
        goto accel;
    case 4:
        func_80015124(a->unk10.unk2 + 0x400, &v);
        goto accel;
    case 5:
        func_80015124(a->unk10.unk2 - 0x400, &v);
        goto accel;
    default:
        d = func_80014DC0(&a->unkD4, D_8003BD00->unk208, D_8003BD00->unk20A, &a->unkD4);
        break;
    }
    a->unk116 = func_80013DF0(a->unk116, d, 0x200);
    if (d != 0 && a->unk2E <= a->unk8.unk2 && a->unk2E >= a->unk8.unk2 - a->height && D_8003BD00->unk2AD != 0) {
        t = D_8003BD00->parts[D_801D8030.unk23AC % D_8003BD00->unk2AD];
        func_80074818(a, t[0], t[1], 0, 0x8C, (func_8002CC30() & 0x7F) + 0xFA, 0x42, D_801D8030.unk23A8 + 0x1F00);
    }
    if (func_8004D700(&a->unk6C, &a->unk8) == 0) {
        if (a->unk58 != NULL) {
            a->unk58(a, a->mode);
        }
    }
}

/* AC1 fdat202 func_80081088 */
void func_8007D56C(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4) {
    SVECTOR v;
    u8 unused[8]; /* retail keeps 8 bytes here it never touches */
    SVECTOR w;
    SVECTOR u;
    SVECTOR p;
    s32 r;

    func_80072AC0(arg0, 0xB0, (s32)func_8007D27C);
    if (arg1 != -1) {
        func_8004D038(&arg0->unk64, arg1, arg2, arg3);
    } else {
        ((Actor *)arg0)->motion.val = arg2;
    }
    v.vx = arg4->unk0 >> 6;
    v.vz = arg4->unk4 >> 6;
    v.vy = func_80029760(v.vx * v.vx + v.vz * v.vz) >> 1;
    r = func_8004C730(&v, &w, ((Actor *)arg0)->width - (((Actor *)arg0)->width >> 2),
                      ((Actor *)arg0)->height - (((Actor *)arg0)->height >> 2), ((Actor *)arg0)->motion.unk4[0]);
    v = w;
    p.vx = ((Actor *)arg0)->unk8.vx + w.vx;
    p.vy = ((Actor *)arg0)->unk8.vy + w.vy;
    p.vz = ((Actor *)arg0)->unk8.vz + w.vz;
    if (func_80070DA4((Actor *)arg0, &p, &v, 0) != NULL) {
        if (v.vy <= 0) {
            w.vy = 0;
        }
        v = w;
    }
    if (func_80070F40(arg0, &arg0->unk8, (Sub8004DE88 *)&u, (Sub8004DE88 *)&w) != 0) {
        if (ABS(v.vx - w.vx) >= 7) {
            arg4->unk0 = (w.vx << 6) / r;
        }
        if (ABS(v.vz - w.vz) >= 7) {
            arg4->unk4 = (w.vz << 6) / r;
        }
        arg4->unk2 = (w.vy << 6) / r;
    }
    func_8004C6C4(&((Actor *)arg0)->motion, r, &w);
}

/* AC1 fdat202 func_80081318 */
s32 func_8007D7F8(Obj8007618C *arg0) {
    switch (arg0->unk64.unk0) {
    case 0:
    case 2:
    case 4:
    case 6:
    case 9:
    case 12:
    case 15:
    case 17:
    case 19:
        if (arg0->unkCC.unk0 != 0 || arg0->unkCC.unk4 != 0) {
            func_8007D56C(arg0, 0, 0, 0x100, &arg0->unkCC);
            return 0;
        }
        break;
    case 21:
        func_8004D038(&arg0->unk64, 0, 1, 0x200);
        arg0->unk64.unk2 = 4;
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 = 0;
        return 1;
    }
    return 1;
}

void func_8007D8B8(Actor *a, s32 mode) {
    SVECTOR v;
    s32 k;

    if (a->unk36 & 0x10) {
        mode = a->unk3C;
    }
    if (a->motion.mode == 0x16) {
        if (func_8004D174((void *)&a->motion) != 0) {
            func_8004C55C((void *)&a->motion, (void *)a->unkCC);
            a->unkCC[0] <<= 6;
            a->unkCC[1] <<= 6;
            a->unkCC[2] <<= 6;
            goto air;
        }
    } else if (a->unk3D != 0xC0 && mode != 0x60 && mode != 0x61) {
        if (a->mode != 0x40) {
            if (a->unk2C - a->unk8.vy >= 0x32) {
                v.vx = a->unk8.vx;
                v.vy = a->unk8.vy + 0x32;
                v.vz = a->unk8.vz;
                if (a->unk3D != 0xB0 || (a->unkCC[0] == 0 && a->unkCC[2] == 0)) {
                    D_801DA3D0 = 1;
                }
                k = func_80071524((void *)a, (s32)&v);
                D_801DA3D0 = 0;
                if (k != 0) {
                    goto modes;
                }
                mode = 0x4B;
                a->unkCC[2] = 0;
                a->unkCC[0] = 0;
                a->unkCC[1] = 0x100;
                a->unk3C = 0x4B;
                a->mode = 0x4B;
                a->unk36 &= ~0x10;
            } else {
                goto modes;
            }
        }
        a->unk148 = 0;
        a->unk15C = 0;
        D_8003BD00->unk18 &= ~2;
        switch (a->motion.mode) {
        case 0:
            break;
        case 2:
            a->unkCC[1] = 0;
            func_80077CE8((void *)a, 0x1A);
            return;
        case 4:
            a->unkCC[1] = 0;
            func_80077CE8((void *)a, 0x20);
            return;
        case 6:
            a->unkCC[1] = 0;
            func_80077CE8((void *)a, 0x21);
            return;
        case 0xF:
            a->unkCC[1] = 0;
            func_80077CE8((void *)a, 0x1B);
            return;
        case 0x11:
            a->unkCC[1] = 0;
            func_80077CE8((void *)a, 0x22);
            return;
        case 0x13:
            a->unkCC[1] = 0;
            func_80077CE8((void *)a, 0x23);
            return;
        case 9:
            a->unkCC[1] = 0;
            func_80077CE8((void *)a, 0x1C);
            return;
        case 0xC:
            a->unkCC[1] = 0;
            func_80077CE8((void *)a, 0x1D);
            return;
        case 0x15:
            *(SVECTOR *)a->unkCC = D_8003BCA4;
            if (a->unk3D == 2) {
                func_80073B00((void *)a, 0x1E, 1, 0x200, (void *)a->unkCC, func_80077950);
                k = 0x49;
            } else {
                func_80073B00((void *)a, 0x1F, 1, 0x200, (void *)a->unkCC, func_80077950);
                k = 0x4A;
            }
            a->unk3C = k;
            a->mode = k;
            return;
        }
    }
modes:
    switch (mode) {
    case 1:
        switch (a->motion.mode) {
        case 0:
        case 2:
        case 4:
        case 6:
        case 9:
        case 0xC:
        case 0xF:
        case 0x11:
        case 0x13:
            func_8007D56C((void *)a, 2, 0, 0x100, (void *)a->unkCC);
            break;
        default:
            if (func_8007D7F8((void *)a) != 0) {
                func_8007D56C((void *)a, 2, 0, 0x100, (void *)a->unkCC);
            }
            break;
        }
        break;
    case 2:
        switch (a->motion.mode) {
        case 0:
        case 2:
        case 4:
        case 6:
        case 9:
        case 0xC:
        case 0xF:
        case 0x11:
        case 0x13:
            func_8007D56C((void *)a, 4, 0, 0x100, (void *)a->unkCC);
            break;
        default:
            if (func_8007D7F8((void *)a) != 0) {
                func_8007D56C((void *)a, 4, 0, 0x100, (void *)a->unkCC);
            }
            break;
        }
        break;
    case 3:
        switch (a->motion.mode) {
        case 0:
        case 2:
        case 4:
        case 6:
        case 9:
        case 0xC:
        case 0xF:
        case 0x11:
        case 0x13:
            func_8007D56C((void *)a, 6, 0, 0x100, (void *)a->unkCC);
            break;
        default:
            if (func_8007D7F8((void *)a) != 0) {
                func_8007D56C((void *)a, 6, 0, 0x100, (void *)a->unkCC);
            }
            break;
        }
        break;
    case 6:
        switch (a->motion.mode) {
        case 0:
        case 2:
        case 4:
        case 6:
        case 9:
        case 0xC:
        case 0xF:
        case 0x11:
        case 0x13:
            func_8007D56C((void *)a, 0xF, 0, 0x100, (void *)a->unkCC);
            break;
        default:
            if (func_8007D7F8((void *)a) != 0) {
                func_8007D56C((void *)a, 0xF, 0, 0x100, (void *)a->unkCC);
            }
            break;
        }
        break;
    case 7:
        switch (a->motion.mode) {
        case 0:
        case 2:
        case 4:
        case 6:
        case 9:
        case 0xC:
        case 0xF:
        case 0x11:
        case 0x13:
            func_8007D56C((void *)a, 0x11, 0, 0x100, (void *)a->unkCC);
            break;
        default:
            if (func_8007D7F8((void *)a) != 0) {
                func_8007D56C((void *)a, 0x11, 0, 0x100, (void *)a->unkCC);
            }
            break;
        }
        break;
    case 8:
        switch (a->motion.mode) {
        case 0:
        case 2:
        case 4:
        case 6:
        case 9:
        case 0xC:
        case 0xF:
        case 0x11:
        case 0x13:
            func_8007D56C((void *)a, 0x13, 0, 0x100, (void *)a->unkCC);
            break;
        default:
            if (func_8007D7F8((void *)a) != 0) {
                func_8007D56C((void *)a, 0x13, 0, 0x100, (void *)a->unkCC);
            }
            break;
        }
        break;
    case 4:
        switch (a->motion.mode) {
        case 0:
        case 2:
        case 4:
        case 6:
        case 9:
        case 0xC:
        case 0xF:
        case 0x11:
        case 0x13:
            func_8007D56C((void *)a, 9, 0, 0x100, (void *)a->unkCC);
            break;
        default:
            if (func_8007D7F8((void *)a) != 0) {
                func_8007D56C((void *)a, 9, 0, 0x100, (void *)a->unkCC);
            }
            break;
        }
        break;
    case 5:
        switch (a->motion.mode) {
        case 0:
        case 2:
        case 4:
        case 6:
        case 9:
        case 0xC:
        case 0xF:
        case 0x11:
        case 0x13:
            func_8007D56C((void *)a, 0xC, 0, 0x100, (void *)a->unkCC);
            break;
        default:
            if (func_8007D7F8((void *)a) != 0) {
                func_8007D56C((void *)a, 0xC, 0, 0x100, (void *)a->unkCC);
            }
            break;
        }
        break;
    case 0:
        switch (a->motion.mode) {
        default:
            if (func_8007D7F8((void *)a) == 0) {
                break;
            }
        case 0:
        case 2:
        case 4:
        case 6:
        case 9:
        case 0xC:
        case 0xF:
        case 0x11:
        case 0x13:
            func_8007D56C((void *)a, 0, 0, 0x100, (void *)a->unkCC);
            break;
        }
        break;
    case 9:
        if (a->unk3D == 3) {
            func_80072BC8((void *)a, 0x15, 1, 2, D_8003BD00->unk20C, D_8003BD00->unk20E, (s32)func_800761B8);
        } else if (a->motion.mode == 0x15) {
            func_80072AC0((void *)a, 2, (s32)func_800761B8);
            a->motion.val = 1;
            a->motion.unk2 = 1;
        } else if (func_8007D7F8((void *)a) != 0) {
            func_80072BC8((void *)a, 0x15, 1, 2, D_8003BD00->unk20C, D_8003BD00->unk20E, (s32)func_800761B8);
        }
        break;
    case 0xA:
        if (a->unk3D != 2) {
            if (a->motion.mode == 0x15) {
                func_80072AC0((void *)a, 3, (s32)func_800762BC);
                a->motion.val = 1;
                a->motion.unk2 = 1;
                break;
            }
            if (func_8007D7F8((void *)a) == 0) {
                break;
            }
        }
        func_80072BC8((void *)a, 0x15, 1, 3, -D_8003BD00->unk20C, -D_8003BD00->unk20E, (s32)func_800762BC);
        break;
    case 0x40:
        if (a->unk3D != 0xC0) {
            if (D_8003BD00->unk278 == 1) {
                a->unkCC[1] = 0;
            } else {
                if (func_8007D7F8((void *)a) == 0) {
                    break;
                }
                if (a->motion.mode == 0x38) {
                    func_80072FE8((void *)a, 0x16, 1, 0xFF, (s32)((u8 *)D_8003BD00->unk44 + 0xC), (s32)func_80075D5C);
                    a->motion.aux = 0x400;
                } else {
                    func_80072FE8((void *)a, 0x16, 1, 0xFF, (s32)((u8 *)D_8003BD00->unk44 + 0xC), (s32)func_80075D5C);
                }
                break;
            }
        }
    air:
        func_80073B00((void *)a, 0x19, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x41:
        func_80073B00((void *)a, 0x1A, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x42:
        func_80073B00((void *)a, 0x20, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x43:
        func_80073B00((void *)a, 0x21, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x44:
        func_80073B00((void *)a, 0x1B, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x45:
        func_80073B00((void *)a, 0x22, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x46:
        func_80073B00((void *)a, 0x23, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x47:
        func_80073B00((void *)a, 0x1C, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x48:
        func_80073B00((void *)a, 0x1D, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x49:
        func_80073B00((void *)a, 0x1E, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x4A:
        func_80073B00((void *)a, 0x1F, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x4B:
        func_80073B00((void *)a, 0x18, 1, 0x200, (void *)a->unkCC, func_80077950);
        break;
    case 0x60:
        func_80076420((void *)a);
        if (a->motion.mode != 0x17) {
            a->unk15C = 0;
            a->unk148 = 0;
            func_8004B4BC(0xE, (void *)&a->unk8, 0x3C, 0);
        }
        switch (a->motion.mode) {
        case 0x18:
        case 0x19:
            func_8007D56C((void *)a, 0, 0, 0x100, (void *)a->unkCC);
            mode = 0;
            a->unk36 &= ~0x10;
            break;
        case 0x1A:
            func_8007D56C((void *)a, 2, 0, 0x100, (void *)a->unkCC);
            mode = 1;
            a->unk36 &= ~0x10;
            break;
        case 0x20:
            func_8007D56C((void *)a, 4, 0, 0x100, (void *)a->unkCC);
            mode = 2;
            a->unk36 &= ~0x10;
            break;
        case 0x21:
            func_8007D56C((void *)a, 6, 0, 0x100, (void *)a->unkCC);
            mode = 3;
            a->unk36 &= ~0x10;
            break;
        case 0x1B:
            func_8007D56C((void *)a, 0xF, 0, 0x100, (void *)a->unkCC);
            mode = 6;
            a->unk36 &= ~0x10;
            break;
        case 0x22:
            func_8007D56C((void *)a, 0x11, 0, 0x100, (void *)a->unkCC);
            mode = 7;
            a->unk36 &= ~0x10;
            break;
        case 0x23:
            func_8007D56C((void *)a, 0x13, 0, 0x100, (void *)a->unkCC);
            mode = 8;
            a->unk36 &= ~0x10;
            break;
        case 0x1C:
            func_8007D56C((void *)a, 9, 0, 0x100, (void *)a->unkCC);
            mode = 4;
            a->unk36 &= ~0x10;
            break;
        case 0x1D:
            func_8007D56C((void *)a, 0xC, 0, 0x100, (void *)a->unkCC);
            mode = 5;
            a->unk36 &= ~0x10;
            break;
        case 0x1E:
            func_80072BC8((void *)a, 0x15, 1, 2, D_8003BD00->unk20C, D_8003BD00->unk20E, (s32)func_800761B8);
            mode = 9;
            a->unk36 &= ~0x10;
            break;
        case 0x1F:
            func_80072BC8((void *)a, 0x15, 1, 3, -D_8003BD00->unk20C, -D_8003BD00->unk20E, (s32)func_800762BC);
            mode = 0xA;
            a->unk36 &= ~0x10;
            break;
        default:
            if (a->motion.mode == 0x17) {
                if (func_8004D294((void *)&a->motion) != 0) {
                    a->unk36 &= ~0x10;
                    func_8007D56C((void *)a, 0, 0, 0x100, (void *)a->unkCC);
                    a->motion.aux = 0x200;
                } else {
                    func_80072B5C((void *)a, 0x17, 1, (s32)func_80075CE4);
                    a->motion.aux = 0x200;
                }
            } else {
                func_80072B5C((void *)a, 0x17, 1, (s32)func_80075CE4);
                *(SVECTOR *)a->unkCC = D_8003BCA4;
                a->motion.aux = 0x200;
            }
            break;
        }
        break;
    case 0x61:
        func_80076420((void *)a);
        if (a->motion.mode == 0x24) {
            if (func_8004D294((void *)&a->motion) != 0) {
                mode = 0;
                a->unk36 &= ~0x10;
                func_8007D56C((void *)a, 0, 0, 0x200, (void *)a->unkCC);
            } else {
                func_80072B5C((void *)a, 0x24, 1, (s32)func_80075CE4);
                a->motion.aux = 0x200;
            }
        } else {
            a->unk15C = 0;
            a->unk148 = 0;
            func_80072B5C((void *)a, 0x24, 1, (s32)func_80075CE4);
            a->motion.aux = 0x200;
            func_8004D0E8((void *)&a->motion, 1, (s32)((u8 *)D_8003BD00->unk44 + 8));
            *(SVECTOR *)a->unkCC = D_8003BCA4;
            if (a->unk2E <= a->unk8.vy && a->unk2E >= a->unk8.vy - a->height) {
                func_80074A2C((void *)a, 0x64, 5, 0x12C, 0x2BC, 0x64, 0x12C, 0x40);
            }
        }
        break;
    case 0x20:
        if (a->motion.mode == 0x38 && func_8004D294((void *)&a->motion) != 0) {
            a->unk36 &= ~0x10;
            func_80077E28();
        }
        func_80072C4C((void *)a, 0x38, 1, 0, 0, 0, (s32)func_80076A54);
        a->motion.aux = 0x400;
        break;
    case 0x21:
        if (a->motion.mode == 0x2F && func_8004D294((void *)&a->motion) != 0) {
            a->unk36 &= ~0x10;
            func_80077E28();
        }
        func_80073B00((void *)a, 0x2F, 1, 0x400, (void *)a->unkCC, func_800770C8);
        break;
    case 0x80:
        func_80073EBC(a, a->motion.mode, 1, 0x400, a->unkCC, -1, func_80077C70);
        break;
    case 0x81:
        func_80073E6C((void *)a, a->motion.mode, 0x400, (void *)a->unkCC, -1, func_80077950);
        break;
    }
    if (!(a->unk36 & 0x10)) {
        a->unk3C = mode;
    }
}

s32 func_8007E8C0(Actor *a, s32 msg, ...) {
    if (msg == 4 && D_8003BD00->unk278 == 1) {
        a->unk3C = 0x60;
    }
    if (msg != 0) {
        return 0;
    }
    if (!(D_8003BD00->w8 & D_8003BD00->unk298)) {
        D_8003BD00->unk18 &= ~2;
    }
    if (a->motion.mode == 0x16) {
        return 0;
    }
    if (a->unk3D == 0xC0) {
        if ((D_8003BD00->w8 & (D_8003BD00->unk28E | D_8003BD00->unk29E)) == (D_8003BD00->unk28E | D_8003BD00->unk29E)) {
            a->mode = 0x42;
            return 0;
        }
        if ((D_8003BD00->w8 & (D_8003BD00->unk28E | D_8003BD00->unk2A2)) == (D_8003BD00->unk28E | D_8003BD00->unk2A2)) {
            a->mode = 0x43;
            return 0;
        }
        if ((D_8003BD00->w8 & (D_8003BD00->unk290 | D_8003BD00->unk29E)) == (D_8003BD00->unk290 | D_8003BD00->unk29E)) {
            a->mode = 0x45;
            return 0;
        }
        if ((D_8003BD00->w8 & (D_8003BD00->unk290 | D_8003BD00->unk2A2)) == (D_8003BD00->unk290 | D_8003BD00->unk2A2)) {
            a->mode = 0x46;
            return 0;
        }
        if (D_8003BD00->w8 & D_8003BD00->unk28E) {
            a->mode = 0x41;
            return 0;
        }
        if (D_8003BD00->w8 & D_8003BD00->unk290) {
            a->mode = 0x44;
            return 0;
        }
        if (D_8003BD00->w8 & D_8003BD00->unk29E) {
            a->mode = 0x47;
            return 0;
        }
        if (D_8003BD00->w8 & D_8003BD00->unk2A2) {
            a->mode = 0x48;
            return 0;
        }
        if (D_8003BD00->w8 & D_8003BD00->unk292) {
            a->mode = 0x49;
            return 0;
        }
        if (D_8003BD00->w8 & D_8003BD00->unk294) {
            a->mode = 0x4A;
            return 0;
        }
        if (D_8003BD00->w8 & D_8003BD00->unk298) {
            a->mode = 0x40;
            return 0;
        }
        a->mode = 0x4B;
        return 0;
    }
    if (a->unk3C != 0x60 && !(D_8003BD00->unk18 & 2) && (!(D_8003BD00->unk18 & 1) || D_8003BD00->unk278 != 1)
        && (D_8003BD00->w8 & D_8003BD00->unk298)) {
        a->mode = 0x40;
        return 0;
    }
    if ((D_8003BD00->w8 & (D_8003BD00->unk28E | D_8003BD00->unk29E)) == (D_8003BD00->unk28E | D_8003BD00->unk29E)) {
        a->mode = 2;
        return 0;
    }
    if ((D_8003BD00->w8 & (D_8003BD00->unk28E | D_8003BD00->unk2A2)) == (D_8003BD00->unk28E | D_8003BD00->unk2A2)) {
        a->mode = 3;
        return 0;
    }
    if ((D_8003BD00->w8 & (D_8003BD00->unk290 | D_8003BD00->unk29E)) == (D_8003BD00->unk290 | D_8003BD00->unk29E)) {
        a->mode = 7;
        return 0;
    }
    if ((D_8003BD00->w8 & (D_8003BD00->unk290 | D_8003BD00->unk2A2)) == (D_8003BD00->unk290 | D_8003BD00->unk2A2)) {
        a->mode = 8;
        return 0;
    }
    if (D_8003BD00->w8 & D_8003BD00->unk28E) {
        a->mode = 1;
        return 0;
    }
    if (D_8003BD00->w8 & D_8003BD00->unk290) {
        a->mode = 6;
        return 0;
    }
    if (D_8003BD00->w8 & D_8003BD00->unk29E) {
        a->mode = 4;
        return 0;
    }
    if (D_8003BD00->w8 & D_8003BD00->unk2A2) {
        a->mode = 5;
        return 0;
    }
    if (D_8003BD00->w8 & D_8003BD00->unk292) {
        a->mode = 9;
        return 0;
    }
    if (D_8003BD00->w8 & D_8003BD00->unk294) {
        a->mode = 0xA;
        return 0;
    }
    D_8003BD00->unkA = 0;
    a->mode = 0;
    return 0;
}

/* AC1 fdat202 func_80082654 */
s32 func_8007EBD8(Actor *a, SVECTOR *off) {
    SVECTOR d;
    SVECTOR seg[2];
    Target *r;

    func_80014340(off, &d, a->unk10.vy);
    seg[0].vx = seg[1].vx = a->unk8.vx + d.vx;
    seg[0].vz = seg[1].vz = a->unk8.vz + d.vz;
    seg[0].vy = a->unk8.vy - (a->height >> 1);
    seg[1].vy = a->unk8.vy + 200;
    r = (Target *)func_8006E9D0((s32)seg, a->side);
    if (r != NULL) {
        return r->d.vy;
    }
    return 0x7FFF;
}

/* AC1 fdat203 func_80081358: the landing: its sound fading with unk116, then the lean part of the model
   eased toward the ground's normal under the highest three of four probe points. */
void func_8007EC7C(PActor *a) {
    SVECTOR n;
    SVECTOR p[3];
    AnimPart *part;
    s32 max;
    s32 i;
    s32 min;
    s16 m;

    func_8007A48C();
    func_8004B3E8(D_8003BD00->unk44->unk1, (u8 *)D_801DA3C8 + 0x1300, &a->unk8, (a->unk116 >> 7) + 0x32,
                  0x1F40, 0x2710, a->unk116 >> 7);
    a->unk116 -= 0x100;
    if (a->unk116 < 0) {
        a->unk116 = 0;
    }
    if (a->model != NULL) {
        part = &((ModelInst *)a->model)->parts[D_8003BD00->unk2AC];
        D_80089108.vy = func_8007EBD8(a, &D_80089108);
        D_80089110.vy = func_8007EBD8(a, &D_80089110);
        D_80089118.vy = func_8007EBD8(a, &D_80089118);
        D_80089120.vy = func_8007EBD8(a, &D_80089120);
        if (D_80089108.vy > D_80089110.vy) {
            max = D_80089108.vy;
            i = 0;
        } else {
            max = D_80089110.vy;
            i = 1;
        }
        if (max < D_80089118.vy) {
            max = D_80089118.vy;
            i = 2;
        }
        if (max < D_80089120.vy) {
            i = 3;
        }
        if (max == 0x7FFF) {
            n.vx = n.vz = 0;
            n.vy = a->unk112;
        } else {
            switch (i) {
            case 0:
                p[0] = D_80089110;
                p[1] = D_80089118;
                p[2] = D_80089120;
                break;
            case 1:
                p[0] = D_80089108;
                p[1] = D_80089118;
                p[2] = D_80089120;
                break;
            case 2:
                p[0] = D_80089108;
                p[1] = D_80089120;
                p[2] = D_80089110;
                break;
            case 3:
                p[0] = D_80089108;
                p[1] = D_80089118;
                p[2] = D_80089110;
                break;
            }
            if (p[0].vy < p[1].vy) {
                min = p[0].vy;
            } else {
                min = p[1].vy;
            }
            if (p[2].vy < min) {
                min = p[2].vy;
            }
            p[0].vy -= min;
            if (p[0].vy > 0x78) {
                p[0].vy = 0x78;
            }
            p[1].vy -= min;
            if (p[1].vy > 0x78) {
                p[1].vy = 0x78;
            }
            p[2].vy -= min;
            if (p[2].vy > 0x78) {
                p[2].vy = 0x78;
            }
            func_80015078(&p[0], &p[1], &p[2], &n);
            n.vy = -n.vy;
            m = abs(n.vx) + abs(n.vz);
            if (n.vy < m) {
                n.vy = m;
            }
        }
        a->unk110 = func_80013DF0(a->unk110, n.vx, 0x20);
        a->unk112 = func_80013DF0(a->unk112, n.vy, 0x20);
        a->unk114 = func_80013DF0(a->unk114, n.vz, 0x20);
        func_800146F0((Vec3s *)&a->unk110, part->m);
        part->flags = 0x3A;
    }
}

/* AC1 fdat202 func_80082BC4 */
void func_8007F13C(Obj8007618C *arg0) {
    arg0->unk50 = func_8007D8B8;
    arg0->unk54 = func_8007E8C0;
    arg0->unk5C = func_80079FE8;
    arg0->unk58 = func_8007EC7C;
    arg0->unk108 = arg0->unk10C = 0;
    arg0->unk10A = 500;
    arg0->unk10E = 0;
    if (arg0->unk54 != NULL) {
        ((void (*)())arg0->unk54)(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

/* MOA fdat209 func_80087658 */
void func_8007F1CC(void) {
    D_8003BD00->unk39C->unk0 = 0xFF;
    D_8003BD00->unk39C->unk8 = 0;
    D_8003BD00->unk39C->unk18 = 0;
    D_8003BD00->unk39C->unk2C = D_8003BCA4;
}

/* MOA fdat209 func_800876C4 */
void func_8007F238(u16 a, u16 b, u16 c, s32 d, s32 e, s32 f, s32 g, void *h) {
    D_8003BD00->unk39C->unkA = a;
    D_8003BD00->unk39C->unkC = b;
    D_8003BD00->unk39C->unk10 = c;
    D_8003BD00->unk39C->unk14 = d;
    D_8003BD00->unk39C->unkE = e;
    D_8003BD00->unk39C->unk1 = f;
    D_8003BD00->unk39C->unk2 = g;
    D_8003BD00->unk39C->unk4 = h;
}

/* MOA fdat209 func_8008774C */
void func_8007F2C0(void) {
    Marker *m;
    SVECTOR v;

    m = D_8003BD00->unk78;
    if (((D_8003BD00->unk250.w >> 17) & 1) && D_8003BD00->unk1C != NULL) {
        if (m != NULL && m->target != NULL) {
            v.vx = m->rel.vx - (m->rel.vx >> 2);
            v.vy = m->rel.vy - (m->rel.vy >> 2);
            D_8003BD00->unk39C->unk2C.vx = func_80013D28(D_8003BD00->unk39C->unk2C.vx, v.vx, 0x40);
            D_8003BD00->unk39C->unk2C.vy = func_80013D28(D_8003BD00->unk39C->unk2C.vy, v.vy, 0x40);
            return;
        }
        v = D_8003BCA4;
    } else if (m != NULL && m->target != NULL && (m->pos.pad & 2)) {
        v.vx = m->rel.vx >> 1;
        v.vy = m->rel.vy >> 1;
    } else {
        v = D_8003BCA4;
    }
    D_8003BD00->unk39C->unk2C.vx = func_80013D28(D_8003BD00->unk39C->unk2C.vx, v.vx, 0x14);
    D_8003BD00->unk39C->unk2C.vy = func_80013D28(D_8003BD00->unk39C->unk2C.vy, v.vy, 0x14);
}

/* MOA fdat209 func_800878FC */
void func_8007F470(SVECTOR *pos, SVECTOR *rot, s32 *seg, SVECTOR *dir) {
    SVECTOR v;
    SVECTOR r;

    *(s32 *)((u8 *)seg + 0) = pos->vx;
    *(s32 *)((u8 *)seg + 4) = pos->vy;
    *(s32 *)((u8 *)seg + 8) = pos->vz;
    if (!(D_8008F5BC & 0x2000)) {
        func_8007F2C0();
    }
    r.vx = rot->vx + D_8003BD00->unk39C->unk2C.vx;
    r.vy = rot->vy + D_8003BD00->unk39C->unk2C.vy - 0x800;
    if (r.vx >= 0x800) {
        r.vx -= 0x1000;
    }
    if (r.vx > 0x320) {
        r.vx = 0x320;
    }
    if (r.vx < -0x320) {
        r.vx = -0x320;
    }
    func_8001516C(&r, &v);
    v.vx = (v.vx * (u16)D_8003BD00->unk39C->unkA) >> 12;
    v.vy = (v.vy * (u16)D_8003BD00->unk39C->unkA) >> 12;
    v.vz = (v.vz * (u16)D_8003BD00->unk39C->unkA) >> 12;
    *(s32 *)((u8 *)seg + 0xC) = seg[0] + (v.vx >> 1);
    *(s32 *)((u8 *)seg + 0x14) = seg[2] + (v.vz >> 1);
    *(s32 *)((u8 *)seg + 0x10) = seg[1] + (v.vy >> 1) - D_8003BD00->unk39C->unkC;
    *dir = v;
}

/* MOA fdat209 func_80087AE0 */
void func_8007F654(SVECTOR *rot, SVECTOR *base, s32 dist, SVECTOR *out) {
    s32 y;

    func_8001516C(rot, out);
    out->vx = base->vx + ((out->vx * dist) >> 12);
    out->vy = y = base->vy + ((out->vy * dist) >> 12);
    if (y < -0x6D60) {
        out->vy = -0x6D60;
    }
    out->vz = base->vz + ((out->vz * dist) >> 12);
}

/* AC1 fdat204 func_80081A00 */
/* AC1 fdat204 func_80081A00: the chase camera (out[0] the eye, out[1] the point looked at, both kept in the
   camera block's unk1C): bit 16 of unk250 sets it from the actor's pose (func_80070B7C); otherwise the eye is
   pushed out of walls along its line and eased (held while the block's bit 0 or unk250's bit 20 is set). */
void func_8007F704(SVECTOR *out) {
    SVECTOR a;
    SVECTOR v;
    SVECTOR b;
    SVECTOR ang;
    s32 seg[6];
    SVECTOR box[2];
    SVECTOR hit;
    SVECTOR r;
    s32 n;

    a.vx = D_8003BD00->unk398->unk8.unk0;
    a.vz = D_8003BD00->unk398->unk8.unk4;
    a.vy = D_8003BD00->unk398->unk8.unk2 - ((MotionCh *)&D_8003BD00->unk398->unk6C)->unk8
           + ((u16)((MotionCh *)&D_8003BD00->unk398->unk6C)->unk8 >> 3);
    if (((u16 *)&D_8003BD00->unk250)[1] & 1) {
        func_80070B7C(D_8003BD00->unk398, (s32)&b, D_8003BD00->unk39C->unk1, D_8003BD00->unk39C->unk2, 1, 0);
        func_8007F2C0();
        r.vx = D_8003BD00->unk218 + D_8003BD00->unk39C->unk2C.vx;
        r.vy = D_8003BD00->unk398->unk10.unk2 + D_8003BD00->unk39C->unk2C.vy - 0x800;
        if (r.vx >= 0x800) {
            r.vx -= 0x1000;
        }
        if (r.vx > 0x190) {
            r.vx = 0x190;
        }
        if (r.vx < -0x190) {
            r.vx = -0x190;
        }
        func_8001516C(&r, &v);
        v.vx = b.vx - (v.vx >> 4);
        v.vy = b.vy - (v.vy >> 4);
        v.vz = b.vz - (v.vz >> 4);
        D_8003BD00->unk39C->unk0 = 1;
    } else {
        ang.vx = D_8003BD00->unk218;
        ang.vy = D_8003BD00->unk398->unk10.unk2;
        func_8007F470(&a, &ang, seg, &v);
        if (func_8006D1F8(seg, (Sub8004DE88 *)&hit, 7) != NULL) {
            seg[3] = hit.vx;
            seg[4] = hit.vy;
            seg[5] = hit.vz;
        }
        n = 6;
        v.vx = a.vx - (v.vx >> 3);
        v.vy = a.vy - (v.vy >> 3);
        v.vz = a.vz - (v.vz >> 3);
        do {
            box[0].vx = seg[3] - 0x3C;
            box[0].vy = seg[4] - 0x64;
            box[0].vz = seg[5] - 0x3C;
            box[1].vx = seg[3] + 0x3C;
            box[1].vy = seg[4] + 0x64;
            box[1].vz = seg[5] + 0x3C;
            if (func_8006DB4C((s32)box, 0, &hit, 0, 7) == NULL) {
                break;
            }
            n--;
            seg[3] += hit.vx >> 2;
            seg[4] += hit.vy >> 2;
            seg[5] += hit.vz >> 2;
        } while (n != 0);
        b.vx = seg[3];
        b.vy = seg[4];
        b.vz = seg[5];
        if ((D_8003BD00->unk39C->unk8 & 1) || ((D_8003BD00->unk250.w >> 20) & 1)) {
            b.vx = D_8003BD00->unk39C->unk1C[0];
            b.vy = D_8003BD00->unk39C->unk1C[1];
            b.vz = D_8003BD00->unk39C->unk1C[2];
            if (D_8003BD00->unk39C->unk0 == 0) {
                goto ease;
            }
            D_8003BD00->unk39C->unk0 = 0;
            goto walk;
        }
        if (D_8003BD00->unk39C->unk0 != 0) {
            D_8003BD00->unk39C->unk0 = 0;
            goto walk;
        }
        b.vx = D_8003BD00->unk39C->unk1C[0] + ((b.vx - D_8003BD00->unk39C->unk1C[0]) >> (u16)D_8003BD00->unk39C->unkE);
        b.vy = D_8003BD00->unk39C->unk1C[1] + ((b.vy - D_8003BD00->unk39C->unk1C[1]) >> (u16)D_8003BD00->unk39C->unkE);
        b.vz = D_8003BD00->unk39C->unk1C[2] + ((b.vz - D_8003BD00->unk39C->unk1C[2]) >> (u16)D_8003BD00->unk39C->unkE);
    ease:
        v.vx = D_8003BD00->unk39C->unk1C[4] + ((v.vx - D_8003BD00->unk39C->unk1C[4]) >> 1);
        v.vy = D_8003BD00->unk39C->unk1C[5] + ((v.vy - D_8003BD00->unk39C->unk1C[5]) >> 1);
        v.vz = D_8003BD00->unk39C->unk1C[6] + ((v.vz - D_8003BD00->unk39C->unk1C[6]) >> 1);
    walk:
        n = 6;
        do {
            box[0].vx = b.vx - 0x3C;
            box[0].vy = b.vy - 0x3C;
            box[0].vz = b.vz - 0x3C;
            box[1].vx = b.vx + 0x3C;
            box[1].vy = b.vy + 0x3C;
            box[1].vz = b.vz + 0x3C;
            if (func_8006DB4C((s32)box, 0, &hit, 0, 7) == NULL) {
                break;
            }
            n--;
            b.vx += hit.vx >> 2;
            b.vy += hit.vy >> 2;
            b.vz += hit.vz >> 2;
        } while (n != 0);
    }
    out->vx = D_8003BD00->unk39C->unk1C[0] = b.vx;
    out->vy = D_8003BD00->unk39C->unk1C[1] = b.vy;
    out->vz = D_8003BD00->unk39C->unk1C[2] = b.vz;
    out[1].vx = D_8003BD00->unk39C->unk1C[4] = v.vx;
    out[1].vy = D_8003BD00->unk39C->unk1C[5] = v.vy;
    out[1].vz = D_8003BD00->unk39C->unk1C[6] = v.vz;
    D_8003BD00->unk39C->unk34++;
}

/* MOA fdat207 func_80089608 */
void func_8007FCF8(void) {
    Elem800835A0 *p = D_801DA47C;
    s32 i = 0x100;

    D_800893EA = D_8008ADE8[D_8008F5B0.unk0];
    do {
        p->unk6 = -1;
        p++;
    } while (--i);
}

/* PP fdat202 func_800810D8: over the two actors, each one's shot at the other arms its player's alarm. */
void func_8007FD44(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3, u16 *arg4) {
    void (**v)();

    if ((u8 *)arg1 >= (u8 *)D_801D80E0 && (u8 *)arg1 <= (u8 *)&D_801D80E0[1]) {
        if ((u8 *)arg1 != (u8 *)D_801D80E0 && (arg0 & 0x7FFFFFFF) == ((s32)D_801D80E0 & 0x7FFFFFFF)) {
            D_800424E8.unk24C = 0x28;
        }
        if ((u8 *)arg1 != (u8 *)&D_801D80E0[1] && (arg0 & 0x7FFFFFFF) == ((s32)&D_801D80E0[1] & 0x7FFFFFFF)) {
            ((PPlayer *)((u8 *)&D_800424E8 + 0x3A8))->unk24C = 0x28;
        }
        func_800718D0((u8 *)arg1, (s32)arg2, (s32)arg3, (s32)arg4);
    } else if ((u8 *)arg1 >= (u8 *)D_801D1618 && (u8 *)arg1 <= (u8 *)D_801D1618 + 0x67CC) {
        v = *(void (***)())((u8 *)arg1 + 0x14);
        if (v != NULL && v[1] != NULL) {
            v[1](arg1, arg2, arg3, arg4, *(u16 *)((u8 *)arg2 + 2));
        }
    } else if ((u8 *)arg1 >= (u8 *)D_801B46F0_s.area
               && (u8 *)arg1 <= (u8 *)&D_801B46F0_s.area[D_801B46F0_s.count - 1]) {
        v = *(void (***)())((u8 *)arg1 + 0x2C);
        if (v != NULL && v[1] != NULL) {
            v[1](arg1, 0x8000, 0, arg2, arg3, arg4);
        }
    }
}

/* MOA fdat208 func_800896E8 */
s32 func_8007FEC8(EffHead8008B934 *arg0, s32 arg1, s32 arg2, s32 arg3, Hit *arg4, s32 *arg5, u32 *arg6,
                  s32 arg7) {
    SVECTOR aim;
    SVECTOR d;
    Hit hit;
    s32 score;
    void *t;
    s32 bit;
    s32 k;
    u32 w;

    t = func_8006A620(arg0->unk8, &arg0->pos, arg1, arg2, (s32)&score);
    hit.flags = arg4->flags;
    while (t != NULL) {
        if ((PActor *)t >= D_801D80E0 && (PActor *)t <= &D_801D80E0[1]) {
            bit = 1 << ((PActor *)t - D_801D80E0);
            if (arg7 & bit) {
                goto next;
            }
            arg7 |= bit;
        }
        if (func_80070890(t, &aim) != 0) {
            d.vx = aim.vx - arg0->pos.vx;
            d.vy = aim.vy - arg0->pos.vy;
            d.vz = aim.vz - arg0->pos.vz;
            w = *arg6;
            func_80083BE0((s32)t, (Sub8004DE88 *)&aim, w & 0x3FF, (w >> 10) & 0xFF, (w >> 18) & 0x1F, 1);
            func_80083088(0, &aim, arg5);
        }
        k = 0x1000 - (func_80029760(score) << 12) / arg3;
        hit.val = (arg4->val * k) >> 12;
        hit.unk4 = (arg4->unk4 * k) >> 12;
        func_8007FD44(arg0->unk8, (s32)t, (s16 *)&hit, (s16 *)&d, (u16 *)&aim);
    next:
        t = func_8006A3A0((s32)&score);
    }
    return arg7;
}

/* AC1 fdat202 func_80083928 */
void func_800800C0(Obj80083928 *arg0) {
    u8 count;

    count = arg0->unk21;
    if ((count % arg0->unk1E) == 0) {
        func_80083F88(arg0->unk8, arg0, arg0->unk18, arg0->unk1F, count == arg0->unk20);
    }
    arg0->unk21++;
}

/* AC1 fdat202 func_8008399C */
void func_80080130(EObj8008399C *o, Vec3s *pos, s32 n, s32 kind, s32 every, s32 last) {
    o->unk6 = 1;
    o->pos = *pos;
    o->kind = kind;
    o->count = 0;
    o->tick = func_800800C0;
    o->every = every;
    o->last = last;
    o->life = (n - 1) * every + 1;
    func_800800C0((void *)o);
}

/* AC1 fdat202 func_80083A10 */
void func_800801A4(EObj80083A10 *o) {
    SVECTOR d;
    s32 g;
    s32 n;

    if (o->vel.pad >= 0x100) {
        goto slow;
    }
    if (o->h.life < 2) {
        if (o->unk2E == 0) {
            goto end;
        }
        d.vx = o->unk28.x - o->h.pos.vx;
        d.vy = o->unk28.y - o->h.pos.vy;
        d.vz = o->unk28.z - o->h.pos.vz;
        g = func_8006A2B4(o->h.unk8, (s32)o, (s32)&d, (Sub8004DE88 *)&o->unk28);
        if (g != 0) {
            goto hit;
        }
    burst:
        if (o->unk2E != 0) {
            if (o->unk2E == 2) {
                n = ((u32)o->unk30 >> 17) & 0x3FF;
                func_800834BC(0, (Sub8004DE88 *)&o->unk28, 0x28, n, n << 2, n >> 4, n >> 2, -n >> 8, -n >> 3,
                              n >> 2, 0x41, NULL);
            } else {
                func_80083088(0, (Obj800895B0 *)&o->unk28, &o->unk30);
            }
            o->h.pos = *(SVECTOR *)&o->unk28;
            o->h.area = func_8006B40C(o->h.area, (Obj800895B0 *)o);
            func_80083BE0(o->unk38, (Sub8004DE88 *)&o->unk28, o->unk34 & 0x3FF, ((u32)o->unk34 >> 10) & 0xFF,
                          ((u32)o->unk34 >> 18) & 0x1F, 1);
            func_8007FD44(o->h.unk8, o->unk38, &o->pos.x, &o->vel.vx, (Sub8004DE88 *)&o->unk28);
        }
    end:
        o->h.life = o->unk1E - o->vel.pad;
        o->vel.pad = o->h.life + 0x100;
        goto slow;
    }
    g = func_8006A2B4(o->h.unk8, (s32)o, (s32)&o->vel, (Sub8004DE88 *)&o->unk28);
    if (g != 0) {
    hit:
        func_80083BE0(g, (Sub8004DE88 *)&o->unk28, o->unk34 & 0x3FF, ((u32)o->unk34 >> 10) & 0xFF,
                      ((u32)o->unk34 >> 18) & 0x1F, 1);
        func_8007FD44(o->h.unk8, g, &o->pos.x, &o->vel.vx, (Sub8004DE88 *)&o->unk28);
        goto burst;
    }
    if (o->vel.pad == 0) {
        o->unkB8.vx += o->vel.vx;
        o->unkB8.vy += o->vel.vy;
        o->unkB8.vz += o->vel.vz;
    } else {
        o->vel.pad--;
    }
    o->h.pos.vx += o->vel.vx;
    o->h.pos.vy += o->vel.vy;
    o->h.pos.vz += o->vel.vz;
    o->h.area = func_8006B40C(o->h.area, (Obj800895B0 *)o);
    return;
slow:
    if (o->vel.pad > 0x100) {
        o->unkB8.vx += o->vel.vx;
        o->unkB8.vy += o->vel.vy;
        o->unkB8.vz += o->vel.vz;
        o->vel.pad--;
    }
}

/* AC1 fdat202 func_80083D38 */
void func_800804C4(EObj80083D38 *o) {
    SVECTOR d;
    s32 g;
    s32 n;

    if (o->h.life < 2) {
        if (o->unk2E == 0) {
            goto end;
        }
        d.vx = o->unk28.x - o->h.pos.vx;
        d.vy = o->unk28.y - o->h.pos.vy;
        d.vz = o->unk28.z - o->h.pos.vz;
        g = func_8006A2B4(o->h.unk8, (s32)o, (s32)&d, (Sub8004DE88 *)&o->unk28);
        if (g != 0) {
            goto hit;
        }
    burst:
        if (o->unk2E != 0) {
            if (o->unk2E == 2) {
                n = ((u32)o->unk30 >> 17) & 0x3FF;
                func_800834BC(0, (Sub8004DE88 *)&o->unk28, 0x28, n, n << 2, n >> 4, n >> 2, -n >> 8, -n >> 3,
                              n >> 2, 0x41, NULL);
            } else {
                func_80083088(0, (Obj800895B0 *)&o->unk28, &o->unk30);
            }
            func_80083BE0(o->unk38, (Sub8004DE88 *)&o->unk28, o->unk34 & 0x3FF, ((u32)o->unk34 >> 10) & 0xFF,
                          ((u32)o->unk34 >> 18) & 0x1F, 1);
            func_8007FD44(o->h.unk8, o->unk38, &o->pos.x, &o->vel.vx, (Sub8004DE88 *)&o->unk28);
        }
    end:
        o->h.life = 0;
        return;
    }
    g = func_8006A2B4(o->h.unk8, (s32)o, (s32)&o->vel, (Sub8004DE88 *)&o->unk28);
    if (g != 0) {
    hit:
        func_80083BE0(g, (Sub8004DE88 *)&o->unk28, o->unk34 & 0x3FF, ((u32)o->unk34 >> 10) & 0xFF,
                      ((u32)o->unk34 >> 18) & 0x1F, 1);
        func_8007FD44(o->h.unk8, g, &o->pos.x, &o->vel.vx, (Sub8004DE88 *)&o->unk28);
        goto burst;
    }
    func_800833F8(0, (s32)o, o->unkB8, o->unkBA, o->unkBA >> 8, o->unk1E, o->unkBA >> 3);
    o->h.pos.vx += o->vel.vx;
    o->h.pos.vy += o->vel.vy;
    o->h.pos.vz += o->vel.vz;
    o->h.area = func_8006B40C(o->h.area, (Obj800895B0 *)o);
}

/* MOA fdat209 func_80088BF8 */
s32 func_80080728(EffHead8008B934 *o, s32 n, s32 max, SVECTOR *vel, SVECTOR *dir, Sub8004DE88 *hit) {
    SVECTOR old;
    SVECTOR acc;
    u8 unused[8];
    s32 seg[6];
    s32 len;
    Target *t;
    s32 g;

    if (n == 0) {
        acc = D_8003BCA4;
    } else {
        func_80014D44(dir, n, &acc);
    }
    do {
        *dir = acc;
    } while (0);
    vel->vx += acc.vx;
    vel->vy += acc.vy;
    vel->vz += acc.vz;
    len = func_8001537C(vel->vx, vel->vy, vel->vz);
    if (max < len) {
        vel->vx = vel->vx * max / len;
        vel->vy = vel->vy * max / len;
        vel->vz = vel->vz * max / len;
    }
    old = o->pos;
    o->pos.vx += vel->vx;
    o->pos.vy += vel->vy;
    o->pos.vz += vel->vz;
    seg[0] = old.vx;
    seg[1] = old.vy;
    seg[2] = old.vz;
    seg[3] = o->pos.vx;
    seg[4] = o->pos.vy;
    seg[5] = o->pos.vz;
    t = func_8006D1F8(seg, hit, 6);
    if (t != NULL) {
        return (s32)t->unk4;
    }
    do {
        g = func_8006A2B4(o->unk8, (s32)&old, (s32)vel, hit);
    } while (0);
    if (g == 0) {
        o->area = func_8006B40C(o->area, (Obj800895B0 *)o);
        return 0;
    }
    return g;
}

/* MOA fdat207 func_8008A254 */
void func_8008097C(TrailEff *o, TrailSpec *p, SVECTOR *out, s32 arg3, SVECTOR *vel) {
    TrailEff *last;
    SVECTOR *lv;

    vel->vx = -vel->vx;
    vel->vy = -vel->vy;
    vel->vz = -vel->vz;
    last = o->last;
    if (last == NULL) {
        lv = vel;
    } else {
        lv = &last->vel;
        *out = last->h.pos;
        if (o < last) {
            out->vx += lv->vx;
            out->vy += lv->vy;
            out->vz += lv->vz;
        }
    }
    o->last = func_80082F38(0, o, out, p->unk4, p->unk6, &p->col, &p->col2, vel, lv, o->h.area);
    o->last->h.life = p->col.cd;
}

/* MOA fdat207 func_8008A368 */
void func_80080A90(EObj80084314 *o, SVECTOR *aim, SVECTOR *out) {
    SVECTOR d;
    SVECTOR p;
    HomingKind *row;

    row = &D_8008A888[o->kind];
    d.vx = aim->vx - o->aim.vx;
    d.vy = aim->vy - o->aim.vy;
    d.vz = aim->vz - o->aim.vz;
    o->aim = *aim;
    func_80015C18((SVECTOR *)o, NULL, row->unkE, aim, &d, &p, NULL, row->unk14);
    p.vx -= o->h.pos.vx;
    p.vy -= o->h.pos.vy;
    p.vz -= o->h.pos.vz;
    func_800154D8(p.vx, p.vy, p.vz, out);
}

void func_80080BAC(EObj80084314 *o) {
    SVECTOR old;
    SVECTOR tp;
    SVECTOR ang;
    SVECTOR v;
    SVECTOR hit;
    SVECTOR d;
    ShotRec t;
    SVECTOR r;
    HomingKind *k;
    s32 trail;
    s32 mode;
    s32 i;
    s32 n;
    void *g;

    mode = 1;
    if (o->kind == 5) {
        mode = 2;
        o->unk3E &= ~2;
    }
    k = &D_8008A888[o->kind];
    if (o->unk38 == 10) {
        o->h.unk8 &= 0x7FFFFFFF;
    }
    if (o->unk38 >= k->unk0) {
        o->rot.vx = func_80013D28(o->rot.vx, 0x400, 0x10);
        goto rise;
    }
    if (o->unk38 < o->unk3A) {
        if (o->kind == 4) {
            trail = 0;
            if (o->unk38 == 0) {
                func_8004B4BC(2, (Sub8004DE88 *)o, 0x6E, 0);
            } else {
                func_8004B164(0xC, ((Elem800835A0 *)o - D_801DA47C) + 0x2000, (SVECTOR *)o, &o->dir, 0x3C, 0xFA0,
                              0x10CC, 0, 0x1F4);
            }
            if (func_80070890(o->target, &tp) != 0) {
                func_80080A90(o, &tp, &ang);
                goto turn;
            }
        }
    rise:
        mode = 0;
        trail = 0;
        o->dir.vy += 8;
        if (o->dir.vy > k->unkE) {
            o->dir.vy = k->unkE;
        }
        goto move;
    }
    if (o->unk38 == o->unk3A) {
        if (o->rot.pad != 0) {
            func_8004B4BC(2, (Sub8004DE88 *)o, 0x6E, 0);
        }
    } else {
        func_8004B164(0xC, ((Elem800835A0 *)o - D_801DA47C) + 0x2000, (SVECTOR *)o, &o->dir, 0x3C, 0xFA0, 0x10CC, 0,
                      0x1F4);
    }
    if (o->unk38 == o->unk3A + 6 && o->kind == 3) {
        for (i = 3; i != -1; i--) {
            r = o->rot;
            if (i < 2) {
                r.vy = (r.vy + 0x1C0) % 0x1000;
            } else {
                r.vy = (r.vy - 0x1C0) % 0x1000;
            }
            if (i & 1) {
                r.vx = (r.vx - 0x200) % 0x1000;
            }
            d = o->dir;
            ((EObj80084314 *)func_80082B6C(o->h.unk8, &o->pos, (s32)o, &r, &d, 0x30, 0, 1, o->target))->rot.pad = 0;
        }
        o->h.life = 0;
        return;
    }
    trail = k->trail;
    if (func_80070890(o->target, &tp) != 0 && !(o->unk3E & 2)) {
        func_80080A90(o, &tp, &ang);
        if (func_800152D4(o->rot.vx, ang.vx, k->cone) != 0 && func_800152D4(o->rot.vy, ang.vy, k->cone) != 0) {
            o->unk3E |= 1;
        } else if (o->unk3E & 1) {
            o->unk3E |= 2;
        }
    } else {
        ang.vx = o->rot.vx;
        ang.vy = o->rot.vy;
        if (func_8002CC30() < 0xCCD) {
            ang.vx += (func_8002CC30() & 0x3F) - 0x20;
            ang.vy += (func_8002CC30() & 0x3F) - 0x20;
        }
    }
turn:
    o->rot.vx = func_80013D28(o->rot.vx, ang.vx, k->turn);
    o->rot.vy = func_80013D28(o->rot.vy, ang.vy, k->turn);
    ang.vx = -o->rot.vx;
    ang.vy = o->rot.vy;
    func_8001516C(&ang, &v);
move:
    old = o->h.pos;
    g = (void *)func_80080728(&o->h, trail, k->unkE, &o->dir, &v, (Sub8004DE88 *)&hit);
    if (g != NULL) {
        func_80083BE0((s32)g, (Sub8004DE88 *)&hit, k->unk24 & 0x3FF, ((u32)k->unk24 >> 10) & 0xFF,
                      ((u32)k->unk24 >> 18) & 0x1F, 1);
        func_8007FD44(o->h.unk8, (s32)g, &o->pos.x, &o->dir.vx, (Sub8004DE88 *)&hit);
        if ((Target *)g >= D_801CC6FC && (Target *)g <= &D_801CC6FC[255] && (((Target *)g)->obj->flags & 1)) {
            n = ((u32)k->spark >> 17) & 0x3FF;
            func_800835F4(0, &hit, n >> 2, k->unk16, 0x28, n >> 2, (n >> 2) << 2, n >> 3, (n >> 2) << 1,
                          0x40);
        }
        func_80083088(0, &hit, &k->spark);
        if (o->kind >= 2 && o->kind < 8) {
            t = *(ShotRec *)&o->pos;
            t.unk2 >>= 3;
            t.unk4 >>= 2;
            if (o->kind == 5) {
                func_80083F88(o->h.unk8, (void *)&hit, (s16 *)&t, 0x12, 1);
            } else {
                func_80083F88(o->h.unk8, (void *)&hit, (s16 *)&t, 5, 1);
            }
        }
        if (mode == 1) {
            func_8008097C((TrailEff *)o, (TrailSpec *)k, &old, (s32)&hit, &v);
        }
        o->h.life = 0;
    } else {
        if (o->h.life == 0) {
            func_80083088(0, o, &k->spark);
            o->h.life = 0;
        }
        if (mode != 0) {
            o->blink = o->blink == 0;
            if (mode == 1) {
                ((EffHead *)func_80082170(0, (s32)o, k->unk8, k->unkA, 0, o->h.area))->life = 0;
                if (D_801D8030.unk23AC & 1) {
                    func_8008097C((TrailEff *)o, (TrailSpec *)k, &old, (s32)o, &v);
                }
                if ((D_801D8030.unk23AC & 7) == 0) {
                    func_80086BA0(o->target, 1, o->h.unk8 | 0x80000000);
                }
            }
        } else {
            o->blink = 0;
        }
    }
    o->unk38++;
}

/* MOA fdat209 func_8008985C */
void func_80081394(SVECTOR *v, s32 h, s32 vert, SVECTOR *out) {
    s32 x;
    s32 y;
    s32 z;
    s32 n;
    s32 m;

    x = abs(v->vx);
    y = abs(v->vy);
    z = abs(v->vz);
    if (x < z) {
        x = z;
    }
    n = (x >> 1) / h;
    m = y / vert;
    if (n < m) {
        n = m;
    }
    n++;
    out->pad = n;
    out->vx = v->vx / n;
    out->vy = v->vy / n;
    out->vz = v->vz / n;
}

/* MOA fdat209 func_8008991C */
s32 func_80081454(EffHead *o, SVECTOR *move, SVECTOR *step, s32 w, s32 h) {
    SVECTOR box[2];
    SVECTOR c;
    s32 n;
    s32 r;

    box[0].vx = o->pos.vx - w;
    box[0].vz = o->pos.vz - w;
    box[0].vy = o->pos.vy - (h >> 1);
    box[1].vx = o->pos.vx + w;
    box[1].vz = o->pos.vz + w;
    box[1].vy = o->pos.vy + (h >> 1);
    c = o->pos;
    c.vy += h >> 1;
    n = step->pad;
    do {
        box[0].vx += step->vx;
        box[1].vx += step->vx;
        c.vx += step->vx;
        box[0].vy += step->vy;
        box[1].vy += step->vy;
        c.vy += step->vy;
        box[0].vz += step->vz;
        box[1].vz += step->vz;
        c.vz += step->vz;
        if (func_8006DB4C((s32)box, (s32)step, NULL, -1, 6) != 0) {
            r = -1;
            goto hit;
        }
        r = func_8006A338((Elem80074728 *)o->unk8, (s32)&c, w, h);
        if (r != 0) {
        hit:
            o->pos = c;
            o->pos.vy -= h >> 1;
            return r;
        }
    } while (--n != 0);
    o->pos.vx += move->vx;
    o->pos.vy += move->vy;
    o->pos.vz += move->vz;
    o->area = func_8006B40C(o->area, (Obj800895B0 *)o);
    return 0;
}

/* AC1 fdat202 func_80084DAC */
void func_8008169C(EObj80084DAC *o) {
    u8 unused[0x28]; /* retail keeps a 0x28-byte frame it never touches */
    ShotKind *k;

    o->blink = o->blink == 0;
    k = &D_8008AA40[o->kind];
    if (func_80081454(&o->h, &o->unk1E, &o->unk26, k->unk0, k->unk2) != 0) {
    hit:
        func_8004B3E8(7, NULL, (void *)o, 0x7F, 0x2EE0, 0x36B0, 0);
        o->h.unk8 &= 0x7FFFFFFF;
        func_80080130((void *)o, &o->pos, k->unk6, k->unk7, k->unk8, 0);
        return;
    }
    if (o->h.life == 0) {
        goto hit;
    }
    func_80053E8C(0, (void *)o, 0, o->h.area, 0xFFFF, k->unk9, k->unk4);
    ((EffHead *)func_80082170(0, (void *)o, 0x23, 0x1F4, 0, o->h.area))->life = 0;
}

/* AC1 fdat202 func_80084EE0 */
void func_800817CC(EObj80084EE0 *o) {
    u8 unused[8]; /* retail keeps 8 bytes here it never touches */
    SVECTOR w;
    ShotRec t;
    s32 spec;
    s32 g;
    s32 n;
    s32 r;

    o->unkBC += 0x80;
    if (o->h.life == 0 && o->unk26.pad != 0) {
        goto burst;
    }
    g = func_8006A2B4(o->h.unk8, (s32)o, (s32)&o->dir, (Sub8004DE88 *)&o->unk26);
    if (g != 0) {
        func_80083BE0(g, (Sub8004DE88 *)&o->unk26, o->unk34 & 0x3FF, ((u32)o->unk34 >> 10) & 0xFF,
                      ((u32)o->unk34 >> 18) & 0x1F, 1);
        func_8007FD44(o->h.unk8, g, &o->pos.x, &o->dir.vx, (Sub8004DE88 *)&o->unk26);
        func_80083BE0(o->unk38, (Sub8004DE88 *)&o->unk26, o->unk34 & 0x3FF, ((u32)o->unk34 >> 10) & 0xFF,
                      ((u32)o->unk34 >> 18) & 0x1F, 1);
        t = *(ShotRec *)&o->pos;
        t.unk2 >>= 3;
        t.unk4 >>= 2;
        func_80083F88(0, (Obj80083928 *)&o->unk26, (s16 *)&t, 5, 1);
    burst:
        spec = o->unk30;
        func_80083088(0, (Obj800895B0 *)o, &spec);
        spec |= 0xF8001C00;
        n = 4;
        do {
            w.vx = o->h.pos.vx + func_80015774(1000) - 500;
            w.vy = o->h.pos.vy + func_80015774(1000) - 500;
            r = func_80015774(1000);
            spec = (spec & ~0x1E000) | ((n * 2 & 0xF) << 13);
            w.vz = o->h.pos.vz + r - 500;
            func_80083088(0, (Obj800895B0 *)&w, &spec);
        } while (--n != 0);
        o->h.life = 0;
        return;
    }
    o->h.pos.vx += o->dir.vx;
    o->h.pos.vy += o->dir.vy;
    o->h.pos.vz += o->dir.vz;
    o->h.area = func_8006B40C(o->h.area, (Obj800895B0 *)o);
    if (o->unkBE != 0) {
        func_80082170(0, (Obj80085580 *)o, 0x24, 0xB4, 100, o->h.area)->unk12 = 0;
        func_80082170(0, (Obj80085580 *)o, 0x24, 0xDC, 100, o->h.area)->unk12 = 0;
    } else if (!(o->h.life & 3)) {
        func_80083088(0, (Obj800895B0 *)o, &D_8008AE38);
    }
}

/* AC1 fdat202 func_800851A8 */
void func_80081A90(Obj800851A8 *arg0) {
    arg0->unk0 += arg0->unk1C;
    arg0->unk2 += arg0->unk1E;
    arg0->unk4 += arg0->unk20;
    arg0->unkB8 += arg0->unk24;
    arg0->unkBA += arg0->unk26;
    arg0->unkBC += arg0->unk28;
    arg0->unkC0 += arg0->unk18;
    arg0->unkC1 += arg0->unk19;
    arg0->unkC2 += arg0->unk1A;
}

/* AC1 fdat202 func_8008523C */
void func_80081B24(Spark *s) {
    SparkKind *k;

    if (s->delay == 0) {
        s->h.pos.pad = 0;
        k = (SparkKind *)&D_8008A850[s->kind];
        if (s->col != 7) {
            func_80053E8C(0, (void *)s, 0, s->h.area, D_80089FF4[s->col].cd, (u8 *)&D_80089FF4[s->col],
                          (k->sizes[s->frame] * s->unkBA) >> 10);
        }
        s->frame += s->step;
        s->unkB8 += s->step;
    } else {
        s->delay--;
    }
}

/* AC1 fdat202 func_80085328 */
void func_80081C14(EObj80085328 *o) {
    o->unkBA = (o->scale * o->size) >> 12;
    o->size += o->grow;
    if (o->size <= 0) {
        o->life = 0;
    } else {
        o->grow += D_8008ADE0[o->row].accel;
    }
}

/* AC1 fdat202 func_80085394 */
void func_80081C80(Obj80085394 *arg0) {
    arg0->unkBA += arg0->unk18;
    arg0->unk18 += arg0->unk1A;
    if ((s16)arg0->unkBA <= arg0->unk1C) {
        arg0->unk12 = 0;
    }
}

/* AC1 fdat202 func_800853D4 */
void func_80081CBC(EObj80086C9C *o) {
    o->unkBC += o->unk1A;
    if (o->unkBC < o->unk20) {
    kill:
        o->h.life = 0;
        return;
    }
    o->unkBA += o->unk18;
    if (o->unkBA <= 0) {
        goto kill;
    }
    o->unk1A += o->unk1E;
    o->unk18 += o->unk1C;
}

/* AC1 fdat202 func_80085454 */
void func_80081D34(Obj80087A24 *arg0) {
    arg0->unkBE += arg0->unk1E;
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

/* AC1 fdat202 func_80085510 */
void func_80081DF0(Obj80085510 *arg0) {
    arg0->unk0 += arg0->unk18;
    arg0->unk2 += arg0->unk1A;
    arg0->unk4 += arg0->unk1C;
    arg0->unkC6 += arg0->unk20;
    arg0->unkC8 += arg0->unk22;
    arg0->unkCA += arg0->unk24;
    arg0->unk1A += 6;
}

/* AC1 fdat202 func_80085580 */
void func_80081E60(Obj80085580 *arg0) {
    u8 col[4];
    Elem80085580 *e;
    s32 t;
    s32 old;
    u16 pos;

    arg0->unkC4 += arg0->unk24;
    arg0->unkC6 += arg0->unk24;
    arg0->unkC8 += arg0->unk24;
    e = &D_8008AA50[arg0->unk2D];
    arg0->unkCC += e->unk26;
    arg0->unkCD += e->unk27;
    pos = arg0->unkC4;
    arg0->unkCE += e->unk28;
    arg0->unk24 += e->unk6;
    old = arg0->unk2A << 16;
    arg0->unk2A = pos;
    if (arg0->unk18 != 0) {
        arg0->unk20 = func_8007FEC8(arg0, old >> 18, (s16)pos >> 2, (s16)e->unk8 >> 2,
                                    &arg0->unk18, e->unkC, e->unk10, arg0->unk20);
    }
    if (arg0->unk26 > 0) {
        if (e->unk1D != 0xFF) {
            t = (arg0->unk12 << 12) / arg0->unk2C;
            func_80029CB0(e->unk1A, e->unk1E, t, 0x1000 - t, col);
            func_80053E8C(0, arg0, 0, arg0->unkE, 0xFFFF, col, arg0->unk26);
        }
        arg0->unk26 += arg0->unk28;
        arg0->unk28 += e->unk18;
        func_80082170(0, arg0, e->unk2C, arg0->unk26 >> 1, 0, arg0->unkE)->unk12 = 0;
    }
}

/* AC1 fdat202 func_80085764 */
void func_8008203C(Obj80085394 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    EffHead *o = (EffHead *)arg0;

    o->unk8 = arg1;
    o->pos = *(SVECTOR *)arg2;
    o->pos.pad = 0;
    o->unkC = -1;
    o->unk11 = 0xFF;
    o->kind = 0;
    o->life = -1;
    o->tick = NULL;
    if (arg3 == -1) {
        o->area = func_8006B40C(-1, (Obj800895B0 *)o);
    } else {
        o->area = arg3;
    }
}

/* AC1 fdat202 func_800857EC */
void func_800820C0(EObj800857EC *o, s32 a, s32 b, SVECTOR *v) {
    o->unk10 = 0;
    o->unkDC = 0;
    o->unkB8 = *v;
    o->unkC0 = a;
    o->unkC2 = b;
    o->unkC4 = o->unkC6 = o->unkC8 = 0;
}

/* AC1 fdat202 func_8008582C */
void func_80082100(EObj8008582C *o, s32 a, SVECTOR *p, SVECTOR *q, CVECTOR *c) {
    o->kind = 4;
    o->unkB8 = a;
    o->unkBA = 0;
    o->unkBC = *p;
    o->unkC4 = *q;
    o->unkCC = *c;
}

/* AC1 fdat202 func_8008589C */
Sub80085580 *func_80082170(s32 arg0, Obj80085580 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Obj80085394 *obj;

    obj = func_80086AFC(0);
    if (obj == &D_80089128) {
        return (Sub80085580 *)obj;
    }
    func_8008203C(obj, arg0, (s32)arg1, arg5);
    obj->unk10 = 2;
    obj->unkB8 = arg2;
    obj->unkBA = arg3;
    obj->unkBC = arg4;
    obj->unk14 = NULL;
    return (Sub80085580 *)obj;
}

/* AC1 fdat202 func_80085948 */
Obj80085394 *func_80082210(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, CVECTOR *arg6) {
    Obj80085394 *obj = func_80086AFC(0);

    if (obj == &D_80089128) {
        return obj;
    }
    func_8008203C(obj, arg0, arg1, arg5);
    obj->unk10 = 6;
    ((EObj80085948 *)obj)->unkBC = arg2;
    ((EObj80085948 *)obj)->unkBE = arg3;
    ((EObj80085948 *)obj)->unkC0 = arg4;
    ((EObj80085948 *)obj)->col = *arg6;
    obj->unk14 = NULL;
    return obj;
}

/* AC1 fdat202 func_80085A14 */
Obj80085394 *func_800822D0(s32 arg0, s32 arg1, SVECTOR *arg2, s32 arg3, Vec2s *arg4, s32 arg5) {
    Obj80085394 *obj = func_80086AFC(0);

    if (obj == &D_80089128) {
        return obj;
    }
    func_8008203C(obj, arg0, arg1, -1);
    obj->unk10 = 1;
    ((EObj80085A14 *)obj)->unkB8 = *arg2;
    ((EObj80085A14 *)obj)->unkC0 = *arg4;
    ((EObj80085A14 *)obj)->unkC4 = arg3;
    ((EObj80085A14 *)obj)->unkC6 = arg5;
    obj->unk14 = NULL;
    return obj;
}

/* AC1 fdat202 func_80085AFC */
s32 func_800823A8(void *o, SVECTOR *dir, SVECTOR *a, s32 b, s32 c, SVECTOR *out) {
    u8 unused[8]; /* retail keeps 8 bytes here it never touches */
    s32 seg[6];
    s32 len;
    s32 n;
    s32 hx;
    s32 hy;
    s32 hz;
    s32 m;
    s32 ax;
    s32 k;
    s32 num;
    s32 den;
    Target *t;

    len = func_80029760(dir->vx * dir->vx + dir->vy * dir->vy + dir->vz * dir->vz);
    if (len == 0) {
        ((EffHead *)o)->life = 0;
        return;
    }
    n = c / len + 1;
    seg[0] = ((EffHead *)o)->pos.vx;
    seg[1] = ((EffHead *)o)->pos.vy;
    seg[2] = ((EffHead *)o)->pos.vz;
    if (b != 0) {
        seg[0] -= (a->vx * b) >> 12;
        seg[1] -= (a->vy * b) >> 12;
        seg[2] -= (a->vz * b) >> 12;
    }
    if (c >= 0x3A99) {
        hx = dir->vx * n;
        hy = dir->vy * n;
        hz = dir->vz * n;
        seg[3] = ((EffHead *)o)->pos.vx + (hx >> 1);
        seg[4] = ((EffHead *)o)->pos.vy + (hy >> 1);
        seg[5] = ((EffHead *)o)->pos.vz + (hz >> 1);
        t = func_8006D1F8(seg, (Sub8004DE88 *)out, 6);
        if (t != NULL) {
            goto hit;
        }
        seg[0] = seg[3];
        seg[1] = seg[4];
        seg[2] = seg[5];
        seg[3] = ((EffHead *)o)->pos.vx + hx;
        seg[4] = ((EffHead *)o)->pos.vy + hy;
        seg[5] = ((EffHead *)o)->pos.vz + hz;
        t = func_8006D1F8(seg, (Sub8004DE88 *)out, 6);
        if (t != NULL) {
            goto hit;
        }
        goto miss;
    } else {
        seg[3] = ((EffHead *)o)->pos.vx + dir->vx * n;
        seg[4] = ((EffHead *)o)->pos.vy + dir->vy * n;
        seg[5] = ((EffHead *)o)->pos.vz + dir->vz * n;
        t = func_8006D1F8(seg, (Sub8004DE88 *)out, 6);
        if (t == NULL) {
            goto miss;
        }
    }
hit:
    if ((t->obj->flags & 1) == 0) {
        out->pad = 1;
    } else {
        out->pad = 2;
    }
    if (dir->vx < 0) {
        k = -dir->vx;
    } else {
        k = dir->vx;
    }
    m = k;
    ax = 0;
    if (dir->vy >= 0) {
        k = dir->vy;
    } else {
        k = -dir->vy;
    }
    if (m < k) {
        m = k;
        ax = 1;
    }
    if (dir->vz < 0) {
        k = -dir->vz;
    } else {
        k = dir->vz;
    }
    if (m < k) {
        num = out->vz - ((EffHead *)o)->pos.vz;
        den = dir->vz;
    div:
        ((EffHead *)o)->life = num / den;
        if (((EffHead *)o)->life < 0) {
            ((EffHead *)o)->life = 0;
        }
    } else if (ax != 0) {
        num = out->vy - ((EffHead *)o)->pos.vy;
        den = dir->vy;
        goto div;
    } else {
        num = out->vx - ((EffHead *)o)->pos.vx;
        den = dir->vx;
        goto div;
    }
    return (s32)t->unk4;
miss:
    out->pad = 0;
    ((EffHead *)o)->life = n;
    return 0;
}

/* AC1 fdat202 func_80085E98 */
Obj80085394 *func_80082740(s32 arg0, Vec3s *pos, SVECTOR *arg2, SVECTOR *dir, s32 speed, s32 arg5,
                           s32 arg6, CVECTOR *col, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12,
                           s32 jitter, s32 snd) {
    Obj80085394 *obj = func_80086AFC(1);
    SVECTOR v;
    s32 half;

    if (obj != &D_80089128) {
        func_8008203C(obj, arg0, (s32)arg2, -1);
        obj->unk10 = 1;
        ((EObj80083A10 *)obj)->unkB8 = *arg2;
        ((EObj80083A10 *)obj)->col = *col;
        ((EObj80083A10 *)obj)->unkC4 = arg6;
        ((EObj80083A10 *)obj)->unkC6 = arg8;
        func_800298C0(dir, &v);
        if (jitter != 0) {
            half = jitter >> 1;
            v.vx += (func_8002CC30() & jitter) - half;
            v.vy += (func_8002CC30() & jitter) - half;
            v.vz += (func_8002CC30() & jitter) - half;
        }
        ((EObj80083A10 *)obj)->vel.vx = (v.vx * speed) >> 12;
        ((EObj80083A10 *)obj)->vel.vy = (v.vy * speed) >> 12;
        ((EObj80083A10 *)obj)->vel.vz = (v.vz * speed) >> 12;
        ((EObj80083A10 *)obj)->pos = *pos;
        ((EObj80083A10 *)obj)->unk30 = *arg11;
        ((EObj80083A10 *)obj)->unk34 = *arg12;
        ((EObj80083A10 *)obj)->unk1E = ((EObj80083A10 *)obj)->vel.pad = arg9;
        ((EObj80083A10 *)obj)->unk2E = 0;
        if (arg9 == 0) {
            ((EObj80083A10 *)obj)->h.pos.pad = 1;
        }
        obj->unk14 = func_800801A4;
        ((EObj80083A10 *)obj)->unk38 = func_800823A8(obj, &((EObj80083A10 *)obj)->vel, &v, arg10, arg5,
                                                     (SVECTOR *)&((EObj80083A10 *)obj)->unk28);
        func_800801A4(obj);
        func_8004B4BC(snd, (Sub8004DE88 *)arg2, 0x5A, 0);
    }
    return obj;
}

/* AC1 fdat202 func_800860EC */
Obj80085394 *func_80082980(s32 arg0, Vec3s *pos, Sub8004DE88 *arg2, SVECTOR *dir, s32 speed, s32 arg5,
                           s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 *arg10, s32 *arg11, s32 jitter,
                           s32 snd) {
    Obj80085394 *obj = func_80086AFC(1);
    SVECTOR v;
    s32 half;

    if (obj != &D_80089128) {
        func_8008203C(obj, arg0, (s32)arg2, -1);
        obj->unk10 = 2;
        ((EObj80083D38 *)obj)->unkB8 = arg6;
        ((EObj80083D38 *)obj)->unkBA = arg7;
        ((EObj80083D38 *)obj)->unkBC = 100;
        func_800298C0(dir, &v);
        if (jitter != 0) {
            half = jitter >> 1;
            v.vx += (func_8002CC30() & jitter) - half;
            v.vy += (func_8002CC30() & jitter) - half;
            v.vz += (func_8002CC30() & jitter) - half;
        }
        ((EObj80083D38 *)obj)->vel.vx = (v.vx * speed) >> 12;
        ((EObj80083D38 *)obj)->vel.vy = (v.vy * speed) >> 12;
        ((EObj80083D38 *)obj)->vel.vz = (v.vz * speed) >> 12;
        ((EObj80083D38 *)obj)->pos = *pos;
        ((EObj80083D38 *)obj)->unk30 = *arg10;
        ((EObj80083D38 *)obj)->unk34 = *arg11;
        ((EObj80083D38 *)obj)->unk1E = arg8;
        ((EObj80083D38 *)obj)->unk2E = 0;
        obj->unk14 = func_800804C4;
        ((EObj80083D38 *)obj)->unk38 = func_800823A8(obj, &((EObj80083D38 *)obj)->vel, &v, arg9, arg5,
                                                     (SVECTOR *)&((EObj80083D38 *)obj)->unk28);
        func_800804C4(obj);
        func_8004B4BC(snd, arg2, 0x5A, 0);
    }
    return obj;
}

/* AC1 fdat202 func_800862E8 */
Obj80085394 *func_80082B6C(s32 arg0, Vec3s *pos, s32 arg2, SVECTOR *arg3, SVECTOR *dir, s32 arg5, s32 kind,
                           s32 arg7, void *target) {
    Obj80085394 *obj = func_80086AFC(1);

    if (obj == &D_80089128) {
        return obj;
    }
    func_8008203C(obj, arg0, arg2, -1);
    func_800820C0((EObj800857EC *)obj, arg5, 0, arg3);
    ((EObj80084314 *)obj)->dir = *dir;
    ((EObj80084314 *)obj)->pos = *pos;
    ((EObj80084314 *)obj)->kind = kind;
    ((EObj80084314 *)obj)->target = target;
    ((EObj80084314 *)obj)->unk30 = 0;
    ((EObj80084314 *)obj)->unk38 = 0;
    ((EObj80084314 *)obj)->unk3A = arg7;
    ((EObj80084314 *)obj)->unk3E = 0;
    func_80070890(target, &((EObj80084314 *)obj)->aim);
    ((EObj80084314 *)obj)->blink = func_8002CC30() & 1;
    ((EObj80084314 *)obj)->h.life = D_8008A888[kind].life;
    obj->unk14 = func_80080BAC;
    return obj;
}

/* AC1 fdat202 func_80086448 without its sound: fires a projectile of kind `kind` (ticked by func_8008169C) */
Obj80085394 *func_80082CBC(s32 arg0, Vec3s *pos, Sub8004DE88 *arg2, SVECTOR *arg3, SVECTOR *dir, s32 arg5,
                           s32 kind, s32 life) {
    Obj80085394 *obj = func_80086AFC(1);
    ShotKind *k;

    if (obj == &D_80089128) {
        return obj;
    }
    func_8008203C(obj, arg0, (s32)arg2, -1);
    func_800820C0((EObj800857EC *)obj, arg5, 0, arg3);
    ((EObj80084DAC *)obj)->unk1E = *dir;
    ((EObj80084DAC *)obj)->pos = *pos;
    ((EObj80084DAC *)obj)->kind = kind;
    ((EObj80084DAC *)obj)->h.life = life;
    ((EObj80084DAC *)obj)->blink = func_8002CC30() & 1;
    k = &D_8008AA40[kind];
    func_80081394(dir, k->unk0, k->unk2, &((EObj80084DAC *)obj)->unk26);
    obj->unk14 = func_8008169C;
    return obj;
}

/* AC1 fdat202 func_80086598 */
Obj80085394 *func_80082DF4(s32 arg0, Vec3s *pos, s32 *arg2, s32 *arg3, s32 arg4, SVECTOR *arg5, SVECTOR *dir,
                           s32 arg7, s32 arg8) {
    Obj80085394 *obj = func_80086AFC(1);

    if (obj == &D_80089128) {
        return obj;
    }
    func_8008203C(obj, arg0, arg4, -1);
    func_800820C0((EObj800857EC *)obj, arg7, 0, arg5);
    ((EObj80084EE0 *)obj)->blink = func_8002CC30() & 1;
    ((EObj80084EE0 *)obj)->unkBE = arg7 != 0x37;
    ((EObj80084EE0 *)obj)->pos = *pos;
    ((EObj80084EE0 *)obj)->unk30 = *arg2;
    ((EObj80084EE0 *)obj)->unk34 = *arg3;
    ((EObj80084EE0 *)obj)->dir.pad = 0;
    ((EObj80084EE0 *)obj)->dir = *dir;
    ((EObj80084EE0 *)obj)->unk38 = func_800823A8(obj, &((EObj80084EE0 *)obj)->dir, 0, 0, arg8,
                                                 &((EObj80084EE0 *)obj)->unk26);
    obj->unk14 = func_800817CC;
    return obj;
}

/* AC1 fdat202 func_800866F0 */
void *func_80082F38(s32 arg0, void *arg1, SVECTOR *arg2, s32 arg3, s32 arg4, CVECTOR *arg5,
                    CVECTOR *arg6, SVECTOR *arg7, SVECTOR *arg8, s32 arg9) {
    Obj80085394 *obj = func_80086AFC(0);

    if (obj == &D_80089128) {
        return obj;
    }
    func_8008203C(obj, arg0, (s32)arg1, arg9);
    obj->unk10 = 1;
    ((TrailSeg *)obj)->unkB8 = *arg2;
    ((TrailSeg *)obj)->unkC4 = arg3;
    ((TrailSeg *)obj)->unkC6 = arg4;
    ((TrailSeg *)obj)->col2 = *arg5;
    ((TrailSeg *)obj)->col = *arg6;
    ((TrailSeg *)obj)->vel = *arg7;
    ((TrailSeg *)obj)->unk24 = *arg8;
    obj->unk14 = func_80081A90;
    return obj;
}

/* MOA fdat207 func_8008CA14 on AC1's spark (Obj80086854) */
/* AC1 fdat202 func_80086854: spawns a kind-2 spark (ticked by func_80081B24) from the packed word *arg2: bits 0-2
   its kind (7: none), 3-4 its step, 5-9 its life, 10-12 its colour, 13-16 its delay, 17-26 its scale, 27-31 the
   sound to play at it (0x1F: none). */
EObj8008BA68 *func_80083088(s32 arg0, void *arg1, s32 *arg2) {
    Obj80086854 *obj;
    Elem80086854 *e;
    Sub80086854 *kind;

    if ((*arg2 & 7) == 7) {
        return (EObj8008BA68 *)&D_80089128;
    }
    obj = (Obj80086854 *)func_80086AFC(0);
    if (obj == (Obj80086854 *)&D_80089128) {
        return (EObj8008BA68 *)&D_80089128;
    }
    if (((u32)*arg2 >> 27) != 0x1F) {
        e = &D_8008A814[(u32)*arg2 >> 27];
        func_8004B4BC(e->unk0, (Sub8004DE88 *)arg1, e->unk4, e->unk6);
    }
    kind = &D_8008A850[*arg2 & 7];
    func_8008203C((Obj80085394 *)obj, arg0, (s32)arg1, -1);
    obj->unk10 = 2;
    obj->unkB8 = kind->unk0;
    obj->unk18 = ((SparkWord *)arg2)->kind;
    obj->unkBA = ((SparkWord *)arg2)->scale;
    obj->unkBC = 100;
    obj->unk1B = ((SparkWord *)arg2)->col;
    obj->unk19 = ((SparkWord *)arg2)->step;
    obj->unk1C = ((SparkWord *)arg2)->delay;
    obj->unk12 = ((SparkWord *)arg2)->life + obj->unk1C - 1;
    if (obj->unk1C != 0) {
        obj->unk6 = 1;
    }
    obj->unk14 = func_80081B24;
    obj->unk1A = 0;
    return (EObj8008BA68 *)obj;
}

/* MOA fdat209 func_8008B7B8 */
void func_80083234(s32 arg0, SVECTOR *pos, s32 spread, s32 n, s32 *spec) {
    SVECTOR v;
    s32 spec2;
    s32 d = spread * 2;

    if (n == 0) {
        return;
    }
    func_80083088(arg0, (void *)pos, spec);
    if (n > 0) {
        spec2 = *spec | 0xF8001C00;
        do {
            v.vx = pos->vx + func_80015774(d) - spread;
            v.vy = pos->vy + func_80015774(d) - spread;
            v.vz = pos->vz + func_80015774(d) - spread;
            func_80083088(arg0, (void *)&v, &spec2);
        } while (--n != 0);
    }
}

/* AC1 fdat202 func_80086AD8 */
Obj80085394 *func_80083318(s32 arg0, s32 arg1, s32 arg2, s32 row, s32 scale) {
    Obj80085394 *obj = func_80086AFC(0);
    EffGrow *g;

    if (obj != &D_80089128) {
        func_8008203C(obj, arg0, arg1, -1);
        obj->unk10 = 2;
        g = &D_8008ADE0[row];
        ((EObj80085328 *)obj)->unkB8 = arg2;
        ((EObj80085328 *)obj)->unkBA = 0;
        ((EObj80085328 *)obj)->unkBC = 0;
        ((EObj80085328 *)obj)->unk18 = 0;
        ((EObj80085328 *)obj)->scale = scale;
        ((EObj80085328 *)obj)->row = row;
        ((EObj80085328 *)obj)->size = g->size;
        ((EObj80085328 *)obj)->grow = g->grow;
        ((EObj80085328 *)obj)->life = g->life;
        ((EObj80085328 *)obj)->tick = func_80081C14;
        func_80081C14((void *)obj);
    }
    return obj;
}

/* AC1 fdat202 func_80086BC4 */
Obj80085394 *func_800833F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Obj80085394 *obj;

    obj = func_80086AFC(0);
    if (obj != &D_80089128) {
        func_8008203C(obj, arg0, arg1, -1);
        obj->unk10 = 2;
        obj->unkB8 = arg2;
        obj->unkBA = arg3;
        obj->unkBC = 0;
        obj->unk1C = arg6;
        obj->unk18 = arg4;
        obj->unk1A = arg5;
        obj->unk14 = func_80081C80;
        func_80081C80(obj);
    }
    return obj;
}

/* AC1 fdat202 func_80086C9C */
Obj80085394 *func_800834BC(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7,
                           s32 arg8, s32 arg9, s32 arg10, u8 *arg11) {
    Obj80085394 *obj = func_80086AFC(0);

    if (obj == &D_80089128) {
        return obj;
    }
    func_8008203C(obj, arg0, (s32)arg1, -1);
    if (arg10 != -1) {
        func_8004B3E8(arg10, arg11, arg1, (arg6 >> 3) + 0x32, 0x14D5, 0x1A0A, 0x10 - (arg6 >> 3));
    }
    obj->unk10 = 5;
    ((EObj80086C9C *)obj)->unkB8 = arg2;
    ((EObj80086C9C *)obj)->unkBA = arg3;
    ((EObj80086C9C *)obj)->unkBC = arg4;
    ((EObj80086C9C *)obj)->unkBE = 100;
    ((EObj80086C9C *)obj)->unk18 = arg5;
    ((EObj80086C9C *)obj)->unk1A = arg6;
    ((EObj80086C9C *)obj)->unk1C = arg7;
    ((EObj80086C9C *)obj)->unk1E = arg8;
    ((EObj80086C9C *)obj)->unk20 = arg9;
    obj->unk14 = func_80081CBC;
    return obj;
}

/* MOA fdat209 func_8008BB78 */
void func_800835F4(s32 arg0, SVECTOR *pos, s32 spread, s32 n, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8,
                   s32 snd) {
    SVECTOR v;
    s32 d;
    s32 a;
    s32 b;

    v.vy = pos->vy;
    d = spread * 2;
    while (--n != -1) {
        v.vx = pos->vx + func_80015774(d) - spread;
        v.vz = pos->vz + func_80015774(d) - spread;
        a = arg5 + func_80015774(arg7);
        b = arg6 + func_80015774(arg8);
        func_800834BC(arg0, (void *)&v, arg4, a, b, a >> 3, b >> 2, -a >> 6, -(b / ((func_8002CC30() & 7) + 0x1B)), b >> 2,
                      snd, NULL);
        snd = -1;
    }
}

/* AC1 fdat202 func_80086F20 */
Obj80085394 *func_80083738(s32 arg0, s32 arg1, s32 arg2, s32 angle, s32 rate, SVECTOR *vel, SVECTOR *acc,
                           CVECTOR *col, CVECTOR *dcol) {
    Obj80085394 *obj = func_80086AFC(0);

    if (obj == &D_80089128) {
        return obj;
    }
    func_8008203C(obj, arg0, arg1, -1);
    obj->unk10 = 6;
    ((EObj80085454 *)obj)->unkBC = arg2;
    ((EObj80085454 *)obj)->angle = angle;
    ((EObj80085454 *)obj)->unkC0 = 100;
    ((EObj80085454 *)obj)->col = *col;
    ((EObj80085454 *)obj)->vel = *vel;
    ((EObj80085454 *)obj)->vel.pad = rate;
    ((EObj80085454 *)obj)->acc = *acc;
    ((EObj80085454 *)obj)->dcol = *dcol;
    obj->unk14 = func_80081D34;
    return obj;
}

/* AC1 fdat202 func_80087070 */
Obj80085394 *func_80083874(s32 arg0, s32 arg1, SVECTOR *rot, Blk14 *arg3, SVECTOR *vel, SVECTOR *spin, s32 arg6,
                           s32 arg7) {
    Obj80085394 *obj = func_80086AFC(0);

    if (obj == &D_80089128) {
        return obj;
    }
    func_8008203C(obj, arg0, arg1, arg7);
    obj->unk10 = 3;
    ((EObj80085510 *)obj)->unkB8 = *arg3;
    ((EObj80085510 *)obj)->rot = *rot;
    ((EObj80085510 *)obj)->unkCE = arg6;
    ((EObj80085510 *)obj)->vel = *vel;
    ((EObj80085510 *)obj)->spin = *spin;
    obj->unk14 = func_80081DF0;
    return obj;
}

/* MOA fdat209 func_8008BF44 */
s32 func_800839C0(s32 arg0) {
    return ((func_8002CC30() * arg0) >> 15) - (arg0 >> 1);
}

/* MOA fdat209 func_8008BF7C */
void func_800839F8(u8 *r, u8 *g, u8 *b) {
    s32 cr = *r;
    s32 cg = *g;
    s32 cb = *b;
    s32 avg = (cr + cg + cb) / 3;
    s32 hi;
    s32 lo;

    if (cg < cr) {
        hi = cr;
        lo = cg;
    } else {
        hi = cg;
        lo = cr;
    }
    if (hi < cb) {
        hi = cb;
    }
    if (cb < lo) {
        lo = cb;
    }
    hi -= lo;
    *r = func_800839C0(hi) + avg;
    *g = func_800839C0(hi) + avg;
    *b = func_800839C0(hi) + avg;
}

/* MOA fdat209 func_8008C05C */
void func_80083AD8(u8 *r, u8 *g, u8 *b, u8 *a) {
    s32 cr = *r;
    s32 cg = *g;
    s32 cb = *b;
    s32 ca = *a;
    s32 avg = (cr + cg + cb + ca) >> 2;
    s32 hi;
    s32 lo;

    if (cg >= cr) {
        hi = cg;
        lo = cr;
    } else {
        hi = cr;
        lo = cg;
    }
    if (hi < cb) {
        hi = cb;
    }
    if (hi < ca) {
        hi = ca;
    }
    if (cb < lo) {
        lo = cb;
    }
    if (ca < lo) {
        lo = ca;
    }
    hi -= lo;
    *r = func_800839C0(hi) + avg;
    *g = func_800839C0(hi) + avg;
    *b = func_800839C0(hi) + avg;
    *a = func_800839C0(hi) + avg;
}

void func_80083BE0(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    PartTime buf[0x41];
    u8 unused[8]; /* retail keeps 8 bytes here it never touches */
    SVECTOR ang;
    SVECTOR vel;
    SVECTOR spin;
    SVECTOR rot;
    PartTime *e;
    s32 i;
    s32 area;
    EObj8008D200 *obj;

    if (arg4 > 0x40) {
        arg4 = 0x40;
    }
    if ((PActor *)arg0 >= D_801D80E0 && (PActor *)arg0 <= &D_801D80E0[1]) {
        if (!(((PActor *)arg0)->unk32 & 1)
            && func_80053854(((PActor *)arg0)->model, ((PActor *)arg0)->unk8.unk6 + 0x80, &((PActor *)arg0)->unk8,
                             &((PActor *)arg0)->unk10, arg4, (s32)buf) != 0) {
        spawn:
            area = func_8006B40C(-1, (void *)arg1);
            e = buf;
            i = arg4;
            while (--i != -1) {
                if (e->t != -1) {
                    vel.vx = func_800157A4(0x32);
                    vel.vy = func_800157A4(0x32) - 0x23;
                    vel.vz = func_800157A4(0x32);
                    spin.vx = func_800157A4(0x80);
                    spin.vy = func_800157A4(0x80);
                    spin.vz = func_800157A4(0x80);
                    ang.vx = ((u64 (*)(void))func_8002CC30)() & 0xFFF;
                    ang.vy = ((u64 (*)(void))func_8002CC30)() & 0xFFF;
                    ang.vz = ((u64 (*)(void))func_8002CC30)() & 0xFFF;
                    if (arg5 == 0) {
                        arg1 = (void *)&e->centre;
                    }
                    obj = func_80083874(arg0, (s32)arg1, &ang, (Blk14 *)&e->uv0, &vel, &spin, arg2, area);
                    ((EffHead *)obj)->life = func_800157A4(arg3 >> 2) + arg3;
                }
                e++;
            }
        }
        return;
    }
    if ((MapObj *)arg0 >= (MapObj *)D_801D1618 && (MapObj *)arg0 <= &((MapObj *)D_801D1618)[0x1FF]) {
        if (func_80053854((ModelInst *)((MapObj *)arg0)->unk10, ((MapObj *)arg0)->pos.pad + 0xA0,
                          (Sub8004DE88 *)&((MapObj *)arg0)->pos, (Sub8004DE88 *)&((MapObj *)arg0)->rot, arg4, (s32)buf) != 0) {
            goto spawn;
        }
        return;
    }
    if ((Area *)arg0 >= (Area *)D_801B46F0 && (Area *)arg0 <= &((Area *)D_801B46F0)[((PAreaTab *)D_801B46F0)->count - 1]
        && ((((Area *)arg0)->flags >> 17) & 1)) {
        rot.vz = 0;
        rot.vx = 0;
        rot.vy = ((Area *)arg0)->unk16 << 10;
        if (func_80053854(NULL, ((Area *)arg0)->tmd + 0x104, (Sub8004DE88 *)&((Area *)arg0)->unk10,
                          (Sub8004DE88 *)&rot, arg4, (s32)buf) != 0) {
            e = buf;
            i = arg4;
            while (--i != -1) {
                if (e->t != -1) {
                    if (e->tri == 0) {
                        func_80083AD8((u8 *)&e->uv0, (u8 *)&e->uv1, (u8 *)&e->uv2, (u8 *)&e->uv3);
                        func_80083AD8((u8 *)&e->uv0 + 1, (u8 *)&e->uv1 + 1, (u8 *)&e->uv2 + 1, (u8 *)&e->uv3 + 1);
                    } else {
                        func_800839F8((u8 *)&e->uv0, (u8 *)&e->uv1, (u8 *)&e->uv2);
                        func_800839F8((u8 *)&e->uv0 + 1, (u8 *)&e->uv1 + 1, (u8 *)&e->uv2 + 1);
                    }
                }
                e++;
            }
            goto spawn;
        }
    }
}

/* AC1 fdat202 func_80087798 */
Obj80085394 *func_80083F88(s32 arg0, Obj80083928 *arg1, s16 *arg2, s32 arg3, s32 arg4) {
    Obj80085394 *obj = func_80086AFC(1);
    BlastKind *k;

    if (obj == &D_80089128) {
        return obj;
    }
    func_8008203C(obj, arg0, (s32)arg1, -1);
    obj->unk10 = 4;
    k = (BlastKind *)&D_8008AA50[arg3];
    ((EObj80085580 *)obj)->unkB8 = k->unk0;
    if (k->unk0 == 0xFF) {
        ((EObj80085580 *)obj)->h.pos.pad = 1;
    }
    ((EObj80085580 *)obj)->unkBA = 0;
    ((EObj80085580 *)obj)->rot[0] = func_8002CC30() & 0xFFF;
    ((EObj80085580 *)obj)->rot[1] = func_8002CC30() & 0xFFF;
    ((EObj80085580 *)obj)->rot[2] = func_8002CC30() & 0xFFF;
    ((EObj80085580 *)obj)->size[0] = ((EObj80085580 *)obj)->size[1] = ((EObj80085580 *)obj)->size[2] = k->size;
    ((EObj80085580 *)obj)->col = k->col;
    if (arg4 != 0) {
        ((EObj80085580 *)obj)->at.pos = *(Vec3s *)arg2;
        ((EObj80085580 *)obj)->unk26 = k->unk14;
        ((EObj80085580 *)obj)->unk28 = k->unk16;
    } else {
        ((EObj80085580 *)obj)->at.given = 0;
        ((EObj80085580 *)obj)->unk28 = 0;
        ((EObj80085580 *)obj)->unk26 = 0;
    }
    ((EObj80085580 *)obj)->unk20 = 0;
    ((EObj80085580 *)obj)->kind = arg3;
    ((EObj80085580 *)obj)->grow = k->grow;
    ((EObj80085580 *)obj)->unk2A = 0;
    ((EObj80085580 *)obj)->life = ((EObj80085580 *)obj)->h.life = k->life;
    obj->unk14 = func_80081E60;
    return obj;
}

/* AC1 fdat202 func_8008792C */
void func_80084118(void) {
    Elem800835A0 *p;
    s32 i;

    p = D_801DA47C;
    i = 0x100;
    do {
        if (p->unk6 >= 0 && ((EffHead *)p)->unkC >= 0 && ((EffHead *)p)->tick != NULL) {
            ((EffHead *)p)->tick(p);
        }
        p++;
    } while (--i != 0);
    p = D_801DA47C;
    i = 0x100;
    do {
        if (((EffHead *)p)->unkC >= 0 && p->unk6 >= 0 && ((EffHead *)p)->life != -1) {
            if (--((EffHead *)p)->life == -1) {
                p->unk6 = -1;
            }
        }
        ((EffHead *)p)->unkC = p->unk6;
        p++;
    } while (--i != 0);
}

/* AC1 fdat202 func_80087A24 */
void func_8008420C(Obj80087A24 *arg0) {
    arg0->unkBE += arg0->unk1E;
    arg0->unkB8 -= arg0->unk28;
    arg0->unkB9 -= arg0->unk29;
    arg0->unkBA -= arg0->unk2A;
}

/* AC1 fdat202 func_80087A68 */
Obj80085394 *func_80084250(s32 arg0, s32 arg1, s32 angle, s32 rate, s32 life, CVECTOR *col, CVECTOR *dcol,
                           s32 jitter) {
    Obj80085394 *obj = func_80086AFC(0);
    s32 half;

    if (obj == &D_80089128) {
        return obj;
    }
    func_8008203C(obj, 0, arg0, -1);
    obj->unk10 = 6;
    ((EObj80085454 *)obj)->unkBC = arg1;
    ((EObj80085454 *)obj)->angle = angle;
    ((EObj80085454 *)obj)->unkC0 = 100;
    ((EObj80085454 *)obj)->col = *col;
    if (jitter != 0) {
        half = jitter >> 1;
        ((EObj80085454 *)obj)->h.pos.vx += (func_8002CC30() & jitter) - half;
        ((EObj80085454 *)obj)->h.pos.vy += (func_8002CC30() & jitter) - half;
        ((EObj80085454 *)obj)->h.pos.vz += (func_8002CC30() & jitter) - half;
    }
    ((EObj80085454 *)obj)->dcol = *dcol;
    ((EObj80085454 *)obj)->vel.pad = rate;
    ((EObj80085454 *)obj)->h.life = life;
    obj->unk14 = func_8008420C;
    return obj;
}

/* AC1 fdat202 func_80087BC8 */
void func_8008439C(EObj80087BC8 *o) {
    SVECTOR old;
    s32 seg[6];
    s32 hit;
    Target *t;

    hit = func_8006A2B4(o->h.unk8, (s32)o, (s32)o->vel, (Sub8004DE88 *)&o->hit);
    if (hit == 0) {
        old = o->h.pos;
        o->vel[1] += 8;
        if (o->vel[1] > 500) {
            o->vel[1] = 500;
        }
        o->h.pos.vx += o->vel[0];
        o->h.pos.vy += o->vel[1];
        o->h.pos.vz += o->vel[2];
        o->h.area = func_8006B40C(o->h.area, (Obj800895B0 *)o);
        seg[0] = old.vx;
        seg[1] = old.vy;
        seg[2] = old.vz;
        seg[3] = o->h.pos.vx;
        seg[4] = o->h.pos.vy;
        seg[5] = o->h.pos.vz;
        t = func_8006D1F8(seg, (Sub8004DE88 *)&o->hit, 6);
        if (t == NULL) {
            return;
        }
        if (t->obj->flags & 1) {
            o->hit.pad = 2;
        } else {
            o->hit.pad = 1;
        }
        hit = (s32)t->unk4;
    }
    func_80083BE0(hit, (Sub8004DE88 *)&o->hit, o->settle & 0x3FF, (o->settle >> 10) & 0xFF, (o->settle >> 18) & 0x1F, 1);
    func_8007FD44(o->h.unk8, hit, o->unk18, o->vel, (Sub8004DE88 *)&o->hit);
    if (o->hit.pad == 2) {
        func_800834BC(0, (Sub8004DE88 *)&o->hit, 0x28, 0xC0, 0x300, 0xC, 0x30, -1, -0x18, 0x30, 0x41, NULL);
    }
    if (o->hit.pad == 1) {
        func_80083088(0, (Obj800895B0 *)&o->hit, &o->spark);
    }
    o->h.life = 0;
}

/* AC1 fdat202 func_80087DEC */
Obj80085394 *func_800845BC(s32 arg0, Sub8004DE88 *at, s32 arg2, Vec3s *pos, s32 kind, s32 arg5, SVECTOR *rot) {
    Actor *a = (Actor *)arg0;
    SVECTOR v;
    SVECTOR d;
    SVECTOR u;
    SVECTOR r;
    PieceKind *k;
    Obj80085394 *obj;
    s32 n;

    d = a->unk10;
    d.vx = 0x100 - d.vx;
    k = &D_8008A0C4[kind];
    n = k->count;
    while (--n != -1) {
        obj = func_80086AFC(1);
        if (obj == &D_80089128) {
            return obj;
        }
        func_8008203C(obj, arg0, (s32)at, -1);
        r = *rot;
        r.vx = 0;
        obj->unk10 = 2;
        ((EObj80087BC8 *)obj)->unkB8 = 0x11A;
        ((EObj80087BC8 *)obj)->unkBA = 0x38;
        ((EObj80087BC8 *)obj)->unkBC = 100;
        *(Vec3s *)((EObj80087BC8 *)obj)->unk18 = *pos;
        ((EObj80087BC8 *)obj)->spark = k->spark;
        ((EObj80087BC8 *)obj)->settle = k->settle;
        obj->unk14 = func_8008439C;
        r = d;
        r.vx += func_8002CC30() & 0x1FF;
        r.vy = (r.vy + (k->turn + ((k->spread >> 1) - (func_8002CC30() & k->spread)))) & 0xFFF;
        func_8001516C(&r, &u);
        func_800298C0(&u, &v);
        ((EObj80087BC8 *)obj)->vel[0] = ((v.vx * k->speed) >> 12) + ((a->unk8.vx - a->prev.vx) >> 2);
        ((EObj80087BC8 *)obj)->vel[1] = ((v.vy * k->speed) >> 12) + ((a->unk8.vy - a->prev.vy) >> 2);
        ((EObj80087BC8 *)obj)->vel[2] = ((v.vz * k->speed) >> 12) + ((a->unk8.vz - a->prev.vz) >> 2);
        ((EObj80087BC8 *)obj)->hit.pad = 0;
        obj->unk12 = k->life;
    }
    func_8004B4BC(k->snd, at, 0x5A, 0);
    return obj;
}

/* AC1 fdat202 func_800880BC */
void func_8008488C(EObj800880BC *o) {
    SVECTOR d;
    ShotRec t;
    s32 g;
    s32 n;

    if (o->h.life == 0) {
        if (o->unk26.pad == 0) {
            goto move;
        }
        d.vx = o->unk26.vx - o->h.pos.vx;
        d.vy = o->unk26.vy - o->h.pos.vy;
        d.vz = o->unk26.vz - o->h.pos.vz;
        if (func_8006A2B4(o->h.unk8, (s32)o, (s32)&d, (Sub8004DE88 *)&o->unk26) == 0) {
        burst:
            if (o->unk26.pad == 0) {
                goto move;
            }
            if (o->unk26.pad == 2) {
                n = ((u32)o->unk30 >> 17) & 0x3FF;
                func_800834BC(0, (Sub8004DE88 *)&o->unk26, 0x28, n, n << 2, n >> 4, n >> 2, -n >> 8, -n >> 3,
                              n >> 2, 0x41, NULL);
            }
            if (o->unk26.pad == 1) {
                if (o->unkC4 == 0x22) {
                    t = *(ShotRec *)&o->pos;
                    t.unk2 >>= 3;
                    t.unk4 >>= 2;
                    func_80083F88(0, (Obj80083928 *)&o->unk26, (s16 *)&t, 0xB, 1);
                } else {
                    func_80083088(0, (Obj800895B0 *)&o->unk26, &o->unk30);
                }
            }
            o->h.pos = o->unk26;
            o->h.area = func_8006B40C(o->h.area, (Obj800895B0 *)o);
            func_80083BE0(o->unk38, (Sub8004DE88 *)&o->unk26, o->unk34 & 0x3FF, ((u32)o->unk34 >> 10) & 0xFF,
                          ((u32)o->unk34 >> 18) & 0x1F, 1);
            func_8007FD44(o->h.unk8, o->unk38, &o->pos.x, &o->vel.vx, (Sub8004DE88 *)&o->unk26);
            goto move;
        }
    }
    g = func_8006A2B4(o->h.unk8, (s32)o, (s32)&o->vel, (Sub8004DE88 *)&o->unk26);
    if (g != 0) {
        func_80083BE0(g, (Sub8004DE88 *)&o->unk26, o->unk34 & 0x3FF, ((u32)o->unk34 >> 10) & 0xFF,
                      ((u32)o->unk34 >> 18) & 0x1F, 1);
        func_8007FD44(o->h.unk8, g, &o->pos.x, &o->vel.vx, (Sub8004DE88 *)&o->unk26);
        goto burst;
    }
move:
    if (o->vel.pad-- < 0) {
        o->unkB8.vx += o->vel.vx;
        o->unkB8.vy += o->vel.vy;
        o->unkB8.vz += o->vel.vz;
    }
    o->h.pos.vx += o->vel.vx;
    o->h.pos.vy += o->vel.vy;
    o->h.pos.vz += o->vel.vz;
    o->h.area = func_8006B40C(o->h.area, (Obj800895B0 *)o);
    if (o->unkC4 == 0x22) {
        func_80053E8C(0, (Obj80085580 *)o, 0, 0x258, 0xFFFF, (u8 *)D_80089FF4, 500);
    }
}

/* AC1 fdat202 func_8008840C */
Obj80085394 *func_80084BD4(s32 arg0, Sub8004DE88 *at, SVECTOR *dir, Vec3s *pos, s32 arg4, s32 kind) {
    Obj80085394 *obj = func_80086AFC(1);
    BoltKind *k;
    SVECTOR v;

    if (obj != &D_80089128) {
        func_8008203C(obj, arg0, (s32)at, -1);
        ((EObj800880BC *)obj)->pos = *pos;
        k = &D_8008A004[kind];
        ((EObj800880BC *)obj)->unk30 = k->unk10;
        ((EObj800880BC *)obj)->unk34 = k->unk14;
        obj->unk14 = func_8008488C;
        obj->unk10 = 1;
        ((EObj800880BC *)obj)->unkB8 = *(SVECTOR *)at;
        ((EObj800880BC *)obj)->col = k->col;
        ((EObj800880BC *)obj)->unkC4 = k->unk6;
        ((EObj800880BC *)obj)->unkC6 = k->unk4;
        func_800298C0(dir, &v);
        if (k->spread != 0) {
            v.vx += (func_8002CC30() & k->spread) - (k->spread >> 1);
            v.vy += (func_8002CC30() & k->spread) - (k->spread >> 1);
            v.vz += (func_8002CC30() & k->spread) - (k->spread >> 1);
        }
        ((EObj800880BC *)obj)->vel.vx = (v.vx * k->speed) >> 12;
        ((EObj800880BC *)obj)->vel.vy = (v.vy * k->speed) >> 12;
        ((EObj800880BC *)obj)->vel.vz = (v.vz * k->speed) >> 12;
        ((EObj800880BC *)obj)->unk26.pad = 0;
        ((EObj800880BC *)obj)->unk38 = func_800823A8(obj, &((EObj800880BC *)obj)->vel, &v, k->unk8, arg4,
                                                     &((EObj800880BC *)obj)->unk26);
        ((EObj800880BC *)obj)->vel.pad = 2;
        func_8004B4BC(k->snd, at, 0x7F, 0);
    }
    return obj;
}

/* AC1 fdat202 func_80088664 */
void func_80084E20(EObj80088664 *o) {
    VolleyKind *k = &D_8008A0F4[o->kind];
    SVECTOR d;
    s32 g;
    s32 n;

    if (o->h.life == 0) {
        if (o->unk2E == 0) {
            goto move;
        }
        d.vx = o->unk28.x - o->h.pos.vx;
        d.vy = o->unk28.y - o->h.pos.vy;
        d.vz = o->unk28.z - o->h.pos.vz;
        if (func_8006A2B4(o->h.unk8, (s32)o, (s32)&d, (Sub8004DE88 *)&o->unk28) == 0) {
        burst:
            if (o->unk2E == 0) {
                goto move;
            }
            if (o->unk2E == 2) {
                n = ((u32)o->unk30 >> 17) & 0x3FF;
                func_800834BC(0, (Sub8004DE88 *)&o->unk28, 0x28, n, n << 2, n >> 4, n >> 2, -n >> 8, -n >> 3,
                              n >> 2, 0x41, NULL);
            }
            if (o->unk2E == 1) {
                if (k->n == 1) {
                    func_80083088(0, (Obj800895B0 *)&o->unk28, &o->unk30);
                } else {
                    func_80083234(0, (SVECTOR *)&o->unk28, k->nspread, k->n, &o->unk30);
                }
            }
            o->h.pos = *(SVECTOR *)&o->unk28;
            o->h.area = func_8006B40C(o->h.area, (Obj800895B0 *)o);
            func_80083BE0(o->unk38, (Sub8004DE88 *)&o->unk28, o->unk34 & 0x3FF, ((u32)o->unk34 >> 10) & 0xFF,
                          ((u32)o->unk34 >> 18) & 0x1F, 1);
            func_8007FD44(o->h.unk8, o->unk38, &o->pos.x, &o->vel.vx, (Sub8004DE88 *)&o->unk28);
            o->h.life = 0;
            goto move;
        }
    }
    g = func_8006A2B4(o->h.unk8, (s32)o, (s32)&o->vel, (Sub8004DE88 *)&o->unk28);
    if (g != 0) {
        func_80083BE0(g, (Sub8004DE88 *)&o->unk28, o->unk34 & 0x3FF, ((u32)o->unk34 >> 10) & 0xFF,
                      ((u32)o->unk34 >> 18) & 0x1F, 1);
        func_8007FD44(o->h.unk8, g, &o->pos.x, &o->vel.vx, (Sub8004DE88 *)&o->unk28);
        goto burst;
    }
move:
    o->h.pos.vx += o->vel.vx;
    o->h.pos.vy += o->vel.vy;
    o->h.pos.vz += o->vel.vz;
    o->h.area = func_8006B40C(o->h.area, (Obj800895B0 *)o);
    if (k->fx != 0) {
        func_80082210(0, (s32)o, D_8008A374[k->fxRow][0], D_8008A374[k->fxRow][1], 100, o->h.area, &k->col)
            ->unk12 = 0;
    }
    if (k->unk10 != 0) {
        o->unkB8++;
    }
    if (k->unk12 != 0) {
        o->unkBA += k->unk12;
    }
}

/* AC1 fdat202 func_800889B4 */
Obj80085394 *func_80085170(s32 arg0, Sub8004DE88 *arg1, SVECTOR *dir, Vec3s *pos, s32 range, s32 kind) {
    VolleyKind *k = &D_8008A0F4[kind];
    Obj80085394 *obj;
    SVECTOR v;
    s32 i;

    for (i = 0; i < (s32)k->count; i++) {
        obj = func_80086AFC(1);
        if (obj == &D_80089128) {
            return obj;
        }
        func_8008203C(obj, arg0, (s32)arg1, -1);
        ((EObj80088664 *)obj)->kind = kind;
        ((EObj80088664 *)obj)->pos = *pos;
        ((EObj80088664 *)obj)->unk30 = k->unk20;
        ((EObj80088664 *)obj)->unk34 = k->unk24;
        ((EObj80088664 *)obj)->vel.pad = range / k->speed;
        obj->unk14 = func_80084E20;
        obj->unk10 = 2;
        ((EObj80088664 *)obj)->unkB8 = k->unk6;
        ((EObj80088664 *)obj)->unkBA = k->unk4;
        ((EObj80088664 *)obj)->unkBC = 100;
        func_800298C0(dir, &v);
        if (k->spread > 0) {
            v.vx += (func_8002CC30() & k->spread) - (k->spread >> 1);
            v.vy += (func_8002CC30() & k->spread) - (k->spread >> 1);
            v.vz += (func_8002CC30() & k->spread) - (k->spread >> 1);
        }
        ((EObj80088664 *)obj)->vel.vx = (v.vx * k->speed) >> 12;
        ((EObj80088664 *)obj)->vel.vy = (v.vy * k->speed) >> 12;
        ((EObj80088664 *)obj)->vel.vz = (v.vz * k->speed) >> 12;
        ((EObj80088664 *)obj)->unk2E = 0;
        ((EObj80088664 *)obj)->unk38 = func_800823A8(obj, &((EObj80088664 *)obj)->vel, &v, k->unk8, range,
                                                     (SVECTOR *)&((EObj80088664 *)obj)->unk28);
        if (k->fx != 0) {
            func_80082210(0, (s32)obj, D_8008A374[k->fxRow][0], D_8008A374[k->fxRow][1], 100,
                          ((EObj80088664 *)obj)->h.area, &k->col)->unk12 = 0;
        }
    }
    func_8004B4BC(k->snd, arg1, 100, 0);
}

/* MOA fdat209 func_8008E190 */
void func_80085440(u8 *arg0) {
    s32 v = *arg0 - 4;
    if (v < 0) {
        v = 0;
    }
    *arg0 = v;
}

/* AC1 fdat202 func_80088C80 (MOA: the coloured kinds 6, 7, 11 and 12 fade their colour by func_80085440; a
   soft hit leaves the kind's blast unless it is 0xFF) */
void func_80085460(EObj80088C80 *o) {
    s32 kind = o->kind;
    MissileKind *k = &D_8008A394[kind];
    SVECTOR d;
    CVECTOR c0;
    CVECTOR c1;
    ShotRec t;
    SVECTOR v;
    s32 g;
    s32 n;
    s32 i;
    s32 fx;

    if (kind != 6 && kind != 7) {
        o->blink = o->blink == 0;
    } else {
        func_80085440(&o->col.r);
        func_80085440(&o->col.g);
        func_80085440(&o->col.b);
    }
    if (o->h.life == 0) {
        if (o->unk2E == 0) {
            goto move;
        }
        d.vx = o->unk28.x - o->h.pos.vx;
        d.vy = o->unk28.y - o->h.pos.vy;
        d.vz = o->unk28.z - o->h.pos.vz;
        if (func_8006A2B4(o->h.unk8, (s32)o, (s32)&d, (Sub8004DE88 *)&o->unk28) == 0) {
        burst:
            if (o->unk2E == 0) {
                goto move;
            }
            if (o->unk2E == 2) {
                n = ((u32)o->unk30 >> 17) & 0x3FF;
                func_800834BC(0, (Sub8004DE88 *)&o->unk28, 0x28, n, n << 2, n >> 4, n >> 2, -n >> 8, -n >> 3,
                              n >> 2, 0x41, NULL);
            }
            if (o->unk2E == 1) {
                if (k->blast != 0xFF) {
                    t = *(ShotRec *)&o->pos;
                    t.unk2 >>= 3;
                    t.unk4 >>= 2;
                    func_80083F88(0, &o->unk28, (s16 *)&t, k->blast, 1);
                } else if (k->flash != 0) {
                    ((EffHead *)func_80082170(0, (s32)&o->unk28, 0x23, k->flash << 6, 0, o->h.area))->life =
                        (((u32)o->unk30 >> 5) & 0x1F) - 2;
                }
                if (kind == 6) {
                    i = 15;
                    do {
                        v.vx = ((func_8002CC30() << 6) >> 15) - 0x20;
                        v.vy = ((func_8002CC30() * 40) >> 15) - 0x28;
                        v.vz = ((func_8002CC30() << 6) >> 15) - 0x20;
                        func_80086A18((s32)&o->unk28, &v);
                    } while (--i != -1);
                }
                func_80083234(0, (SVECTOR *)&o->unk28, k->nspread, k->n, &o->unk30);
            }
            o->h.pos = *(SVECTOR *)&o->unk28;
            o->h.area = func_8006B40C(o->h.area, (Obj800895B0 *)o);
            func_80083BE0(o->unk38, (Sub8004DE88 *)&o->unk28, o->unk34 & 0x3FF, ((u32)o->unk34 >> 10) & 0xFF,
                          ((u32)o->unk34 >> 18) & 0x1F, 1);
            func_8007FD44(o->h.unk8, o->unk38, &o->pos.x, &o->vel.vx, (Sub8004DE88 *)&o->unk28);
            o->h.life = 0;
            goto move;
        }
    }
    g = func_8006A2B4(o->h.unk8, (s32)o, (s32)&o->vel, (Sub8004DE88 *)&o->unk28);
    if (g != 0) {
        func_80083BE0(g, (Sub8004DE88 *)&o->unk28, o->unk34 & 0x3FF, ((u32)o->unk34 >> 10) & 0xFF,
                      ((u32)o->unk34 >> 18) & 0x1F, 1);
        func_8007FD44(o->h.unk8, g, &o->pos.x, &o->vel.vx, (Sub8004DE88 *)&o->unk28);
        goto burst;
    }
move:
    o->h.pos.vx += o->vel.vx;
    o->h.pos.vy += o->vel.vy;
    o->h.pos.vz += o->vel.vz;
    o->h.area = func_8006B40C(o->h.area, (Obj800895B0 *)o);
    if (k->light != 0) {
        func_80053E8C(0, (Obj80085580 *)o, 0, o->h.area, 0xFFFF, k->lcol, k->light);
    }
    fx = kind == 6 ? 0x127 : 0x125;
    c0.r = c0.g = c0.b = 0x48;
    c1.r = c1.g = c1.b = 8;
    func_80084250((s32)o, fx, k->angle, k->rate, k->life, &c0, &c1, k->jitter);
}

Obj80085394 *func_800858EC(s32 arg0, Sub8004DE88 *arg1, SVECTOR *dir, Vec3s *pos, s32 range, s32 kind,
                           s32 arg6, SVECTOR *arg7) {
    MissileKind *k = &D_8008A394[kind];
    Obj80085394 *obj = func_80086AFC(1);
    SVECTOR v;
    SVECTOR size;

    if (obj == &D_80089128) {
        return obj;
    }
    func_8008203C(obj, arg0, (s32)arg1, -1);
    if (kind < 6 || kind >= 8) {
        func_800820C0((EObj800857EC *)obj, k->unk6, 0, arg7);
        ((EObj80088C80 *)obj)->blink = func_8002CC30() & 1;
    } else {
        CVECTOR cols[4] = {{0x80, 0x40, 0x80, 0}, {0x40, 0x80, 0x40, 0}, {0x80, 0x80, 0x40, 0}, {0x40, 0x40, 0x80, 0}};

        size.vx = size.vy = size.vz = k->size;
        func_80082100((EObj8008582C *)obj, k->unk6, arg7, &size, &cols[dir->pad]);
        ((EObj80088C80 *)obj)->h.unk11 = 1;
    }
    ((EObj80088C80 *)obj)->kind = kind;
    ((EObj80088C80 *)obj)->pos = *pos;
    ((EObj80088C80 *)obj)->vel.pad = range / k->speed;
    obj->unk14 = func_80085460;
    ((EObj80088C80 *)obj)->unk30 = k->unk1C;
    ((EObj80088C80 *)obj)->unk34 = k->unk20;
    func_800298C0(dir, &v);
    ((EObj80088C80 *)obj)->vel.vx = (v.vx * k->speed) >> 12;
    ((EObj80088C80 *)obj)->vel.vy = (v.vy * k->speed) >> 12;
    ((EObj80088C80 *)obj)->vel.vz = (v.vz * k->speed) >> 12;
    ((EObj80088C80 *)obj)->unk2E = 0;
    ((EObj80088C80 *)obj)->unk38 = func_800823A8(obj, &((EObj80088C80 *)obj)->vel, &v, 0, range,
                                                 (SVECTOR *)&((EObj80088C80 *)obj)->unk28);
    func_8004B4BC(k->snd, arg1, 100, 0);
}

/* The falling missile's tick (func_8008FFB4): it falls (vy gains 0x28), faces its way and steps
   (func_80080728); a hit settles what it hit, sparks on a solid area polygon, then sounds and bursts and ends it;
   so does running out of life; otherwise it trails smoke. */
void func_80085B54(EObj80088C80 *o) {
    MissileKind *k = &D_8008A5D4[o->kind];
    CVECTOR c0;
    CVECTOR c1;
    SVECTOR old;
    u8 unused[16]; /* retail keeps 16 bytes here it never touches */
    SVECTOR dir;
    Sub8004DE88 hit;
    s32 g;
    s32 n;

    o->vel.vy += 0x28;
    func_800154D8(o->vel.vx, o->vel.vy, o->vel.vz, (SVECTOR *)&o->unk3C[0x7C]);
    old = o->h.pos;
    g = func_80080728(&o->h, 0, 0x7FFF, &o->vel, &dir, &hit);
    if (g != 0) {
        func_80083BE0(g, &hit, k->unk20 & 0x3FF, ((u32)k->unk20 >> 10) & 0xFF, ((u32)k->unk20 >> 18) & 0x1F, 1);
        func_8007FD44(o->h.unk8, g, &o->pos.x, &o->vel.vx, &hit);
        if ((Target *)g >= D_801CC6FC && (Target *)g <= &D_801CC6FC[0xFF] && (((Target *)g)->obj->flags & 1)) {
            n = ((u32)o->unk30 >> 17) & 0x3FF;
            func_800834BC(0, (Sub8004DE88 *)&o->unk28, 0x28, n, n << 2, n >> 4, n >> 2, -n >> 8, -n >> 3, n >> 2,
                          0x41, NULL);
        }
        func_8004B3E8(7, NULL, (Sub8004DE88 *)o, 0x7F, 0x2EE0, 0x36B0, 0);
        func_80080130((EObj80089A08 *)o, &o->pos, 1, 1, 3, 0);
        o->h.life = 0;
        return;
    }
    if (o->h.life == 0) {
        func_8004B3E8(7, NULL, (Sub8004DE88 *)o, 0x7F, 0x2EE0, 0x36B0, 0);
        func_80080130((EObj80089A08 *)o, &o->pos, 1, 1, 3, 0);
        o->h.life = 0;
    }
    o->blink = 0;
    c0.r = c0.g = c0.b = 0x48;
    c1.r = c1.g = c1.b = 8;
    func_80084250((s32)o, 0x125, k->angle, k->rate, k->life, &c0, &c1, k->jitter);
}

/* MOA fdat207 func_8008FFB4, on AC1's missile (EObj80088C80) */
EObj80088C80 *func_80085E04(s32 arg0, Sub8004DE88 *arg1, SVECTOR *dir, Vec3s *pos, s32 kind, s32 arg5,
                            SVECTOR *arg6) {
    MissileKind *k = &D_8008A5D4[kind];
    EObj80088C80 *obj = (EObj80088C80 *)func_80086AFC(1);
    SVECTOR v;

    if (obj == (EObj80088C80 *)&D_80089128) {
        return obj;
    }
    func_8008203C((Obj80085394 *)&obj->h, arg0, (s32)arg1, -1);
    func_800820C0((EObj800857EC *)obj, k->unk6, 0, arg6);
    obj->blink = func_8002CC30() & 1;
    obj->kind = kind;
    obj->pos = *pos;
    obj->vel.pad = 0x7FFF / k->speed;
    obj->h.tick = func_80085B54;
    obj->unk30 = k->unk1C;
    obj->unk34 = k->unk20;
    func_800298C0(dir, &v);
    v.vx += (func_8002CC30() & 0x200) - 0x100;
    v.vy += (func_8002CC30() & 0x80) - 0x40;
    v.vz += (func_8002CC30() & 0x200) - 0x100;
    obj->vel.vx = (v.vx * k->speed) >> 12;
    obj->vel.vy = (v.vy * k->speed) >> 12;
    obj->vel.vz = (v.vz * k->speed) >> 12;
    obj->unk2E = 0;
    obj->unk38 = func_800823A8(obj, &obj->vel, &v, 0, 0x7FFF, (SVECTOR *)&obj->unk28);
    func_8004B4BC(k->snd, arg1, 100, 0);
}

/* AC1 fdat202 func_8008938C */
void func_80086008(EObj80085948 *o) {
    if (--o->unk24.pad == 0) {
        o->h.life = 0;
    }
    o->h.pos.vx += o->unk24.vx;
    o->h.pos.vy += o->unk24.vy - ((func_8002CC30() * 48) >> 15);
    o->h.pos.vz += o->unk24.vz;
    o->h.area = func_8006B40C(o->h.area, (Obj800895B0 *)o);
    o->unkBC += o->unk1A;
    o->unkBE += o->unk1C;
    if (o->unk1E != 0) {
        o->col.r -= o->unk1E;
        o->col.g -= o->unk1E;
        o->col.b -= o->unk1E;
    }
}

/* AC1 fdat202 func_80089484: spawns a grey kind-6 puff at arg0 with vector arg1 (ticked by func_80086008);
   when the pool is full the dummy is returned, else nothing. */
Obj80085394 *func_80086100(Obj800895B0 *arg0, s16 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    CVECTOR col = { 0x80, 0x80, 0x80, 0 };
    Obj80085394 *obj = func_80086AFC(0);

    if (obj == &D_80089128) {
        return obj;
    }
    func_8008203C(obj, 0, (s32)arg0, -1);
    obj->unk10 = 6;
    ((EObj80085948 *)obj)->unkBC = arg4;
    ((EObj80085948 *)obj)->unkBE = arg3 * 3;
    ((EObj80085948 *)obj)->unkC0 = 100;
    ((EObj80085948 *)obj)->col = col;
    ((EObj80085948 *)obj)->unk24 = *(SVECTOR *)arg1;
    ((EObj80085948 *)obj)->unk24.pad = 12;
    ((EObj80085948 *)obj)->unk1A = arg2;
    ((EObj80085948 *)obj)->unk1C = arg3;
    ((EObj80085948 *)obj)->unk1E = arg5;
    obj->unk14 = func_80086008;
}

/* AC1 fdat202 func_800895B0 */
void func_80086220(Obj800895B0 *arg0) {
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
    arg0->unkE = func_8006B40C(arg0->unkE, arg0);
    func_80086100(arg0, arg0->unk24, arg0->unk1A, arg0->unk1C, arg0->unk1E, arg0->unk20);
}

/* AC1 fdat202 func_80089628 */
Obj80085394 *func_80086294(s32 pos, SVECTOR *v, s32 pad, s32 kind) {
    Obj80085394 *obj = func_80086AFC(0);

    if (obj != &D_80089128) {
        func_8008203C(obj, 0, pos, -1);
        ((EffHead *)obj)->pos.pad = 1;
        ((EObj80085948 *)obj)->unk24 = *v;
        obj->unk14 = func_80086220;
        ((EObj80085948 *)obj)->unk24.pad = pad;
        switch (kind) {
        case 1:
            ((EObj80085948 *)obj)->unk1C = 20;
            ((EObj80085948 *)obj)->unk1A = 1;
            ((EObj80085948 *)obj)->unk1E = 8;
            ((EObj80085948 *)obj)->unk20 = 0;
            func_8004B4BC(0x34, (void *)pos, 0x78, 0);
            break;
        case 3:
            ((EObj80085948 *)obj)->unk1C = 14;
            ((EObj80085948 *)obj)->unk1E = 0x126;
            ((EObj80085948 *)obj)->unk1A = 0;
            ((EObj80085948 *)obj)->unk20 = 10;
            func_8004B4BC(0x34, (void *)pos, 0x50, 0);
            break;
        }
    }
    return obj;
}

/* AC1 fdat202 func_80089758 */
void func_800863C4(Obj800895B0 *arg0) {
    s32 hit;
    u32 flags;
    u32 flags2;
    s16 *vel;
    Sub8004DE88 *pos;

    if (arg0->unk12 < 2) {
        arg0->unk12 = 0;
        return;
    }
    vel = &arg0->unk1E;
    pos = (Sub8004DE88 *)&arg0->unk24[1];
    hit = func_8006A2B4(arg0->unk8, (s32)arg0, (s32)vel, pos);
    if (hit != 0) {
        flags = arg0->unk34;
        func_80083BE0(hit, pos, flags & 0x3FF, (flags >> 10) & 0xFF, (flags >> 18) & 0x1F, 1);
        func_8007FD44(arg0->unk8, hit, &arg0->unk18, vel, pos);
        flags2 = arg0->unk34;
        func_80083BE0(arg0->unk38, pos, flags2 & 0x3FF, (flags2 >> 10) & 0xFF, (flags2 >> 18) & 0x1F, 1);
        func_80083088(0, arg0, &arg0->unk30);
        arg0->unk12 = 0;
        return;
    }
    arg0->unk0[0] += arg0->unk1E;
    arg0->unk0[1] += arg0->unk20;
    arg0->unk0[2] += arg0->unk22;
    arg0->unkE = func_8006B40C(arg0->unkE, arg0);
}

/* AC1 fdat202 func_800898A4 */
Obj80085394 *func_8008650C(Vec3s *p, s32 *a, s32 *b, s32 pos, SVECTOR *v, SVECTOR *w, s32 life) {
    Obj80085394 *obj = func_80086AFC(1);
    s32 big;

    if (obj == &D_80089128) {
        return obj;
    }
    func_8008203C(obj, 0, pos, -1);
    big = (func_8002CC30() >> 10) >= 30;
    func_800820C0((void *)obj, big + 0x39, 0, w);
    if (big) {
        func_8004B4BC(0x33, (void *)pos, 0x5A, 0x12C);
    }
    ((EObj800898A4 *)obj)->unk18 = *p;
    ((EObj800898A4 *)obj)->unk30 = *a;
    ((EObj800898A4 *)obj)->unk34 = *b;
    ((EObj800898A4 *)obj)->unk1E = *v;
    ((EffHead *)obj)->life = life;
    obj->unk14 = func_800863C4;
    return obj;
}

/* AC1 fdat202 func_800899E8 */
void func_80086644(Obj800895B0 *arg0) {
    arg0->unk0[0] += arg0->unk24[0];
    arg0->unk0[1] += arg0->unk24[1];
    arg0->unk0[2] += arg0->unk24[2];
    arg0->unkE = func_8006B40C(arg0->unkE, arg0);
    arg0->unkB8.unk0 = ((0xC0 - arg0->unk2A) & 3) + 0x11C;
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
}

/* AC1 fdat202 func_80089A80 */
Obj80085394 *func_800866D0(s32 pos, SVECTOR *v) {
    Obj80085394 *obj = func_80086AFC(0);

    if (obj == &D_80089128) {
        return obj;
    }
    func_8008203C(obj, 0, pos, -1);
    obj->unk10 = 2;
    obj->unkB8 = 0x11C;
    obj->unkBA = 0x100;
    obj->unkBC = 100;
    obj->unk14 = func_80086644;
    ((EObj80089A80 *)obj)->unk24 = *v;
    ((EObj80089A80 *)obj)->unk24.pad = 4;
    return obj;
}

/* AC1 fdat202 func_80089B44 */
void func_80086790(Obj800895B0 *arg0) {
    if (arg0->unk2A < 15) {
        arg0->unkB8.unk0_u8[0] -= 8;
        arg0->unkB8.unk0_u8[1] -= 8;
        arg0->unkB8.unk0_u8[2] -= 8;
    } else if (arg0->unkB8.unk0_u8[0] < 0x70) {
        arg0->unkB8.unk0_u8[0] += 8;
        arg0->unkB8.unk0_u8[1] += 8;
        arg0->unkB8.unk0_u8[2] += 8;
    }
    arg0->unk0[0] += arg0->unk24[0];
    arg0->unk0[1] += arg0->unk24[1];
    arg0->unk0[2] += arg0->unk24[2];
    arg0->unkE = func_8006B40C(arg0->unkE, arg0);
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
}

/* AC1 fdat202 func_80089C30 */
Obj80085394 *func_80086878(s32 pos, SVECTOR *v, s32 pad) {
    Obj80085394 *obj = func_80086AFC(0);
    CVECTOR col = { 0, 0, 0, 0 };

    if (obj == &D_80089128) {
        return obj;
    }
    func_8008203C(obj, 0, pos, -1);
    obj->unk10 = 6;
    ((EObj80085948 *)obj)->unkBC = (func_8002CC30() & 1) + 0x118;
    ((EObj80085948 *)obj)->unkBE = 0xB00;
    ((EObj80085948 *)obj)->unkC0 = 100;
    ((EObj80085948 *)obj)->col = col;
    obj->unk14 = func_80086790;
    ((EObj80085948 *)obj)->unk24 = *v;
    ((EObj80085948 *)obj)->unk24.pad = pad;
    return obj;
}

/* AC1 fdat202 func_80089D34 */
void func_8008696C(Obj800895B0 *arg0) {
    arg0->unk0[0] += arg0->unk24[0];
    arg0->unk0[1] += arg0->unk24[1];
    arg0->unk0[2] += arg0->unk24[2];
    arg0->unkE = func_8006B40C(arg0->unkE, arg0);
    arg0->unkBE += 2;
    arg0->unkB8.unk0_u8[0] -= 2;
    arg0->unkB8.unk0_u8[1] -= 4;
    arg0->unkB8.unk0_u8[2] -= 4;
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
}

/* AC1 fdat202 func_80089DE4 */
Obj80085394 *func_80086A18(s32 pos, SVECTOR *v) {
    Obj80085394 *obj = func_80086AFC(0);

    if (obj == &D_80089128) {
        return obj;
    }
    func_8008203C(obj, 0, pos, -1);
    obj->unk10 = 6;
    ((EObj80085948 *)obj)->unkBC = 0x11B;
    ((EObj80085948 *)obj)->unkBE = 0x50;
    ((EObj80085948 *)obj)->unkC0 = 100;
    ((EObj80085948 *)obj)->col = D_8008AE3C;
    ((EffHead *)obj)->unk11 = 1;
    obj->unk14 = func_8008696C;
    ((EObj80085948 *)obj)->unk24 = *v;
    ((EObj80085948 *)obj)->unk24.pad = 20;
    return obj;
}

/* AC1 fdat202 func_80089ECC */
Obj80085394 *func_80086AFC(s32 arg0) {
    Elem800835A0 *p;
    s32 i;

    p = D_801DA47C;
    i = 0x100;
    do {
        if (p->unk6 == -1) {
            return (Obj80085394 *)p;
        }
        p++;
    } while (--i != 0);
    if (arg0 == 1) {
        p = D_801DA47C;
        i = 0x100;
        do {
            void (*t)() = ((EffHead *)p)->tick;

            if (t == func_80081DF0 || t == func_80081D34 || t == func_80086008 || t == func_80086790) {
                return (Obj80085394 *)p;
            }
            p++;
        } while (--i != 0);
    }
    return &D_80089128;
}

/* MOA fdat208 func_80090714 */
void func_80086BA0(PActor *arg0, s32 arg1, ...) {
    if (arg0 >= D_801D80E0 && arg0 <= &D_801D80E0[1]) {
        if (arg0->unk5C != NULL) {
            arg0->unk5C(arg0, arg1, (&arg1)[1]);
        }
    }
}

/* MOA fdat208 func_80090778 */
void func_80086C04(PActor *arg0, s32 arg1, ...) {
    if (arg0 >= D_801D80E0 && arg0 <= &D_801D80E0[1]) {
        if (arg0->unk5C != NULL) {
            ((void (*)(PActor *, s32, long long))arg0->unk5C)(arg0, arg1, *(long long *)(&arg1 + 1));
        }
    }
}

void func_80086C6C(s32 arg0) {
}

/* MOA fdat209 func_8008F49C */
void func_80086C74(s32 arg0) {
    if (arg0 != 0) {
        D_800342F0[arg0]++;
    }
}

/* MOA fdat208 func_80090810 */
s32 func_80086C9C(u8 cmd, u8 a, u16 b, u8 c, u8 d) {
    Elem800730DC *e;
    Sub80073104 *t;

    switch (cmd) {
    case 1:
        func_80086C6C(c);
        while (a--) {
            ((u8 *)D_801B46F0[b].unk38)[6] = 0;
            b++;
        }
        break;
    case 7:
        func_80086C6C(a);
        func_80086C74(b);
        return 1;
    case 9:
        return ((s32 (**)())D_8008F5B4)[2](b);
    case 10:
        func_80086C6C(c);
        while (a--) {
            e = &D_801B46F0[b];
            t = e->unk2C;
            if (t != NULL && t->unk4 != NULL) {
                t->unk4(e, d + 0x8200, 0);
            }
            b++;
        }
        break;
    }
    return 1;
}

/* MOA fdat207 func_80090BD8 */
void func_80086E38(void) {
    s32 *p;

    D_801E8480.unk28 = 0;
    D_801E8480.unk24 = 0;
    p = D_801B46F0_s.alloc;
    D_801E8480.unkC = 0xFF;
    D_801B46F0_s.alloc = NULL;
    D_8003BF2C = 0;
    D_801E8480.unk14 = ((s32)p + 3) & ~3;
}

/* MOA fdat207 func_80090C24: sends a message to thing, an actor's unk5C handler or an area's handler table entry 1. */
void func_80086E88(void *thing, s32 arg1) {
    if ((PActor *)thing >= D_801D80E0 && (PActor *)thing <= &D_801D80E0[1]) {
        PActor *a = thing;

        if (a->unk5C != NULL) {
            ((void (*)(PActor *, s32))a->unk5C)(a, arg1);
        }
    } else if ((Elem800730DC *)thing >= D_801B46F0_s.area
               && (Elem800730DC *)thing <= &D_801B46F0_s.area[D_801B46F0_s.count - 1]) {
        Elem800730DC *e = thing;

        if (e->unk2C != NULL && e->unk2C->unk4 != NULL) {
            e->unk2C->unk4(thing, arg1, 0);
        }
    }
}

/* MOA fdat209 func_8008F760 */
s32 func_80086F40(s32 arg0, SVECTOR *dir) {
    s32 any = 0;
    Area *last = NULL;
    Target *t = D_801CC6FC;
    Area *a;
    TargetFace *o;
    SVECTOR v;
    s32 took;

    for (; t->obj != NULL; t++) {
        a = t->unk4;
        if (a != last) {
            took = 0;
        }
        if (took == 0) {
            o = (TargetFace *)t->obj;
            if ((o->kind & 7) == 2 || (o->kind & 7) == 3) {
                func_80014260(dir, &v, -a->unk16 & 3);
                if (o->nx * v.vx + o->nz * v.vz <= 0xDDAFFF) {
                    continue;
                }
            }
            if (a->ops != NULL && ((AreaOps *)a->ops)->offer != NULL) {
                took = ((AreaOps *)a->ops)->offer(a, arg0, t);
            } else {
                took = 0;
            }
            any |= took;
            last = a;
        }
    }
    return any;
}

/* MOA fdat209 func_8008F8B8 */
void func_80087098(SVECTOR *pos, SVECTOR *rot) {
    SVECTOR p;
    SVECTOR v;
    SVECTOR hit;
    SVECTOR d;

    func_80015124(rot->vy, &v);
    p.vx = pos->vx + ((v.vx * 125) >> 11);
    p.vz = pos->vz + ((v.vz * 125) >> 11);
    p.vy = pos->vy;
    d = v;
    v.vx >>= 5;
    v.vz >>= 5;
    func_8006DC20(&p, 0xC8, 0x23F, &v, &hit, -1, 7);
    func_80086F40(0x8100, &d);
}

/* MOA fdat209 func_8008F9B8 */
void func_80087198(s16 arg0, s16 arg1, u8 arg2) {
    D_8008F5C4 = arg0;
    D_801E8480.unk2 = arg1;
    D_801E8480.unk0 = arg2;
}

/* MOA fdat209 func_8008F9D4 */
void func_800871B4(s32 t) {
    u8 c;

    if (t <= 0x14) {
        if (t == 0x14) {
            D_80199C90.vtx[0x5E5].col.cd = 0;
            return;
        }
        D_80199C90.vtx[0x5E5].col.cd = 2;
        c = (((0x14 - t) << 8) - 0xA) / 20;
        D_80199C90.vtx[0x5E5].col.b = c;
        D_80199C90.vtx[0x5E5].col.g = c;
        D_80199C90.vtx[0x5E5].col.r = c;
    }
}

/* MOA fdat209 func_8008FA3C */
void func_8008721C(void) {
    Sub800A0DB0 *s = &D_8008F5B0;

    if (s->unk12 == 0x2C) {
        s->unkC &= ~0x1400;
        if (D_8003BC85 != 0xFF) {
            func_8004C210(D_8003BC85);
        }
    } else {
        s->unkC |= 0x1400;
    }
}

/* MOA fdat209 func_8008FAB0 */
void func_80087290(Sub800A0DB0 *s) {
    u8 c;

    if (D_8008F5B0.unk10 < 0x16) {
        D_80199C90.vtx[0x5E5].col.cd = 2;
        if (D_8008F5B0.unk10 < 3) {
            D_80199C90.vtx[0x5E5].col.b = 0xFF;
            D_80199C90.vtx[0x5E5].col.g = 0xFF;
            D_80199C90.vtx[0x5E5].col.r = 0xFF;
            return;
        }
        c = ((0x16 - D_8008F5B0.unk10) << 8) / 20;
        D_80199C90.vtx[0x5E5].col.b = c;
        D_80199C90.vtx[0x5E5].col.g = c;
        D_80199C90.vtx[0x5E5].col.r = c;
    }
}

/* MOA fdat209 func_8008FB34 */
void func_80087314(void) {
    s16 v;

    D_8003BD00->unk250.w &= ~0x10000;
    v = func_80013D28(D_8003BD00->unk218, 0, 8);
    D_8003BD00->unk218 = v;
    if (v > 0x800) {
        D_8003BD00->unk218 = v - 0x1000;
    }
    D_8003BD00->unk21A = 0;
}

/* MOA fdat209 func_8008FBAC */
void func_8008738C(void) {
    D_801A034C = 0;
    D_8008F5B0.unkC |= 0x2400;
    func_80087290(&D_8008F5B0);
    D_8003BD00 = &D_800424E8;
    func_80087314();
    D_8003BD00 = (PPlayer *)((u8 *)&D_800424E8 + 0x3A8);
    func_80087314();
}

/* MOA fdat209 func_8008FC10 */
void func_800873F0(void) {
    if (D_8008F5B0.unk12 < 0x2D) {
        func_8008721C();
    }
    if (D_8008F5B0.unk10 != 0) {
        func_8008738C();
    }
}

/* MOA fdat209 func_8008FC68 */
void func_80087448(void) {
    s32 buf[8];

    func_80029E40(buf);
}

/* SDK addPrim on an address: p takes ot's link, ot takes addr. */
void func_80087468(P_TAG *ot, u32 addr, P_TAG *p) {
    p->addr = ot->addr;
    ot->addr = addr;
}
