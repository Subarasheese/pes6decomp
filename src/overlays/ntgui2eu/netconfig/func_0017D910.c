/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_properties.h"

typedef struct {
    u8 reserved00[0x910];
    void *child;
    u8 reservedChild[0x1270 - 0x914];
    u8 colour[16];
} NtguiColourWidget;

extern s32 func_00165460(void *widget, const WidgetProperty *properties, s32 count);

void func_0017D910(NtguiColourWidget *widget)
{
    WidgetProperty properties[64];

    properties[0].key = 0x39;
    properties[0].value.integer = (s64)(s32)widget->colour;
    func_00165460(widget->child, properties, 1);
}
