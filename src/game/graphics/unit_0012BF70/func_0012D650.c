/* compiler: mwcc-3.0.1b151 */
#include "pes6/resident_heap.h"

void func_0012D650(s32 slot) {
    if (D_003FB420.slots[slot]) {
        D_003FB420.active = slot;
        refreshResidentHeap(slot);
    }
}
