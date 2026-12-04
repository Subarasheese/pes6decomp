/* compiler: mwcc-3.0.1b151 */
#include "pes6/font_glyph_atlas.h"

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
