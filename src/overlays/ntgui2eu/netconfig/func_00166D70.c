/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_widget_placement.h"

void func_00166D70(NetWidget *widget)
{
    if (widget->active)
        func_001656D0(widget->parent, widget->position.x + 640, widget->position.y + 640);
}
