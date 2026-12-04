/* compiler: mwcc-3.0.1b151 */
#include "pes6/resident_heap_chunks.h"

/* memalign from Doug Lea's public-domain dlmalloc 2.7.2, adapted for a PAL heap. */
void *func_0012C200(s32 heap, u32 alignment, u32 bytes) {
    u32 nb;
    char *m;
    HeapChunk *p;
    char *brk;
    HeapChunk *newp;
    u32 newsize;
    u32 leadsize;
    HeapChunk *remainder;
    u32 remainder_size;
    u32 size;
    if (alignment <= MALLOC_ALIGNMENT)
        return Pes6Mem_Malloc(heap, bytes);
    if (alignment < MINSIZE)
        alignment = MINSIZE;
    if ((alignment & (alignment - 1)) != 0) {
        u32 a = MALLOC_ALIGNMENT * 2;
        while ((u32)a < (u32)alignment)
            a <<= 1;
        alignment = a;
    }
    if (REQUEST_OUT_OF_RANGE(bytes))
        return 0;
    nb = request2size(bytes);
    m = (char *)(Pes6Mem_Malloc(heap, nb + alignment + MINSIZE));
    if (m == 0)
        return 0;
    p = mem2chunk(m);
    if ((((u32)(m)) % alignment) != 0) {
        brk = (char *)mem2chunk((u32)(((u32)(m + alignment - 1)) & -((signed long)alignment)));
        if ((u32)(brk - (char *)(p)) < MINSIZE)
            brk += alignment;
        newp = (HeapChunk *)brk;
        leadsize = brk - (char *)(p);
        newsize = chunksize(p) - leadsize;
        if (chunk_is_mmapped(p)) {
            newp->prev_size = p->prev_size + leadsize;
            set_head(newp, newsize | IS_MMAPPED);
            return chunk2mem(newp);
        }
        set_head(newp, newsize | PREV_INUSE);
        set_inuse_bit_at_offset(newp, newsize);
        set_head_size(p, leadsize);
        func_0012C710(heap, chunk2mem(p));
        p = newp;
    }
    if (!chunk_is_mmapped(p)) {
        size = chunksize(p);
        if ((u32)(size) > (u32)(nb + MINSIZE)) {
            remainder_size = size - nb;
            remainder = chunk_at_offset(p, nb);
            set_head(remainder, remainder_size | PREV_INUSE);
            set_head_size(p, nb);
            func_0012C710(heap, chunk2mem(remainder));
        }
    }

    return chunk2mem(p);
}
