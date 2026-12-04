/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_competition_awards.h"

u8 func_00AFF780(u8 kind, u8 award) {
    MasterCompetitionRecords *save = Pes6SaveData_GetBlockE970();
    u8 group;
    if (!save)
        return 0xff;
    group = masterAwardGroup(kind);
    if (group == 0xff)
        return 0xff;
    return save->awards[group][award].team;
}
