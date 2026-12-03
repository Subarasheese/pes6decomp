/* compiler: mwcc-3.0.1b151 */
#include "pes6/resident_heap_chunks.h"

/* malloc_consolidate from Doug Lea's public-domain dlmalloc 2.7.2, adapted for a PAL heap. */
static inline void malloc_init_state(HeapArena *av) {
    s32 i;
    HeapChunk *bin;
    for (i = 1; i < RESIDENT_HEAP_BINS; ++i) {
        bin = bin_at(av, i);
        bin->fd = bin->bk = bin;
    }
    av->top_pad = 0;
    av->n_mmaps_max = 0;
    av->mmap_threshold = 256 * 1024;
    av->trim_threshold = DEFAULT_TRIM_THRESHOLD;
    av->morecore_properties |= MORECORE_CONTIGUOUS_BIT;
    av->max_fast = request2size(64) | (av->max_fast & (FASTCHUNKS_BIT | ANYCHUNKS_BIT));
    av->top = unsorted_chunks(av);
    av->pagesize = 4096;
}
void func_0012C410(s32 heap, HeapArena *av) {
    HeapChunk **fb;
    HeapChunk **maxfb;
    HeapChunk *p;
    HeapChunk *nextp;
    HeapChunk *unsorted_bin;
    HeapChunk *first_unsorted;
    HeapChunk *nextchunk;
    u32 size;
    u32 nextsize;
    u32 prevsize;
    int nextinuse;
    HeapChunk *bck;
    HeapChunk *fwd;
    if (av->max_fast != 0) {
        av->max_fast &= ~FASTCHUNKS_BIT;
        unsorted_bin = unsorted_chunks(av);
        maxfb = &(av->fastbins[fastbin_index(av->max_fast)]);
        fb = &(av->fastbins[0]);
        do {
            if ((p = *fb) != 0) {
                *fb = 0;
                do {

                    nextp = p->fd;
                    size = p->size & ~PREV_INUSE;
                    nextchunk = chunk_at_offset(p, size);
                    nextsize = chunksize(nextchunk);
                    if (!prev_inuse(p)) {
                        prevsize = p->prev_size;
                        size += prevsize;
                        p = chunk_at_offset(p, -((long)prevsize));
                        unlink(p, bck, fwd);
                    }
                    if (nextchunk != av->top) {
                        nextinuse = inuse_bit_at_offset(nextchunk, nextsize);
                        set_head(nextchunk, nextsize);
                        if (!nextinuse) {
                            size += nextsize;
                            unlink(nextchunk, bck, fwd);
                        }
                        first_unsorted = unsorted_bin->fd;
                        unsorted_bin->fd = p;
                        first_unsorted->bk = p;
                        set_head(p, size | PREV_INUSE);
                        p->bk = unsorted_bin;
                        p->fd = first_unsorted;
                        set_foot(p, size);
                    } else {
                        size += nextsize;
                        set_head(p, size | PREV_INUSE);
                        av->top = p;
                    }
                } while ((p = nextp) != 0);
            }
        } while (fb++ != maxfb);
    } else {
        malloc_init_state(av);
    }
}
