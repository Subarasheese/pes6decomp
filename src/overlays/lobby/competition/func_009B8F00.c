/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_room_entry.h"

extern void SD_call(u32 sound);

s32 func_009B8F00(LobbyRoomEntry *entry)
{
    if (entry) {
        setLobbyRoomState(entry, 2);
        strncpy(entry->input, entry->nameCopy, sizeof(entry->input) - 1);
        func_0081DF10(entry->nameLabel, 0);
        SD_call(0x84028400);
    }
    return 0;
}
