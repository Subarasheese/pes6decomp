#ifndef PES6_NETLIB_ROOM_REPLY_H
#define PES6_NETLIB_ROOM_REPLY_H

#include "pes6/netlib_packet.h"

typedef struct {
    s32 id, value04;
    s16 values08[4], value10, value12, value14, reserved16;
} ReplyMember;
typedef struct {
    s32 id, value04;
    s16 value08, reserved0A;
} ReplySlot;
typedef struct {
    ReplyMember members[4];
    ReplySlot slots[2];
} RoomReply;

extern s32 func_0086B570(NetlibPacket *packet, s32 *result, RoomReply *reply);
extern s32 func_0086B770(NetlibPacket *packet, s32 *result, RoomReply *reply);

#endif
