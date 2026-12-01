/* compiler: mwcc-3.0.1b198 */
#pragma inline_depth(16)
#include "pes6/lobby_records.h"

extern s32 D_008A6494[];

u8 *func_0094F810(void) {
    LobbyEntryRecord *row;

    if (!func_0082C2A0())
        return 0;
    row = lobby_entry_at(*D_008A6494);
    if (row == 0)
        return 0;
    if (row->text26[0] == 0)
        return 0;
    return row->text26;
}
