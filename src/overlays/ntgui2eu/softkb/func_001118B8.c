/* compiler: ee-gcc-2.96-Os */
#include "pes6/ntgui_keyboard_host.h"

void func_001118B8(KeyboardBuffer *buffer) {
    void *storage;
    buffer->capacity = 0;
    storage = buffer->storage;
    buffer->resetCapacity = 0;
    buffer->count = 0;
    if (storage)
        D_006024A8->release(storage);
    buffer->storage = 0;
}
