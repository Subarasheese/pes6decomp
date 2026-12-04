/* compiler: mwcc-3.0.1b198 */
#pragma opt_propagation off
#include "pes6/network_roster_selection.h"

u16 func_008336C0(void)
{
    NetlibRoster *roster = netlibActiveRoster(&D_008A8C28);
    s32 index = netlib_roster_selection(roster);

    return netlib_roster_selection_id(roster, index);
}
