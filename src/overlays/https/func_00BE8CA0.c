/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_integer.h"

s32 func_00BE8CA0(const HttpsAsnValue *value, const u16 *expected)
{
    u16 number;
    s32 status = func_00BE8B08(value, &number);

    if (status)
        return status;
    return number == *expected ? 0 : 0x801;
}
