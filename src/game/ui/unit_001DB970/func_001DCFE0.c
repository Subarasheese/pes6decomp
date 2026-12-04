/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/menu_font_lookup.h"

static inline GlyphBitmap *firstFontGlyph(MenuFont *font) {
    s32 remaining = MENU_FONT_GLYPH_BLOCKS;
    GlyphBlock *block = font->metrics->blocks;
    do {
        if (block->count)
            return block->glyphs;
        ++block;
    } while (--remaining);
    return 0;
}

GlyphBitmap *func_001DCFE0(MenuFont *font, u32 code) {
    GlyphBitmap *glyph = findFontGlyph(font, code);
    if (!glyph) {
        const s32 *fallback = D_0052AE14[0][font->id].fallbacks;
        if (fallback) {
            do {
                glyph = findFontGlyph(&D_0052AE18[0][*fallback], code);
                if (glyph)
                    break;
                ++fallback;
            } while (*fallback != -1);
        }
    }
    if (!glyph)
        glyph = firstFontGlyph(font);
    if (!glyph)
        glyph = firstFontGlyph(font);
    return glyph;
}
