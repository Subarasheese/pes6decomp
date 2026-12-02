/* compiler: mwcc-3.0.1b198 */
#pragma inline_depth(16)
#include "pes6/lobby_records.h"

extern s32 func_009539C0(s64 flags);

static inline s8 lobbyEntryFlagsAt(s32 index)
{
    LobbyEntryRecord *row = lobby_selected_entry(index);
    s8 flags;
    if (row == 0)
        flags = 0;
    else
        flags = row->flags;
    return flags;
}

s32 func_00953EE0(s32 index)
{
    s64 flags = lobbyEntryFlagsAt(index);
    LobbyEntryRecord *row = lobby_selected_entry(index);
    if (row == 0)
        return 8;
    return func_009539C0(flags);
}
