#ifndef PES6_OVERLAY_MODULE_H
#define PES6_OVERLAY_MODULE_H

#include "types.h"

/* A module identifies its asset and the overlay region that receives it. */
typedef struct {
    s32 asset;
    s32 region;
} Pes6ModuleEntry;

typedef void (*Pes6ModuleCallback)(void);

/* The PAL MWo3 header precedes the initialized text and data. */
typedef struct {
    u8 magic[4];
    u32 id, base, textSize, dataSize, bssSize, bss, bssAlias;
    char name[32];
} Pes6OverlayHeader;

typedef struct {
    Pes6OverlayHeader *address;
    u32 size;
    s32 moduleId;
    u8 state, reserved0d[3];
} Pes6MemRegion;

/* The loader calls callbacks in [begin, end) after clearing the overlay BSS. */
s32 func_001FCE50(Pes6ModuleCallback *begin, Pes6ModuleCallback *end, void *arg0, void *arg1);
s32 func_001FCED0(void *arg0, void *arg1);
void func_001FCEE0(Pes6OverlayHeader *header, s32 loadedSize);

Pes6MemRegion *Pes6MemRegion_Get(s32 region);
s32 Pes6MemRegion_IsResident(s32 region);
void Pes6MemRegion_Release(s32 region);
s32 func_001FC7D0(s32 region);
Pes6ModuleEntry *Pes6Module_Get(s32 moduleId);
s32 Pes6Module_GetRegion(s32 moduleId);
void Pes6Module_Load(s32 moduleId);
void func_001FC780(s32 region);

#endif
