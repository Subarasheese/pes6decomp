/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_qualifiers.h"
#include "pes6/league_transfer_save.h"

extern u16 func_002290D0(u8 slot);

void func_0098E9A0(void) {
    LeagueSchedule *schedule = func_00229460();
    LeagueSavedSettings *choice = Pes6SaveData_GetHeaderBlock();
    s32 i;
    if (!schedule)
        return;
    if (!choice)
        return;
    if (func_00230410() == 1)
        return;
    for (i = 0; i < schedule->teamCount; ++i) {
        if ((s32)(func_00228F20((u8)i) & 255U) > 0) {
            choice->teamId = func_002290D0((u8)i);
            choice->side = 0;
            break;
        }
    }
}
