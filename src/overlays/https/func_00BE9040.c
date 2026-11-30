/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_integer.h"
#include "pes6/https/asn_time.h"

s32 func_00BE9040(CryptoCollection *list, u32 tag, s32 flags, HttpsAsnTime *value)
{
    u8 encoded[32];
    u32 length;
    s32 status = 0;

    if (!value)
        return 0;
    status = func_00BEA128(encoded, &length, value);
    if (status)
        return status;
    return func_00BE7418(list, tag, flags, encoded, length);
}
