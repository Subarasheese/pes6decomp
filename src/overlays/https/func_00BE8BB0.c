/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_integer.h"

s32 func_00BE8BB0(const HttpsAsnValue *value, u32 *out)
{
    HttpsAsnBytes buffer;
    u8 data[4];
    s32 status;
    u32 i;

    buffer.data = data;
    buffer.size = sizeof(data);
    status = func_00BE8DA8(value, &buffer);
    if (status)
        return status;
    *out = 0;
    for (i = 0; i < 4; ++i)
        *out |= (u32)data[i] << ((3 - i) * 8);
    return 0;
}
