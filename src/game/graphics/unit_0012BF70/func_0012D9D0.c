/* compiler: mwcc-3.0.1b151 */
#include "pes6/resident_heap.h"

void *func_0012D9D0(u32 count, u32 elementSize) {
    s32 preferred;
    void *fallback, *allocation;
    s32 heap;
    u32 bytes;
    preferred = func_0012D640();
    bytes = count * elementSize;
    for (heap = 1; heap < D_003E9794; ++heap) {
        if (heap != preferred && func_0012D540(heap, bytes)) {
            func_0012AD50(D_003E7410);
            allocation = Pes6Mem_Calloc(heap, count, elementSize);
            func_0012ADE0(D_003E7410);
            if (allocation) {
                func_0012D4F0(heap, allocation);
                return allocation;
            }
        }
    }
    func_0012AD50(D_003E7410);
    if (!func_0012D380(preferred))
        preferred = func_0012D640();
    fallback = Pes6Mem_Calloc(preferred, count, elementSize);
    func_0012ADE0(D_003E7410);
    if (fallback)
        func_0012D4F0(preferred, fallback);
    return fallback;
}
