/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_widget_changes.h"

extern void *D_011DFB78[];
extern NtguiWidgetAttribute D_005FC370;

void func_00149DB0(void *widget, s64 slot, void *event) {
    func_001244F8(D_011DFB78[(s32)slot], &D_005FC370);
}
