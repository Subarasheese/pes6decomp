/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_font_text.h"

s32 func_0011DEC0(NtguiFontText *text, s32 offset, s32 limit, const u8 *source)
{
    text->active = 1;
    text->dirty = 1;
    text->index = 0;
    text->start = source;
    text->cursor = source;
    return func_0011DEF8(text, offset, limit);
}
