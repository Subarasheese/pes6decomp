/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_widget_changes.h"

extern void *D_011DD778[];
extern NtguiWidgetAttribute D_005FC100;

void func_00142DB8(void *widget, s64 slot, void *event) {
    func_001244F8(D_011DD778[(s32)slot], &D_005FC100);
}
