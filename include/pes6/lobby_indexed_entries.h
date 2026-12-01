#ifndef PES6_LOBBY_INDEXED_ENTRIES_H
#define PES6_LOBBY_INDEXED_ENTRIES_H

#include "pes6/lobby_channel_status.h"

typedef struct {
    s32 value;
    u8 type;
    u8 firstChar;
    u8 reserved06[0x32];
} LobbyListEntry;

typedef struct {
    u8 reserved00[0xc];
    LobbyListEntry entries[20];
} LobbyList20;

extern LobbyList20 D_008A7428;

static inline LobbyListEntry *lobby_entry_20(s32 index)
{
    LobbyList20 *list;
    LobbyListEntry *row;

    if (D_008A4398[0] == 0)
        list = 0;
    else
        list = &D_008A7428;
    if (!list) {
        row = 0;
    } else if (index < 0 || index >= 20) {
        row = 0;
    } else {
        row = &list->entries[index];
    }
    return row;
}

typedef struct {
    u8 reserved00[0xc];
    LobbyListEntry entries[50];
} LobbyList50;

extern LobbyList50 D_008A64CC;

static inline LobbyListEntry *lobby_entry_50(s32 index)
{
    LobbyList50 *list;
    LobbyListEntry *row;

    if (D_008A4398[0] == 0)
        list = 0;
    else
        list = &D_008A64CC;
    if (!list) {
        row = 0;
    } else if (index < 0 || index >= 50) {
        row = 0;
    } else {
        row = &list->entries[index];
    }
    return row;
}

#endif
