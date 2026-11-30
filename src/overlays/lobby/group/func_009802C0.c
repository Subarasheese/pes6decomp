/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_group_directory.h"

u8 *func_009802C0(s32 row)
{
    LobbyDirectoryEntry *entry = lobbyFirstGroupAt(row);

    if (entry == 0)
        return 0;
    if (entry->text259[0] == 0)
        return 0;
    return entry->text259;
}
