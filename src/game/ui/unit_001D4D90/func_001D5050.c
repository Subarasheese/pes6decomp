/* compiler: mwcc-3.0.1b151 */
#include "pes6/sprite_resource.h"
#include "pes6/heap.h"

extern void *func_00153FE0(s32 heap, s32 size);

static inline void registerSpriteResource(ResourceBankLink *node, ResourceBankLink **first,
                                          ResourceBankLink **last) {
    if (*first) {
        (*last)->next = node;
        node->prev = *last;
    } else {
        *first = node;
        node->prev = 0;
    }
    *last = node;
    node->next = 0;
}
void func_001D5050(s32 id, ResourceArchiveFile *file, s32 heap) {
    SpriteArchive *archive;
    u32 i;
    if (!file)
        return;
    if (findResourceBank(D_003E993C, id))
        return;
    func_001CDAD0(file);
    archive = func_00153FE0(heap, sizeof(*archive));
    archive->link.id = id;
    archive->count = file->count;
    archive->items = func_00153FD0(heap, archive->count, sizeof(*archive->items));
    for (i = 0; (s32)i < archive->count; ++i) {
        SpriteFile *sprite = func_0014AB90(file->items[i], heap);
        archive->items[i] = func_001D51F0((i << 24) | (id & 0x00ffffff), sprite, heap);
        archive->items[i]->fromArchive = 1;
    }
    Pes6Heap_Free(file);
    registerSpriteResource(&archive->link, &D_003E993C, &D_003E9940);
}
