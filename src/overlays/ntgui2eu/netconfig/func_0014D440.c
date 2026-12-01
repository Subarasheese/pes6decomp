/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_widget_changes.h"

extern s32 D_005BD8F4;
extern void *D_011E0A08[];
extern NtguiWidgetAttribute D_005FCB20;
extern void func_001244F8(void *, const NtguiWidgetAttribute *);

void func_0014D440(void *widget, s64 slot, void *event) {
    s32 index = (s32)slot;
    if (index != D_005BD8F4)
        func_001244F8(D_011E0A08[index], &D_005FCB20);
}
