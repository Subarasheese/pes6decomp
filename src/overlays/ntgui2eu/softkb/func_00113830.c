/* compiler: ee-gcc-2.96-Os */
#include "pes6/soft_keyboard_keys.h"

s32 func_00113830(SoftwareKeyboard *keyboard, s32 code, u8 mask) {
    u32 i;
    s32 layout = keyboard->layout & KEYBOARD_LAYOUT_MASK;
    checkKeyboard(keyboard, 0x52d);
    for (i = 0; i < keyboard->keyCount; ++i) {
        if (code == keyboard->keys[i].layouts[layout].code) {
            keyboard->keys[i].flags &= ~mask;
            return 0;
        }
    }
    return 1;
}

const char D_005F8700[] = "(int)pKey";
