/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_child_style.h"
#include "pes6/ntgui_widget_size.h"

void func_00187980(NtguiChildStyle *group)
{
    s32 height = (group->width * group->scale) / 4096;
    s32 i;

    for (i = 0; i < group->count; i++)
        func_00165778(group->children[i], group->width, height);
}
