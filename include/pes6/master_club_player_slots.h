#ifndef PES6_MASTER_CLUB_PLAYER_SLOTS_H
#define PES6_MASTER_CLUB_PLAYER_SLOTS_H

#include "pes6/master_team_entries.h"

enum { MASTER_CLUBS = 72, MASTER_CLUB_SLOTS = 16, MASTER_TEAM_SLOTS = 32 };

#ifdef MASTER_CLUB_FIND_FUNCTION
#define findMasterClubPlayer MASTER_CLUB_FIND_FUNCTION
u8 findMasterClubPlayer(u8 team, u16 player)
#else
static inline u8 findMasterClubPlayer(u8 team, u16 player)
#endif
{
    MasterTeamEntries *save;
    s32 i;
    if (team >= MASTER_CLUBS)
        return 0xff;
    save = Pes6SaveData_GetBlockE970();
    if (!save)
        return 0xff;
    for (i = 0; i < MASTER_CLUB_SLOTS; ++i) {
        if (player == save->clubs[team][i])
            return (u8)i;
    }
    return 0xff;
}

#ifdef MASTER_CLUB_FREE_FUNCTION
#define freeMasterClubSlot MASTER_CLUB_FREE_FUNCTION
u8 freeMasterClubSlot(u8 team, u16 player)
#else
static inline u8 freeMasterClubSlot(u8 team, u16 player)
#endif
{
    MasterTeamEntries *save;
    s32 i;
    if (team >= MASTER_CLUBS)
        return 0xff;
    save = Pes6SaveData_GetBlockE970();
    if (!save)
        return 0xff;
    if (findMasterClubPlayer(team, player) != 0xff)
        return 0xff;
    for (i = 0; i < MASTER_CLUB_SLOTS; ++i) {
        if (save->clubs[team][i] == 0)
            return (u8)i;
    }
    return 0xff;
}

static inline u16 masterClubPlayerAt(u8 team, u8 slot) {
    MasterTeamEntries *save;
    if (team >= MASTER_CLUBS)
        return 0;
    if (slot >= MASTER_CLUB_SLOTS)
        return 0;
    save = Pes6SaveData_GetBlockE970();
    if (!save)
        return 0;
    return save->clubs[team][slot];
}

static inline u8 reservePlayerSlot(s32 key) {
    s32 index;
    MasterTeamEntries *save;
    if (key == 0)
        return 0xff;
    save = Pes6SaveData_GetBlockE970();
    if (!save)
        return 0xff;
    for (index = 0; index < MASTER_TEAM_SLOTS; ++index)
        if (key == save->ids[index])
            return index;
    return 0xff;
}

static inline void addClubPlayer(u8 team, u16 player) {
    MasterTeamEntries *save;
    u8 slot;
    if ((u8)team >= MASTER_CLUBS)
        return;
    slot = freeMasterClubSlot(team, player);
    if ((u8)slot < MASTER_CLUB_SLOTS) {
        save = Pes6SaveData_GetBlockE970();
        if (save)
            save->clubs[(u8)team][(u8)slot] = player;
    }
}

#endif
