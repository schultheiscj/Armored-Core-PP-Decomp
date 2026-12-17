#include "fdat128.h"

/* MOA fdat005 func_800A55C8 */
void func_8008F948(OvZone *arg0) {
    OvBox b;

    b.unk0.unk0 = arg0->unk0 + (arg0->unk22 << 8);
    b.unk0.unk2 = arg0->unk2 + (arg0->unk23 << 8);
    b.unk0.unk4 = arg0->unk4 + (arg0->unk24 << 8);
    b.unk8.unk0 = arg0->unk0 + (arg0->unk25 << 8);
    b.unk8.unk2 = arg0->unk2 + (arg0->unk26 << 8);
    b.unk8.unk4 = arg0->unk4 + (arg0->unk27 << 8);
    func_8004BC94(&b.unk0, &b.unk8, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

/* The 0x38 zero bytes between the rodata and the text: the variants' code is linked 0x38 below where it loads,
   so the task step stored below (meaning func_8008F948) is this block's address */
/* MOA fdat005 func_800A56A8 */
void func_8008FA28(OvZone *arg0) {
    OvLift *task;

    task = func_80070230(0);
    arg0->unk14 = task;
    task->unk0 = func_8008F948;
}

void func_8008FA60(void) {
}
