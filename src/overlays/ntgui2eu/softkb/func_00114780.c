/* compiler: ee-gcc-2.96-Os */
#include "pes6/soft_keyboard_keys.h"

void func_00114780(const KeyboardFilterRequest *request) {
    SoftwareKeyboard *keyboard = request->keyboard;
    const KeyboardFilter *filter = request->filter;
    s32 layout = keyboard->layout & KEYBOARD_LAYOUT_MASK;
    u32 legendCount = filter->legendCount, codeCount = filter->codeCount;
    u32 i, j;
    checkKeyboard(keyboard, 0x7a8);
    if (!filter)
        func_001AD620(D_005F8648, 0x7a9, D_005F8710);
    for (i = 0; i < keyboard->keyCount; ++i) {
        if (keyboard->keys[i].layouts[layout].code != 0)
            continue;
        for (j = 0; j < legendCount; ++j) {
            if (func_001AE590(keyboard->keys[i].layouts[layout].legend, filter->legends[j], 10) ==
                0) {
                keyboard->keys[i].flags |= KEYBOARD_INHIBITED;
                goto nextKey;
            }
        }
        for (j = 0; j < codeCount; ++j) {
            if (keyboard->keys[i].layouts[layout].code == filter->codes[j]) {
                keyboard->keys[i].flags |= KEYBOARD_INHIBITED;
                break;
            }
        }
    nextKey:;
    }
}

const char D_005F8710[] = "(int)inhibitChar";
