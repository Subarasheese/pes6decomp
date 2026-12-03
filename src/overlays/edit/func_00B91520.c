/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_component.h"

void func_00B91520(void)
{
    s32 index;

    for (index = 0; index < 57; ++index) {
        EditComponent *entry = &D_00CDFA00[index];
        if (entry->active == 1) {
            EditComponentUpdate update = entry->update;
            if (update) {
                update(entry);
                entry->dirty = 0;
            }
        }
    }
}
