/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_japanese_font_cell.h"

s32 func_0011B930(u32 value)
{
    u16 code = value;
    u32 col = code & 0x7F;
    u32 extension = code >> 15;
    u32 row = (code >> 8) & 0x7F;

    return ntguiFontCellAllowed(extension, row, col);
}
