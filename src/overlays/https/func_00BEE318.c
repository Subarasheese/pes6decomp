/* compiler: ee-gcc-2.96-nsa-G0 */
#include "pes6/https/multiprecision.h"
extern s32 func_00BEF408(s32 capacity, HttpsMagnitude *value);

s32 func_00BEE318(u64 digit, HttpsMagnitude *value)
{
    s32 status;

    if (value->capacity <= 0) {
        status = func_00BEF408(2, value);
        if (status)
            return status;
    }
    value->digits[0] = digit;
    value->length = 1;
    return 0;
}
