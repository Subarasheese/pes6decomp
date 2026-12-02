/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_region_widget.h"

void func_0016DCA0(NetRegionWidget *widget)
{
    s32 inset = widget->inset;
    widget->contentOrigin.x = widget->offset.x + widget->margins.values[NET_REGION_LEFT]
                            + (inset + widget->position.x) + widget->margins.values[NET_REGION_BORDER_X];
    widget->contentOrigin.y = widget->offset.y + widget->margins.values[NET_REGION_TOP] + (inset + widget->position.y) + widget->margins.values[NET_REGION_BORDER_Y];
}
