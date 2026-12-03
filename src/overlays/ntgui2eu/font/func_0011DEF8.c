/* compiler: ee-gcc-2.9 */
#include "pes6/ntgui_font_text.h"

extern u8 D_005B36B8[];

s32 func_0011DEF8(NtguiFontText *text, s32 offset, s32 limit)
{
    if (!text->start)
        return 0;
    text->offset = offset;
    text->limit = limit;
    return text->parse(text, D_005B36B8);
}
