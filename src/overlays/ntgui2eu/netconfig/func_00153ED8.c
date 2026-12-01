/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_config_table.h"

extern u32 func_001B0444(const char *text);

u32 func_00153ED8(const char *text)
{
    u32 hash = 0;
    s32 length = func_001B0444(text);
    s32 i;

    for (i = 0; i < length; i++)
        hash += (s8)text[i] * 12345 + 0xBC8A19;
    return hash;
}
