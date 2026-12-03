/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_font_encoding.h"

s32 func_0011B850(const u16 *cursor)
{
    s32 length = 0;

    while (func_0011BA88(&cursor))
        length++;
    return length;
}
