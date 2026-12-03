/* compiler: ee-gcc-2.96-Os */
#include "pes6/soft_keyboard_keys.h"

void func_00113374(SoftwareKeyboard *keyboard) {
    checkKeyboard(keyboard, 0x416);
    switch (keyboard->mode) {
    case 0:
        keyboard->layout |= 6;
        func_00113770(keyboard, 1, 4);
        break;
    case 1:
        keyboard->layout |= 4;
        func_00113770(keyboard, 11, 2);
        break;
    default:
        keyboard->layout = 0;
        break;
    }
    D_006024A8->updateCharacterSet((u8)func_00115720(keyboard));
}
