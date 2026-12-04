#ifndef PES6_LOBBY_ENDPOINT_H
#define PES6_LOBBY_ENDPOINT_H

#include "types.h"

typedef struct {
    char address[18];
    u16 port;
} LobbyEndpoint;

typedef struct {
    s32 id;
    LobbyEndpoint endpoint;
} LobbyEndpointRecord;

extern LobbyEndpointRecord D_008AB740[];
extern s32 func_002DCA60(const char *address);

static inline LobbyEndpointRecord *findLobbyEndpoint(s32 id) {
    if (D_008AB740[0].id != id)
        return 0;
    if (id == 0)
        return 0;
    return D_008AB740;
}

#endif
