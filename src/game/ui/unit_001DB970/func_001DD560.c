/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/menu_font_lookup.h"
#include "pes6/heap.h"

static inline s32 menuFontIsPinned(s32 id)
{
    s32 pinned = 0;
    MenuFont *font = lookupMenuFont(id);
    if (font && font->metrics) {
        if (font->pinned)
            pinned = 1;
    } else {
        pinned = 0;
    }
    return pinned;
}

void func_001DD560(s32 id)
{
    if (menuFontIsPinned(id))
        return;
    if (menuFontIsLoaded(id)) {
        MenuFont *font = lookupMenuFont(id);
        Pes6Heap_Free(font->metrics);
        font->metrics = 0;
    }
}
