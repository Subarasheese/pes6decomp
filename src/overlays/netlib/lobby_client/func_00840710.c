/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/netlib_room_access.h"

u8 func_00840710(s32 index)
{
    NetlibRoomRound *room = netlibCurrentRoom();
    NetlibRoomMemberDetails *entry = netlibRoomMember(room, index);

    if (entry == 0)
        return 0;
    return (u8)entry->fieldB6;
}
