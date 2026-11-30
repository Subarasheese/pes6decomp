/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_widget_placement.h"

void func_0017F750(NetWidget *widget)
{
    s32 origin = widget->origin;

    func_001656D0(widget->child, widget->position.x + origin + widget->childOffset.x,
                  widget->position.y + origin + widget->childOffset.y);
}
