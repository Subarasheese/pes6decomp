/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/crypto_properties.h"

extern void *func_00BF5D60(void *data, u32 size);
extern CryptoAllocation *func_00BED5C8(CryptoObject *, const void *data);
extern s32 func_00BED318(CryptoObject *, void **allocation, u32 size);

s32 func_00BED498(CryptoObject *object, void **allocation, u32 size) {
    CryptoAllocation *entry = func_00BED5C8(object, *allocation);
    void *data = func_00BF5D60(*allocation, size);

    *allocation = data;
    if (!*allocation) {
        if (entry)
            entry->data = 0;
        return 0x206;
    }
    if (!entry)
        return func_00BED318(object, allocation, size);
    entry->data = *allocation;
    entry->size = size;
    return 0;
}
