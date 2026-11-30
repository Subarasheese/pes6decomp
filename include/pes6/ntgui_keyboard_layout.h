#ifndef PES6_NTGUI_KEYBOARD_LAYOUT_H
#define PES6_NTGUI_KEYBOARD_LAYOUT_H

#include "types.h"

typedef struct {
    u8 reserved00[0x2c];
    s32 field2c, field30;
    u8 reserved34[0x80 - 0x34];
    s32 x, y;
} NtguiKeyboardLayout;
extern NtguiKeyboardLayout D_011B5CA8;

#endif
