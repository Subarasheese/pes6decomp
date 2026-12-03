/* compiler: mwcc-3.0.1b210 */
#pragma no_branch_likely on
#include "pes6/resident_heap.h"

void *func_0012D940(s32 heap, u32 count, u32 elementSize) {
    void *allocation;
    func_0012AD50(D_003E7410);
    if (!func_0012D380(heap))
        heap = func_0012D640();
    allocation = Pes6Mem_Calloc(heap, count, elementSize);
    func_0012ADE0(D_003E7410);
    if (allocation)
        func_0012D4F0(heap, allocation);
    return allocation;
}
