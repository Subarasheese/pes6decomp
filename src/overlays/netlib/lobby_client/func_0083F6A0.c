/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/netlib_room_access.h"

u8 func_0083F6A0(s32 index)
{
    NetlibRoomRound *room = netlibCurrentRoom();
    NetlibRoomSlot *entry = netlibRoomSlot(room, index);

    if (entry == 0)
        return 2;
    return entry->value09;
}
