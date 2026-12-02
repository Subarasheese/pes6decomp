/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/free_training_options.h"


extern void func_00C99A40(s32 item);

s32 func_008F6930(s32 item, s32 unused, s32 choice)
{
    func_00C99AD0(D_003AE9D0->transition, choice);
    func_00C99A40(item);
    D_003AE9D0->transition->phase = 1;
    return 2;
}
