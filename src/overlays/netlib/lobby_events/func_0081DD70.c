/* compiler: mwcc-3.0.1b210 */
#include "pes6/netlib_text_widget.h"

s32 func_0081DD70(NetlibTextWidget *widget, s32 indexed, const WidgetColor *palette)
{
    if (!widget)
        return 0;
    switch (widget->kind) {
    case 0:
        if (!widget->layout)
            return 0;
        func_001DED80(widget->layout, indexed, palette);
        return 1;
    case 1:
        return 0;
    default:
        return 0;
    case 2:
        return 0;
    }
}
