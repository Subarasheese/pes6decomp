/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_component.h"

extern EditComponentUpdate D_00CB3ED0[];

void func_00B91490(s32 index)
{
    EditComponent *entry = &D_00CDFA00[index];

    if (!entry->active) {
        entry->index = index;
        entry->active = 1;
        entry->update = D_00CB3ED0[index];
        entry->resources = func_00B93480(index);
        entry->field12 = 0;
        entry->field14 = 0;
        entry->field13 = 0;
        entry->field16 = 0;
        entry->dirty = 1;
    }
}
