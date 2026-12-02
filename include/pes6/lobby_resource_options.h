#ifndef PES6_LOBBY_RESOURCE_OPTIONS_H
#define PES6_LOBBY_RESOURCE_OPTIONS_H

#include "pes6/match_setup_resources.h"

static inline void clearLobbyResourceOptions(void *storage, u32 length)
{
    u8 *bytes = storage;
    u32 remaining = length;

    if (storage && length) {
        do {
            *bytes++ = 0;
        } while (--remaining);
    }
}

#endif
