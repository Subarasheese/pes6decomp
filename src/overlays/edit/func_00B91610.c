/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_component.h"

extern s32 func_00B91390(EditComponent *entry);

extern s32 func_00B90090(EditComponentResources *, s32 id);
extern s32 func_001D4ED0(void *);
extern s32 func_00B8FFF0(void *handle, void **slot, s32 index);
extern void func_001D7840(void *handle, s8 mode);

void func_00B91610(EditComponent *entry)
{
    EditComponentResources *resources = entry->resources;
    s32 index;

    if (func_00B91390(entry))
        return;
    if (func_00B90090(resources, 15)) {
        entry->field12 = func_001D4ED0(resources->handle);
        for (index = 0; index < entry->field12; ++index) {
            func_00B8FFF0(resources->handle, &resources->groups[0][index], index);
            func_001D7840(resources->groups[0][index], 2);
        }
    }
}
