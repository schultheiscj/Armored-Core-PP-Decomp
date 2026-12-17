/* main is compiled -G8 (build_ac's UNIT_CC1): cc1 then writes function text after file-scope asm, so each
 * INCLUDE_ASM sits in a function of its own whose code maspsx drops (include/include_asm.h). */
#define INCLUDE_ASM_IN_FUNC
#include "main.h"

/* gp-relative: a tentative definition, as in main.c */
SubPad *D_8003BD00;

/* The sound set-up (MOA main func_80016DB8): the XA files' positions (slot 2 unused), the sound library, frees the
 * 66 VAB slots, the 23 voices and the 4 sound requests, and sets the volumes to 0x7F. */
void func_80017AEC(void) {
    Elem8004C840 *v;
    Elem80044428 *k;
    Elem80042A86 *r;
    s32 i;

    func_80016EC0(&D_80033FE0[0].loc, "\\GG\\BGM\\BGM00.XA;1");
    func_80016EC0(&D_80033FE0[1].loc, "\\GG\\BGM\\BGM01.XA;1");
    func_80016EC0(&D_80033FE0[3].loc, "\\GG\\BGM\\TALK00.XA;1");
    func_80016EC0(&D_80033FE0[4].loc, "\\GG\\BGM\\TALK01.XA;1");
    func_80016EC0(&D_80033FE0[5].loc, "\\GG\\BGM\\TALK02.XA;1");
    func_80016EC0(&D_80033FE0[6].loc, "\\GG\\BGM\\TALK03.XA;1");
    func_80016EC0(&D_80033FE0[7].loc, "\\GG\\BGM\\TALK04.XA;1");
    func_80016EC0(&D_80033FE0[8].loc, "\\GG\\BGM\\TALK05.XA;1");
    func_80016EC0(&D_80033FE0[9].loc, "\\GG\\BGM\\CPU00.XA;1");
    func_80016EC0(&D_80033FE0[10].loc, "\\GG\\BGM\\CPU01.XA;1");
    func_80016EC0(&D_80033FE0[11].loc, "\\GG\\BGM\\CPU02.XA;1");
    func_80016EC0(&D_80033FE0[12].loc, "\\GG\\BGM\\CPU03.XA;1");
    func_80016EC0(&D_80033FE0[13].loc, "\\GG\\BGM\\CPU10.XA;1");
    func_80016EC0(&D_80033FE0[14].loc, "\\GG\\BGM\\CPU11.XA;1");
    func_80016EC0(&D_80033FE0[15].loc, "\\GG\\BGM\\CPU12.XA;1");
    func_80016EC0(&D_80033FE0[16].loc, "\\GG\\BGM\\CPU13.XA;1");
    func_80016EC0(&D_80033FE0[17].loc, "\\GG\\BGM\\CPU20.XA;1");
    func_80016EC0(&D_80033FE0[18].loc, "\\GG\\BGM\\CPU21.XA;1");
    func_80016EC0(&D_80033FE0[19].loc, "\\GG\\BGM\\CPU22.XA;1");
    func_80016EC0(&D_80033FE0[20].loc, "\\GG\\BGM\\CPU23.XA;1");
    func_8001D818();
    func_80020578(0, 0);
    func_80021A78(D_80041498, 1, 1);
    func_80021C98(1);
    func_80020928();
    func_80024278(0);
    func_80024458();
    func_800241E8(0, 0);
    func_80020138(0, 0, 1);
    func_80021968(0, 0x7F, 0x7F);
    func_800221C8(0);
    v = D_80041588;
    for (i = 65; i != -1; i--) {
        v->unk0 = -1;
        v->unk4 = NULL;
        v++;
    }
    k = D_80041798;
    for (i = 22; i != -1; i--) {
        k->unk2 = -1;
        k++;
    }
    r = D_800424C8;
    for (i = 3; i != -1; i--) {
        r->id = -1;
        r++;
    }
    D_80041548.unk2D = 0x7F;
    D_80041548.unk2C = 0x7F;
    D_80041548.unk2B = 0x7F;
    D_80041548.unk2A = 0x7F;
    D_80041548.unk29 = 0x7F;
    D_80041548.unk28 = 0x7F;
    D_80041548.unk2E = 0xFFFF;
    D_80041548.unk30 = 0;
}

/* MOA main func_80017068 */
void func_80017D6C(void) {
    Elem80044428 *p;
    s32 i;

    func_800221C8(0);
    p = D_80041798;
    for (i = 22; i != -1; i--) {
        p->unk2 = -1;
        p->unk0 = 0;
        p++;
    }
}

/* AC1 main func_80016DA8 */
void func_80017DB4(void) {
    Elem8004C840 *p;
    s32 i;

    func_800221C8(0);
    p = D_80041588;
    for (i = 65; i != -1; i--) {
        if (p->unk0 != -1) {
            func_800282B8(p->unk0);
        }
        p++;
    }
}

void func_80017E1C(void) {
    func_80015EFC((s16 *)D_8003BD00, 0, 0x12C);
    D_8003BD00->unk258_16 = 0;
    D_8003BD00->unk258_17 = 0;
    D_8003BD00->unk258_18 = 1;
    D_8003BD00->unk258_20 = 0;
}

void func_80017E7C(void) {
    D_8003BD00 = (SubPad *)D_800424E8;
    func_80017E1C();
    D_8003BD00 = (SubPad *)(D_800424E8 + 0x3A8);
    func_80017E1C();
}
