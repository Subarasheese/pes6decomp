/* compiler: mwcc-3.0.1b151 */
#include "pes6/resident_heap_chunks.h"

/* free from Doug Lea's public-domain dlmalloc 2.7.2, adapted for a PAL heap. */
extern void func_0012C410(s32 heap, HeapArena *av);
void func_0012C710(s32 heap, void *mem) {

    HeapChunk *p;
    u32 size;
    HeapChunk **fb;
    HeapChunk *nextchunk;
    u32 nextsize;
    int nextinuse;
    u32 prevsize;
    HeapChunk *bck;
    HeapChunk *fwd;
    HeapArena *av = &D_003FB420.slots[heap]->arena;
    if (mem != 0) {
        p = mem2chunk(mem);
        size = chunksize(p);

        if ((u32)(size) <= (u32)(av->max_fast)

        ) {
            av->max_fast |= FASTCHUNKS_BIT | ANYCHUNKS_BIT;
            fb = &(av->fastbins[fastbin_index(size)]);
            p->fd = *fb;
            *fb = p;
        } else if (!chunk_is_mmapped(p)) {
            av->max_fast |= ANYCHUNKS_BIT;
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
                    unlink(nextchunk, bck, fwd);
                    size += nextsize;
                }
                bck = unsorted_chunks(av);
                fwd = bck->fd;
                p->bk = bck;
                p->fd = fwd;
                bck->fd = p;
                fwd->bk = p;
                set_head(p, size | PREV_INUSE);
                set_foot(p, size);

            } else {
                size += nextsize;
                set_head(p, size | PREV_INUSE);
                av->top = p;
            }
            if ((u32)(size) >= FASTBIN_CONSOLIDATION_THRESHOLD) {
                if ((av->max_fast & FASTCHUNKS_BIT))
                    func_0012C410(heap, av);
            }
        }
    }
}
