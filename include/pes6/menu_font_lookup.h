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
extern GlyphBitmap *func_001DCFE0(MenuFont *font, u32 code);

static inline MenuFont *lookupMenuFont(s32 id)
{
    FontOverride *entry = func_001F4380(id);
    if (entry)
        id = entry->slot;
    return &D_0052AE18[0][id];
}

static inline s32 menuFontIsLoaded(s32 id)
{
    MenuFont *font = lookupMenuFont(id);
    if (font && font->metrics)
        return 1;
    return 0;
}

#endif
