#ifndef PES6_POSTMATCH_PLAYER_STATS_H
#define PES6_POSTMATCH_PLAYER_STATS_H

#include "types.h"

enum { MATCH_STAT_PERIODS = 4, MATCH_STAT_SIDES = 2, MATCH_STAT_SQUAD = 32 };
typedef struct {
    u8 first[MATCH_STAT_PERIODS], reserved04[8], second[MATCH_STAT_PERIODS], yellowCards, redCards, minutesPlayed, matchRating;
} MatchPeriodCounts;
typedef struct {
    u8 homeGoals, reserved01, awayGoals, reserved03, periodGoals[MATCH_STAT_SIDES][MATCH_STAT_PERIODS];
    u8 shootoutGoals[MATCH_STAT_SIDES], reserved0E[0x4c - 0xe];
    MatchPeriodCounts players[MATCH_STAT_SIDES][MATCH_STAT_SQUAD];
} MatchPeriodStats;
typedef char check_match_period_counts_size[sizeof(MatchPeriodCounts) == 0x14 ? 1 : -1];
extern MatchPeriodStats *func_0022F0E0(void);
extern void func_00949C00(void), func_009496A0(void);
extern void func_009499B0(s32 group, u16 player, u8 team, u8 amount),
    func_009497E0(s32 group, u16 player, u8 team, u8 amount);
extern void func_00AFEFE0(u16 player, u8 team, u8 amount),
    func_00AFEE20(u16 player, u8 team, u8 amount);
extern void func_0098B530(u8 team, u8 slot, u8 amount), func_0098B360(u8 team, u8 slot, u8 amount);

#endif
