#ifndef PES6_FONT_GLYPH_ATLAS_H
#define PES6_FONT_GLYPH_ATLAS_H
#include "pes6/menu_text_layout.h"

typedef struct {
    MenuFont *font;
    GlyphAtlasGrid grids[3];
    s32 format;
    u8 width, height, reserved2e[2];
} FontGlyphAtlas;
typedef char check_font_atlas_size[sizeof(FontGlyphAtlas) == 0x30 ? 1 : -1];
typedef char check_atlas_sheet_size[sizeof(GlyphAtlasSheet) == 0x30 ? 1 : -1];

extern FontGlyphAtlas *D_003E9960;
extern GlyphAtlasEntry *func_001E0540(s32 slot, u32 character, u8 indexed,
                                      const WidgetColor *palette);
extern GlyphAtlasSheet *func_001E0BD0(FontGlyphAtlas *font, GlyphAtlasGrid *grid, u8 indexed,
                                      const WidgetColor *palette);
extern void func_001E0DF0(FontGlyphAtlas *font, GlyphAtlasSheet *sheet, Pes6TextureFile *texture,
                          u8 indexed);
extern GlyphAtlasEntry *func_001E0160(s32 slot, u32 character, u8 indexed,
                                      const WidgetColor *palette);
extern GlyphAtlasEntry *func_001E06D0(FontGlyphAtlas *font, GlyphAtlasGrid *grid, u32 character,
                                      u8 indexed, const WidgetColor *palette);
typedef struct {
    u8 x, y;
} GlyphGridPadding;
extern const GlyphGridPadding D_003D28B8[3];
static inline void retainFontGlyph(GlyphAtlasEntry *entry) {
    s32 column;
    s32 row;
    GlyphAtlasSheet *sheet;
    GlyphAtlasGrid *grid;
    sheet = entry->sheet;
    grid = sheet->grid;
    for (row = 0; row < entry->rows; ++row) {
        GlyphAtlasEntry *cell = entry + grid->columns * row;
        for (column = 0; column < entry->columns; ++column, ++cell)
            ++cell->references;
    }
    ++sheet->references;
}
static inline s32 glyphPaletteMatches(const WidgetColor *a, const WidgetColor *b) {
    if (a[0].r == b[0].r && a[0].g == b[0].g && a[0].b == b[0].b && a[0].a == b[0].a &&
        a[1].r == b[1].r && a[1].g == b[1].g && a[1].b == b[1].b && a[1].a == b[1].a)
        return 1;
    return 0;
}

typedef struct {
    s16 x, y;
} GlyphAtlasPoint;
extern void func_001E1B50(GlyphAtlasEntry *entry);
extern GlyphAtlasEntry *func_001E0AC0(const GlyphAtlasGrid *grid, GlyphAtlasSheet *sheet, s32 width,
                                      s32 height, GlyphAtlasPoint *out);
extern void func_001E14C0(FontGlyphAtlas *atlas, GlyphAtlasGrid *grid, GlyphAtlasSheet *sheet,
                          GlyphAtlasEntry *entry, s32 x, s32 y, u8 indexed);

#endif
