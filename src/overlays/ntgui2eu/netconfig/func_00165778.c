/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_widget_size.h"
#include "pes6/ntgui_widget_dispatch.h"

typedef struct {
    u8 reserved00[0x8c];
    void (*setSize)(NtguiDispatchWidget *widget, s32 width, s32 height);
} NtguiSizeSetterMethods;

void func_00165778(void *child, s32 width, s32 height)
{
    NtguiDispatchWidget *widget = child;
    const NtguiSizeSetterMethods *methods = (const NtguiSizeSetterMethods *)widget->methods;

    methods->setSize(widget, width, height);
}
