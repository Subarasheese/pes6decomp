#include "pes6/league_player_rankings.h"

void LEAGUE_RANK_QUERY(s32 group, u8 wanted, const u16 *ranking, s32 size, PlayersAtRank *out) {
    LeagueRankingSave *save = func_0022F190();
    if (save != 0 && ranking != 0 && out != 0) {
        u16 i = 0, rank = 1, count = 0;
        for (; i < size; ++i) {
            if (i > 0 && save->groups[group].players[ranking[i]].LEAGUE_RANK_STAT !=
                         save->groups[group].players[ranking[i - 1]].LEAGUE_RANK_STAT)
                rank = i + 1;
            if (rank == wanted) {
                out->players[count++] = save->groups[group].players[ranking[i]].player;
            } else if (rank > wanted) {
                break;
            }
        }
        if (count == 0) {
            out->count = 0xff;
            out->players[0] = rank;
            return;
        }
        out->count = count;
    }
}
