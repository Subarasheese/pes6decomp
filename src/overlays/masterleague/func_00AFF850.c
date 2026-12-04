/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_competition_awards.h"

u16 func_00AFF850(u8 kind, u8 award) {
    MasterCompetitionRecords *save = Pes6SaveData_GetBlockE970();
    u8 group;
    u16 value;
    if (!save)
        return 0;
    group = masterAwardGroup(kind);
    if (group == 0xff)
        return 0;
    value = save->awards[group][award].player;
    if (value == 0) {
        switch (kind) {
        case 0x1c:
            func_00AFF9D0(0);
            break;
        case 0x20:
            func_00AFF9D0(2);
            break;
        case 0x1d:
            func_00AFF9D0(1);
            break;
        case 0x21:
            func_00AFF9D0(3);
            break;
        case 0x26:
            func_00AFF9D0(8);
            break;
        case 0x27:
            func_00AFF9D0(9);
            break;
        }
        value = save->awards[group][award].player;
    }
    return value;
}
