/* compiler: mwcc-3.0.1b210 */
#include "pes6/resident_heap.h"

s32 func_0012D5B0(s32 slot) {
    ResidentHeap *heap = D_003FB420.slots[slot];
    if (heap == 0)
        return 0;
    return heap->available;
}
