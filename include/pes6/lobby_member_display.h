#ifndef PES6_LOBBY_MEMBER_DISPLAY_H
#define PES6_LOBBY_MEMBER_DISPLAY_H

#include "pes6/lobby_member_list.h"

extern s32 func_0081D7E0(void *widget, s64 visible);

static inline void showMemberRow(LobbyMemberRow *row, s32 visible)
{
    if (row) {
        func_0081D7E0(row->widget, visible);
        func_0081D7E0(row->commonWidget, visible);
        func_0081D7E0(row->nameWidget, visible);
        func_0081D7E0(row->statusWidget, visible);
        func_0081D7E0(row->badgesWidget, visible);
        func_0081D7E0(row->badges[0], visible);
        func_0081D7E0(row->badges[1], visible);
        /* The retail screen updates the second badge twice. */
        func_0081D7E0(row->badges[1], visible);
        func_0081D7E0(row->iconA, visible);
        func_0081D7E0(row->iconB, visible);
        func_0081D7E0(row->markerWidget, visible);
    }
}

static inline void showMemberCursor(LobbyMemberCursor *cursor, s32 visible)
{
    if (cursor)
        func_002DF8E0(cursor->widget, visible);
}

#endif
