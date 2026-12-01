#ifndef PES6_LOBBY_MATCH_SUBSTATE_H
#define PES6_LOBBY_MATCH_SUBSTATE_H

#include "types.h"

typedef struct {
    u8 reserved00[4];
    u8 state;
    u8 substate;
    u8 reserved06[3];
    u8 flag09;
    u8 reserved0A[10];
    u8 active;
} LobbyPage;

extern LobbyPage *D_00A7DF00;

#endif
