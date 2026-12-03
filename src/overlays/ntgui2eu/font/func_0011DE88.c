/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_font_text.h"

s32 func_0011DE88(NtguiFontText *text, s32 offset, s32 limit, const u8 *source)
{
    text->offset = offset;
    text->active = 1;
    text->dirty = 1;
    text->limit = limit;
    text->index = 0;
    return func_0011D090(text, source);
}
