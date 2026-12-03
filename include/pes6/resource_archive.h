#ifndef PES6_RESOURCE_ARCHIVE_H
#define PES6_RESOURCE_ARCHIVE_H

#include "types.h"

typedef struct {
    s32 count;
    void **items;
} ResourceArchiveFile;

typedef struct {
    u8 reserved00[2], compression, reserved03;
    u32 storedBytes, expandedBytes;
    u8 reserved0c[0x14];
} PackedResourceFile;

enum { PACKED_RESOURCE_ZLIB = 1 };

extern void func_001CDAD0(ResourceArchiveFile *file);
extern void *func_0014AB90(const PackedResourceFile *file, s32 heap);
extern void *func_0014AC50(const PackedResourceFile *file);

#endif
