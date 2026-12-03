#ifndef PES6_RESIDENT_HEAP_CHUNKS_H
#define PES6_RESIDENT_HEAP_CHUNKS_H

#include "pes6/resident_heap.h"

/* Adapted from Doug Lea's public-domain dlmalloc 2.7.2. PAL uses 16-byte
 * allocation alignment, 32-bit chunk sizes, and a separate arena per heap. */
#define MALLOC_ALIGNMENT 16
#define MALLOC_ALIGN_MASK (MALLOC_ALIGNMENT - 1)
#define SIZE_SZ sizeof(u32)
#define MINSIZE ((u32)((sizeof(HeapChunk) + MALLOC_ALIGN_MASK) & ~MALLOC_ALIGN_MASK))
#define PREV_INUSE 1
#define IS_MMAPPED 2

#define request2size(req) (((req) + SIZE_SZ + MALLOC_ALIGN_MASK < MINSIZE) ? MINSIZE : \
    ((req) + SIZE_SZ + MALLOC_ALIGN_MASK) & ~MALLOC_ALIGN_MASK)
#define REQUEST_OUT_OF_RANGE(req) ((u32)(req) >= (u32)(-2 * MINSIZE))

#define chunk2mem(p) ((void *)((char *)(p) + 2 * SIZE_SZ))
#define mem2chunk(mem) ((HeapChunk *)((char *)(mem) - 2 * SIZE_SZ))
#define chunksize(p) ((p)->size & ~(PREV_INUSE | IS_MMAPPED))
#define chunk_is_mmapped(p) ((p)->size & IS_MMAPPED)
#define prev_inuse(p) ((p)->size & PREV_INUSE)
#define chunk_at_offset(p, s) ((HeapChunk *)((char *)(p) + (s)))
#define set_head(p, s) ((p)->size = (s))
#define set_head_size(p, s) ((p)->size = ((p)->size & PREV_INUSE) | (s))
#define set_foot(p, s) (chunk_at_offset(p, s)->prev_size = (s))
#define inuse_bit_at_offset(p, s) (chunk_at_offset(p, s)->size & PREV_INUSE)
#define set_inuse_bit_at_offset(p, s) (chunk_at_offset(p, s)->size |= PREV_INUSE)

/* Each bin header shares the layout of a chunk's two list links. */
#define bin_at(av, i) ((HeapChunk *)((char *)&(av)->bins[(i) << 1] - 2 * SIZE_SZ))
#define unsorted_chunks(av) bin_at(av, 1)
#define fastbin_index(size) (((u32)(size) >> 3) - 2)
#define ANYCHUNKS_BIT 1u
#define FASTCHUNKS_BIT 2u
#define MORECORE_CONTIGUOUS_BIT 1u
#define DEFAULT_TRIM_THRESHOLD (256 * 1024)
#define FASTBIN_CONSOLIDATION_THRESHOLD ((unsigned long)DEFAULT_TRIM_THRESHOLD >> 1)
#define unlink(p, back, forward) do { \
    (forward) = (p)->fd; \
    (back) = (p)->bk; \
    (forward)->bk = (back); \
    (back)->fd = (forward); \
} while (0)

#endif
