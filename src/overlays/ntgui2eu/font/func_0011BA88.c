/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_font_encoding.h"

u32 func_0011BA88(const u16 **cursor)
{
    const u16 *p = *cursor;
    u16 first = *p++;
    u32 result;

    if (first >= 0xD800 && first < 0xDC00) {
        u16 second = *p++;

        if (second >= 0xDC00 && second < 0xE000)
            result = ((u32)first << 16) | second;
        else
            result = D_005B3698;
    } else if (first >= 0xDC00 && first < 0xE000) {
        result = D_005B3698;
    } else {
        result = first;
    }
    *cursor = p;
    return result;
}
