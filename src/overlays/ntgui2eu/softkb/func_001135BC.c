/* compiler: ee-gcc-2.96-Os-nsa */
#include "pes6/soft_keyboard_keys.h"

void func_001135BC(SoftwareKeyboard *keyboard) {
    KeyboardEvent event;
    if (!(u8)(keyboard->layout & 1)) {
        event.codePoint = '\t';
        event.terminator = 0;
        D_006024A8->sendKey(&event, 0, 0);
        func_001169EC(0);
    }
}
