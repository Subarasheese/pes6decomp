/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_transfer_save.h"
#include "pes6/master_season_players.h"
#include "pes6/league_player_values.h"
extern s32 func_00970020(u8 team, u8 lineup);
void func_00AFE100(u8 nationality, u8 group) {
    u16 ratings[SAVED_SQUAD_SIZE] = {0};
    LeagueTransferSave *save = Pes6SaveData_GetBlockE970();
    s16 rank;
    u16 player;
    if (!save)
        return;
    if (group >= 4)
        return;
    {
        s16 team;
        for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
            s16 slot;
            for (slot = 0; slot < SAVED_SQUAD_SIZE; ++slot) {
                u8 lineup;
                s32 rating;
                const Pes6EditPlayerParams *params;
                player = func_00224BC0((u8)team, (u8)slot);
                if (!player)
                    continue;
                lineup = func_002243B0((u8)team, (u8)slot);
                if (lineup == 255)
                    continue;
                params = func_00970870(player);
                if (!params)
                    continue;
                if (!func_00970020((u8)team, lineup))
                    continue;
                if (nationality != params->nationality)
                    continue;
                rating = func_00B2A780(params);
                if (rating < 83 || ratings[SAVED_SQUAD_SIZE - 1] >= rating)
                    continue;
                for (rank = SAVED_SQUAD_SIZE - 1; rank >= 0; --rank) {
                    if (rank != 0 && ratings[rank - 1] < rating) {
                        ratings[rank] = ratings[rank - 1];
                        save->groupPlayers[group][rank] = save->groupPlayers[group][rank - 1];
                        save->groupTeams[group][rank] = save->groupTeams[group][rank - 1];
                    } else {
                        ratings[rank] = (u8)rating;
                        save->groupPlayers[group][rank] = player;
                        save->groupTeams[group][rank] = team;
                        break;
                    }
                }
            }
        }
    }
}
