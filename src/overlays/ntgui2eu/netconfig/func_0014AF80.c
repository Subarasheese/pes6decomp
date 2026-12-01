/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_widget_changes.h"

extern s32 D_005BD45C;
extern void *D_011DFF70[];
extern NtguiWidgetAttribute D_005FC410;
extern void func_001244F8(void *, const NtguiWidgetAttribute *);

void func_0014AF80(void *widget, s64 slot, void *event) {
    s32 index = (s32)slot;
    if (index != D_005BD45C)
        func_001244F8(D_011DFF70[index], &D_005FC410);
}
