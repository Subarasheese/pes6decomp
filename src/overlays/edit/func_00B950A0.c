/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_data_records.h"

extern void Pes6Heap_Free(void *pointer);

void func_00B950A0(void)
{
    if (D_00CE35B0) {
        Pes6Heap_Free(D_00CE35B0);
        D_00CE35B0 = 0;
    }
}
