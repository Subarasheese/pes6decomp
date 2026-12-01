/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/netlib_room_access.h"

u8 func_00840560(s32 index)
{
    NetlibRoomRound *room = netlibCurrentRoom();
    NetlibRoomMemberDetails *entry = netlibRoomMember(room, index);

    if (entry == 0)
        return 255;
    return entry->secondFlag;
}
