/* compiler: mwcc-3.0.1b151 */
#include "pes6/widget_quad_color.h"

void func_001EEF60(ColoredQuad *quad, const WidgetColor *colors)
{
    if (!has_color_inputs(quad, colors))
        return;
    if (WIDGET_COLORS_EQUAL(quad->corners[0], colors[0]) &&
        WIDGET_COLORS_EQUAL(quad->corners[1], colors[1]) &&
        WIDGET_COLORS_EQUAL(quad->corners[2], colors[2]) &&
        WIDGET_COLORS_EQUAL(quad->corners[3], colors[3]))
        return;
    quad->corners[0] = colors[0];
    quad->corners[1] = colors[1];
    quad->corners[2] = colors[2];
    quad->corners[3] = colors[3];
    quad->flags |= 2;
}
