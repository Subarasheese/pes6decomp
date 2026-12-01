/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_group_directory.h"

char *func_00980210(s32 row)
{
    LobbyDirectoryEntry *entry = lobbyFirstGroupAt(row);

    if (entry == 0)
        return 0;
    if (entry->text65B[0] == 0)
        return 0;
    return entry->text65B;
}
