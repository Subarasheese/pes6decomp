#ifndef PES6_NETLIB_MATCH_PARTICIPANTS_H
#define PES6_NETLIB_MATCH_PARTICIPANTS_H

#include "pes6/netlib_match_sync.h"
#include "pes6/netlib_local_player.h"

typedef struct {
    s16 slot;
    u8 reserved02[6];
    s8 state;
    u8 reserved09[2];
    u8 flags0B, reserved0C, flags0D, reserved0E;
    u8 flags0F, flags10, flags11, flags12;
    u8 reserved13[2];
    u8 flags15, flags16;
    u8 reserved17[5];
} NetlibMatchPeer;

typedef struct {
    NetlibMatchPeer peers[8];
    s16 sides[2][4];
    s16 sideIds[2], selectedIds[2];
    s8 sideCount[2];
    s8 countFA, countFB, countFC, locked;
} NetlibMatchParticipants;

extern NetlibMatchParticipants D_008B21C0;
extern s8 D_008B144E[];
extern s8 func_00858B60(NetlibMatchParticipants *, s32);

#endif
