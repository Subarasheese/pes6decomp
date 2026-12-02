/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/training_selection_transition.h"

typedef struct {
    u8 reserved00[0xc3];
    s8 selection;
    u8 reservedc4[8];
    TrainingSelectionTransition *transition;
} TrainingMenuSelection;

extern TrainingMenuSelection *D_003AE9D0;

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
