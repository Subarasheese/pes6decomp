/* compiler: ee-gcc-2.96-Os */
#include "pes6/soft_keyboard_keys.h"

s32 func_00113770(SoftwareKeyboard *keyboard, s32 code, u8 mask) {
    u32 i;
    s32 layout = keyboard->layout & KEYBOARD_LAYOUT_MASK;
    checkKeyboard(keyboard, 0x50f);
    for (i = 0; i < keyboard->keyCount; ++i) {
        if (code == keyboard->keys[i].layouts[layout].code) {
            keyboard->keys[i].flags = mask | keyboard->keys[i].flags;
            return 0;
        }
    }
    return 1;
}

const char D_005F8648[] = "skb_core.c";
