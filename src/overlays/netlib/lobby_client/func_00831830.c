/* compiler: mwcc-3.0.1b198 */
#pragma opt_propagation off
#include "pes6/network_roster_selection.h"

s32 func_00831830(void)
{
    NetlibRosterState *state = func_0082C2A0() == 0 ? 0 : &D_008A8394;
    NetlibRoster *roster = state == 0 ? 0 : &state->roster;
    s32 index = netlib_roster_selection(roster);
    u16 value;

    if (roster == 0) {
        value = 0xffff;
        return value;
    }
    if (index < 0 || index >= 3) {
        value = 0xffff;
        return value;
    }
    return roster->selectionIds[index];
}
