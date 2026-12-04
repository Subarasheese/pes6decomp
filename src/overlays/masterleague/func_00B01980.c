/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_competition_awards.h"

void func_00B01980(void) {
    u32 sorted[MASTER_RANKED_DIVISIONS] = {0};
    MasterCompetitionRecords *save;
    u8 pass, i;
    u8 group;
    pass = 3;
    save = Pes6SaveData_GetBlockE970();
    if (!save)
        return;
    for (i = 0; i < MASTER_RANKED_DIVISIONS; ++i)
        sorted[i] = save->standings.points[i];
    for (; pass > 0; --pass) {
        for (group = 0; group < pass; ++group) {
            if (sorted[group] < sorted[group + 1]) {
                u32 swap = sorted[group];
                sorted[group] = sorted[group + 1];
                sorted[group + 1] = swap;
            }
        }
    }
    for (group = 0; group < MASTER_RANKED_DIVISIONS; ++group) {
        for (i = 0; i < MASTER_RANKED_DIVISIONS; ++i) {
            if (save->standings.points[group] == sorted[i]) {
                save->standings.previousPlace[group] = save->standings.place[group];
                save->standings.place[group] = i;
                break;
            }
        }
    }
}
