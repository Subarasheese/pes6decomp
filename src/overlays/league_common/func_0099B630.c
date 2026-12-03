/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_slot_count.h"
u8 func_0099B630(u8 group) {
    u8 first = 0, slot;
    if (group >= 10)
        return first;
    for (slot = 0; slot < 45; ++slot) {
        if (leagueSlotUsed(group, slot) == 1) {
            first = slot;
            break;
        }
    }
    return first;
}
