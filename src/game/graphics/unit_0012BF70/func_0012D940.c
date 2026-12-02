/* compiler: mwcc-3.0.1b210 */
#pragma no_branch_likely on
#include "types.h"

extern s32 func_0012AD50(s32 lock), func_0012ADE0(s32 lock);
extern void *Pes6Mem_Calloc(s32 heap, s32 count, s32 elementSize);
extern s32 func_0012D380(s32 heap), func_0012D640(void);
extern void func_0012D4F0(s32 heap, void *allocation);
extern s32 D_003E7410;

void *func_0012D940(s32 heap, s32 count, s32 elementSize)
{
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
