/* compiler: ee-gcc-2.96-Os */
#include "pes6/soft_keyboard_keys.h"

void func_00114344(SoftwareKeyboard *keyboard, const KeyboardPoint *point) {
    s32 index;
    checkKeyboard(keyboard, 0x6df);
    index = func_001144A0(keyboard, point);
    if (index == -1) {
        if (D_00456FD0.selected != -1) {
            keyboard->pressed = 0;
            D_00456FD0.selected = -1;
        }
    } else if (!(D_00456FD0.flags & 1)) {
        keyboard->selected = index;
        keyboard->pressed = 1;
        D_00456FD0.selected = index;
        D_00456FD0.flags |= 1;
    } else if (D_00456FD0.selected != index) {
        keyboard->pressed = 0;
        D_00456FD0.selected = -1;
    }
}
