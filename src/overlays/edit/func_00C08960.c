/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_component.h"

extern s32 func_00B91390(EditComponent *entry);

extern s32 func_00B90090(EditComponentResources *, s32 id);
extern s32 func_00B8FFF0(void *handle, void **slot, s32 index);
extern void func_001D7840(void *handle, s8 mode);
extern s32 func_00B8FBF0(void **, void *, s32, s32);
extern void func_001D7D80(void *, s16);
typedef struct { u8 reserved00[0x2c8]; s32 selection; } EditMenuSelection;
extern EditMenuSelection *func_00C1A790(void);
extern s32 D_00CBF740[];

void func_00C08960(EditComponent *entry)
{
    EditComponentResources *resources = entry->resources;
    s32 selected;

    if (func_00B91390(entry))
        return;
    if (!func_00B90090(resources, 22)) {
        func_00B8FFF0(resources->handle, &resources->groups[0][0], 6);
        func_001D7840(resources->groups[0][0], 2);
        selected = func_00C1A790()->selection;
        func_00B8FBF0(resources->groups[1], resources->groups[0][0], 2, D_00CBF740[selected]);
    }
    func_001D7D80(resources->groups[0][0], entry->field16);
}
