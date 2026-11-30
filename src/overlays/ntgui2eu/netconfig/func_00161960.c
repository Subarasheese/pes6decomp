/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_widget_text.h"

extern s32 func_00161960(const u8 **cursor);

s32 func_00161960(const u8 **cursor)
{
    NtguiDecodedChar ch;

    if (func_00161A30(cursor, &ch))
        return ch.value;
    return 0;
}
