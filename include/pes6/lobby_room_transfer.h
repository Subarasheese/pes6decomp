#ifndef PES6_LOBBY_ROOM_TRANSFER_H
#define PES6_LOBBY_ROOM_TRANSFER_H

#include "pes6/lobby_request.h"

typedef struct {
    u8 reserved00[0xf8a0];
    s32 room;
} LobbyRoomConnection;

extern s32 D_008A6490[], D_008A6494[], D_008A94E4[], D_008A94EC[];
extern s16 D_008A94DE[];
extern u8 D_008A94E0[];
extern s32 func_0082ABC0(s16 user, s32 *kind, s32 *room), func_00825610(void);
extern s32 func_0083CBD0(void), func_009342A0(s32 mode);

#endif
