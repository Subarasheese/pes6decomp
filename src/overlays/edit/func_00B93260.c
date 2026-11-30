/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_component.h"

extern void func_00B8FFA0(void **resource);
extern void func_00B8FCD0(void **resource);
extern void func_00B8F930(void **resource);
extern void func_00B90260(void **resource);
extern void func_00B90320(void **resource);
extern void func_00BE8AB0(void **resource);
extern void func_00B906B0(void **resource);
extern void func_00BC7280(void **resource);

void func_00B93260(EditComponentResources *resources)
{
    s32 i;

    for (i = 0; i < resources->counts[8]; ++i)
        func_00BC7280(&resources->groups[8][i]);
    for (i = 0; i < resources->counts[7]; ++i)
        func_00B906B0(&resources->groups[7][i]);
    for (i = 0; i < resources->counts[6]; ++i)
        func_00BE8AB0(&resources->groups[6][i]);
    for (i = 0; i < resources->counts[5]; ++i)
        func_00B8FFA0(&resources->groups[5][i]);
    for (i = 0; i < resources->counts[4]; ++i)
        func_00B90320(&resources->groups[4][i]);
    for (i = 0; i < resources->counts[3]; ++i)
        func_00B90260(&resources->groups[3][i]);
    for (i = 0; i < resources->counts[2]; ++i)
        func_00B8F930(&resources->groups[2][i]);
    for (i = 0; i < resources->counts[1]; ++i)
        func_00B8FCD0(&resources->groups[1][i]);
    for (i = 0; i < resources->counts[0]; ++i)
        func_00B8FFA0(&resources->groups[0][i]);
    resources->handle = 0;
}
