/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_widget_changes.h"

extern void *D_011E0AD0[];
extern NtguiWidgetAttribute D_005FCB80;

void func_0014F970(void *widget, s64 slot, void *event) {
    func_001244F8(D_011E0AD0[(s32)slot], &D_005FCB80);
}
