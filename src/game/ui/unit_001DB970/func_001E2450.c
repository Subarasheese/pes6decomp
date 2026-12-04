/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_lines.h"
void func_001E2450(MenuTextLayout *layout) {
    f32 shift;
    MenuTextGlyph *glyph;
    switch (layout->verticalAlign) {
    default:
        shift = 0.0f;
        break;
    case 1:
        shift = (layout->height - D_0052AE70[0].height) / 2.0f;
        break;
    case 2:
        shift = layout->height - D_0052AE70[0].height;
        break;
    }
    if (layout->indexed)
        shift -= 2.0f;
    if (shift == 0.0f)
        return;
    shift = func_0011D238(shift);
    glyph = layout->first;
    do {
        glyph->corners[0].y += shift;
        glyph->corners[1].y += shift;
        glyph->corners[2].y += shift;
        glyph->corners[3].y += shift;
        glyph = glyph->next;
    } while (glyph);
}
