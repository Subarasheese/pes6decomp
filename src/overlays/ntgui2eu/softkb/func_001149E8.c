/* compiler: ee-gcc-2.96-Os-G0 */
#include "pes6/soft_keyboard_keys.h"

void func_001149E8(SoftwareKeyboard *keyboard) {
    u32 i;
    checkKeyboard(keyboard, 0x7f5);
    for (i = 0; i < keyboard->keyCount; ++i)
        keyboard->keys[i].flags &= ~2;
}
