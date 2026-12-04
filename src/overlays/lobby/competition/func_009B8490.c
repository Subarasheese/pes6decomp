/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_room_entry.h"

s32 func_009B8490(const char *name)
{
    LobbyRoomEntry *entry = D_00A7DC10[0];
    if (!entry)
        return 4;
    if (!name || !*name) {
        func_001C48E8(entry->name, 0, sizeof(entry->name));
        func_001C48E8(entry->nameCopy, 0, sizeof(entry->nameCopy));
    } else {
        strncpy(entry->name, name, sizeof(entry->name) - 1);
        strncpy(entry->nameCopy, name, sizeof(entry->nameCopy) - 1);
    }
    updateLobbyRoomEntry(entry);
    return 0;
}
