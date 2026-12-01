/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/netlib_room_access.h"

extern s32 func_00841940(s32 id);

static inline char *netlibRoomMemberName(s32 index)
{
    NetlibRoomRound *room = netlibCurrentRoom();
    NetlibRoomMemberDetails *entry = netlibRoomMember(room, index);

    if (entry == 0)
        return 0;
    if ((u8)entry->name[0] == 0)
        return 0;
    return entry->name;
}

char *func_0083F8B0(s32 index)
{
    s32 id = netlibRoomSlotId(index);
    if (id == 0)
        return 0;
    return netlibRoomMemberName(func_00841940(id));
}
