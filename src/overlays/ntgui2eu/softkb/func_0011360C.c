/* compiler: ee-gcc-2.96-Os */
#include "pes6/soft_keyboard_keys.h"

void func_0011360C(SoftwareKeyboard *keyboard) {
    if (!keyboard->mode)
        return;
    keyboard->layout ^= 4;
    if (keyboard->layout & 4)
        func_00113770(keyboard, 11, 2);
    else
        func_00113830(keyboard, 11, 2);
    D_006024A8->updateCharacterSet(func_00115720(keyboard));
    func_00114940(keyboard);
    func_00114590(keyboard, keyboard->filter);
    func_001169EC(8);
}
