/* fdat201's last functions: Psy-Q's libpress (DecDCT and MDEC calls, then the hand-written decoder), built
   by GCC 2.7.2 and an assembler that fills jump slots (build_ac.py UNIT_CC1_BIN, UNIT_MASPSX). */
#include "fdat201.h"

typedef struct Obj800B34AC {
    s32 unk0[16];
    s32 unk40[16];
    s32 unk80[32];
} Obj800B34AC;

/* the decoder's command buffers: two words of header before each quantization table */
extern s32 D_800BD8AC;
extern s32 D_800BD8B0[];
extern s32 D_800BD8F0[];
extern s32 D_800BD930;
extern s32 D_800BD934[];
/* MDEC and DMA register addresses (D_800BD9F0 is in fdat201.h) */
extern volatile u32 *D_800BD9BC;
extern volatile u32 *D_800BD9C0;
extern volatile u32 *D_800BD9C4;
extern volatile u32 *D_800BD9C8;
extern volatile u32 *D_800BD9CC;
extern volatile u32 *D_800BD9D0;
extern volatile u32 *D_800BD9EC;
extern volatile u32 *D_800BD9F4;

s32 func_8002CC50(const char *fmt, ...);
s32 func_800B3A84(char *s);

/* AC1 fdat201 func_800B4EBC: DecDCTGetEnv's table copy (the two quantization tables and the dct block) */
Obj800B34AC *func_800B34AC(Obj800B34AC *arg0) {
    s32 *dst;
    s32 *src;
    s32 i;

    dst = arg0->unk0;
    src = D_800BD8B0;
    for (i = 15; i != -1; i--) {
        *dst++ = *src++;
    }
    dst = arg0->unk40;
    src = D_800BD8F0;
    for (i = 15; i != -1; i--) {
        *dst++ = *src++;
    }
    dst = arg0->unk80;
    src = D_800BD934;
    for (i = 31; i != -1; i--) {
        *dst++ = *src++;
    }
    return arg0;
}

/* AC1 fdat201 func_800B4F48: libpress's DecDCTPutEnv, copies the two quantization tables into the command buffers
   and sends both. */
DecDctEnv *func_800B3538(DecDctEnv *env) {
    s32 *src;
    s32 *dst;
    s32 i;

    dst = D_800BD8B0;
    src = (s32 *)env->iq_y;
    for (i = 15; i != -1; i--) {
        *dst++ = *src++;
    }
    dst = D_800BD8F0;
    src = (s32 *)env->iq_c;
    for (i = 15; i != -1; i--) {
        *dst++ = *src++;
    }
    func_800B3828((u32 *)&D_800BD8AC, 0x20);
    func_800B3828((u32 *)&D_800BD930, 0x20);
    return env;
}

/* MOA fdat206 func_800CAD50 */
u16 func_800B35D0(u16 *arg0) {
    return *arg0;
}

/* AC1 fdat201 func_800B4FF0: sets the decode command's two mode bits and sends it */
void func_800B35DC(u32 *arg0, s32 arg1) {
    if (arg1 & 1) {
        *arg0 &= ~0x08000000;
    } else {
        *arg0 |= 0x08000000;
    }
    if (arg1 & 2) {
        *arg0 |= 0x02000000;
    } else {
        *arg0 &= ~0x02000000;
    }
    func_800B3828(arg0, *(u16 *)arg0);
}

/* AC1 fdat201 func_800B506C */
void func_800B3658(void) {
    func_800B38B8();
}

/* AC1 fdat201 func_800B508C */
s32 func_800B3678(s32 arg0) {
    s32 ret;

    if (arg0 == 0) {
        ret = func_800B3944();
    } else {
        ret = (func_800B3A6C() >> 0x1D) & 1;
    }
    return ret;
}

/* AC1 fdat201 func_800B50C8 */
s32 func_800B36B4(s32 arg0) {
    s32 ret;

    if (arg0 == 0) {
        ret = func_800B39D8();
    } else {
        ret = (func_800B3A6C() >> 0x18) & 1;
    }
    return ret;
}

/* AC1 fdat201 func_800B5104: DMACallback(0, ...) */
void func_800B36F0(s32 arg0) {
    func_8002B490(0, arg0);
}

