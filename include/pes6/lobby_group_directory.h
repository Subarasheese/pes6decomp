#ifndef PES6_LOBBY_GROUP_DIRECTORY_H
#define PES6_LOBBY_GROUP_DIRECTORY_H

#include "pes6/lobby_request.h"

enum { LOBBY_GROUPS_PER_BANK = 25 };

typedef struct {
    s32 field00, field04, field08;
    u8 reserved0C[4];
    u8 text10[0x248];
} LobbyDirectoryDetail;
typedef struct {
    LobbyDirectoryDetail detail;
    s8 field258;
    u8 text259[0x402];
    char text65B[0x15];
} LobbyDirectoryEntry;
typedef struct {
    s32 header;
    LobbyDirectoryEntry records[2 * LOBBY_GROUPS_PER_BANK];
    s32 firstCount, secondCount;
} LobbyGroupDirectory;

extern LobbyGroupDirectory *func_009812C0(void);
extern s32 func_00980590(s32 index), func_0097F940(s32 index);

static inline LobbyGroupDirectory *lobbyGroupDirectory(void)
{
    if (func_0082C2A0() == 0)
        return 0;
    return func_009812C0();
}

static inline LobbyDirectoryEntry *lobbyFirstGroupByIndex(LobbyGroupDirectory *groups, s32 index)
{
    LobbyDirectoryEntry *record;
    if (index < 0 || index >= LOBBY_GROUPS_PER_BANK)
        record = 0;
    else
        record = &groups->records[index];
    return record;
}

static inline LobbyDirectoryEntry *lobbyFirstGroupAt(s32 row)
{
    LobbyGroupDirectory *groups = lobbyGroupDirectory();
    if (groups == 0)
        return 0;
    return lobbyFirstGroupByIndex(groups, func_00980590(row));
}

#endif
