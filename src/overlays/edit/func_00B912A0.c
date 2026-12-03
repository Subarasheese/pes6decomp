/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_component.h"

void func_00B912A0(s32 index, s16 value)
{
    EditComponent *entry = &D_00CDFA00[index];

    if (entry->active == 1 && entry->field16 != value) {
        entry->field16 = value;
        entry->dirty = 1;
    }
}
