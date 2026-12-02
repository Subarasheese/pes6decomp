/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_region_widget.h"

void func_001705A8(NetRegionWidget *widget)
{
    func_00165778(widget->frame, widget->size.x + (widget->margins.values[NET_REGION_LEFT] + widget->margins.values[NET_REGION_RIGHT]),
                  widget->size.y + (widget->margins.values[NET_REGION_TOP] + widget->margins.values[NET_REGION_BOTTOM]));
    func_00165778(widget->header, widget->size.x, widget->margins.values[NET_REGION_TOP]);
}
