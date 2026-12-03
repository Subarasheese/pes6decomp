/* compiler: ee-gcc-2.96-Os */
#include "pes6/soft_keyboard_keys.h"

void func_00114940(SoftwareKeyboard *keyboard) {
    u32 i;
    s32 layout = keyboard->layout & KEYBOARD_LAYOUT_MASK;
    checkKeyboard(keyboard, 0x7da);
    for (i = 0; i < keyboard->keyCount; ++i) {
        if (keyboard->keys[i].layouts[layout].code == 0) {
            if (!(keyboard->keys[i].flags & 0x10)) {
                keyboard->keys[i].flags &= ~KEYBOARD_INHIBITED;
            }
        }
    }
}
