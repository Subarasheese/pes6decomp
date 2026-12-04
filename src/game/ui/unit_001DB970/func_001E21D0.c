/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_lines.h"

void func_001E21D0(MenuTextLayout *layout, s32 line, TextLineRange *range) {
    MenuFont *font;
    if (!func_001DD3C0(layout->slot))
        return;
    beginGlyphLines(layout);
    do {
        ++D_0052AE80[0].lines;
        func_001E2700(layout);
        func_001E2550(layout);
        if (D_0052AE80[0].lines - 1 == line) {
            range->start = D_0052AE80[0].text;
            range->end = D_0052AE80[0].nextText;
        }
        font = layout->font;
        D_0052AE80[0].glyph = D_0052AE80[0].nextGlyph;
        D_0052AE80[0].text = D_0052AE80[0].nextText;
        D_0052AE80[0].x = 0.0f;
        D_0052AE80[0].y += (0.0f + D_0052AE80[0].spacing.y) +
                           (f32)(u32)font->metrics->cellHeight * layout->scale.y;
    } while (D_0052AE80[0].token.hasGlyph || D_0052AE80[0].token.kind);
    D_0052AE70[0].lines = D_0052AE80[0].lines;
    D_0052AE70[0].height = D_0052AE80[0].y;
    func_001E2450(layout);
    transformLineGlyphs(layout);
}
