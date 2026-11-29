#ifndef PES6_SOFT_KEYBOARD_WINDOW_H
#define PES6_SOFT_KEYBOARD_WINDOW_H

#include "types.h"

typedef struct KeyboardWindow KeyboardWindow;
struct KeyboardWindow {
    u8 reserved00[0x18];
    void (*prepare)(KeyboardWindow *window);
    u8 reserved1C[0x1c];
    void (*begin)(KeyboardWindow *window);
    void (*select)(KeyboardWindow *window, s32 selection);
    u8 reserved40[0xa4];
    s32 state;
};

#endif
