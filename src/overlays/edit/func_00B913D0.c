/* compiler: mwcc-3.0.1b210 */
#pragma opt_strength_reduction off
#pragma opt_propagation off
#include "pes6/edit_component.h"

void func_00B913D0(void)
{
    s32 index;

    for (index = 0; index < 57; ++index) {
        EditComponent *entry = &D_00CDFA00[index];

        if (entry->active == 1 && entry->closeRequested == 0) {
            entry->closeRequested = 1;
            entry->dirty = 1;
        }
    }
}
