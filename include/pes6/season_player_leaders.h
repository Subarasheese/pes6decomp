#ifndef PES6_SEASON_PLAYER_LEADERS_H
#define PES6_SEASON_PLAYER_LEADERS_H

#include "pes6/postmatch_player_stats.h"

enum { SEASON_LEADERS = 20, SEASON_TEAMS = 32 };
typedef struct {
    u16 player, total;
    u8 team, unused;
} LeagueSeasonStat;
typedef struct {
    u16 first, second;
} LeagueStatPair;
typedef struct {
    u8 reserved00[0x5156];
    LeagueSeasonStat leaders[2][SEASON_LEADERS];
    LeagueStatPair totals[][MATCH_STAT_SQUAD];
} LeagueSeasonStats;
typedef char check_league_season_stat_size[sizeof(LeagueSeasonStat) == 6 ? 1 : -1];
typedef struct {
    u16 player, total;
    u8 levelDelta, level, team, unused;
} MasterSeasonStat;
typedef struct {
    MasterSeasonStat leaders[2][SEASON_LEADERS], byPosition[4][5];
} MasterSeasonLeaders;
typedef struct {
    u8 reserved00[0x1053a];
    MasterSeasonLeaders records;
} MasterRankingTables;
typedef char check_master_season_leaders[sizeof(MasterSeasonLeaders) == 0x1e0 ? 1 : -1];

extern u8 func_00B16CE0(u32 position);

#endif
