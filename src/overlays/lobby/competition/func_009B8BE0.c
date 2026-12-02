/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_room_entry.h"

static inline s32 roomItemStatus(LobbyRoomEntry *entry, s32 index)
{
    if (!entry || index < 0 || index >= 3)
        return 4;
    if (index == 2 && (!func_001C80F0(entry->name) || !func_001C80F0(entry->password)))
        return 4;
    return 0;
}
static inline void selectLobbyRoomItem(LobbyRoomEntry *entry, s32 index)
{
    if (!entry || entry->state == 2)
        return;
    if (entry->stage != index)
        entry->dirty = 1;
    if (index < 0)
        entry->stage = 0;
    else if (index >= 3)
        entry->stage = 2;
    else
        entry->stage = index;
}
s32 func_009B8BE0(LobbyRoomEntry *entry, s32 current, s32 count, s32 direction)
{
    s32 available;
    s32 selected;
    s32 i;
    if (!entry)
        return -1;
    if (entry->state == 2)
        return -1;
    selected = current;
    available = count;
    for (i = 0; i < count; ++i) {
        if (roomItemStatus(entry, i) == 4) {
            --available;
        } else {
            if (direction < 0 && i < current)
                selected = i;
            if (direction > 0 && i > current && selected == current)
                selected = i;
        }
    }
    if (available > 2) {
        selected = current;
        do {
            selected += count;
            selected += direction;
            selected %= count;
        } while (selected != current && roomItemStatus(entry, selected) == 4);
    }
    if (selected != current)
        selectLobbyRoomItem(entry, selected);
    return selected;
}
