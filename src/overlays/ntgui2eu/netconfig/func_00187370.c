/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_child_style.h"

extern void func_0016A158(void **objects, s32 count);
extern void func_00163FE8(void *widget, void *owner);

void func_00187370(NtguiChildStyle *group, void *owner)
{
    s32 i;

    func_0016A158(&group->ownedObject, 1);
    for (i = 0; i < group->count; i++)
        func_00163FE8(group->children[i], owner);
}
