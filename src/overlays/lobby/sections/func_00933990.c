/* compiler: mwcc-3.0.1b198 */
#pragma inline_depth(16)
#include "pes6/lobby_listing_status.h"
extern char *D_003E7BC0;
char *func_00933990(s32 index) {
    LobbyPeerRecord *row = lobby_peer_at(index);
    if (!row)
        return 0;
    if (lobbyPeerStatus(index) == 8)
        return 0;
    if (row->bytes[0x94] == 0) {
        return D_003E7BC0;
    } else {
        return (char *)&row->bytes[0x94];
    }
}
