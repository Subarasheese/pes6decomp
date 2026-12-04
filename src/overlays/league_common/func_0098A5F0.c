/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_shuffle.h"

void func_0098A5F0(s32 rounds, s32 pairs, FixtureRound *grid) {
    shuffleFixtureGrid(rounds, pairs, grid, pairs, LEAGUE_SCHEDULE_PAIRS, 0);
}
