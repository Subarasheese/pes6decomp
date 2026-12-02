/* compiler: mwcc-3.0.1b151 */
#include "pes6/overlay_module.h"

extern s32 Pes6MemRegion_Count[];
extern Pes6MemRegion *Pes6MemRegion_Table[];

Pes6MemRegion *Pes6MemRegion_Get(s32 region)
{
    if (region >= Pes6MemRegion_Count[0])
        return 0;
    return &Pes6MemRegion_Table[0][region];
}
