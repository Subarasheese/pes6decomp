/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_room_entry.h"

extern void SD_call(u32 sound);

s32 func_009B8E80(LobbyRoomEntry *entry)
{
    if (entry) {
        setLobbyRoomState(entry, 2);
        func_001C48E8(entry->input, 0, sizeof(entry->input));
        func_0081DF10(entry->passwordLabel, 0);
        SD_call(0x84028400);
    }
    return 0;
}
