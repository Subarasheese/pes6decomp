/* compiler: mwcc-3.0.1b198 */
#include "pes6/widget_pulse.h"

void func_0020DC80(WidgetColor *color)
{
    if (color) {
        func_0020DF20(color);
        color->r = color->r * 3 / 4 + 60;
        color->g = color->g * 3 / 4 + 60;
        color->b = color->b * 3 / 4 + 60;
    }
}
