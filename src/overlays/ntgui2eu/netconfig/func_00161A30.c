/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_widget_text.h"

extern s32 func_00161A30(const u8 **cursor, NtguiDecodedChar *out);
extern s32 func_00161960(const u8 **cursor);

s32 func_00161A30(const u8 **cursor, NtguiDecodedChar *out)
{
    const u8 *p = *cursor;
    u8 byte = *p++;
    s32 value;
    s32 remaining;
    s32 length;

    if (!byte)
        return 0;
    if ((s8)byte >= 0) {
        value = byte;
        length = 1;
    } else {
        if (byte < 0xC0)
            return -1;
        if (byte < 0xE0) {
            value = byte & 0x1F;
            remaining = 1;
            length = 2;
        } else if (byte < 0xF0) {
            value = byte & 0x0F;
            remaining = 2;
            length = 3;
        } else if (byte < 0xF8) {
            value = byte & 7;
            remaining = 3;
            length = 4;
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
    *cursor = p;
    if (out) {
        out->value = value;
        out->length = length;
    }
    return 1;
}
