/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_widget_changes.h"

extern s32 D_005BD37C;
extern void *D_011DFAA0[];
extern NtguiWidgetAttribute D_005FC1B0;
extern void func_001244F8(void *, const NtguiWidgetAttribute *);

void func_00144B80(void *widget, s64 slot, void *event) {
    s32 index = (s32)slot;
    if (index != D_005BD37C)
        func_001244F8(D_011DFAA0[index], &D_005FC1B0);
}
