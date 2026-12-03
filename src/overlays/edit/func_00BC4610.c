/* compiler: mwcc-3.0.1b210 */
#include "pes6/widget_color.h"

void func_00BC4610(WidgetColor *color, s32 selected, s32 alternate)
{
    s32 index;
    if (selected == 1)
        index = 3;
    else if (alternate == 1)
        index = 4;
    else
        index = 2;
    func_0020E310(index, color);
}
