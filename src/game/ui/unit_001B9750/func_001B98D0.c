/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_drawing_setup.h"

s32 func_001B98D0(WidgetGeometry *widget, s32 index)
{
    WidgetRect rect;
    WidgetPosition bounds, corners[4];

    if (!widget)
        return 0;
    if (index < 0 || index > 23)
        return 0;
    if (index == 23)
        return 0;
    func_001EEAC0(widget, func_001E6E10(0x4e21));
    rect.x = (index / 8) * 29 + 1;
    rect.y = (index % 8) * 16 + 1;
    rect.width = 28;
    rect.height = 15;
    func_001EE630(widget, &rect);
    func_001EE580(widget, corners);
    bounds.x = corners[0].x;
    bounds.y = corners[0].y;
    bounds.z = 28.0f;
    bounds.w = 15.0f;
    func_001EF370(widget, &bounds);
    func_001EF900(widget, 1);
    return 1;
}
