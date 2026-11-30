/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/crypto_properties.h"

extern void *func_00BF5C98(void *, s32 value, u32 size);
extern void func_00BF5DD0(void *);
extern s32 func_00BED380(CryptoObject *, void *, u32, void (*)(void *));

s32 func_00BED318(CryptoObject *object, void **allocation, u32 size)
{
    s32 status = func_00BED380(object, *allocation, size, 0);

    if (!status)
        return 0;
    func_00BF5C98(*allocation, 0, size);
    func_00BF5DD0(*allocation);
    *allocation = 0;
    return status;
}
