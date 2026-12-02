/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_layout.h"

WidgetColor D_003E74A8 = {255, 255, 255, 255};

static inline u8 glyphGsChannel(u8 value)
{
    return value == 255 ? 128 : value >> 1;
}

void func_001E4E60(MenuTextGlyph *glyph, const WidgetColor *color)
{
    if (glyph->flags & 1) {
        glyph->color = D_003E74A8;
        glyph->color.a = color->a;
    } else {
        glyph->color = *color;
    }
    glyph->gsColor.r = glyphGsChannel(glyph->color.r);
    glyph->gsColor.g = glyphGsChannel(glyph->color.g);
    glyph->gsColor.b = glyphGsChannel(glyph->color.b);
    glyph->gsColor.a = glyphGsChannel(glyph->color.a);
    glyph->q = 1.0f;
}
