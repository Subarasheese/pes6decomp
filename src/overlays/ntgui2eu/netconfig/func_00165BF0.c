/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_child_events.h"
#include "pes6/ntgui_widget_dispatch.h"

typedef struct {
    u8 reserved00[0x108];
    NtguiChildEvent update;
} NtguiChildUpdateMethods;

void func_00165BF0(void *child, s32 value)
{
    NtguiDispatchWidget *widget = child;
    const NtguiChildUpdateMethods *methods = (const NtguiChildUpdateMethods *)widget->methods;

    methods->update(widget, value);
}
