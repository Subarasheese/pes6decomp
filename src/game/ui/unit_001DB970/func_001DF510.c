/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_layout.h"

static inline f32 clampTextLimit(f32 value, f32 minimum)
{
    const f32 maximum = 3.4028234663852886e+38f;
    if (value > maximum)
        return maximum;
    return value < minimum ? minimum : value;
}

void func_001DF510(MenuTextLayout *layout, f32 width, f32 height)
{
    if (layout) {
        MenuFont *font = layout->font;
        if (font->metrics) {
            FontOverride *entry = func_001F4380(layout->fontId);
            f32 minWidth, minHeight;
            if (entry) {
                minWidth = (f32)font->metrics->cellWidth * entry->scale.x;
                minHeight = (f32)font->metrics->cellHeight * entry->scale.y;
            } else {
                minWidth = (f32)font->metrics->cellWidth;
                minHeight = (f32)font->metrics->cellHeight;
            }
            if (width < minWidth)
                width = clampTextLimit(width, minWidth);
            if (height < minHeight)
                height = clampTextLimit(height, minHeight);
            if (layout->width != width || layout->height != height) {
                layout->width = width;
                layout->height = height;
                layout->dirty |= 1;
            }
        }
    }
}
