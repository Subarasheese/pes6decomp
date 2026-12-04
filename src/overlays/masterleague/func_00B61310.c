/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_journal.h"
s32 func_00B61310(MasterLeagueRecord *record, u8 club, const LeagueTransferSlot *transfer) {
    MasterLeagueItem item;
    if (!record)
        return 0;
    if (!transfer)
        return 0;
    makeJournalItem(&item, transfer, club);
    return func_00B61430(record, &item);
}
