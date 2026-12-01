/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_indexed_entries.h"

s32 func_00828210(s32 index)
{
    LobbyListEntry *row = lobby_entry_20(index);

    return row == 0 ? 0 : row->value;
}
