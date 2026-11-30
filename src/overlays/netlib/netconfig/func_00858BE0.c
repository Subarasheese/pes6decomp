/* compiler: mwcc-3.0.1b151 */
#include "pes6/netlib_match_participants.h"

s32 func_00858BE0(s32 side, s16 id)
{
    NetlibMatchParticipants *participants = &D_008B21C0;
    if (D_008B21C0.locked)
        return -1;
    participants->sideIds[side] = id;
    return 0;
}
