/* compiler: mwcc-3.0.1b198 */
#pragma inline_depth(12)
#pragma inline_bottom_up off
#include "pes6/league_slot_count.h"

extern u8 *func_00229DF0(void);
s32 func_0099B4B0(void) {
    u8 *entry = func_00229DF0();
    u8 count;
    if (!entry)
        return 0;
    count = leagueUsedSlotCount(0);
    return count <= entry[3];
}
