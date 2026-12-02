/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_challenge_state.h"

extern s32 func_002630F0(void);

void func_00825630(s32 arg0) {
    if (func_002630F0() != 0) {
        func_00CDCD70()->value = arg0;
    }
}
