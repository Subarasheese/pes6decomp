/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/netlib_room_access.h"

s32 func_0083F9D0(s32 index)
{
    NetlibRoomRound *room = netlibCurrentRoom();
    NetlibRoomSlot *entry = netlibRoomSlot(room, index);

    if (entry == 0)
        return 0;
    return entry->id;
}
