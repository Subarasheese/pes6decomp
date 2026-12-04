/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_font_lookup.h"
s32 func_001DD4E0(s32 slot, u32 character) {
    MenuFont *font = func_001DDE60(slot, character);
    return font == 0 ? slot : font->id;
}
