/* compiler: ee-gcc-2.96-Os */
#include "pes6/soft_keyboard_keys.h"

void func_001134BC(SoftwareKeyboard *keyboard, u8 toggle) {
    if (!toggle) {
        if (!(keyboard->layout & 0x80))
            keyboard->layout &= 0x7e;
    } else if (keyboard->layout & 0x80)
        keyboard->layout &= 0x7e;
    if (!(u8)(keyboard->layout & 1)) {
        func_00113830(keyboard, 2, 2);
        func_00113830(keyboard, 3, 2);
    }
    func_00114940(keyboard);
    func_00114BC0(keyboard, keyboard->filter);
}
