/* compiler: ee-gcc-2.96-nsa-G0 */
#include "pes6/https/crypto_properties.h"

extern void *func_00BF5D40(u32 size);
extern void func_00BF5DD0(void *data);

s32 func_00BED380(CryptoObject *object, void *data, u32 size, void (*destroy)(void *)) {
    CryptoAllocation *entries;
    u32 capacity;

    if (object->allocationCapacity < object->allocationCount + 1) {
        capacity = object->allocationCount + 10;
        entries = func_00BF5D40(capacity * sizeof(*entries));
        if (!entries)
            return 0x206;
        func_00BF5CC0(entries, object->allocations, object->allocationCount * sizeof(*entries));
        func_00BF5DD0(object->allocations);
        object->allocations = entries;
        object->allocationCapacity = capacity;
    }
    object->allocations[object->allocationCount].data = data;
    object->allocations[object->allocationCount].size = size;
    object->allocations[object->allocationCount++].destroy = destroy;
    return 0;
}
