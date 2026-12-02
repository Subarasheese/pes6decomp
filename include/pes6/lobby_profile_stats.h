#ifndef PES6_LOBBY_PROFILE_STATS_H
#define PES6_LOBBY_PROFILE_STATS_H

#include "types.h"

typedef struct {
    s32 active;
    u8 reserved04[0x20];
    s8 flag24, flag25;
    u8 reserved26[0x1a];
    s16 total;
    s16 values[4];
    u8 reserved4A[8];
    char name[];
} LobbyProfileStats;

extern u8 *func_00936B90(void);

static inline LobbyProfileStats *lobbyProfileStats(void)
{
    u8 *owner = func_00936B90();
    return owner == 0 ? 0 : (LobbyProfileStats *)(owner + 0x78);
}

static inline LobbyProfileStats *selectedLobbyProfileStats(void)
{
    LobbyProfileStats *stats = lobbyProfileStats();
    if (stats == 0)
        return 0;
    return stats;
}

static inline s8 lobbyProfileFlag24(void)
{
    LobbyProfileStats *stats = selectedLobbyProfileStats();
    s8 value;
    if (stats == 0)
        value = 5;
    else
        value = stats->flag24;
    return value;
}

static inline s8 lobbyProfileFlag25(void)
{
    LobbyProfileStats *stats = selectedLobbyProfileStats();
    s8 value;
    if (stats == 0)
        value = 5;
    else
        value = stats->flag25;
    return value;
}

#endif
