/* compiler: mwcc-3.0.1b151 */
#include "pes6/resident_heap.h"

void *func_0012D710(s32 heap, u32 alignment, u32 bytes) {
    void *allocation;
    func_0012AD50(D_003E7410);
    if (!func_0012D380(heap))
        heap = func_0012D640();
    allocation = func_0012C200(heap, alignment, bytes);
    func_0012ADE0(D_003E7410);
    func_0012D4F0(heap, allocation);
    return allocation;
}
