/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/free_training_resources.h"

extern TrainingPlayerPage *D_003AE9D0;
extern u8 D_003AE992[];
extern s32 func_002F7970(void);
extern void func_008FAAF0(void);

s32 func_008FE130(void)
{
    s32 i;
    func_00C75330(D_003AE9D0->group);
    for (i = 0; i < 11; ++i)
        releaseTrainingWidget(D_003AE9D0->items[i]);
    Pes6Heap_Free(D_003AE9D0);
    D_003AE9D0 = 0;
    func_001BC2B0();
    if (func_002F7970() || D_003AE992[0])
        func_008FAAF0();
    func_008FAB10(0);
    return 1;
}
