/* compiler: mwcc-3.0.1b151-merged-sections */
#include "pes6/resident_heap_chunks.h"

/* calloc from Doug Lea's public-domain dlmalloc 2.7.2, adapted for a PAL heap. */
/* The remainder selects the first store in this eight-word clearing loop. */
#define MALLOC_ZERO(charp, nbytes)                                                                 \
    do {                                                                                           \
        u32 *word = (u32 *)(charp);                                                                \
        u32 count = (nbytes) / sizeof(u32);                                                        \
        long groups;                                                                               \
        if (count < 8)                                                                             \
            groups = 0;                                                                            \
        else {                                                                                     \
            groups = (count - 1) / 8;                                                              \
            count %= 8;                                                                            \
        }                                                                                          \
        switch (count) {                                                                           \
        case 0:                                                                                    \
            for (;;) {                                                                             \
                *word++ = 0;                                                                       \
            case 7:                                                                                \
                *word++ = 0;                                                                       \
            case 6:                                                                                \
                *word++ = 0;                                                                       \
            case 5:                                                                                \
                *word++ = 0;                                                                       \
            case 4:                                                                                \
                *word++ = 0;                                                                       \
            case 3:                                                                                \
                *word++ = 0;                                                                       \
            case 2:                                                                                \
                *word++ = 0;                                                                       \
            case 1:                                                                                \
                *word++ = 0;                                                                       \
                if (groups <= 0)                                                                   \
                    break;                                                                         \
                groups--;                                                                          \
            }                                                                                      \
        }                                                                                          \
    } while (0)

void *Pes6Mem_Calloc(s32 heap, u32 n_elements, u32 elem_size) {
    HeapChunk *p;
    u32 clearsize;
    u32 nclears;
    u32 *d;
    void *mem = Pes6Mem_Malloc(heap, n_elements * elem_size);
    if (mem != 0) {
        p = mem2chunk(mem);
        if (!chunk_is_mmapped(p)) {
            d = (u32 *)mem;
            clearsize = chunksize(p) - SIZE_SZ;
            nclears = clearsize / sizeof(u32);

            if (nclears > 9)
                MALLOC_ZERO(d, clearsize);
            else {
                *(d + 0) = 0;
                *(d + 1) = 0;
                *(d + 2) = 0;
                if (nclears > 4) {
                    *(d + 3) = 0;
                    *(d + 4) = 0;
                    if (nclears > 6) {
                        *(d + 5) = 0;
                        *(d + 6) = 0;
                        if (nclears > 8) {
                            *(d + 7) = 0;
                            *(d + 8) = 0;
                        }
                    }
                }
            }
        }

        else {
            d = (u32 *)mem;
            clearsize = chunksize(p) - 2 * SIZE_SZ;
            MALLOC_ZERO(d, clearsize);
        }
    }
    return mem;
}
