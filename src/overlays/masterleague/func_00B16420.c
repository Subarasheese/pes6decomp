/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_entries.h"
#include "pes6/master_transfer_directory.h"
void func_00B16420(s32 first, s32 second) {
    MasterTeamEntries *save = Pes6SaveData_GetBlockE970();
    u16 temp = save->ids[first];
    save->ids[first] = save->ids[second];
    save->ids[second] = temp;
}
