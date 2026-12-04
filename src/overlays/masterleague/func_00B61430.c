/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/master_transfer_journal.h"
s32 func_00B61430(MasterLeagueRecord *record, const MasterLeagueItem *input) {
    s32 after;
    MasterLeagueItem *dest;
    if (!record)
        return 0;
    if ((s32)(journalCount(record) & 255U) >= 20 && !func_00B615D0(record, 0))
        return 0;
    after = advanceJournal(record->end + 1);
    dest = journalAt(record, record->end);
    if (!dest)
        return 0;
    if (input)
        *dest = *input;
    else
        clearJournalItem(dest);
    record->end = (u8)after;
    return 1;
}
