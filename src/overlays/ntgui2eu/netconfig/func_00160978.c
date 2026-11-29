/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_widget_changes.h"

extern void *D_011E6BC0[];
extern NtguiWidgetAttribute D_005FD050;

void func_00160978(void *widget, s64 slot, void *event) {
    func_001244F8(D_011E6BC0[(s32)slot], &D_005FD050);
}
