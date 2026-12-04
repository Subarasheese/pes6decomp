/* compiler: mwcc-3.0.1b198 */
#pragma opt_propagation off
#include "pes6/network_roster_selection.h"

u16 func_008342A0(s32 index)
{
    NetlibRoster *roster = netlibActiveRoster(&D_008A8394);

    return netlib_roster_selection_id(roster, index);
}
