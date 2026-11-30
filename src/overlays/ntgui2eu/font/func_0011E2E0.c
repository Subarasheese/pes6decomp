/* compiler: ee-gcc-2.9 */
#include "pes6/ntgui_font_text.h"

s32 func_0011E2E0(NtguiFontText *text, const u8 *source)
{
    s32 active = text->active;
    s32 result;

    text->active = 0;
    result = func_0011D090(text, source);
    text->active = active;
    return result;
}
