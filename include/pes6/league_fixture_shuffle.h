#ifndef PES6_LEAGUE_FIXTURE_SHUFFLE_H
#define PES6_LEAGUE_FIXTURE_SHUFFLE_H

#include "pes6/league_round_robin.h"

extern s32 Pes6Random_Below(u16 upper);

static inline void shuffleFixtureGrid(s32 rounds, s32 pairs, FixtureRound *grid, s32 count,
                                      s32 capacity, s32 byRound) {
    FixtureRound *copy;
    s32 pos;
    s32 *order;
    s32 tries;
    s32 i, j;
    order = func_0096DB90(capacity * sizeof(*order));
    copy = func_0096DB90(LEAGUE_PAIRINGS * sizeof(*copy));
    for (i = 0; i < capacity; ++i)
        order[i] = 255;
    for (i = 0; i < LEAGUE_PAIRINGS; ++i)
        for (j = 0; j < LEAGUE_SCHEDULE_PAIRS; ++j)
            copy[i][j] = grid[i][j];
    for (i = 0; i < count; ++i) {
        tries = 0;
        do {
            /* After repeated collisions, walk to the next unassigned slot. */
            if (tries < count * 2) {
                pos = (u16)Pes6Random_Below((u16)count);
                ++tries;
            } else {
                pos = (pos + 1) % count;
            }
        } while (order[pos] != 255);
        order[pos] = i;
    }
    for (i = 0; i < rounds; ++i)
        for (j = 0; j < pairs; ++j) {
            if (byRound)
                grid[order[i]][j] = copy[i][j];
            else
                grid[i][order[j]] = copy[i][j];
        }
    func_0096DA00(order);
    func_0096DA00(copy);
}

#endif
