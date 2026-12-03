/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_player_records.h"

u8 func_008F9EB0(u8 side, u8 index, u8 slot)
{
    ResultPlayerRecords *page = &D_00921C70;
    ResultPlayerRecord *records = page->rows[side];

    if (records && index < page->counts[side])
        return records[index].values4A[slot];
    return 0;
}
