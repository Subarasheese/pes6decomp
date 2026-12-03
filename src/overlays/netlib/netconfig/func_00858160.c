/* compiler: mwcc-3.0.1b151 */
#include "pes6/netlib_peer_flags.h"

s32 func_00858160(s16 slot, s32 flags)
{
    NetlibMatchPeer *peer = netlibMatchPeerForSlot(&D_008B21C0, slot);

    if (!peer)
        return -1;
    if (flags)
        peer->flags12 |= (u8)flags;
    else
        peer->flags12 = flags;
    return 0;
}
