/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/netlib_room_access.h"

s8 func_008404F0(s32 index)
{
    NetlibRoomRound *room = netlibCurrentRoom();

    if (!room)
        return 0;
    if (index < 0 || index >= 4)
        return 0;
    return (s8)room->round.slots.assignments.values[index];
}
