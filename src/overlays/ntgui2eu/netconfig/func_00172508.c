/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_properties.h"

typedef struct {
    u8 reserved00[0x914];
    void *child;
    u8 reservedChild[0xbd0 - 0x918];
    u8 colour[16];
} NtguiColourWidget;

extern s32 func_00165460(void *widget, const WidgetProperty *properties, s32 count);

void func_00172508(NtguiColourWidget *widget)
{
    WidgetProperty properties[16];

    properties[0].key = 0x39;
    properties[0].value.integer = (s64)(s32)widget->colour;
    func_00165460(widget->child, properties, 1);
}
