/* compiler: ee-gcc-2.9-Os-G0 */
#include "types.h"

void func_00161BB0(u8 **cursor, s32 code)
{
    u8 *end = *cursor;

    if ((u32)code < 0x80) {
        *end++ = code;
    } else {
        s32 limit = 0x800;
        s32 remaining = 1;
        u8 mask;
        u8 *p;

        while (code >= limit) {
            limit <<= 5;
            remaining++;
        }
        mask = (1 << (7 - remaining)) - 1;
        end += remaining + 1;
        p = end;
        while (--remaining != -1) {
            *--p = (code & 0x3F) | 0x80;
            code >>= 6;
        }
        *--p = ~mask | (code & (mask >> 1));
    }
    *cursor = end;
}
