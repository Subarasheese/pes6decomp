#ifndef PES6_LOBBY_CLOCK_OFFSET_H
#define PES6_LOBBY_CLOCK_OFFSET_H

#include "types.h"

typedef struct {
    u8 reserved00[0x500];
    s32 offset;
} LobbyClockData;

extern LobbyClockData D_008A43F0;

static inline s32 lobby_clock_offset(void)
{
    LobbyClockData *clock = &D_008A43F0;
    return clock == 0 ? 0 : clock->offset;
}

#endif
