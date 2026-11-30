/* compiler: mwcc-3.0.1b151 */
#include "pes6/netlib_peer_flags.h"

s32 func_008583E0(s16 slot, s32 value)
{
    NetlibMatchPeer *peer = netlibMatchPeerForSlot(&D_008B21C0, slot);

    if (!peer)
        return -1;
    peer->flags0D = value;
    return 0;
}
