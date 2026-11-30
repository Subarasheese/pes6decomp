/* compiler: mwcc-3.0.1b210 */
#include "pes6/netlib_match_participants.h"

NetlibMatchPeer *func_00858FD0(NetlibMatchParticipants *participants, s16 slot)
{
    if (participants && slot > 0 && slot <= 8)
        return &participants->peers[slot - 1];
    return 0;
}
