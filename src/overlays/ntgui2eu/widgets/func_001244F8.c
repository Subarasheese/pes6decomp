/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_property_update.h"

#include "pes6/ntgui_widget_changes.h"

void func_001244F8(void *widget, const NtguiWidgetAttribute *attribute)
{
    NtguiWidgetAttribute copy = *attribute;
    WidgetProperty properties[2];

    properties[0].key = 0x12;
    properties[0].value.integer = (s64)(s32)&copy;
    func_00165460(widget, properties, 1);
}
