/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/key_method_lookup.h"

s32 func_00BF41E0(const void **out, CryptoObject *object) {
    const CryptoBytes *bytes;
    s32 status = func_00BECFC8(object, (void **)&bytes, &D_00C41E28);

    if (status)
        return status;
    if (bytes->length != 24)
        return 0x21e;
    *out = bytes->bytes;
    return 0;
}
