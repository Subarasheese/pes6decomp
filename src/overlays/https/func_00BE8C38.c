/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_integer.h"

s32 func_00BE8C38(CryptoCollection *list, u32 tag, s32 flags, const u32 *input)
{
    HttpsAsnBytes buffer;
    u8 data[4];
    u32 i;

    if (!input)
        return 0;
    for (i = 0; i < 4; ++i)
        data[i] = *input >> ((3 - i) * 8);
    buffer.data = data;
    buffer.size = sizeof(data);
    return func_00BE8E88(list, tag, flags, &buffer);
}
