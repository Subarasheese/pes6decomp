/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/training_choices.h"

extern s32 D_00CFFE90, D_00CFFE94, D_00CFFE98;

s32 D_00CFE660[3][2][5] = {
    {{6, 6, 0, 0, 0}, {6, 5, 0, 0, 0}},
    {{6, 6, 6, 6, 0}, {5, 5, 5, 5, 0}},
    {{6, 6, 0, 0, 0}, {6, 5, 0, 0, 0}},
};

s32 func_00CEE8C0(void) {
    return D_00CFE660[D_00CFFE90][D_00CFFE94][D_00CFFE98];
}
