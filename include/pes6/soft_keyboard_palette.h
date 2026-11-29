#ifndef PES6_SOFT_KEYBOARD_PALETTE_H
#define PES6_SOFT_KEYBOARD_PALETTE_H

#include "types.h"

typedef struct {
    u8 red, green, blue, alpha;
} KeyboardColor;

typedef struct {
    u8 reserved[0x410];
    KeyboardColor colors[5];
    KeyboardColor corners[2][4];
} KeyboardPalette;

extern KeyboardPalette D_002BA0C0;
extern void func_001191E0(s32 red, s32 green, s32 blue, s32 alpha);
extern void func_001192C0(s32 corner, s32 red, s32 green, s32 blue, s32 alpha);
extern void func_001192F8(s32 red, s32 green, s32 blue, s32 alpha);

#endif
