/* compiler: ee-gcc-2.96-Os */
#include "pes6/ntgui_keyboard_host.h"

void func_00111850(KeyboardBuffer *buffer) {
    s32 capacity;
    if (buffer->storage)
        D_006024A8->release(buffer->storage);
    capacity = buffer->resetCapacity;
    buffer->storage = 0;
    buffer->count = 0;
    buffer->capacity = capacity;
    if (capacity > 0)
        buffer->storage = D_006024A8->allocate(16, capacity * 8);
}
