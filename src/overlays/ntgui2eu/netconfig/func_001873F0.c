/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_child_style.h"
#include "pes6/ntgui_widget_dispatch.h"

extern void (*D_005C16F0)(NtguiChildStyle *group);
extern void func_001652A0(NtguiDispatchWidget *widget);

void func_001873F0(NtguiChildStyle *group)
{
    s32 i;

    D_005C16F0(group);
    for (i = 0; i < group->count; i++)
        func_001652A0(group->children[i]);
}
