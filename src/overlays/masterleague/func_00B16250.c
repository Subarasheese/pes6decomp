/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_entries.h"
#include "pes6/master_transfer_directory.h"
extern u16 func_009492B0(u8 team, u8 slot);
s32 func_00B16250(void) {
    s32 i;
    s32 pos;
    u8 team;
    MasterTeamEntries *save;
    save = Pes6SaveData_GetBlockE970();
    team = func_00225820();
    pos = 0;
    for (i = 0; i < 32; ++i) {
        u16 id = func_009492B0(team, (u8)i);
        if (id) {
            if (pos >= 32)
                return 0; /* The cursor advances only after an empty slot receives a player. */
            while (pos < 32) {
                if (!save->ids[pos]) {
                    save->ids[pos] = id;
                    ++pos;
                    break;
                }
            }
        }
    }
    return 1;
}
