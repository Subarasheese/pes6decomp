#ifndef PES6_UNPACK_RESOURCE_FILE_H
#define PES6_UNPACK_RESOURCE_FILE_H

#include "pes6/heap.h"
#include "pes6/resource_archive.h"
#include "pes6/texture_inflate.h"

extern void *func_00153FE0(s32 heap, s32 size);
extern void *func_001C4730(void *dest, const void *source, u32 size);
extern void SyncDCache(void *start, void *end);

static inline void *unpackResourceFile(const PackedResourceFile *file, s32 heap) {
    uLong stored;
    uLong expanded;
    Byte *result;
    const Byte *payload;

    stored = file->storedBytes;
    expanded = file->expandedBytes;
    payload = (const Byte *)(file + 1);
    if (file->compression != PACKED_RESOURCE_ZLIB) {
        result = func_00153FE0(heap, (s32)stored);
        func_001C4730(result, payload, (u32)stored);
    } else {
        result = func_00153FE0(heap, (s32)expanded);
        func_0014AD60(payload, result, stored, &expanded);
        SyncDCache(result, result + (u32)expanded);
    }
    return result;
}

#endif
