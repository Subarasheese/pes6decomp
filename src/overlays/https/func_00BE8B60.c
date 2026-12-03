/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_integer.h"

s32 func_00BE8B60(CryptoCollection *list, u32 tag, s32 flags, const u16 *input)
{
    HttpsAsnBytes buffer;
    u8 data[2];

    if (!input)
        return 0;
    data[1] = (u8)*input;
    data[0] = (u8)(*input >> 8);
    buffer.data = data;
    buffer.size = sizeof(data);
    return func_00BE8E88(list, tag, flags, &buffer);
}
