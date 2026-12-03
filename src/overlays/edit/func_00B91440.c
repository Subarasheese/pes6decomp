/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_component.h"

void func_00B91440(s32 index)
{
    EditComponent *entry = &D_00CDFA00[index];

    if (entry->active == 1 && entry->closeRequested == 0) {
        entry->closeRequested = 1;
        entry->dirty = 1;
    }
}
