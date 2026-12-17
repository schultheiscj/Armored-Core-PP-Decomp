/* main is compiled -G8 (build_ac's UNIT_CC1): cc1 then writes function text after file-scope asm, so each
 * INCLUDE_ASM sits in a function of its own whose code maspsx drops (include/include_asm.h). */
#define INCLUDE_ASM_IN_FUNC
#include "main.h"

/* gp-relative globals: tentative definitions, so cc1 emits .comm and maspsx (-G8, build_ac's UNIT_SDATA)
 * reaches them through $gp; the data asm keeps the retail definition. */
s32 D_8003BC7C;  /* the debug log is on */
char *D_8003BC80;  /* the debug log's write position */

void func_80011E8C(void) {
}

INCLUDE_ASM("asm/USA/main/nonmatchings/main", func_80011E94);

/* The debug stop: says so on the (dummy) printf and toggles the debug log */
void func_80011F50(void) {
    func_800123C8("DEBUG STOP !!!\n");
    D_8003BC7C = !D_8003BC7C;
}

char *func_80011F7C(s32 x) {
    s32 div;
    u8 started;
    char *p;
    u8 i;
    s32 d;

    div = 1000000000;
    started = 0;
    p = D_8003BD40;
    if (x < 0) {
        *p++ = '-';
        x = -x;
    }
    for (i = 0; i < 10; i++, div /= 10) {
        d = x / div;
        x = x % div;
        if (d != 0 || started || i == 9) {
            *p++ = d + '0';
            started = 1;
        }
    }
    *p = 0;
    return D_8003BD40;
}

char *func_80012024(u32 x) {
    u32 div;
    u8 started;
    char *p;
    u8 i;
    u32 d;

    div = 0x10000000;
    started = 0;
    p = D_8003BD40;
    for (i = 0; i < 8; i++, div >>= 4) {
        d = x / div;
        x = x % div;
        if (d != 0 || started || i == 7) {
            if (d < 10) {
                *p = d + '0';
            } else {
                *p = d + '7';
            }
            p++;
            started = 1;
        }
    }
    *p = 0;
    return D_8003BD40;
}

char *func_800120A4(u32 x) {
    u8 started;
    char *p;
    u8 i;

    started = 0;
    p = D_8003BD40;
    for (i = 0; i < 32; i++, x <<= 1) {
        if (x & 0x80000000) {
            *p++ = '1';
            started = 1;
        } else if (started || i == 31) {
            *p++ = '0';
            started = 1;
        }
    }
    *p = 0;
    return D_8003BD40;
}

char *func_80012118(char *s, u8 c, u8 width) {
    u8 len;
    char *p;
    u8 n;

    len = 0;
    p = s;
    while (*p++ != 0) {
        len++;
    }
    if (len < width) {
        n = width - len;
        while (n--) {
            *--s = c;
        }
    }
    return s;
}

/* The debug log's vsprintf: %d, %x, %b (binary), %s and %c, upper or lower case, with a width of 1 to 8 and a 0 flag
 * (no padding for %s); a '\n' is written as '\r' and a '\r' as "\r\n". Returns the length with the closing zero. */
s32 func_8001218C(char *buf, char *fmt, void *ap) {
    s32 *arg;
    s32 n;
    u8 pct;
    u8 width;
    u8 zero;
    u8 c;
    char *s;

    arg = ap;
    pct = n = 0;
    while ((c = *fmt++) != 0) {
        if (c >= '1' && c <= '8') {
            if (!pct) {
                goto lit;
            }
            width = c - '0';
            continue;
        }
        switch (c) {
        case '%':
            pct = 1;
            zero = 0;
            width = 0xFF;
            break;
        case '0':
            if (!pct) {
                goto lit;
            }
            zero = 1;
            break;
        case 'D':
        case 'd':
            if (!pct) {
                goto lit;
            }
            pct = 0;
            s = func_80011F7C(*arg++);
        pad:
            if (width != 0xFF) {
                s = func_80012118(s, !zero ? ' ' : '0', width);
            }
        copy:
            while ((c = *s++) != 0) {
                *buf++ = c;
                n++;
            }
            break;
        case 'X':
        case 'x':
            if (!pct) {
                goto lit;
            }
            pct = 0;
            s = func_80012024(*arg++);
            goto pad;
        case 'B':
        case 'b':
            if (!pct) {
                goto lit;
            }
            pct = 0;
            s = func_800120A4(*arg++);
            goto pad;
        case 'S':
        case 's':
            if (!pct) {
                goto lit;
            }
            pct = 0;
            s = (char *)*arg++;
            goto copy;
        case 'C':
        case 'c':
            if (!pct) {
                goto lit;
            }
            pct = 0;
            *buf++ = *arg++;
            break;
        case '\n':
            *buf++ = '\r';
            n++;
            break;
        case '\r':
            *buf++ = '\r';
            *buf++ = '\n';
            n += 2;
            break;
        default:
        lit:
            *buf++ = c;
            n++;
            break;
        }
    }
    *buf = 0;
    return n + 1;
}

void func_800123C8(char *fmt, ...) {
    &fmt;
}

/* Writes the debug log (0x80400000 up to the write position) to the host file arg0 through the PC file server:
 * creates it (closing it again), opens it, writes and closes, a break to the server after each request */
void func_800123E0(s32 arg0, u32 arg1) {
    s32 len;
    s32 fd;

    func_80012478("!!!!!!!!!!!!!!!!! FLUSH END !!!!!!!!!!!!!!!\r");
    len = (s32)D_8003BC80 - 0x80400000;
    fd = func_80029358(arg0, 0);
    func_80029348(fd);
    fd = func_80029328(arg0, 1, 0);
    __asm__ volatile("break 1024");  /* the server's break: retail's code field is 1,0, and maspsx writes break N as N>>10,N&0x3FF */
    func_80029378(fd, arg1, len);
    __asm__ volatile("break 1024");
    func_80029348(fd);
    __asm__ volatile("break 1024");
}

void func_80012478(char *fmt, ...) {
    char buf[0x800];
    s32 len;
    u32 *src;
    u32 *dst;
    s32 n;

    if (D_8003BC7C != 0) {
        len = func_8001218C(buf, fmt, (char *)&fmt + 4);
        if (D_8003BC80 + len > (char *)0x805FFFFF) {
            src = (u32 *)0x80408000;
            dst = (u32 *)0x80400000;
            for (n = 0x7E000; n != 0; n--) {
                *dst++ = *src++;
            }
            D_8003BC80 -= 0x8000;
        }
        func_8002CC10(D_8003BC80, buf, len);
        D_8003BC80 += len - 1;
    }
}

void func_80012538(void) {
    D_8003BC80 = (char *)0x80400000;
}

void func_80012548(s32 arg0) {
    func_800123E0(arg0, 0x80400000);
    D_8003BC80 = (char *)0x80400000;
}

void func_8001256C(s32 arg0, ...) {
}

void func_80012584(s32 arg0, s32 arg1, ...) {
}
