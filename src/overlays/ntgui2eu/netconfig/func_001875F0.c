/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_child_style.h"
#include "pes6/ntgui_child_events.h"

extern void (*D_005C1780)(NtguiChildStyle *group, s32 value);

void func_001875F0(NtguiChildStyle *group, s32 value)
{
    s32 i;

    D_005C1780(group, value);
    for (i = 0; i < group->count; i++)
        func_00165BF0(group->children[i], value);
}
