/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_group_directory.h"

s32 func_00980170(s32 row)
{
    LobbyDirectoryEntry *entry = lobbyFirstGroupAt(row);
    if (!entry)
        return 0;
    return entry->field258;
}
