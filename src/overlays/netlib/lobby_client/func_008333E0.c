/* compiler: mwcc-3.0.1b198 */
#include "pes6/network_match_roster.h"

s32 func_008333E0(s32 index)
{
    NetlibRoster *roster = netlibActiveRoster(&D_008A8C28);
    NetlibRosterEntry *entry = netlibRosterEntry(roster, index);
    u8 result;

    if (entry == 0)
        result = 0;
    else
        result = 2;
    return (u8)result;
}
