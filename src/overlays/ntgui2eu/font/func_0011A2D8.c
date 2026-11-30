/* compiler: ee-gcc-2.96-G0 */
#include "types.h"

s32 func_0011A2D8(u32 ch)
{
    u32 digit = ch - '0';

    ch |= 0x20;
    if (digit < 10)
        return digit;
    if ((u32)(ch - 'a') < 6)
        return ch - 'a' + 10;
    return 0;
}
