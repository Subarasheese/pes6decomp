/* compiler: ee-gcc-2.96-Os-G0 */
#include "pes6/soft_keyboard_keys.h"

void func_001142E0(SoftwareKeyboard *keyboard, const KeyboardPoint *point) {
    s32 index;
    checkKeyboard(keyboard, 0x6cb);
    index = func_001144A0(keyboard, point);
    if (index != -1)
        keyboard->selected = index;
}
