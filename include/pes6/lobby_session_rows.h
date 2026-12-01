#ifndef PES6_LOBBY_SESSION_ROWS_H
#define PES6_LOBBY_SESSION_ROWS_H

#include "pes6/lobby_channel_status.h"

typedef struct {
    u8 reserved00[2];
    u16 field02, field04;
    u8 reserved06[2];
} LobbySessionRow;

typedef struct {
    u8 reserved00[0x1a4];
    LobbySessionRow rows[5];
} LobbySessionRows;

extern LobbySessionRows D_008A9848;

static inline LobbySessionRow *lobby_session_row(s32 index)
{
    LobbySessionRows *list;
    LobbySessionRow *row;

    if (D_008A4398[0] == 0)
        list = 0;
    else
        list = &D_008A9848;
    if (!list) {
        row = 0;
    } else if (index < 0 || index >= 5) {
        row = 0;
    } else {
        row = &list->rows[index];
    }
    return row;
}

#endif
