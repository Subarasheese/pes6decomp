#ifndef PES6_MENU_FONT_LOOKUP_H
#define PES6_MENU_FONT_LOOKUP_H

#include "pes6/font_kerning.h"
#include "pes6/menu_font_sprite.h"

typedef struct {
    s32 resource;
    const s32 *fallbacks;
    const char *name;
} MenuFontDefinition;

extern MenuFontDefinition *D_0052AE14[];
extern MenuFont *D_0052AE18[];
extern MenuFont *func_001DDE60(s32 slot, u32 character);
extern MenuFont *func_001DCF60(s32 slot, u32 character), *func_001DD510(s32 slot, u32 character);
extern s32 func_001DD4E0(s32 slot, u32 character);
extern GlyphBitmap *func_001DCFE0(MenuFont *font, u32 code);

static inline MenuFont *lookupMenuFont(s32 id) {
    FontOverride *entry = func_001F4380(id);
    if (entry)
        id = entry->slot;
    return &D_0052AE18[0][id];
}

static inline s32 menuFontIsLoaded(s32 id) {
    MenuFont *font = lookupMenuFont(id);
    if (font && font->metrics)
        return 1;
    return 0;
}

static inline GlyphBitmap *findBlockGlyph(GlyphBitmap *glyphs, u16 count, u32 code) {
    s32 left = 0, right = count - 1;
    while (left < right) {
        s32 middle = (left + right) / 2;
        if (glyphs[middle].character < code)
            left = middle + 1;
        else
            right = middle;
    }
    if (code == glyphs[left].character)
        return &glyphs[left];
    return 0;
}

static inline GlyphBitmap *findFontGlyph(MenuFont *font, u32 code) {
    s32 remaining;
    GlyphBlock *block;
    if (!menuFontIsLoaded(font->id))
        return 0;
    block = font->metrics->blocks;
    remaining = MENU_FONT_GLYPH_BLOCKS;
    do {
        if (block->count) {
            GlyphBitmap *glyph = findBlockGlyph(block->glyphs, block->count, code);
            if (glyph)
                return glyph;
        }
        ++block;
    } while (--remaining);
    return 0;
}

#endif
