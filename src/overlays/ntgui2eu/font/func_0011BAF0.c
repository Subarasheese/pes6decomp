/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_font_encoding.h"

u32 func_0011BAF0(const u8 **cursor)
{
    const u8 *p = *cursor;
    u8 first = *p++;
    u32 value;

    if ((s8)first >= 0) {
        value = first;
    } else if ((u8)(first - 0xC2) >= 0x33) {
        value = D_005B3694;
    } else {
        u32 limit = 0x40;

        value = first & 0x7F;
        do {
            value &= limit - 1;
            limit <<= 5;
            value = (value << 6) | (*p++ & 0x3F);
        } while (value >= limit);
    }
    *cursor = p;
    return value;
}
