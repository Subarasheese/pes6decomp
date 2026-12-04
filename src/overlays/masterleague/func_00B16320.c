/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_entries.h"
#include "pes6/master_transfer_directory.h"
void func_00B16320(void) {
    MasterTeamEntries *save = Pes6SaveData_GetBlockE970();
    s32 i;
    for (i = 0; i < 32; ++i)
        save->ids[i] = 0;
    func_00994750()->selection = 0;
}
