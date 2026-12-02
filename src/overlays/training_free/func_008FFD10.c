/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/free_training_options.h"


void func_008FFD10(s32 choice)
{
    TrainingSelectionTransition *transition = D_003AE9D0->secondTransition;
    s32 phase = transition->phase;
    func_00C99A90(transition);
    D_003AE9D0->secondTransition = 0;
    if (!phase) {
        func_0026B580(D_003AE9D0, 6, choice);
        D_003AE9D0->secondSelection = -1;
    }
}
