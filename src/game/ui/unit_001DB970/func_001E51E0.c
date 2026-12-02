/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_glyph_color.h"
#include "pes6/menu_text_command.h"
#include "pes6/heap.h"

extern GlyphAtlasEntry *func_001E0160(s32 slot, u32 character, u8 indexed, const WidgetColor *palette);
extern u8 func_001F4CD0(s32 slot, u32 character);

MenuTextGlyph *func_001E51E0(MenuTextLayout *layout, MenuFont *font, s32 slot)
{
    WidgetColor color;
    MenuTextGlyph *glyph = Pes6Heap_Alloc(1, sizeof(MenuTextGlyph));
    glyph->character = D_0052ADF0[0].character;
    if (D_0052ADF0[0].hasColor)
        color = D_0052ADF0[0].color;
    else
        color = layout->color;
    applyGlyphColor(glyph, &color);
    glyph->atlas = func_001E0160(slot, glyph->character, layout->indexed, layout->palette);
    if (layout->first)
        layout->last->next = glyph;
    else
        layout->first = glyph;
    glyph->next = 0;
    layout->last = glyph;
    glyph->flags = func_001F4CD0(slot, glyph->character);
    ++layout->glyphCount;
    return glyph;
}
