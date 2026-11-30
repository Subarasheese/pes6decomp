/* compiler: ee-gcc-2.9-G0 */
#include "types.h"

s32 func_00161AF0(const u8 **cursor, const u8 *start)
{
    const u8 *p = *cursor;

    if (start == p)
        return -1;
    do {
        --p;
        if ((s8)*p >= 0 || (u8)(*p - 0xC0) < 0x38)
            break;
    } while (start != p);
    *cursor = p;
    return 0;
}
