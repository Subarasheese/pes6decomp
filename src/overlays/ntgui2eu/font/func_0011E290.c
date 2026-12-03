/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_font_text.h"

s32 func_0011E290(NtguiFontText *text)
{
    const u8 *p = text->cursor;

    if (text->start == p)
        return -1;
    do {
        --p;
        if ((s8)*p >= 0 || (u8)(*p - 0xC0) < 0x38)
            break;
    } while (text->start != p);
    text->cursor = p;
    return 0;
}
