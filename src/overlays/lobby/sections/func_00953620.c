/* compiler: mwcc-3.0.1b198-O3 */
#pragma inline_depth(16)
#include "pes6/lobby_records.h"

extern s32 func_009537A0(s64 flags);

s32 func_00953620(void)
{
    u16 count = lobby_entry_count(), index;
    for (index = 0; index < count; ++index) {
        LobbyEntryRecord *row = lobby_selected_entry(index);
        s32 allowed = row == 0 ? 0 : func_009537A0(row->flags);
        if (allowed == 1)
            return index;
    }
    return 0;
}
