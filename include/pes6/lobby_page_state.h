#ifndef PES6_LOBBY_PAGE_STATE_H
#define PES6_LOBBY_PAGE_STATE_H

#include "types.h"

typedef struct {
    u8 reserved00[4];
    s32 state;
    s32 field08;
} LobbyPageState;

extern LobbyPageState D_00A69000[];

#endif
