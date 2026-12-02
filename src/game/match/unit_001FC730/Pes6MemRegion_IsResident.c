/* compiler: mwcc-3.0.1b210 */
#include "pes6/overlay_module.h"

s32 Pes6MemRegion_IsResident(s32 region)
{
    Pes6MemRegion *info = Pes6MemRegion_Get(region);
    if (info)
        return info->state == 2;
    return 0;
}
