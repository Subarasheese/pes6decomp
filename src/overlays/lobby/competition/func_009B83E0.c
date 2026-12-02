/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_room_entry.h"

s32 func_009B83E0(const char *password)
{
    LobbyRoomEntry *entry = D_00A7DC10[0];
    if (!entry)
        return 4;
    if (!password || !*password) {
        func_001C48E8(entry->password, 0, sizeof(entry->password));
    } else {
        strncpy(entry->password, password, sizeof(entry->password) - 1);
    }
    updateLobbyRoomEntry(entry);
    return 0;
}
