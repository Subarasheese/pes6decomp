/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_font_encoding.h"

u16 func_0011BCC0(u32 code, u16 fallback)
{
    u16 result = 0;

    if (code <= 0xFFFF)
        result = D_005B36A0[code];
    return result ? result : fallback;
}
