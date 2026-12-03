/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_component.h"

extern s32 func_00B91390(EditComponent *entry);
typedef struct EditPageState EditPageState;
extern EditPageState D_00CEBA40;
extern void func_00C00D70(EditComponentResources *, EditPageState *);
extern void func_00C00AF0(EditComponentResources *, EditPageState *);
extern void func_00C00830(EditComponentResources *, EditPageState *);

void func_00C005B0(EditComponent *entry)
{
    EditPageState *state = &D_00CEBA40;
    EditComponentResources *resources;

    if (func_00B91390(entry) == 1)
        return;
    resources = entry->resources;
    switch (entry->field14) {
    case 0:
        func_00C00D70(resources, state);
        entry->field14 = 1;
        /* fall through */
    case 1:
        func_00C00AF0(resources, state);
        break;
    case 2:
        func_00C00830(resources, state);
        break;
    }
}
