/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_widget_opacity.h"

void func_00165BC8(void *child, s32 *value)
{
    NtguiDispatchWidget *widget = child;
    const NtguiOpacityMethods *opacity = (const NtguiOpacityMethods *)widget->methods;

    opacity->get(widget, value);
}
