/* compiler: mwcc-3.0.1b198 */
#include "pes6/network_match_roster.h"

u8 func_00833C20(s32 index)
{
    NetlibRoster *roster = netlibActiveRoster(&D_008A8394);
    NetlibRosterEntry *entry = netlibRosterEntry(roster, index);
    u8 result;

    if (entry == 0)
        result = 0xff;
    else
        result = entry->field1E;
    return result;
}
