#include "pes6/overlay_module.h"

extern void Pes6MemRegion_ClearState(s32 region);

void Pes6MemRegion_Release(s32 region) { Pes6MemRegion_ClearState(region); }
