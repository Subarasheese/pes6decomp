/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_room_entry.h"

const char *func_009B8570(void)
{
    LobbyRoomEntry *entry = D_00A7DC10[0];
    if (entry == 0)
        return 0;
    return entry->password;
}
