/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_widget_dispatch.h"

void func_00165BA0(void *child, s32 value)
{
    NtguiDispatchWidget *widget = child;

    widget->methods->setOpacity(widget, value);
}
