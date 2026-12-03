/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_widget_size.h"

typedef struct {
    u8 reserved00[0x90];
    void (*getSize)(void *widget, s32 *width, s32 *height);
} NtguiSizeMethods;
typedef struct {
    u8 reserved00[0x4c];
    const NtguiSizeMethods *methods;
} NtguiSizeWidget;

void func_001657E8(void *widget, s32 *width, s32 *height)
{
    NtguiSizeWidget *self = widget;

    self->methods->getSize(widget, width, height);
}
