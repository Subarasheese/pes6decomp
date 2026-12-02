/* compiler: mwcc-3.0.1b210 */
#include "pes6/overlay_module.h"

s32 func_001FC7D0(s32 region)
{
    Pes6MemRegion *info = Pes6MemRegion_Get(region);
    if (info == 0) {
        return -1;
    }
    return info->moduleId;
}
