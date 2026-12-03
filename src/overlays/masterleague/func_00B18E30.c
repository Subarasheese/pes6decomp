/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_club_player_slots.h"

u8 func_00B18E30(u16 id) {
    s32 player = (u16)id;
    MasterTeamEntries *save;
    s32 i;
    if ((player & 0xffffU) == 0)
        return 0xff;
    save = Pes6SaveData_GetBlockE970();
    if (!save)
        return 0xff;
    for (i = 0; i < MASTER_TEAM_SLOTS; ++i) {
        if (player == save->ids[i])
            return (u8)i;
    }
    return 0xff;
}
