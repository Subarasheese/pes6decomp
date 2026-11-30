/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_integer.h"

s32 func_00BE9860(CryptoCollection *list, u32 tag, s32 flags, const u32 *input)
{
    u8 byte;

    if (!input)
        return 0;
    if (*input)
        byte = 0xff;
    else
        byte = 0;
    return func_00BE7418(list, tag, flags, &byte, 1);
}
