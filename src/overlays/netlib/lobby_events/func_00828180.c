/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_indexed_entries.h"

u8 * func_00828180(s32 index)
{
    LobbyListEntry *row = lobby_entry_20(index);

    if (!row)
        return 0;
    return row->firstChar == 0 ? 0 : &row->firstChar;
}
