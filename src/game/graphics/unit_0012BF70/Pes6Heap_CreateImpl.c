/* compiler: mwcc-3.0.1b151 */
#include "pes6/resident_heap.h"

extern void *func_001C48E8(void *memory, s32 fill, u32 size);

void Pes6Heap_CreateImpl(s32 slot, void *memory, u8 *end) {
    ResidentHeap *heap;

    D_003FB420.slots[slot] = memory;
    heap = D_003FB420.slots[slot];
    func_001C48E8(heap, 0, sizeof(*heap));
    heap->start = (u8 *)((unsigned long)(u32)memory + sizeof(*heap));
    heap->end = end;
    heap->current = 0;
    heap->liveAllocations = 0;
    refreshResidentHeap(slot);
}
