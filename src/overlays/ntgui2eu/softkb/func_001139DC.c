/* compiler: ee-gcc-2.96-Os */
#include "pes6/soft_keyboard_keys.h"

s32 func_001139DC(SoftwareKeyboard *keyboard, const char *name, u8 mask) {
    u32 i;
    s32 layout = keyboard->layout & KEYBOARD_LAYOUT_MASK;
    checkKeyboard(keyboard, 0x568);
    for (i = 0; i < keyboard->keyCount; ++i) {
        if (func_001B016C(name, keyboard->keys[i].layouts[layout].legend) == 0) {
            if (!(keyboard->keys[i].flags & KEYBOARD_UNAVAILABLE_FLAGS)) {
                keyboard->keys[i].flags &= ~mask;
                return 0;
            }
        }
    }
    return 1;
}
