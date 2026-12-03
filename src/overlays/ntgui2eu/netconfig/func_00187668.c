/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_child_style.h"

extern void (*D_005C1788)(NtguiChildStyle *group);
extern void func_00165C18(void *child);

void func_00187668(NtguiChildStyle *group)
{
    s32 i;

    D_005C1788(group);
    for (i = 0; i < group->count; i++)
        func_00165C18(group->children[i]);
}
