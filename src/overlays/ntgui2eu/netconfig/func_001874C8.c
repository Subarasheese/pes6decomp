/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_property_update.h"

#include "pes6/ntgui_child_style.h"

extern s32 (*D_005C1740)(NtguiChildStyle *group, const NtguiChildStyle *current, const NtguiChildStyle *previous);

s32 func_001874C8(NtguiChildStyle *group, const NtguiChildStyle *current, const NtguiChildStyle *previous)
{
    WidgetProperty properties[16];
    s32 i;
    s32 result = D_005C1740(group, current, previous);

    if (current->style != previous->style) {
        group->style = current->style;
        properties[0].key = 0x48;
        properties[0].value.integer = group->style;
        for (i = 0; i < group->count; i++)
            func_00165460(group->children[i], properties, 1);
        result = 1;
    }
    return result;
}
