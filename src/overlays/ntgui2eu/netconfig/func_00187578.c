/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_child_style.h"

extern void (*D_005C1778)(NtguiChildStyle *group, s32 alpha);
#include "pes6/ntgui_child_events.h"

void func_00187578(NtguiChildStyle *group, s32 alpha)
{
    s32 i;

    D_005C1778(group, alpha);
    for (i = 0; i < group->count; i++)
        func_00165BA0(group->children[i], alpha);
}
