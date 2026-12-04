/* compiler: ee-gcc-2.96 */
#ifndef PES6_SOFT_KEYBOARD_PALETTE_H
#define PES6_SOFT_KEYBOARD_PALETTE_H

#include "types.h"

typedef struct {
    u8 red, green, blue, alpha;
} KeyboardColor;

typedef struct {
    u8 reserved[0x410];
    KeyboardColor colors[5];
    KeyboardColor corners[3][4];
} KeyboardPalette;

extern KeyboardPalette D_002BA0C0;
extern void func_001191E0(s32 red, s32 green, s32 blue, s32 alpha);
extern void func_001192C0(s32 corner, s32 red, s32 green, s32 blue, s32 alpha);
extern void func_001192F8(s32 red, s32 green, s32 blue, s32 alpha);

#endif


void func_001074A8(void) {
    func_001192C0(0, D_002BA0C0.corners[2][0].red, D_002BA0C0.corners[2][0].green,
                  D_002BA0C0.corners[2][0].blue, D_002BA0C0.corners[2][0].alpha);
    func_001192C0(1, D_002BA0C0.corners[2][1].red, D_002BA0C0.corners[2][1].green,
                  D_002BA0C0.corners[2][1].blue, D_002BA0C0.corners[2][1].alpha);
    func_001192C0(2, D_002BA0C0.corners[2][2].red, D_002BA0C0.corners[2][2].green,
                  D_002BA0C0.corners[2][2].blue, D_002BA0C0.corners[2][2].alpha);
    func_001192C0(3, D_002BA0C0.corners[2][3].red, D_002BA0C0.corners[2][3].green,
                  D_002BA0C0.corners[2][3].blue, D_002BA0C0.corners[2][3].alpha);
}
