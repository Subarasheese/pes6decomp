/* compiler: mwcc-3.0.1b198 */
#include "pes6/network_match_roster.h"

u16 func_00833180(s32 index)
{
    NetlibRoster *roster = netlibActiveRoster(&D_008A8C28);
    NetlibRosterEntry *entry = netlibRosterEntry(roster, index);
    u16 result;

    if (entry == 0)
        result = 0;
    else
        result = entry->field24;
    return result;
}
