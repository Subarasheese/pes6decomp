#ifndef PES6_NETLIB_PEER_FLAGS_H
#define PES6_NETLIB_PEER_FLAGS_H

#include "pes6/netlib_match_participants.h"

static inline NetlibMatchPeer *netlibMatchPeerForSlot(NetlibMatchParticipants *participants, s16 slot)
{
    if (participants == 0)
        return 0;
    if (slot > 0 && slot <= 8) {
        return &participants->peers[slot - 1];
    } else {
        return 0;
    }
}

#endif
