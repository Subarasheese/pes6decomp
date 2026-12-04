/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_competition_awards.h"

void func_00AFF590(u8 team, u8 slot) {
    MasterCompetitionRecords *save = Pes6SaveData_GetBlockE970();
    u32 i;
    for (i = 0; i < 16; ++i) {
        MasterCompetitionRoster *roster = &save->division[i];
        if (!roster)
            return;
        if (team == roster->team) {
            roster->ratings[slot] = 0;
            roster->appearances[slot] = 0;
            break;
        }
    }
    for (i = 0; i < 16; ++i) {
        MasterCompetitionRoster *roster = &save->cup[i];
        if (!roster)
            return;
        if (team == roster->team) {
            roster->ratings[slot] = 0;
            roster->appearances[slot] = 0;
            break;
        }
    }
    for (i = 0; i < 24; ++i) {
        MasterCompetitionRoster *roster = &save->finals[i];
        if (!roster)
            return;
        if (team == roster->team) {
            roster->ratings[slot] = 0;
            roster->appearances[slot] = 0;
            break;
        }
    }
}