/* AC1 fdat201 func_800B5128: DMACallback(1, ...) */
void func_800B3714(s32 arg0) {
    func_8002B490(1, arg0);
}

/* AC1 fdat201 func_800B514C: libpress's MDEC_reset, 0 resets the decoder and both DMA channels and sends the two
   quantization tables, 1 resets without them; anything else is reported. */
void func_800B3738(s32 arg0) {
    switch (arg0) {
    case 0:
        *D_800BD9F0 = 0x80000000;
        *D_800BD9C4 = 0;
        *D_800BD9D0 = 0;
        *D_800BD9F0 = 0x60000000;
        func_800B3828((u32 *)&D_800BD8AC, 0x20);
        func_800B3828((u32 *)&D_800BD930, 0x20);
        break;
    case 1:
        *D_800BD9F0 = 0x80000000;
        *D_800BD9C4 = 0;
        *D_800BD9D0 = 0;
        *(volatile u32 *)D_800BD9D0;
        *D_800BD9F0 = 0x60000000;
        break;
    default:
        func_8002CC50("MDEC_rest:bad option(%d)\n", arg0);
        break;
    }
}

/* AC1 fdat201 func_800B5248: libpress's MDEC_in, starts the input DMA from arg0 + 4 for arg1 words. */
void func_800B3828(u32 *arg0, u32 arg1) {
    func_800B3944();
    *D_800BD9F4 |= 0x88;
    *D_800BD9BC = (u32)(arg0 + 1);
    *D_800BD9C0 = ((arg1 >> 5) << 16) | 0x20;
    *D_800BD9EC = *arg0;
    *D_800BD9C4 = 0x01000201;
}

/* AC1 fdat201 func_800B52DC: libpress's MDEC_out, waits for the output DMA, then starts it into arg0 for arg1 words. */
void func_800B38B8(u32 *arg0, u32 arg1) {
    func_800B39D8();
    *D_800BD9F4 |= 0x88;
    *D_800BD9D0 = 0;
    *D_800BD9C8 = (u32)arg0;
    *D_800BD9CC = ((arg1 >> 5) << 16) | 0x20;
    *D_800BD9D0 = 0x01000200;
}

/* AC1 fdat201 func_800B536C: libpress's MDEC_in_sync, waits while the decoder takes input, -1 on timeout. */
s32 func_800B3944(void) {
    volatile s32 cnt = 0x100000;

    while (*D_800BD9F0 & 0x20000000) {
        if (--cnt == -1) {
            func_800B3A84("MDEC_in_sync");
            return -1;
        }
    }
    return 0;
}

/* AC1 fdat201 func_800B5404: libpress's MDEC_out_sync, waits while the output DMA runs, -1 on timeout. */
s32 func_800B39D8(void) {
    volatile s32 cnt = 0x100000;

    while (*D_800BD9D0 & 0x01000000) {
        if (--cnt == -1) {
            func_800B3A84("MDEC_out_sync");
            return -1;
        }
    }
    return 0;
}

/* AC1 fdat201 func_800B549C */
u32 func_800B3A6C(void) {
    return *D_800BD9F0;
}

/* AC1 fdat201 func_800B54B4, without its state report: libpress's timeout, resets the decoder. */
s32 func_800B3A84(char *s) {
    func_8002CC50("%s timeout:\n", s);
    *D_800BD9F0 = 0x80000000;
    *D_800BD9C4 = 0;
    *D_800BD9D0 = 0;
    *(volatile u32 *)D_800BD9D0;
    *D_800BD9F0 = 0x60000000;
    return 0;
}

/* the hand-written routines start 8-aligned: two zero words pad the C before them */
__asm__(".section .text\n\t.word 0\n\t.word 0\n");

/* Psy-Q libpress's hand-written MDEC decoder routines (DecDCTvlcSize, DecDCTvlc), restored as assembly source: no C
   produces them. */
ASM_SOURCE("src/fdat201/hasm/libpress", func_800B3B08);

ASM_SOURCE("src/fdat201/hasm/libpress", func_800B3B38);

/* the zero word between the strings and the unit's text */
const s32 D_8004BF9C[1] __attribute__((section(".rodata"))) = {0};
