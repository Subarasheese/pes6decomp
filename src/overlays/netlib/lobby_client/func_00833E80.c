/* compiler: mwcc-3.0.1b198 */
#include "pes6/network_match_roster.h"

u8 func_00833E80(s32 index)
{
    NetlibRoster *roster = netlibActiveRoster(&D_008A8394);
    NetlibRosterEntry *entry = netlibRosterEntry(roster, index);
    RosterSlotBytes *bytes = entry == 0 ? 0 : &entry->bytes;
    u8 result;

    if (bytes == 0)
        result = 0;
    else
        result = bytes->field00;
    return result;
}
