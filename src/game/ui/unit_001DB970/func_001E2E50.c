/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_layout.h"

WidgetPosition D_00399370 = {0.0f, 0.0f, 0.0f, 1.0f};
extern s32 func_001E4F30(MenuTextGlyph *glyph, const WidgetPosition *origin);
extern void func_001EBF50(WidgetPosition *out, const WidgetPosition *in, const WidgetPosition *origin, s32 count);

void func_001E2E50(MenuTextLayout *layout)
{
    MenuTextGlyph *glyph = layout->first;
    WidgetPosition origin = D_00399370;
    origin.x = layout->x;
    origin.y = layout->y;
    origin.z = layout->z;
    layout->visibleGlyphCount = 0;
    do {
        if ((glyph->renderable = func_001E4F30(glyph, &origin))) {
            func_001EBF50(glyph->transformed, glyph->corners, &origin, 4);
            ++layout->visibleGlyphCount;
        }
        glyph = glyph->next;
    } while (glyph);
}
