/* compiler: ee-gcc-2.96-Os */
#include "pes6/soft_keyboard_keys.h"

void func_00114410(SoftwareKeyboard *keyboard, const KeyboardPoint *point) {
    checkKeyboard(keyboard, 0x70d);
    func_001144A0(keyboard, point);
    if (D_00456FD0.selected == keyboard->selected)
        func_00113AC8(keyboard);
    keyboard->pressed = 0;
    D_00456FD0.selected = -1;
    D_00456FD0.flags &= ~1;
}
