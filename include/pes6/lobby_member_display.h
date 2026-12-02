#ifndef PES6_LOBBY_MEMBER_DISPLAY_H
#define PES6_LOBBY_MEMBER_DISPLAY_H

#include "pes6/lobby_member_list.h"

extern s32 func_0081D7E0(void *widget, s8 visible);

static inline void showMemberRow(LobbyMemberRow *row, s8 visible)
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

extern void func_009E5170(s32 visible);

static inline void showMemberDetail(LobbyMemberRow *detail, s32 visible)
{
    if (detail) {
        showMemberRow(detail, visible);
        func_0081D7E0(detail->widget, visible);
        func_0081D7E0(detail->commonWidget, visible);
        func_009E5170(visible);
    }
}

extern void func_002DF960(void *widget);

static inline void releaseMemberCursor(LobbyMemberCursor *cursor)
{
    if (cursor) {
        func_002DF960(cursor->widget);
        cursor->widget = 0;
    }
}

extern void func_002DF050(void *cursor, LobbyMemberBounds *bounds),
    func_002DF0A0(void *cursor, LobbyMemberBounds *bounds);

static inline void moveMemberCursor(LobbyMemberCursor *cursor, u8 row)
{
    LobbyMemberBounds position;
    if (cursor) {
        func_002DF050(cursor->widget, &position);
        position.y = cursor->bounds.y + cursor->bounds.height * (row - 1);
        func_002DF0A0(cursor->widget, &position);
    }
}

static inline void positionMemberCursor(LobbyMemberCursor *cursor, s32 selected, s32 first)
{
    if (cursor && selected >= 0) {
        u8 row = (s8)(selected - first + 1);
        moveMemberCursor(cursor, row);
    }
}

extern u16 D_003E7BC8[2];

static inline void getMemberBadgeBounds(LobbyMemberRow *row)
{
    s32 i;
    if (row)
        for (i = 0; i < 2; i++)
            func_001D7A20(row->badgesWidget, &row->badgeBounds[i], D_003E7BC8[i]);
}

extern void func_001B9A50(void *panel, s32 visible), func_002DB580(void *list, s32 visible);

static inline void showMemberWidgets(void *panel, void *list, LobbyMemberRow *rows, s32 count,
                                     LobbyMemberCursor *cursor, s32 visible)
{
    s32 i;
    if (panel)
        func_001B9A50(panel, (u8)visible);
    if (list)
        func_002DB580(list, (u8)visible);
    if (rows)
        for (i = 0; i < count; i++) {
            showMemberRow(&rows[i], (s8)visible);
        }
    if (cursor)
        showMemberCursor(cursor, (u8)visible);
}

#endif
