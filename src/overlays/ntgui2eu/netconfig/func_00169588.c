/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_widget_placement.h"

void func_00169588(NetWidget *widget)
{
    widget->result.x = widget->offset.x + widget->position.x + widget->origin;
    widget->result.y = widget->offset.y + widget->position.y + widget->origin;
}
