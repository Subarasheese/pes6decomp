/* compiler: ee-gcc-2.96-nsa-G0 */
#include "pes6/https/crypto_properties.h"

/* The default value is the NUL-terminated string "software". */
extern const u8 D_00C41DF8[9];
extern const u32 D_00C41E04[];

s32 func_00BF3D50(CryptoBytes *out, const CryptoObject *object) {
    CryptoBytes *property;
    s32 status;

    out->bytes = D_00C41DF8;
    out->length = 9;
    status = func_00BECF18(object, (void **)&property, (const CryptoMethod *)D_00C41E04);
    if (status)
        return 0;
    out->bytes = property->bytes;
    out->length = property->length;
    return 0;
}
