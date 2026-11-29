/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_widget_changes.h"

extern s32 D_005BD3EC;
extern void *D_011DFB30[];
extern NtguiWidgetAttribute D_005FC330;
extern void func_001244F8(void *, const NtguiWidgetAttribute *);

void func_001470C8(void *widget, s64 slot, void *event) {
    s32 index = (s32)slot;
    if (index != D_005BD3EC)
        func_001244F8(D_011DFB30[index], &D_005FC330);
}
