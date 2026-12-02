#ifndef PES6_OVERLAY_MODULE_H
#define PES6_OVERLAY_MODULE_H

#include "types.h"

/* A module identifies its asset and the overlay region that receives it. */
typedef struct {
    s32 asset;
    s32 region;
} Pes6ModuleEntry;

typedef struct {
    u8 reserved00[8];
    s32 moduleId;
    u8 state, reserved0d[3];
} Pes6MemRegion;

Pes6MemRegion *Pes6MemRegion_Get(s32 region);
s32 Pes6MemRegion_IsResident(s32 region);
s32 func_001FC7D0(s32 region);
Pes6ModuleEntry *Pes6Module_Get(s32 moduleId);
s32 Pes6Module_GetRegion(s32 moduleId);
void Pes6Module_Load(s32 moduleId);
void func_001FC780(s32 region);

#endif
