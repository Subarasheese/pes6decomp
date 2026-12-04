/* compiler: mwcc-3.0.1b210 */
#include "pes6/resident_heap.h"

u64 func_0012D480(s32 slot) {
    ResidentHeap *heap = D_003FB420.slots[slot];
    u64 result = 0;
    if (heap)
        result = heap->liveAllocations;
    return result;
}
