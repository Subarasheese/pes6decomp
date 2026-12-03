/* compiler: mwcc-3.0.1b151 */
#include "pes6/netlib_peer_flags.h"

s32 func_00858C60(s16 slot)
{
    NetlibMatchPeer *peer = netlibMatchPeerForSlot(&D_008B21C0, slot);

    if (!peer)
        return 0;
    return peer->flags0B;
}
