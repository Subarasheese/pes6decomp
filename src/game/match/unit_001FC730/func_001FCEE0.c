/* compiler: mwcc-3.0.1b151 */
#include "pes6/overlay_module.h"

extern void FlushCache(s32 operation);
extern void *func_001C48E8(void *dest, s32 value, u32 size);

void func_001FCEE0(Pes6OverlayHeader *header, s32 loadedSize) {
    u32 bssSize = header->bssSize;
    FlushCache(0);
    FlushCache(2);
    if (bssSize)
        func_001C48E8((u8 *)header + loadedSize, 0, bssSize);
    func_001FCE50((Pes6ModuleCallback *)header->bss, (Pes6ModuleCallback *)header->bssAlias, 0, 0);
}
