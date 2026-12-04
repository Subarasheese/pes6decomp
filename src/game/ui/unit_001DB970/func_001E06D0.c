/* compiler: mwcc-3.0.1b151 */
#include "pes6/font_glyph_atlas.h"
static inline s32 glyphCells(s32 size, s32 cell) {
    s32 count = (cell - 1 + size) / cell;
    return count < 1 ? 1 : count;
}
static inline s32 glyphFixed(s32 pixel) {
    return pixel * 16;
}
static inline u64 glyphU(s32 u) {
    return (u64)glyphFixed(u);
}
static inline u64 glyphV(s32 v) {
    return (u64)glyphFixed(v) << 16;
}
static inline u64 glyphUv(s32 x, s32 y) {
    return glyphU(x) | glyphV(y);
}
static inline void glyphRectangle(GlyphAtlasEntry *e, s16 x, s16 y, s16 width, s16 height) {
    e->uv[0] = glyphUv(x, y);
    e->uv[1] = glyphV(y) | glyphU(x + width);
    e->uv[2] = glyphUv(x, y + height);
    e->uv[3] = glyphUv(x + width, y + height);
}
GlyphAtlasEntry *func_001E06D0(FontGlyphAtlas *atlas, GlyphAtlasGrid *grid, u32 character,
                               u8 indexed, const WidgetColor *palette) {
    GlyphAtlasPoint point;
    GlyphBitmap *bitmap = func_001DCFE0(atlas->font, character);
    s32 padX = D_003D28B8[indexed].x;
    s32 columns = glyphCells(bitmap->storageWidth + padX, grid->cellWidth);
    s32 padY = D_003D28B8[indexed].y;
    s32 rows = glyphCells(bitmap->storageHeight + padY, grid->cellHeight);
    GlyphAtlasSheet *sheet = grid->first;
    GlyphAtlasEntry *entry = 0;
    s32 x, y;
    for (;;) {
        if (sheet != 0) {
            s32 matches;
            if (indexed == 0)
                matches = 1;
            else
                matches = glyphPaletteMatches(sheet->palette, palette);
            if (matches) {
                if ((entry = func_001E0AC0(grid, sheet, columns, rows, &point)))
                    break;
            }
            sheet = sheet->next;
        } else
            break;
    }
    if (!entry) {
        sheet = func_001E0BD0(atlas, grid, indexed, palette);
        entry = sheet->entries;
        point.x = 0;
        point.y = 0;
    }
    entry->bitmap = bitmap;
    entry->texture = &sheet->texture;
    entry->character = character;
    entry->columns = columns;
    entry->rows = rows;
    entry->cellWidth = bitmap->width;
    entry->cellHeight = bitmap->heightMetric;
    entry->paddedWidth = bitmap->rowBytes + padX;
    entry->paddedHeight = bitmap->height + padY;
    func_001E1B50(entry);
    retainFontGlyph(entry);
    x = point.x * grid->cellWidth;
    y = point.y * grid->cellHeight;
    {
        s16 left, width;
        /* Each byte in a 4-bit atlas represents two horizontal texels. */
        if (atlas->format == 1) {
            left = x * 2;
            width = entry->paddedWidth * 2;
        } else {
            left = x;
            width = entry->paddedWidth;
        }
        glyphRectangle(entry, left, y, width, entry->paddedHeight);
    }
    func_001E14C0(atlas, grid, sheet, entry, x, y, indexed);
    return entry;
}
