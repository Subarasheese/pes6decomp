/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_transfer_list.h"
#include "pes6/master_team_entries.h"

extern void *func_001C48E8(void *dest, s32 fill, u32 size);
extern s32 func_0094C7B0(void);
s32 func_00B24B10(void) {
    s32 i;
    s32 count;
    MasterTeamEntries *save;
    count = 0;
    save = Pes6SaveData_GetBlockE970();
    if (!save)
        return 0;
    func_001C48E8(D_00B8C760, 0, sizeof(D_00B8C760));
    for (i = 0; i < 32; ++i) {
        D_00B8C760[i] = save->ids[i];
        if (func_0094C7B0() == 18)
            ++count;
        else if (D_00B8C760[i])
            ++count;
    }
    return count;
}
