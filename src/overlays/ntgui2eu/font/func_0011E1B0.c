/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_font_text.h"

void func_0011E1B0(NtguiFontText *text)
{
    text->current.second0 = text->first;
    text->current.first0 = text->second;
    text->current.first1 = text->second;
    text->current.second1 = text->first;
    text->previous = text->current;
}
