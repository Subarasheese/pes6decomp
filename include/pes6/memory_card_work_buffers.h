#ifndef PES6_MEMORY_CARD_WORK_BUFFERS_H
#define PES6_MEMORY_CARD_WORK_BUFFERS_H

#include "pes6/heap.h"

extern void *D_0065EF68[];
extern s32 D_0065EF70[], D_0065EF78[], D_0065EF88[];

static inline void clearMemoryCardWorkBuffer(void)
{
    if (D_0065EF68[0] != 0)
        Pes6Heap_Free(D_0065EF68[0]);
    D_0065EF68[0] = 0;
    D_0065EF88[0] = 0;
    D_0065EF70[0] = 0;
    D_0065EF78[0] = 0;
}

static inline void releaseMemoryCardWorkBuffer(void)
{
    if (D_0065EF68[0] != 0)
        clearMemoryCardWorkBuffer();
}

#endif
