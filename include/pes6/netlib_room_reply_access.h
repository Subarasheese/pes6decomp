#ifndef PES6_NETLIB_ROOM_REPLY_ACCESS_H
#define PES6_NETLIB_ROOM_REPLY_ACCESS_H

#include "pes6/netlib_room_reply.h"
#include "pes6/lobby_request.h"

static inline RoomReply *netlibCurrentRoomReply(void)
{
    LobbyChannel *channel = func_0082C2A0();
    return channel == 0 ? 0 : (RoomReply *)((u8 *)channel + 0x16144);
}

static inline ReplyMember *netlibRoomReplyMember(RoomReply *room, s32 index)
{
    if (!room)
        return 0;
    if (index < 0 || index >= 4)
        return 0;
    return &room->members[index];
}

#endif
