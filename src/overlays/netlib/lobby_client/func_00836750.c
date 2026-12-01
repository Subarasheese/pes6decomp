/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/netlib_room_reply_access.h"

s16 func_00836750(s32 index)
{
    RoomReply *room = netlibCurrentRoomReply();
    ReplyMember *entry = netlibRoomReplyMember(room, index);

    if (entry == 0)
        return 0;
    return entry->value14;
}
