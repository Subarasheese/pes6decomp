/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/crypto_properties.h"

extern void *func_00BF5C98(void *, s32 value, u32 size);
extern void func_00BF5DD0(void *);
extern CryptoAllocation *func_00BED5C8(CryptoObject *object, const void *data);

void func_00BED550(CryptoObject *object, void **allocation)
{
    CryptoAllocation *entry = func_00BED5C8(object, *allocation);

    if (entry) {
        if (entry->destroy)
            entry->destroy(entry->data);
        else {
            func_00BF5C98(*allocation, 0, entry->size);
            func_00BF5DD0(*allocation);
        }
        entry->data = 0;
    }
    *allocation = 0;
}
