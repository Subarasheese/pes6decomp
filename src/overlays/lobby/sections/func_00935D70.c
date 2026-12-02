/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_room_transfer.h"
s32 func_00935D70(void)
{
    s32 kind = 9, room = D_008A94EC[0];
    LobbyRoomConnection *connection = (LobbyRoomConnection *)func_0082C2A0();
    if (func_0082ABC0(D_008A94DE[0], &kind, &room) != 4)
        return 0;
    if (kind != 3)
        return 0;
    if (room != D_008A6490[0])
        return 0;
    if (func_00825610() != 4)
        return 0;
    if (D_008A94E0[0] != D_008A6494[0])
        return 0;
    if (connection == 0)
        return 0;
    return connection->room == D_008A94E4[0];
}
