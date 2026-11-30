#ifndef PES6_NETLIB_ROOM_ACCESS_H
#define PES6_NETLIB_ROOM_ACCESS_H

#include "pes6/netlib_room_round.h"
#include "pes6/lobby_event_result.h"

static inline NetlibRoomRound *netlibCurrentRoom(void)
{
    LobbyChannel *channel = func_00D0BAF0();
    return channel == 0 ? 0 : (NetlibRoomRound *)((u8 *)channel + 0xf8a4);
}

static inline NetlibRoomSlot *netlibRoomSlot(NetlibRoomRound *room, s32 index)
{
    if (!room)
        return 0;
    if (index < 0 || index >= 4)
        return 0;
    return &room->state.slots[index];
}

static inline NetlibRoomMemberDetails *netlibRoomMember(NetlibRoomRound *room, s32 index)
{
    if (!room)
        return 0;
    if (index < 0 || index >= 8)
        return 0;
    return &room->members[index];
}

static inline s32 netlibRoomSlotId(s32 index)
{
    NetlibRoomRound *room = netlibCurrentRoom();
    NetlibRoomSlot *entry = netlibRoomSlot(room, index);

    if (entry == 0)
        return 0;
    return entry->id;
}

#endif
