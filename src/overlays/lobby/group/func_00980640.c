/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_group_directory.h"

s32 func_00980640(void)
{
    LobbyGroupDirectory *directory = lobbyGroupDirectory();

    if (directory == 0)
        return 0;
    return directory->firstCount;
}
