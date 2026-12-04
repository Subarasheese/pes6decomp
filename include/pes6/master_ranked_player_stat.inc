#include "pes6/league_player_rankings.h"
#include "pes6/league_player_status.h"
u16 MASTER_RANKED_PLAYER_STAT(u16 player, s32 kind) {
    LeagueRankingSave *save = func_0022F190();
    u16 i;
    u8 group;
    if (!save)
        return 0;
    group = func_00230100(kind);
    for (i = 0; i < save->groups[group].count; ++i) {
        if (save->groups[group].players[i].player == (u16)player)
            return save->groups[group].players[i].MASTER_STAT_FIELD;
    }
    return 0;
}
