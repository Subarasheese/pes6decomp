/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_player_ratings.h"

#include "pes6/master_transfer_values.h"

s32 func_00B044D0(u8 team, u16 player) {
    MasterLeagueData *save = Pes6SaveData_GetBlockE970();
    if (!save)
        return 0;
    if ((u16)player >= 4597)
        return 0;
    return team == save->ratings[(u16)player].registeredClub;
}
