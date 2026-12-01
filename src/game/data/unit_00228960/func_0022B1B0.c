/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/knockout_selection.h"

extern s32 func_0022B600(void);

s32 func_0022B1B0(void) {
    u8 selected, home, away, side;
    KnockoutRound *round;
    KnockoutMatch *match;
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    selected = selectedKnockoutRound();
    round = knockoutRound(selected);
    if (!round)
        return 0;
    match = knockoutFixture(selected, round->currentFixture);
    if (!match)
        return 0;
    if (match->twoLeg > 0 && match->played == 0)
        return 0;
    if (round->currentFixture != 0)
        return 0;
    side = 0;
    home = cupTeamSide(match->teams[0]);
    away = cupTeamSide(match->teams[1]);
    if (func_0022B600() == 1)
        side = 1;
    switch (side) {
    case 0:
        return home > 0;
    case 1:
        return away > 0;
    default:
        return 0;
    }
}
