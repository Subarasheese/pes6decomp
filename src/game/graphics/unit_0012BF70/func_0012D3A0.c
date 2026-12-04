/* compiler: mwcc-3.0.1b210 */
#include "pes6/resident_heap.h"

void func_0012D3A0(s32 slot) {
    ResidentHeap *heap = D_003FB420.slots[slot];
    heap->start = 0;
    heap->end = 0;
    heap->current = 0;
    D_003FB420.slots[slot] = 0;
}
