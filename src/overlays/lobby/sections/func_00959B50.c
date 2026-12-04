/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_result_entries.h"

s32 func_00959B50(s8 index)
{
    LobbyResultEntries *directory = (LobbyResultEntries *)func_0082C2A0();
    LobbyResultEntry *entry;

    if (!directory)
        return 2;
    if (index < 0 || index >= 3)
        return 1;
    if (!func_0082C8A0(10))
        return 1;
    entry = (LobbyResultEntry *)((u8 *)&directory->entries + index * sizeof(*entry));
    if (!entry->id)
        return 1;
    directory->selectedSlot = index;
    directory->selectedId = entry->id;
    return 4;
}
