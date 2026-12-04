/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_competition_awards.h"

u16 func_00AFF400(u8 kind, u8 team, u8 slot) {
    MasterCompetitionRecords *save = Pes6SaveData_GetBlockE970();
    u32 i;
    u8 count;
    if (!save)
        return 0;
    switch (kind) {
    case 0x1c:
    case 0x20:
        count = kind == 0x20 ? 8 : 16;
        for (i = 0; i < count; ++i) {
            MasterCompetitionRoster *roster = &save->division[i];
            if (!roster)
                return 0;
            if (team == roster->team) {
                return roster->ratings[slot];
            }
        }
        break;
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
        for (i = 0; i < 24; ++i) {
            MasterCompetitionRoster *roster = &save->finals[i];
            if (!roster)
                return 0;
            if (team == roster->team) {
                return roster->ratings[slot];
            }
        }
        break;
    case 0x1d:
    case 0x21:
        for (i = 0; i < 16; ++i) {
            MasterCompetitionRoster *roster = &save->cup[i];
            if (!roster)
                return 0;
            if (team == roster->team) {
                return roster->ratings[slot];
            }
        }
        break;
    default:
        return 0;
    }
    return 0;
}
