/* compiler: mwcc-3.0.1b210 */
#pragma opt_common_subs off
#include "pes6/league_edit_record.h"
s32 func_00956830(void) {
    s32 slot;
    for (slot = 0; slot < LEAGUE_EDIT_SLOTS; ++slot) {
        LeagueEditRecord *record = func_002297F0((u8)slot);
        if (record && record->id == 0)
            return (u8)slot;
    }
    return 0xff;
}
