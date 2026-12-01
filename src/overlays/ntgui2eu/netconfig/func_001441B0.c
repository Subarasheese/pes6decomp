/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_widget_changes.h"

extern s32 D_005BD344;
extern void *D_011DF850[];
extern NtguiWidgetAttribute D_005FC160;
extern void func_001244F8(void *, const NtguiWidgetAttribute *);

void func_001441B0(void *widget, s64 slot, void *event) {
    s32 index = (s32)slot;
    if (index != D_005BD344)
        func_001244F8(D_011DF850[index], &D_005FC160);
}
