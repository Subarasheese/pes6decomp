#ifndef PES6_LOBBY_GROUP_DETAIL_H
#define PES6_LOBBY_GROUP_DETAIL_H

#include "pes6/lobby_group_directory.h"

static inline LobbyDirectoryDetail *lobbyGroupDetail(LobbyDirectoryEntry *entry)
{
    if (entry == 0) {
        return 0;
    } else {
        return &entry->detail;
    }
}

#endif
