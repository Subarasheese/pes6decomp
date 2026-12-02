/* compiler: mwcc-3.0.1b151 */
#include "pes6/overlay_module.h"

extern Pes6ModuleEntry *D_00533038[];
extern s32 D_0053303C[];
extern void *func_001C4730(void *dest, const void *source, u32 size);
extern void func_001FCEE0(void *address, s32 size);

s32 func_001FCB10(s32 moduleId, const void *source)
{
    Pes6MemRegion *region;
    const Pes6ModuleEntry *entry;
    if (!D_00533038[0] || moduleId >= D_0053303C[0])
        return 0;
    entry = &D_00533038[0][moduleId];
    region = Pes6MemRegion_Get(entry->region);
    if (region->state)
        return 0;
    if (region->moduleId != moduleId) {
        Pes6OverlayHeader *header;
        func_001C4730(region->address, source, region->size);
        header = region->address;
        func_001FCEE0(header, header->textSize + header->dataSize + sizeof(*header));
        region->moduleId = moduleId;
        region->state = 2;
        return 1;
    }
    region->state = 2;
    return 1;
}
