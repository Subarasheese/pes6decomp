/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/netlib_room_access.h"

extern s32 func_00841940(s32 id);

u8 *func_0083F7A0(s32 index)
{
    s32 id = netlibRoomSlotId(index);
    NetlibRoomMemberDetails *member;

    if (id == 0)
        return 0;
    index = func_00841940(id);
    member = netlibRoomMember(netlibCurrentRoom(), index);
    return member == 0 ? 0 : member->data;
}
