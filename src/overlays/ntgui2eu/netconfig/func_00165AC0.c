/* compiler: ee-gcc-2.9 */
#include "pes6/ntgui_widget_enabled.h"

void func_00165AC0(NtguiEnabledWidget *widget)
{
    if (widget->enabled == 1)
        return;
    widget->enabled = 1;
    func_0016B000(widget);
}
