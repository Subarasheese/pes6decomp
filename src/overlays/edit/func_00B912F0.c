/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_component.h"

void func_00B912F0(s32 index, u8 value)
{
    EditComponent *entry = &D_00CDFA00[index];

    if (entry->active == 1 && entry->field14 != value) {
        entry->field14 = value;
        entry->dirty = 1;
    }
}
