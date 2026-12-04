/* compiler: mwcc-3.0.1b198 */
#include "pes6/widget_pulse.h"

void func_0020DD20(WidgetColor *color)
{
    if (color) {
        func_0020DF20(color);
        color->r = color->r / 3 + 160;
        color->g = color->g / 3 + 160;
        color->b = color->b / 3 + 160;
    }
}
