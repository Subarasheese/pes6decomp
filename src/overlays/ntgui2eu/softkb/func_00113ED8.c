/* compiler: ee-gcc-2.96-Os-nosib */
#include "pes6/soft_keyboard_keys.h"

void func_00113ED8(SoftwareKeyboard *keyboard, s32 x, s32 y) {
    if (x || y) {
        if (y) {
            if (y > 0)
                func_001132C4(keyboard);
            else
                func_00113274(keyboard);
        }
        if (x) {
            if (x > 0)
                func_00113244(keyboard);
            else
                func_00113214(keyboard);
        }
    }
}
