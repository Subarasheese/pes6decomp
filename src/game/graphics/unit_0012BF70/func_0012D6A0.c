/* compiler: mwcc-3.0.1b151 */
#include "pes6/resident_heap.h"

s32 func_0012D6A0(u32 address) {
    u64 value = address;
    s32 slot;
    for (slot = 0; slot < RESIDENT_HEAP_COUNT; ++slot) {
        ResidentHeap *heap = D_003FB420.slots[slot];
        if (!heap)
            continue;
        if ((u64)(u32)heap->end < value)
            continue;
        if ((u64)(u32)heap->start > value)
            continue;
        return slot;
    }
    return -1;
}
