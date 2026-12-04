#include "pes6/season_player_leaders.h"
#include "pes6/saved_roster.h"
#include "pes6/competition_records.h"
extern s32 func_00230410(void);

void LEAGUE_UPDATE_SEASON_LEADERS(u8 team, u8 slot, u8 amount) {
    s8 i;
    LeagueSeasonStats *save = func_00229460();
    u8 position;
    u16 total;
    s8 index;
    u16 player;
    if (!save)
        return;
    index = (s8)func_002243B0(team, slot);
    save->totals[team][index].LEAGUE_STAT_FIELD += amount;
    total = save->totals[team][index].LEAGUE_STAT_FIELD;
    player = func_00224BC0(team, slot);
    position = SEASON_LEADERS - 1;
    for (i = 0; i < SEASON_LEADERS; ++i) {
        if (func_00230410() == 1) {
            if (player == save->leaders[LEAGUE_STAT_COLUMN][i].player) {
                position = i;
                break;
            }
        } else if (player == save->leaders[LEAGUE_STAT_COLUMN][i].player &&
                   team == save->leaders[LEAGUE_STAT_COLUMN][i].team) {
            position = i;
            break;
        }
    }
    if (total > save->leaders[LEAGUE_STAT_COLUMN][SEASON_LEADERS - 1].total) {
        for (i = (s8)position; i >= 0; --i) {
            if (i != 0 && total > save->leaders[LEAGUE_STAT_COLUMN][i - 1].total) {
                save->leaders[LEAGUE_STAT_COLUMN][i].player =
                    save->leaders[LEAGUE_STAT_COLUMN][i - 1].player;
                save->leaders[LEAGUE_STAT_COLUMN][i].team =
                    save->leaders[LEAGUE_STAT_COLUMN][i - 1].team;
                save->leaders[LEAGUE_STAT_COLUMN][i].total =
                    save->leaders[LEAGUE_STAT_COLUMN][i - 1].total;
            } else {
                save->leaders[LEAGUE_STAT_COLUMN][i].player = player;
                save->leaders[LEAGUE_STAT_COLUMN][i].team = team;
                save->leaders[LEAGUE_STAT_COLUMN][i].total = total;
                break;
            }
        }
    }
}
