/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/free_training_options.h"

#include "pes6/heap.h"

extern void func_001BC2B0(void), func_001F1EA0(void *resource);
extern void func_00C75330(void *menu), func_008FAB10(s32 state);

s32 func_008F86B0(void)
{
    Pes6Heap_Free(D_003AE9D0->allocation);
    func_001BC2B0();
    func_001F1EA0(D_003AE9D0->resource);
    func_00C75330(D_003AE9D0->menu);
    Pes6Heap_Free(D_003AE9D0);
    D_003AE9D0 = 0;
    func_008FAB10(0);
    return 1;
}
