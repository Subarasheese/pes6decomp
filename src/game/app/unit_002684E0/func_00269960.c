/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/free_training_resources.h"

typedef struct {
    u8 reserved00[0x40];
    void *bank;
    u8 reserved44[0x20];
    u8 group[];
} TrainingMenuPage;

extern TrainingMenuPage *D_003AE9D0;
extern void func_008FAA20(s32 mode);

s32 func_00269960(void)
{
    func_008FAA20(3);
    func_001BC2B0();
    func_001EDD90(D_003AE9D0->bank);
    func_00C75330(D_003AE9D0->group);
    Pes6Heap_Free(D_003AE9D0);
    D_003AE9D0 = 0;
    func_008FAB10(0);
    return 1;
}
