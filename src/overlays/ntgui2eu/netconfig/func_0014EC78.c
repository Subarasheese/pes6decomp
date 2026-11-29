/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_widget_changes.h"

extern s32 D_005BD984;
extern void *D_011E0AA8[];
extern NtguiWidgetAttribute D_005FCB50;
extern void func_001244F8(void *, const NtguiWidgetAttribute *);

void func_0014EC78(void *widget, s64 slot, void *event) {
    s32 index = (s32)slot;
    if (index != D_005BD984)
        func_001244F8(D_011E0AA8[index], &D_005FCB50);
}
