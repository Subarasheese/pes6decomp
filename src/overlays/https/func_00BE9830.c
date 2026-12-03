/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_integer.h"

s32 func_00BE9830(const HttpsAsnValue *value, u32 *out)
{
    if (value->content.size != 1)
        return 0x801;
    *out = value->content.data[0] != 0;
    return 0;
}
