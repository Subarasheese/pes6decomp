#ifndef PES6_LOBBY_RESOURCE_PAIR_H
#define PES6_LOBBY_RESOURCE_PAIR_H

#include "pes6/match_setup_resources.h"

static inline void clearLobbyResourceOptions(s32 *options)
{
    u8 *p = (u8 *)options;
    u32 bytes = sizeof(s32) * 2;

    if (p) {
        do {
            *p++ = 0;
        } while (--bytes);
    }
}

static inline void setLobbyResourceOptions(s32 *dst, s32 first, s32 second)
{
    dst[0] = first;
    dst[1] = second;
}

#endif
