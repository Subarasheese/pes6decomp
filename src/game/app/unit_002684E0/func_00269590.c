/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/training_menu_page_selection.h"

void func_00269590(s32 choice)
{
    TrainingSelectionTransition *transition = D_003AE9D0->transition;
    s32 phase = transition->phase;
    func_00C99A90(transition);
    D_003AE9D0->transition = 0;
    if (!phase) {
        func_0026B580(D_003AE9D0, 8, choice);
        D_003AE9D0->selection = -1;
    }
}
