/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/multiprecision.h"

s32 func_00BF2198(s32 i, HttpsMagnitude *value)
{
    while (!value->digits[i] && i > 0)
        --i;
    value->length = i + 1;
    return 0;
}
