#ifndef PES6_LEAGUE_ROUND_ROBIN_H
#define PES6_LEAGUE_ROUND_ROBIN_H

#include "pes6/league_fixture_schedule.h"

enum { LEAGUE_SCHEDULE_PAIRS = 20 };
typedef s32 FixtureRound[LEAGUE_SCHEDULE_PAIRS];
extern void *func_0096DB90(s32 size);
extern void func_0096DA00(void *records);
extern u32 func_0095C510(u32 total, u32 choose);
extern void func_0098AC90(s32 rounds, s32 pairs, s32 matches, s32 teams, FixtureRound *grid);
extern void func_0098A8F0(s32 rounds, s32 pairs, FixtureRound *grid);
extern void func_0098A5F0(s32 rounds, s32 pairs, FixtureRound *grid);
extern void func_0098A0F0(s32 rounds, s32 pairs, s32 teams, s32 bye, FixtureRound *grid,
                          u8 output[][2]);

#endif
