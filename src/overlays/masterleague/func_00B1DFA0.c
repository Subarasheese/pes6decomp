/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_cycle.h"
MasterPlayerContract *func_00B1DFA0(u16 player) {
    MasterPlayerContract *terms;
    u8 slot;
    u8 team;
    s32 i;
    u16 candidate;
    team = (u8)func_0096F810(player);
    if (team == 255)
        return 0;
    for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
        slot = func_002243B0(team, (u8)i);
        if (slot == 255)
            continue;
        candidate = func_00224BC0(team, (u8)i);
        if (!candidate)
            continue;
        {
            u8 *record = func_00223C10(team, slot);
            terms = (MasterPlayerContract *)record;
            if (record && (candidate & 65535U) == (player & 65535U))
                break;
        }
    }
    if (i >= SAVED_SQUAD_SIZE)
        return 0;
    return terms;
}
