/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/lobby_group_detail.h"

u8 *func_00980370(s32 row) {
    LobbyDirectoryDetail *detail = lobbyGroupDetail(lobbyFirstGroupAt(row));
    if (!detail)
        return 0;
    if (detail->text10[0] == 0)
        return 0;
    return detail->text10;
}
