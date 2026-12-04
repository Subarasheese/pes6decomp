#include "pes6/league_player_rankings.h"
extern s32 func_00230410(void);
void LEAGUE_ADD_RANKING_STAT(s32 group, u16 player, u8 team, u8 amount) {
    LeagueRankingSave *save = func_0022F190();
    s32 i;
    if (save && group < 4) {
        if (save->groups[group].count < LEAGUE_RECORD_PLAYERS && player != 0 && amount > 0) {
            for (i = 0; i < save->groups[group].count; ++i) {
                if (func_00230410() == 1) {
                    if (player == save->groups[group].players[i].player) {
                        if (save->groups[group].players[i].LEAGUE_STAT_FIELD < 0xffff) {
                            save->groups[group].players[i].LEAGUE_STAT_FIELD += amount;
                        }
                        return;
                    }
                } else if (player == save->groups[group].players[i].player &&
                           team == save->groups[group].players[i].team) {
                    if (save->groups[group].players[i].LEAGUE_STAT_FIELD < 0xffff) {
                        save->groups[group].players[i].LEAGUE_STAT_FIELD += amount;
                    }
                    return;
                }
            }
            save->groups[group].players[save->groups[group].count].player = player;
            save->groups[group].players[save->groups[group].count].LEAGUE_STAT_FIELD = amount;
            save->groups[group].players[save->groups[group].count].team = team;
            ++save->groups[group].count;
        }
    }
}
