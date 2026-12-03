/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_property_update.h"

#include "pes6/ntgui_widget_size.h"

extern void *D_011D4D94, *D_011D4D98;

void func_0012F5C0(void *widget)
{
    WidgetProperty properties[10];
    s32 width, height;

    func_001657A0(widget, &width, &height);
    properties[0].key = 0x0d;
    properties[0].value.integer = width - 16;
    func_00165460(D_011D4D94, properties, 1);
    properties[0].key = 0x0d;
    properties[0].value.integer = width;
    properties[1].key = 0x0f;
    properties[1].value.integer = height - 24;
    func_00165460(D_011D4D98, properties, 2);
}
