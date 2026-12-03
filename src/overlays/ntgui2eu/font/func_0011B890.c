/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_font_encoding.h"

s32 func_0011B890(const u8 *cursor)
{
    s32 length = 0;

    while (func_0011BAF0(&cursor))
        length++;
    return length;
}
