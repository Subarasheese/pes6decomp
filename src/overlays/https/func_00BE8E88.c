/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_integer.h"

extern u8 D_00C40D40[];

s32 func_00BE8E88(CryptoCollection *list, u32 tag, s32 flags, const HttpsAsnBytes *input)
{
    HttpsAsnBytes bytes = *input;
    s32 status;

    while (bytes.size && !bytes.data[0]) {
        --bytes.size;
        ++bytes.data;
    }
    if (!bytes.size || (bytes.data[0] & 0x80)) {
        status = func_00BE7418(list, tag | 0x800, flags, D_00C40D40, 1);
        if (status)
            return status;
    }
    return func_00BE7418(list, tag, flags, bytes.data, bytes.size);
}
