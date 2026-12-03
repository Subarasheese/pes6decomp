/* compiler: ee-gcc-2.9 */
#include "pes6/ntgui_widget_enabled.h"

#include "pes6/ntgui_widget_timer.h"

extern s32 D_005BFCA8[];
extern s32 func_00163C30(void *widget, s32 kind);
extern void func_0016A340(void *state);

void func_0016B000(NtguiEnabledWidget *widget)
{
    u8 *root = func_00165B00(widget);
    if (root && func_00163C30(root, D_005BFCA8[0]))
        func_0016A340(root + 0x9d0);
}
