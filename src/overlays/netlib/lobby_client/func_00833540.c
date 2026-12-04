/* compiler: mwcc-3.0.1b198-O3 */
#pragma opt_propagation off
#include "pes6/network_match_roster.h"

s32 func_00833540(s32 index)
{
    NetlibRoster *roster = netlibActiveRoster(&D_008A8C28);
    NetlibRosterEntry *entry = netlibRosterEntry(roster, index);
    const s32 radix = 10;
    u8 result;

    if (entry == 0)
        result = 0;
    else
        result = entry->packedDecimal;
    return (s32)result / radix;
}
