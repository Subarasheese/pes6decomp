/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/crypto_properties.h"

s32 func_00BECFC8(CryptoObject *object, void **out, const CryptoMethod *method)
{
    s32 status;

    if (!object)
        return 0x212;
    if (!object->methodCount)
        return 0x211;
    status = func_00BECF18(object, out, method);
    if (!status)
        return 0;
    status = method->retrieve(out, object);
    if (status)
        return status;
    return func_00BECE80(object, method, *out);
}
