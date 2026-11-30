/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_data_records.h"

extern void *func_00153FD0(s32 heap, s32 alignment, s32 size);

EditDataRecords *func_00B950E0(void)
{
    if (!D_00CE35B0)
        D_00CE35B0 = func_00153FD0(10, 1, sizeof(*D_00CE35B0));
    return D_00CE35B0;
}
