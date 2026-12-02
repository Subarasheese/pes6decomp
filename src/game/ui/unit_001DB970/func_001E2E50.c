/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_glyph_transform.h"

WidgetPosition D_00399370 = {0.0f, 0.0f, 0.0f, 1.0f};

void func_001E2E50(MenuTextLayout *layout)
{
    MenuTextGlyph *glyph = layout->first;
    WidgetPosition origin = D_00399370;
    origin.x = layout->x;
    origin.y = layout->y;
    origin.z = layout->z;
    layout->visibleGlyphCount = 0;
    transformVisibleGlyphs(layout, glyph, &origin);
}
