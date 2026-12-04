/* compiler: mwcc-3.0.1b151 */
#include "pes6/font_glyph_atlas.h"

static inline s32 glyphPaletteMatches(const WidgetColor *a, const WidgetColor *b) {
    if (a[0].r == b[0].r && a[0].g == b[0].g && a[0].b == b[0].b && a[0].a == b[0].a &&
        a[1].r == b[1].r && a[1].g == b[1].g && a[1].b == b[1].b && a[1].a == b[1].a)
        return 1;
    return 0;
}

GlyphAtlasEntry *func_001E0540(s32 slot, u32 character, u8 indexed, const WidgetColor *palette) {
    FontGlyphAtlas *font = &D_003E9960[func_001DD4E0(slot, character)];
    GlyphAtlasGrid *grid = &font->grids[indexed];
    GlyphAtlasSheet *sheet = grid->first;
    if (sheet == 0)
        return 0;
    do {
        s32 count = grid->columns * grid->rows;
        s32 i, matches = 0;
        if (indexed == 0)
            matches = 1;
        else
            matches = glyphPaletteMatches(sheet->palette, palette);
        if (matches) {
            for (i = 0; i < count; ++i) {
                if (sheet->entries[i].character == character)
                    return &sheet->entries[i];
            }
        }
        sheet = sheet->next;
    } while (sheet);
    return 0;
}
