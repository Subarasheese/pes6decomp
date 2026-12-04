/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_wrap.h"

void func_001DEC60(MenuTextLayout *layout, GlyphCellSize *cell) {
    if (layout && cell) {
        MenuFontMetrics *metrics = layout->font->metrics;
        cell->width = (s16)(s32)((f32)(u32)metrics->cellWidth * layout->scale.x);
        cell->height = (s16)(s32)((f32)(u32)metrics->cellHeight * layout->scale.y);
    }
}
