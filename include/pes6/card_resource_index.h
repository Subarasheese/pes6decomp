#ifndef PES6_CARD_RESOURCE_INDEX_H
#define PES6_CARD_RESOURCE_INDEX_H

#include "pes6/resource_bank_load.h"

typedef struct {
    u16 value, kind, key;
} CardIndexEntry;

typedef struct {
    u8 header[12];
    CardIndexEntry entries[];
} CardIndexFile;

typedef struct {
    s32 resourceId;
    CardIndexFile *file;
    u8 reserved08[0x0c];
    s32 count;
} CardIndexBinding;

extern CardIndexBinding D_0065C100, D_0065C120;
extern CardIndexEntry *func_006247C0(void), *func_006247E0(s32 key);

static inline CardIndexEntry *cardIndexEntries(CardIndexFile *file)
{
    if (file == 0)
        return 0;
    return file->entries;
}

static inline void loadCardIndex(LoadedResource *resource, CardIndexBinding *index)
{
    s32 count;
    CardIndexFile *file;
    const CardIndexEntry *entry;

    file = resource->file;
    count = 0;
    index->file = file;
    entry = file->entries;
    if (entry->key != 0xffff) {
        do {
            ++entry;
            ++count;
        } while (entry->key != 0xffff);
    }
    index->count = count;
}

#endif
