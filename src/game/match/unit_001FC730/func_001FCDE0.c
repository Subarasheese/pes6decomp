/* compiler: mwcc-3.0.1b210 */
#include "pes6/overlay_module.h"
#include "pes6/resource_bank_load.h"

extern Pes6ModuleEntry *D_00533038[];

void func_001FCDE0(LoadedResource *request) {
    s32 moduleId = request->argument;
    Pes6ModuleEntry *entry = &D_00533038[0][moduleId];
    Pes6MemRegion *region = Pes6MemRegion_Get(entry->region);
    Pes6OverlayHeader *header;
    region->moduleId = moduleId;
    region->state = 2;
    header = request->file;
    func_001FCEE0(header, header->textSize + header->dataSize + sizeof(*header));
}
