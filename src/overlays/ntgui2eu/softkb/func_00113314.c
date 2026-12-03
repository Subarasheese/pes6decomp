/* compiler: ee-gcc-2.96-Os */
#include "pes6/soft_keyboard_keys.h"

void func_00113314(SoftwareKeyboard *keyboard) {
    s32 index;
    KeyboardEvent events[2];
    __builtin_memcpy(events, D_005F8850, sizeof(events));
    index = (keyboard->layout & 4) >> 2;
    D_006024A8->sendKey(&events[index], keyboard->layout & 1, 0x20);
}

const KeyboardEvent D_005F8850[2] = {{0x20, 0}, {0x3000, 0}};
