/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_transfer_save.h"

s32 func_00AFDD10(u16 player, u8 team) {
    LeagueTransferSave *save = Pes6SaveData_GetBlockE970();
    s32 g;
    s32 i;
    if (!save)
        return 0;
    for (g = 0; g < 4; ++g) {
        if (save->groupIds[g] != 0xffff) {
            for (i = 0; i < 32; ++i) {
                if (player == save->groupPlayers[g][i] && team == save->groupTeams[g][i])
                    return 1;
            }
        }
    }
    return 0;
}
