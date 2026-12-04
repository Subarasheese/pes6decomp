/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/match_lineup_statistics.h"

extern u8 D_00591BE4[];
extern void func_00C168D0(TrackedLineup *lineup, s32 team);

static inline void updateLineupCountdown(TrackedLineup *lineup, s32 side) {
    if (--lineup->countdown <= 0) {
        lineup->countdown = D_00591BE4[0] * 5000 / 1000;
        func_00C168D0(lineup, side);
    }
}

void func_00C17220(void) {
    LineupHistory *state = &D_00CCAE00;
    TrackedLineup *team = &state->team[0];
    updateLineupCountdown(team, 0);
    ++team;
    updateLineupCountdown(team, 1);
}
