/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/netlib_room_access.h"

u8 func_00840F00(s32 side, s32 slot)
{
    NetlibRoomRound *room = netlibCurrentRoom();
    if (!room)
        return 0;
    if (side < 0 || side >= 2)
        return 0;
    if (slot < 0 || slot >= 5)
        return 0;
    return room->round.teamFlags[side][slot];
}
