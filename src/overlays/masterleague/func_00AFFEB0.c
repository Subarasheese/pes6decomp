/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_competition_awards.h"

void func_00AFFEB0(void) {
    MasterCompetitionRecords *save = Pes6SaveData_GetBlockE970();
    u8 group;
    if (!save)
        return;
    for (group = 0; group < MASTER_AWARD_GROUPS; ++group) {
        s32 award;
        for (award = 0; award < MASTER_AWARDS_PER_GROUP; ++award) {
            {
                save->awards[group][award].player = 0;
                save->awards[group][award].team = 0xff;
                save->awards[group][award].shirt = 0;
            }
        }
    }
}
