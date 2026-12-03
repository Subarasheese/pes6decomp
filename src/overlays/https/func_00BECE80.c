/* compiler: ee-gcc-2.96-nsa-G0 */
#include "pes6/https/crypto_properties.h"

extern s32 func_00BED498(CryptoObject *, void **allocation, u32 size);

s32 func_00BECE80(CryptoObject *object, const CryptoMethod *method, void *value)
{
    s32 status = func_00BED498(object, (void **)&object->properties, (object->methodCount + 1) * sizeof(CryptoProperty));

    if (status)
        return status;
    object->properties[object->methodCount].method = method;
    object->properties[object->methodCount].value = value;
    ++object->methodCount;
    return 0;
}
