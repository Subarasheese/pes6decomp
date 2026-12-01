/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/netlib_room_access.h"

s32 func_00840A10(s32 index)
{
    NetlibRoomRound *room = netlibCurrentRoom();
    NetlibRoomMemberDetails *entry = netlibRoomMember(room, index);

    if (entry == 0)
        return 0;
    return entry->id;
}
