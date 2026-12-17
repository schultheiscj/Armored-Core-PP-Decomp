/* AC1's fdat002 types for fdat108, without the names fdat108.h already defines (tools/ac1_filter.py; generated,
 * do not edit). */
#ifndef AC1F_FDAT108_H
#define AC1F_FDAT108_H

#define AC1_FDAT002_H 
typedef struct Obj801C6C20 {
    u8 _pad0[0x20];
    void (*unk20[1])();
} Obj801C6C20;
typedef struct Elem801C5EA8 {
    u8 _pad0[0x26];
    s16 unk26;
    u16 *unk28;
    Sub801C5EA8 *unk2C;
    u8 _pad30[0x8];
    Sub801C6050 *unk38;
    u8 _pad3C[0x4];
} Elem801C5EA8;
typedef struct Sub801C5314 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u16 unk8;
} Sub801C5314;
typedef struct Elem801C5314 {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C5314;

#endif
