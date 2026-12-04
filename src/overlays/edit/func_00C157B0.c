/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(24)
#include "pes6/edit_named_preview.h"
#include "pes6/menu_glyph_metrics.h"
#include "pes6/player_name_encoding.h"
#include "pes6/clear_bytes.h"

void func_00C157B0(const EditNamedStyle *style, WindowBounds *bounds, s32 useTracking) {
    u8 width, height;
    u16 name[13];
    u8 text[37];
    clearBytes(name, sizeof(name));
    clearBytes(text, sizeof(text));
    bounds->x = 0;
    bounds->y = 0;
    bounds->width = 0;
    bounds->height = 0;
    if (style) {
        s16 extent, offset, tallest;
        u8 bytes;
        func_001C4730(name, style->name, 24);
        func_001F85A0(name, text);
        extent = 0;
        offset = 0;
        tallest = 0;
        do {
            const char *ch = (const char *)text + offset;
            bytes = func_001E4CC0(style->font, ch, &width);
            func_001E4A40(style->font, ch, &height);
            extent += width;
            if (useTracking == 1)
                extent += style->tracking;
            offset += bytes;
            tallest = tallest > height ? tallest : height;
        } while (bytes != 0 && width != 0);
        bounds->width = extent;
        bounds->height = tallest;
    }
}
