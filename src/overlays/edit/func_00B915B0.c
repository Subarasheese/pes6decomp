/* compiler: mwcc-3.0.1b210 */
#pragma opt_strength_reduction off
#pragma opt_propagation off
#include "pes6/edit_component.h"

extern void *func_001C48E8(void *address, int value, u32 size);

void func_00B915B0(void)
{
    s32 index;

    for (index = 0; index < 57; ++index)
        func_001C48E8(&D_00CDFA00[index], 0, sizeof(EditComponent));
}
