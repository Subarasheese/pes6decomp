/* compiler: mwcc-3.0.1b151 */
#include "pes6/font_glyph_atlas.h"
static inline s32 glyphSlotIsFree(const GlyphAtlasEntry *cell) {
    return !cell->references;
}
GlyphAtlasEntry *func_001E0AC0(const GlyphAtlasGrid *grid, GlyphAtlasSheet *sheet, s32 width,
                               s32 height, GlyphAtlasPoint *out) {
    s32 x, y, column;
    s32 maxY = grid->rows - height;
    for (y = 0; y <= maxY; ++y) {
        GlyphAtlasEntry *start = sheet->entries + y * grid->columns;
        for (x = 0; x <= grid->columns - width; ++x, ++start) {
            s32 row;
            s32 available = 1;
            for (row = 0; row < height; ++row) {
                GlyphAtlasEntry *cell = start + row * grid->columns;
                for (column = 0; column < width; ++column, ++cell)
                    if (glyphSlotIsFree(cell) == 0) {
                        available = 0;
                        break;
                    }
                if (!available)
                    break;
            }
            if (available) {
                out->x = x;
                out->y = y;
                return start;
            }
        }
    }
    return 0;
}
