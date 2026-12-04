/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_directories.h"

LobbyPeerList *func_00934230(void)
{
    LobbyChannel *connection = func_0082C2A0();
    u8 *owner = lobby_storage();
    if (!owner)
        return 0;
    if (!(connection == 0))
        return (LobbyPeerList *)(owner + 0x28414);
    return 0;
}
