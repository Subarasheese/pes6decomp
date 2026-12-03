#ifndef PES6_LOBBY_LISTING_STATUS_H
#define PES6_LOBBY_LISTING_STATUS_H

#include "pes6/lobby_directories.h"

static inline s8 lobbyRoomStatus(s32 index) {
    LobbyRoomRecord *row = lobby_room_selected(index);
    if (row == 0) {
        return 9;
    } else {
        return row->fields.roomStatus;
    }
}

static inline s8 lobbyPeerStatus(s32 index) {
    LobbyPeerRecord *row = lobby_peer_selected(index);
    if (row == 0) {
        return 9;
    } else {
        return row->fields.roomStatus;
    }
}

static inline s32 lobbyStatusDisplay(s32 index, s32 peer) {
    s32 result = 0;
    switch (peer ? lobbyPeerStatus(index) : lobbyRoomStatus(index)) {
    case 0:
    case 1:
    case 2:
    case 7:
    case 9:
        break;
    case 3:
        result = 4;
        break;
    case 4:
        result = 5;
        break;
    case 6:
        result = 6;
        break;
    case 5:
        result = 6;
        break;
    case 8:
        result = 4;
        break;
    }
    return result;
}

#endif
