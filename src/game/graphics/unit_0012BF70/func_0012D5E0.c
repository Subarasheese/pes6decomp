/* compiler: mwcc-3.0.1b151 */
#include "pes6/resident_heap.h"

void func_0012D5E0(s32 slot, u32 bytes) {
    ResidentHeap *heap = D_003FB420.slots[slot];
    if (heap) {
        u32 available = heap->end - heap->start - 16;
        if (available < bytes)
            bytes = available;
        heap->available = bytes;
    }
}
