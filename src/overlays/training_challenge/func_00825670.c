/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_challenge_state.h"

extern s32 func_002630F0(void);
extern s32 func_00263030(void);

u8 func_00825670(void) {
    if (func_002630F0() != 0) {
        return func_00CDCD70()->option;
    }
    switch (func_00263030()) {
    case 0:
        return 0U;
    default:
        return *(u8 *)0x1524;
    }
}
