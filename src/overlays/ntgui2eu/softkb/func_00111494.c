/* compiler: ee-gcc-2.96-Os */
#include "pes6/ntgui_keyboard_host.h"

extern const char D_005F8648[], D_005F86B0[];
extern void func_001AD620(const char *file, s32 line, const char *expression);

void func_00111494(KeyboardBuffer *buffer, s32 capacity, s32 value) {
    buffer->value = value;
    buffer->capacity = capacity;
    buffer->resetCapacity = capacity;
    buffer->count = 0;
    buffer->storage = 0;
    if (capacity > 0) {
        buffer->storage = D_006024A8->allocate(16, capacity * 8);
        if (!buffer->storage)
            func_001AD620(D_005F8648, 0x56, D_005F86B0);
    }
}
