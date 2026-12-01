/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/netlib_room_access.h"

NetlibRoomMemberDetails *func_00840AA0(s32 index)
{
    NetlibRoomRound *room = netlibCurrentRoom();
    return netlibRoomMember(room, index);
}
