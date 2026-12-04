/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/master_transfer_journal.h"
s32 func_00B615D0(MasterLeagueRecord *record, MasterLeagueItem *output) {
    MasterLeagueItem *item;
    if (!record)
        return 0;
    if ((s32)(journalCount(record) & 255U) <= 0)
        return 0;
    item = journalAt(record, record->first);
    if (!item)
        return 0;
    if (output)
        *output = *item;
    clearJournalItem(item);
    record->first = (u8)advanceJournal(record->first + 1);
    return 1;
}
