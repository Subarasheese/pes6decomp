/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_room_entry.h"

s32 func_009B85B0(void)
{
    LobbyRoomEntry *entry = D_00A7DC10[0];
    if (!entry)
        return 4;
    switch (entry->state) {
    case 3:
        setLobbyRoomState(entry, 1);
        break;
    default:
        break;
    }
    return 0;
}
