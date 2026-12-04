/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_competition_awards.h"

s32 func_00B01210(u8 slot) {
    MasterCompetitionRecords *save = Pes6SaveData_GetBlockE970();
    if (!save)
        return 0xff;
    if (save->standings.previousPlace[(u8)slot] == 0xff)
        return 0;
    if (save->standings.place[(u8)slot] < save->standings.previousPlace[(u8)slot])
        return 1;
    if (save->standings.previousPlace[(u8)slot] < save->standings.place[(u8)slot])
        return 2;
    return 0;
}
