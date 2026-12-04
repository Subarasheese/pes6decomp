/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/master_transfer_journal.h"
u8 func_00B617B0(const MasterLeagueRecord *record) {
    u8 n;
    s32 i, length;
    if (!record)
        return 0;
    n = 0;
    length = (u8)journalCount(record);
    for (i = 0; i < length; ++i) {
        if (journalItemPresent(journalFromFirst(record, (u8)i)) == 1)
            ++n;
    }
    return n;
}
