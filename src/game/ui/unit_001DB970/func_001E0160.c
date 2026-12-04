/* compiler: mwcc-3.0.1b151 */
#include "pes6/font_glyph_atlas.h"
#include "pes6/unpack_resource_file.h"
typedef struct {
    u8 x, y;
} GlyphGridPadding;
const GlyphGridPadding D_003D28B8[3] = {{0, 0}, {2, 4}, {2, 4}};
static inline void retainFontGlyph(GlyphAtlasEntry *entry) {
    GlyphAtlasSheet *sheet = entry->sheet;
    GlyphAtlasGrid *grid = sheet->grid;
    s32 column, row;
    for (row = 0; row < entry->rows; ++row) {
        GlyphAtlasEntry *cell = entry + grid->columns * row;
        for (column = 0; column < entry->columns; ++column, ++cell)
            ++cell->references;
    }
    ++sheet->references;
}
static inline void configureAtlasGrid(FontGlyphAtlas *atlas, GlyphAtlasGrid *grid,
                                      const MenuFontMetrics *metrics, u8 indexed, s32 shift) {
    grid->cellWidth = (metrics->cellWidth + 2 + D_003D28B8[indexed].x) >> shift;
    grid->cellHeight = metrics->cellHeight + 2 + D_003D28B8[indexed].y;
    grid->columns = (atlas->width >> shift) / grid->cellWidth;
    grid->rows = atlas->height / grid->cellHeight;
}
GlyphAtlasEntry *func_001E0160(s32 slot, u32 character, u8 indexed, const WidgetColor *palette) {
    GlyphAtlasEntry *entry;
    /* The UTF-8 private-use icon range always uses the default palette. */
    if (character >= 0xee8080 && character < 0xee82b9)
        indexed = 0;
    entry = func_001E0540(slot, character, indexed, palette);
    if (entry) {
        retainFontGlyph(entry);
        return entry;
    }
    {
        FontGlyphAtlas *atlas = &D_003E9960[func_001DD4E0(slot, character)];
        GlyphAtlasGrid *grid = &atlas->grids[indexed];
        const MenuFontMetrics *metrics = atlas->font->metrics;
        Pes6TextureFile *file;
        if (atlas->format == 0) {
            switch (metrics->paletteEntries) {
            case 16:
                atlas->format = 1;
                atlas->width = 128;
                atlas->height = 128;
                break;
            case 256:
                atlas->format = 2;
                atlas->width = 128;
                atlas->height = 64;
                break;
            }
        }
        if (grid->first == 0) {
            switch (metrics->paletteEntries) {
            case 16:
                configureAtlasGrid(atlas, grid, metrics, indexed, 1);
                break;
            case 256:
                configureAtlasGrid(atlas, grid, metrics, indexed, 0);
                break;
            }
        }
        entry = func_001E06D0(atlas, grid, character, indexed, palette);
        file = entry->texture->file;
        SyncDCache(file, (u8 *)file + file->byteSize);
        func_001453E0(entry->texture->file->cacheKey);
        Pes6TextureCache_Invalidate(entry->texture->file->cacheKey);
    }
    return entry;
}
