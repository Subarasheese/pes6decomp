/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/crypto_properties.h"

s32 func_00BECF90(CryptoObject *object, const CryptoMethod *method, void *input)
{
    if (!object)
        return 0x212;
    if (object->methodCount)
        return 0x20e;
    return method->initialize(object, input);
}
