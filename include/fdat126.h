#ifndef FDAT126_H
#define FDAT126_H

#include "common.h"
#include "moa/fdat005.h"  /* MOA's types, for code ported from it (tools/ac1_types.py) */
#include "psyq_gte.h"
#include "gte.h"

/* @decls (tools/portlib.py) */
void func_8008F6F0(OvZone *arg0);
void func_8004BD44(OvVec *arg0, OvVec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);

OvLift *func_8007028C(s32 arg0);

#endif /* FDAT126_H */
