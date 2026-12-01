/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/competition_records.h"

s32 func_0022B0A0(void) {
    KnockoutCompetition *cup;
    KnockoutRound *round;
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    cup = knockoutCompetition();
    if (!cup)
        return 0;
    round = knockoutRound(cup->selectedRound);
    if (round == 0) {
        return 0;
    } else {
        return round->currentFixture == 0;
    }
}
