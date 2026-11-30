/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_resource_slots.h"

void *func_00C18E90(s32 index)
{
    if (index >= 4)
        return 0;
    return D_00CF2110[index].resource;
}
