/* compiler: mwcc-3.0.1b210 */
#include "pes6/resident_heap.h"

void func_0012D4F0(s32 slot, void *allocation) {
    ResidentHeap *heap = D_003FB420.slots[slot];
    if (!heap)
        return;
    if (!allocation)
        return;
    heap->liveAllocations++;
    heap->totalAllocations++;
}
