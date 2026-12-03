/* compiler: mwcc-3.0.1b198 */
#include "pes6/network_match_roster.h"

RosterSlotBytes *func_00833020(s32 index)
{
    NetlibRoster *roster = netlibActiveRoster(&D_008A8C28);
    NetlibRosterEntry *entry = netlibRosterEntry(roster, index);
    RosterSlotBytes *bytes = entry == 0 ? 0 : &entry->bytes;

    return bytes;
}
