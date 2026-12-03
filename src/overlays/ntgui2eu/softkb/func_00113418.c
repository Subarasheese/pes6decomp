/* compiler: ee-gcc-2.96-Os */
#include "pes6/soft_keyboard_keys.h"

void func_00113418(SoftwareKeyboard *keyboard, u8 toggle) {
    if (!toggle)
        keyboard->layout = (keyboard->layout | 1) & 0x7f;
    else
        keyboard->layout ^= 0x81;
    func_00114940(keyboard);
    func_00114BC0(keyboard, keyboard->filter);
    if ((u8)(keyboard->layout & 1)) {
        func_00113770(keyboard, 2, 2);
        func_00113770(keyboard, 3, 2);
    } else {
        func_00113830(keyboard, 2, 2);
        func_00113830(keyboard, 3, 2);
    }
}
