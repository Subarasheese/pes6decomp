/* compiler: ee-gcc-2.96-Os */
#include "pes6/soft_keyboard_keys.h"

s32 func_001144A0(SoftwareKeyboard *keyboard, const KeyboardPoint *from) {
    u32 i;
    s32 x = D_006024A8->screenX(from->x);
    s32 y = D_006024A8->screenY(from->y);
    for (i = 0; i < keyboard->keyCount; ++i) {
        KeyboardKey *key = &keyboard->keys[i];
        KeyboardBounds *bounds = &keyboard->bounds[key->boundsIndex];
        if (x >= bounds->x && y >= bounds->y && x < bounds->x + bounds->width &&
            y < bounds->y + bounds->height && !(key->attributes & KEYBOARD_UNAVAILABLE_FLAGS))
            return i;
    }
    return -1;
}
