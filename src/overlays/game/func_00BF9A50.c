/* compiler: mwcc-3.0.1b151-O3 */
#pragma inline_depth(4)
#include "pes6/match_load_steps.h"

void func_00BF9A50(void) {
    if (!D_00CBD7A4[0]) {
        D_00CBD7A0[0] = MATCH_LOAD_IDLE;
    } else if (D_00CBD7A4[0]() == 1) {
        D_00CBD7A4[0] = 0;
        D_00CBD7A4[0] = nextMatchLoadStep();
        D_00CBD7A0[0] = MATCH_LOAD_ADVANCED;
    } else {
        D_00CBD7A0[0] = MATCH_LOAD_WAITING;
    }
}
