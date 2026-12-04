/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_properties.h"

extern s32 func_00165460(void *widget, const WidgetProperty *properties, s32 count);

typedef struct { u8 reserved00[0x80]; s32 selection; } NtguiSelectionEvent;
extern void *D_005B3980;
extern u32 func_00135080(s32 id);
extern void func_0011E610(void *widget);

void func_00160928(void *widget, const NtguiSelectionEvent *event)
{
    WidgetProperty properties[8];

    func_0011E610(widget);
    properties[0].key = 0x66;
    properties[0].value.integer = (s32)func_00135080(event->selection + 320);
    func_00165460(D_005B3980, properties, 1);
}
