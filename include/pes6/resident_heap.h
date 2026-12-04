#ifndef PES6_RESIDENT_HEAP_H
#define PES6_RESIDENT_HEAP_H

#include "types.h"

enum { RESIDENT_HEAP_COUNT = 28, RESIDENT_HEAP_BINS = 96 };

typedef struct HeapChunk HeapChunk;
struct HeapChunk {
    u32 prev_size;
    u32 size;
    HeapChunk *fd;
    HeapChunk *bk;
};

/* The resident allocator embeds Doug Lea's dlmalloc 2.7.2 state in each pool. */
typedef struct {
    u32 max_fast;
    HeapChunk *fastbins[11];
    HeapChunk *top, *last_remainder;
    HeapChunk *bins[RESIDENT_HEAP_BINS * 2];
    u32 binmap[4];
    u32 trim_threshold, top_pad, mmap_threshold;
    s32 n_mmaps, n_mmaps_max, max_n_mmaps;
    u32 pagesize, morecore_properties;
    u32 mmapped_mem, sbrked_mem, max_sbrked_mem, max_mmapped_mem, max_total_mem;
} HeapArena;

typedef struct {
    u8 *start, *end, *current;
    s32 available;
    u64 liveAllocations, totalAllocations;
    HeapArena arena;
} ResidentHeap;

typedef struct {
    ResidentHeap *slots[RESIDENT_HEAP_COUNT];
    s32 active;
} ResidentHeapDirectory;

extern ResidentHeapDirectory D_003FB420;
extern s32 D_003E7410, D_003E9794;

extern s32 func_0012AD50(s32 lock);
extern s32 func_0012ADE0(s32 lock);
extern void *Pes6Mem_Malloc(s32 heap, u32 bytes);
extern void *Pes6Mem_Calloc(s32 heap, u32 count, u32 elementSize);
extern void *func_0012C200(s32 heap, u32 alignment, u32 bytes);
extern void func_0012C710(s32 heap, void *memory);
extern void Pes6Heap_CreateImpl(s32 slot, void *memory, u8 *end);
extern s32 func_0012D380(s32 slot);
extern void func_0012D3A0(s32 slot);
extern u64 func_0012D480(s32 slot);
extern void func_0012D4B0(s32 slot, void *allocation);
extern void func_0012D4F0(s32 slot, void *allocation);
extern s32 func_0012D540(s32 slot, u32 size);
extern void func_0012D570(s32 slot);
extern s32 func_0012D5B0(s32 slot);
extern void func_0012D5E0(s32 slot, u32 size);
extern s32 func_0012D630(void);
extern s32 func_0012D640(void);
extern void func_0012D650(s32 slot);
extern s32 func_0012D6A0(u32 address);

static inline void refreshResidentHeap(s32 slot) {
    ResidentHeap *heap = D_003FB420.slots[slot];
    if (heap)
        heap->available = heap->end - heap->start - 16;
}

#endif
