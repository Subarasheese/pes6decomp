/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_font_text.h"

s32 func_0011E1F0(NtguiFontText *text)
{
    const u8 *p = text->cursor;
    u8 byte = *p++;
    s32 value;
    s32 remaining;

    if (!byte)
        return 0;
    if ((s8)byte >= 0) {
        value = byte;
    } else {
        if (byte < 0xC0)
            return -1;
        if (byte < 0xE0) {
            value = byte & 0x1F;
            remaining = 1;
        } else if (byte < 0xF0) {
            value = byte & 0x0F;
            remaining = 2;
        } else if (byte < 0xF8) {
            value = byte & 7;
            remaining = 3;
        } else {
            return -1;
        }
        do {
            byte = *p++;
            if ((byte & 0xC0) != 0x80)
                return -1;
            value = (value << 6) | (byte & 0x3F);
        } while (--remaining);
    }
    text->cursor = p;
    return value;
}
