#ifndef PES6_LOBBY_SESSION_OPTIONS_H
#define PES6_LOBBY_SESSION_OPTIONS_H

#include "pes6/lobby_records.h"

typedef struct {
    u8 reserved00[0x185];
    s8 flag185, flag186;
    u8 reserved187[6];
    s8 mode18D, value18E, flag18F, flag190;
} LobbySessionOptions;

static inline LobbySessionOptions *lobbySessionOptions(void)
{
    u8 *owner = func_00936B90();
    LobbySessionOptions *options = owner == 0 ? 0 : (LobbySessionOptions *)(owner + 0x3f1a4);
    if (!options)
        options = 0;
    return options;
}

#endif
