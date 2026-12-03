/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_child_style.h"

extern void (*D_005C178C)(NtguiChildStyle *group);
extern void func_00165C40(void *child);

void func_001876D8(NtguiChildStyle *group)
{
    s32 i;

    D_005C178C(group);
    for (i = 0; i < group->count; i++)
        func_00165C40(group->children[i]);
}
