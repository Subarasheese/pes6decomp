/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_rounds.h"
#include "pes6/league_slot_count.h"
static inline void processOfferDay(u8 day) {
    s32 team, slot;
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        if (day == 36 && team == (func_00225820() & 255U))
            continue;
        for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; ++slot)
            func_00B20280((u8)team, (u8)slot, day);
    }
}
void func_00B20BA0(void) {
    u8 *options = func_00229DF0();
    if (!options)
        return;
    if ((s32)options[3] <= 0)
        return;
    if (func_0099B6E0(4, options[3]) == 1 && func_0099B6E0(4, (u8)(options[3] - 1)) == 1) {
        processOfferDay(options[3]);
        return;
    }
    if (func_0099B6E0(4, options[3]) == 0 && func_0099B6E0(4, (u8)(options[3] - 1)) == 1) {
        u8 day = options[3];
        if ((s32)(func_0099B570(0) & 255U) >= (s32)day) {
            {
                u8 offerDay = (u8)day;
                s32 team, slot;
                for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
                    if (day == 36 && team == (func_00225820() & 255U))
                        continue;
                    for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; ++slot)
                        func_00B20280((u8)team, (u8)slot, offerDay);
                }
            }
            return;
        }
    }
    if (options[3] == 36)
        processOfferDay(options[3]);
}
