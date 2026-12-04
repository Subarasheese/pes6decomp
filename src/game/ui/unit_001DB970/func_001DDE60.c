/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/menu_font_lookup.h"

MenuFont *func_001DDE60(s32 id, u32 code) {
    MenuFont *font = lookupMenuFont(id);
    const s32 *fallback = D_0052AE14[0][font->id].fallbacks;
    if (fallback == 0)
        return font;
    if (findFontGlyph(font, code) == 0) {
        do {
            MenuFont *candidate = lookupMenuFont(*fallback);
            if (candidate->metrics && findFontGlyph(candidate, code))
                return candidate;
            ++fallback;
        } while (*fallback != -1);
        return 0;
    }
    return font;
}
