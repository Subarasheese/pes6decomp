/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_integer.h"

s32 func_00BE8B08(const HttpsAsnValue *value, u16 *out)
{
    HttpsAsnBytes buffer;
    u8 data[2];
    s32 status;

    buffer.data = data;
    buffer.size = sizeof(data);
    status = func_00BE8DA8(value, &buffer);
    if (status)
        return status;
    *out = ((u16)data[0] << 8) | data[1];
    return 0;
}
