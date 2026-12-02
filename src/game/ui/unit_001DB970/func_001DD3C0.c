/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_font_lookup.h"

s32 func_001DD3C0(s32 id)
{
    FontOverride *entry = func_001F4380(id);
    MenuFont *font;
    if (entry)
        id = entry->slot;
    font = &D_0052AE18[0][id];
    if (font && font->metrics)
        return 1;
    return 0;
}
