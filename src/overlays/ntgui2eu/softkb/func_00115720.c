/* compiler: ee-gcc-2.9 */
#include "pes6/soft_keyboard_keys.h"

s32 func_00115720(SoftwareKeyboard *keyboard) {
    return keyboard->characterSet | ((keyboard->layout << 5) & 0x80);
}
