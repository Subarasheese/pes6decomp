/* compiler: mwcc-3.0.1b210 */
#pragma no_branch_likely on
#include "pes6/menu_text_wrap.h"
#include "pes6/heap.h"

void func_001E2DD0(void)
{
    if (D_0052AED0[0].runs) {
        Pes6Heap_Free(D_0052AED0[0].runs);
        D_0052AED0[0].runs = 0;
    }
    if (D_0052AED0[0].groups) {
        Pes6Heap_Free(D_0052AED0[0].groups);
        D_0052AED0[0].groups = 0;
    }
}
