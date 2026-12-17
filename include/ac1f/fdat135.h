/* AC1's fdat180 types for fdat135, without the names fdat135.h already defines (tools/ac1_filter.py; generated,
 * do not edit). */
#ifndef AC1F_FDAT135_H
#define AC1F_FDAT135_H

#define AC1_FDAT180_H 
typedef struct Obj801B8280 {
    u8 _pad0[0x2C];
    Sub801C5550 *unk2C;
} Obj801B8280;
typedef struct Obj801B82DC {
    u8 _pad0[0x14];
    Sub801C5550 *unk14;
} Obj801B82DC;
typedef struct Obj801C6720 {
    u8 _pad0[0xA];
    u16 unkA;
} Obj801C6720;

#endif
