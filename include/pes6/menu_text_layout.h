#ifndef PES6_MENU_TEXT_LAYOUT_H
#define PES6_MENU_TEXT_LAYOUT_H

#include "pes6/menu_text_measure.h"
#include "pes6/ui_render_callback.h"
#include "pes6/widget_color.h"
#include "pes6/widget_position.h"

#include "pes6/texture_palette.h"

typedef struct {
    Pes6TextureFile *file;
    u8 reserved04[4];
    u64 tex0;
} GlyphAtlasTexture;

typedef struct GlyphAtlasEntry GlyphAtlasEntry;
typedef struct GlyphAtlasSheet GlyphAtlasSheet;
typedef struct {
    GlyphAtlasSheet *first, *last;
    u8 cellWidth, cellHeight, columns, rows;
} GlyphAtlasGrid;
struct GlyphAtlasSheet {
    GlyphAtlasSheet *prev, *next;
    GlyphAtlasGrid *grid;
    GlyphAtlasEntry *entries;
    GlyphAtlasTexture texture;
    WidgetColor palette[2];
    u16 references;
    u8 reserved2a[6];
};
struct GlyphAtlasEntry {
    GlyphAtlasSheet *sheet;
    GlyphAtlasTexture *texture;
    GlyphBitmap *bitmap;
    u8 reserved0c[4];
    u64 uv[4];
    u32 character;
    u16 references;
    u8 columns, rows, cellWidth, cellHeight, paddedWidth, paddedHeight, reserved3c[4];
};

typedef struct MenuTextGlyph {
    struct MenuTextGlyph *next;
    GlyphAtlasEntry *atlas;
    u8 reserved08[8];
    WidgetPosition corners[4];
    WidgetPosition transformed[4];
    WidgetColor color;
    u8 reserved94[4];
    WidgetColor gsColor;
    f32 q;
    u32 character;
    u8 flags, reserveda5, renderable;
} MenuTextGlyph;

typedef struct {
    const char *start, *end;
    MenuTextGlyph *first, *last;
    FontScale spacing;
    f32 width;
    f32 lineWidth, wordWidth;
    u8 reserved24[8], kind, command, lineStart, spaces;
} MenuTextRun;

struct MenuTextLayout {
    MenuFont *font;
    FontOverride *override;
    MenuTextGlyph *first, *last;
    s32 slot, fontId;
    char *text;
    f32 x, y, width, height;
    FontScale spacing, scale;
    GlyphAtlasTexture **textures;
    u16 textureCount;
    u8 layoutMode, reserved43;
    u16 glyphCount, visibleGlyphCount;
    WidgetColor color;
    f32 opacity;
    s32 packetSize;
    f32 z;
    UiRenderSlot *drawSlot;
    UiUpdateLink *updateLink;
    WidgetColor palette[2];
    MenuTextGlyph *revealGlyph;
    u8 revealMode, revealFrames, revealFrame, revealAlpha, alphaStep, revealStarted;
    u16 revealIndex;
    u8 dirty, horizontalAlign, verticalAlign, layer, enabled, visible, indexed, reserved7b;
};

typedef char check_glyph_atlas_entry_size[sizeof(GlyphAtlasEntry) == 0x40 ? 1 : -1];
typedef char check_menu_text_glyph_size[sizeof(MenuTextGlyph) == 0xB0 ? 1 : -1];
typedef char check_menu_text_layout_size[sizeof(MenuTextLayout) == 0x7C ? 1 : -1];
typedef char check_menu_text_run_size[sizeof(MenuTextRun) == 0x30 ? 1 : -1];

extern MenuTextLayout *func_001DFA30(s32 font, const MenuTextOrigin *origin, const char *text);
extern MenuTextLayout *func_001DFAD0(s32 font, const MenuTextOrigin *origin, const char *text, u8 indexed,
    const WidgetColor *palette);
extern void func_001DEA50(void *owner), func_001E1BE0(void *owner), func_001E1FB0(MenuTextLayout *layout);
extern void func_001E50C0(MenuTextLayout *layout), func_001E5120(MenuTextLayout *layout);
extern void func_001E4E60(MenuTextGlyph *glyph, const WidgetColor *color);
extern MenuTextLayout *func_001DED80(MenuTextLayout *layout, s32 indexed, const WidgetColor *palette);
extern void func_001DF820(MenuTextLayout *layout, const char *text);
extern void func_001DFF50(MenuTextLayout *layout, const u8 *text);
extern MenuTextGlyph *func_001E51E0(MenuTextLayout *layout, MenuFont *font, s32 slot);
extern void func_001E5010(MenuTextGlyph *glyph, const TextureBounds *bounds);

static inline void registerTextDraw(MenuTextLayout *layout)
{
    layout->layer = func_001EC0F0();
    layout->drawSlot = func_001EC540();
    func_001EC4C0(layout->drawSlot, layout, func_001DEA50);
}

#endif
