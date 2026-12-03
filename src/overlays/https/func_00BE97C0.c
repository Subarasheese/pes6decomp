/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_integer.h"

s32 func_00BE97C0(const HttpsAsnValue *value, u8 *out)
{
    if (value->content.size != 1)
        return 0x801;
    *out = value->content.data[0];
    return 0;
}
