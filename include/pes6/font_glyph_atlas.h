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
#endif
