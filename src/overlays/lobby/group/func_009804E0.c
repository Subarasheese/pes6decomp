/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/lobby_group_detail.h"

s32 func_009804E0(s32 row) {
    LobbyDirectoryDetail *detail = lobbyGroupDetail(lobbyFirstGroupAt(row));
    if (!detail)
        return 0;
    return detail->field04;
}
