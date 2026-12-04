/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/free_training_resources.h"

extern TrainingRosterPage *D_003AE9D0;
extern void func_00C323E0(s32 setting), func_008FAA20(s32 mode);
extern void func_008FD3F0(TrainingWidgetResource *resource);

s32 func_00901D50(void)
{
    s32 i;
    if (D_003AE9D0)
        func_00C323E0(D_003AE9D0->setting);
    func_008FAA20(3);
    for (i = 0; i < 23; ++i)
        func_008FD3F0(D_003AE9D0->rows[i].resource);
    func_00C75330(D_003AE9D0->group);
    func_001EDD90(D_003AE9D0->bank);
    Pes6Heap_Free(D_003AE9D0);
    D_003AE9D0 = 0;
    func_001BC2B0();
    func_008FAB10(0);
    return 1;
}
