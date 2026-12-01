/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_widget_changes.h"

extern void *D_011D7900[];
extern NtguiWidgetAttribute D_005FB0A0;

void func_001397E8(void *widget, s64 slot, void *event) {
    func_001244F8(D_011D7900[(s32)slot], &D_005FB0A0);
}
