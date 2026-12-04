/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_round_robin.h"

void func_0098B130(s32 teams, u8 output[][2]) {
    s32 rounds;
    s32 pairs;
    FixtureRound *grid;
    s32 bye;
    s32 matches, i, j;
    grid = func_0096DB90(LEAGUE_PAIRINGS * sizeof(*grid));
    if (teams % 2) {
        bye = teams;
        ++teams;
    } else
        bye = 0;
    pairs = teams / 2;
    matches = func_0095C510(teams, 2);
    rounds = matches / pairs;
    for (i = 0; i < LEAGUE_PAIRINGS; ++i)
        for (j = 0; j < LEAGUE_SCHEDULE_PAIRS; ++j)
            grid[i][j] = 0;
    func_0098AC90(rounds, pairs, matches, teams, grid);
    func_0098A8F0(rounds, pairs, grid);
    func_0098A5F0(rounds, pairs, grid);
    func_0098A0F0(rounds, pairs, teams, bye, grid, output);
    func_0096DA00(grid);
}
