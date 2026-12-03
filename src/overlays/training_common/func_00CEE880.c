/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/training_choices.h"

extern s32 D_00CFFE90, D_00CFFE94, D_00CFFE98;

s32 D_00CFE600[3][2][4] = {
    {{30, 32, 0, 0}, {36, 11, 0, 0}},
    {{31, 33, 34, 35}, {5, 7, 15, 16}},
    {{38, 39, 0, 0}, {40, 23, 0, 0}},
};

s32 func_00CEE880(void) {
    return D_00CFE600[D_00CFFE90][D_00CFFE94][D_00CFFE98];
}
