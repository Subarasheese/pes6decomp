/* compiler: mwcc-3.0.1b210 */
#include "pes6/resident_heap.h"

s32 func_0012D540(s32 slot, u32 bytes) {
    ResidentHeap *heap = D_003FB420.slots[slot];
    if (heap)
        return heap->available >= bytes;
    return 0;
}
