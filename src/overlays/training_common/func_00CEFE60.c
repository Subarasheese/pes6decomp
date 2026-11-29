/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_choices.h"

extern s32 D_003EB324;
extern s32 func_002631B0(void);

s32 func_00CEFE60(void) {
    if (func_002631B0() != 9)
        return 0;
    if (D_003EB324 == 0)
        return func_00CEE880();
    return func_00CF0CA0();
}
