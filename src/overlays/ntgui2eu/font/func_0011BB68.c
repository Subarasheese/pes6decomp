/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_font_encoding.h"

void func_0011BB68(u16 **cursor, u32 code)
{
    u16 *p = *cursor;

    if (!ntguiFontAcceptsScalar(code))
        code = D_005B3698;
    if (code <= 0xFFFF) {
        *p++ = code;
    } else {
        code -= 0x10000;
        *p++ = 0xD800 + (code >> 10);
        *p++ = 0xDC00 | (code & 0x3FF);
    }
    *cursor = p;
}
