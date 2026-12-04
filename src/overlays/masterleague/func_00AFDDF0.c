/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_groups.h"
void func_00AFDDF0(void) {
    LeagueTransferSave *save = Pes6SaveData_GetBlockE970();
    u8 i;
    if (!save)
        return;
    for (i = 0; i < 4; ++i)
        save->groupIds[i] = 65535;
    save->field33DE6 = 0;
    clearTransferGroups();
}
