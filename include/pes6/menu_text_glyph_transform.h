#ifndef PES6_MENU_TEXT_GLYPH_TRANSFORM_H
#define PES6_MENU_TEXT_GLYPH_TRANSFORM_H

#include "pes6/menu_text_layout.h"

extern s32 func_001E4F30(MenuTextGlyph *glyph, const WidgetPosition *origin);
extern void func_001EBF50(WidgetPosition *out, const WidgetPosition *in, const WidgetPosition *origin, s32 count);

static inline void transformVisibleGlyphs(MenuTextLayout *layout, MenuTextGlyph *glyph, const WidgetPosition *origin)
{
    do {
        if ((glyph->renderable = func_001E4F30(glyph, origin))) {
            func_001EBF50(glyph->transformed, glyph->corners, origin, 4);
            ++layout->visibleGlyphCount;
        }
        glyph = glyph->next;
    } while (glyph);
}

#endif
