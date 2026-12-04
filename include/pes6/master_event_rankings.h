#ifndef PES6_MASTER_EVENT_RANKINGS_H
#define PES6_MASTER_EVENT_RANKINGS_H
#include "pes6/league_player_rankings.h"
#include "pes6/season_player_leaders.h"
typedef union {
    u16 words[LEAGUE_RANKED_PLAYERS];
    PlayersAtRank row;
} MasterEventRankRow;
extern MasterEventRankRow D_00B8EFF0[9], D_00B8F230[9];
extern MasterEventRankRow D_00B8F470[4], D_00B8F570[4];
extern void func_00B58610(void);
extern s32 func_00B58260(u16 player, const MasterSeasonStat *entries, u8 count, u32 limit);
#endif
