#ifndef PES6_LOBBY_MEMBER_SELECTION_H
#define PES6_LOBBY_MEMBER_SELECTION_H

#include "pes6/lobby_member_list.h"

typedef struct {
    void *resource, *panel, *list;
    LobbyMemberBounds rowBounds[5];
    LobbyMemberRow rows[5];
    LobbyMemberCursor cursor;
    s32 mode, selectedId;
    u8 stage, reserved2f9[3];
    s32 selectedIndex, firstVisible;
    s16 rowHeight, reserved306;
    s32 scrollDirection;
    s16 scrollRemaining, scrollStep;
    s32 redraw;
} LobbyMemberSelection;

#endif
