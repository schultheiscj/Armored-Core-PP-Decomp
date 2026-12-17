/* AC1's fdat180 types for fdat160, without the names fdat160.h already defines (tools/ac1_filter.py; generated,
 * do not edit). */
#ifndef AC1F_FDAT160_H
#define AC1F_FDAT160_H

#define AC1_FDAT180_H 
typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
} Sub801C5550;
typedef struct Obj801B8280 {
    u8 _pad0[0x2C];
    Sub801C5550 *unk2C;
} Obj801B8280;
typedef struct Obj801B82DC {
    u8 _pad0[0x14];
    Sub801C5550 *unk14;
} Obj801B82DC;

#endif
