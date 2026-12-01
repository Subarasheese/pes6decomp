/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_name_encoding.h"

static inline s32 wide_length(const u16 *text)
{
    s32 count = 0;

    while (*text++)
        count++;
    return count;
}

u8 *func_001F7FA0(const u16 *src, u8 *dst)
{
    u8 *start = dst;
    s32 i;

    for (i = 0; i < wide_length(src); i++) {
        u16 code = func_001F8070(src[i]);
        if (code & 0xff00)
            *dst++ = code >> 8;
        *dst++ = code;
    }
    *dst = 0;
    return start;
}
