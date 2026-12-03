/* compiler: mwcc-3.0.1b151 */
#include "pes6/resource_archive.h"

void func_001CDAD0(ResourceArchiveFile *file) {
    s32 i;
    u64 origin = (u64)(u32)file;

    /* Offsets in the archive are relative to its header, including the item table. */
    file->items = (void **)(u32)((u64)(u32)file->items + origin);
    for (i = 0; i < file->count; ++i) {
        void *entry = file->items[i];
        if (entry)
            file->items[i] = (void *)(u32)(origin + (u64)(u32)entry);
    }
}
