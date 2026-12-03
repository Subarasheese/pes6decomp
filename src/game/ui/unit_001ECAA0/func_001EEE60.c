/* compiler: mwcc-3.0.1b151 */
#include "pes6/widget_quad_color.h"

void func_001EEE60(ColoredQuad *quad, const WidgetColor *color) {
    if (!has_color_inputs(quad, color))
        return;
    if (WIDGET_COLORS_EQUAL(quad->corners[0], *color))
        return;
    quad->corners[0] = *color;
    quad->corners[1] = *color;
    quad->corners[2] = *color;
    quad->corners[3] = *color;
    quad->flags |= 2;
}
