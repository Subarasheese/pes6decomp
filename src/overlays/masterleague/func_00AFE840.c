/* compiler: mwcc-3.0.1b210 */
#include "pes6/season_player_leaders.h"
#include "pes6/master_team_entries.h"
extern void *memset(void *destination, s32 fill, u32 bytes);

void func_00AFE840(void) {
    MasterRankingTables *save = Pes6SaveData_GetBlockE970();
    if (save)
        memset(&save->records, 0, sizeof(save->records));
}
