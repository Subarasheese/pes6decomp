/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_integer.h"

s32 func_00BE8D50(CryptoCollection *list, u32 tag, s32 flags, const u32 *input)
{
    HttpsAsnBytes buffer;
    u8 data[4];
    u32 number;

    if (!input)
        return 0;
    number = *input;
    data[3] = number;
    number >>= 8;
    data[2] = number;
    number >>= 8;
    data[1] = number;
    number >>= 8;
    data[0] = number;
    buffer.data = data;
    buffer.size = sizeof(data);
    return func_00BE8E88(list, tag, flags, &buffer);
}
