/* compiler: mwcc-3.0.1b198 */
#pragma inline_depth(8)
#include "pes6/competition_modes.h"

extern s32 func_0022B1B0(void);

s32 func_0022FD00(void) {
    u8 kind = currentKnockoutKind();
    if (competitionStageCategory() == 2)
        return 0;
    if (competitionDataUnavailable() == 1)
        return 0;
    if (kind != 1)
        return 0;
    return func_0022B1B0();
}
