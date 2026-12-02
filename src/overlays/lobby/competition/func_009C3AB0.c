/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_competition_choices.h"

extern void func_001D7D60(void *, s8);
s32 func_009C3AB0(s8 value) {
    if (D_00A7DD58 == 0) {
        return 0;
    }
    D_00A7DD58->value = value;
    if (D_00A7DD58->active != 0) {
        func_001D7D60(D_00A7DD58->widget, value);
    }
    return 1;
}
