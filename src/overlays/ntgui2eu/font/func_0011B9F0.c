/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_japanese_font_cell.h"

s32 func_0011B9F0(u16 code)
{
    if (code < 0x80 || (code >= 0xA0 && code < 0xE0))
        return 1;
    {
        u32 extension = code >> 15;
        u32 row = (code >> 8) & 0x7F;
        u32 col = code & 0x7F;

        return ntguiFontCellAllowed(extension, row, col);
    }
}
