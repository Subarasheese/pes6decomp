/* compiler: ee-gcc-2.96-nsa-G0 */
#include "pes6/https/multiprecision.h"

s32 func_00BF2268(HttpsMagnitude *value)
{
    s32 top = value->length - 1;
    s32 i;
    u64 *digits = value->digits;

    for (i = 0; i < top; ++i)
        digits[i] = (digits[i] >> 1) | (digits[i + 1] << 63);
    digits[top] >>= 1;
    if (!digits[top] && top)
        --value->length;
    return 0;
}
