/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_widget_changes.h"

typedef struct {
    NtguiWidgetUpdateHeader header;
    u8 reserved9c[0x4dc - 0x9c];
    s32 x, y;
} NtguiCoreWidget;

void func_00166EC8(NtguiCoreWidget *widget, s32 x, s32 y)
{
    widget->x = x;
    widget->y = y;
    widget->header.redraw = 2;
}
