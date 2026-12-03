/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_integer.h"
#include "pes6/https/asn_time.h"

s32 func_00BE8F90(CryptoCollection *list, u32 tag, s32 flags, const u32 *seconds)
{
    u8 encoded[32];
    u32 length;
    s32 status = 0;

    if (seconds) {
        status = func_00BE98A8(encoded, &length, *seconds);
        if (!status)
            status = func_00BE7418(list, tag, flags, encoded, length);
    }
    return status;
}
