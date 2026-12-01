/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/netlib_room_access.h"

char *func_00840970(s32 index)
{
    NetlibRoomRound *room = netlibCurrentRoom();
    NetlibRoomMemberDetails *entry = netlibRoomMember(room, index);

    if (entry == 0)
        return 0;
    if ((u8)entry->name[0] == 0)
        return 0;
    return entry->name;
}
