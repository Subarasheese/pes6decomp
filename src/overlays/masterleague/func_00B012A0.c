/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_competition_awards.h"

u8 func_00B012A0(u8 slot) {
    MasterCompetitionRecords *save = Pes6SaveData_GetBlockE970();
    u16 value;
    if (!save)
        return 0xff;
    value = save->standings.previousPoints[(u8)slot];
    if (value > 255)
        return 255;
    return value & 255;
}
