/* compiler: ee-gcc-2.96-Os-G0 */
#include "pes6/soft_keyboard_keys.h"

void func_0011354C(SoftwareKeyboard *keyboard) {
    keyboard->layout ^= 2;
    func_00114940(keyboard);
    func_00114BC0(keyboard, keyboard->filter);
    if (keyboard->layout & 2)
        func_00113770(keyboard, 1, 2);
    else
        func_00113830(keyboard, 1, 2);
    func_001169EC(11);
}
