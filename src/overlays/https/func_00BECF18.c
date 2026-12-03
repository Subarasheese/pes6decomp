/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/crypto_properties.h"

s32 func_00BECF18(const CryptoObject *object, void **out, const CryptoMethod *method)
{
    u32 i;

    for (i = 0; i < object->methodCount; ++i) {
        if (object->properties[i].method == method) {
            *out = object->properties[i].value;
            return 0;
        }
    }
    return 0x217;
}
