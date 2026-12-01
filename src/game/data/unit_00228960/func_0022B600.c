/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/knockout_selection.h"

s32 func_0022B600(void) {
    u8 selected;
    KnockoutRound *round;
    KnockoutMatch *match;
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    selected = selectedKnockoutRound();
    round = knockoutRound(selected);
    if (!round)
        return 0;
    match = knockoutFixture(selected, round->currentFixture);
    if (match == 0) {
        return 0;
    } else {
        if (match->twoLeg == 1) {
            if (match->played > 0)
                return 1;
            return 0;
        }
        return 0;
    }
}
