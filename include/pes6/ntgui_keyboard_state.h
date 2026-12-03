#ifndef PES6_NTGUI_KEYBOARD_STATE_H
#define PES6_NTGUI_KEYBOARD_STATE_H

#include "types.h"

typedef struct {
    u8 busy;
    u8 reserved01[7];
    s32 mode;
    s32 field0C;
    s32 field10;
} SoftKeyboardState;

extern SoftKeyboardState D_0044AA50;
void func_00110414(void);

#endif
