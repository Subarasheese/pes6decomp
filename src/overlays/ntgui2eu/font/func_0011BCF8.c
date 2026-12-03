/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_font_encoding.h"

u32 func_0011BCF8(u16 code, u32 fallback)
{
    u32 value = D_005B369C[code];

    return value ? value : fallback;
}
