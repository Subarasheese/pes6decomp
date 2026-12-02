#ifndef PES6_LOBBY_MEMBER_SCROLL_H
#define PES6_LOBBY_MEMBER_SCROLL_H

#include "pes6/lobby_member_list.h"

extern s32 func_002DB8F0(void *list);
extern f32 func_002DB790(void *list);
typedef struct {
    f32 value00, value04, rowHeight, value0C;
} LobbyMemberListLayout;
extern void func_002DB750(void *list, LobbyMemberListLayout *layout),
    func_001D7BE0(void *widget, LobbyMemberBounds *position),
    func_001D7CE0(void *widget, LobbyMemberBounds *position),
    func_0099D700(void *badge, LobbyMemberBounds *position);

static inline void positionLobbyMemberRow(LobbyMemberRow *row, LobbyMemberBounds *position,
                                  LobbyMemberBounds *badge)
{
    s32 j;

    func_001D7CE0(row->widget, position);
    func_001D7CE0(row->commonWidget, position);
    func_001D7CE0(row->nameWidget, position);
    func_001D7CE0(row->statusWidget, position);
    func_001D7CE0(row->markerWidget, position);
    func_001D7CE0(row->badgesWidget, position);
    func_001D7CE0(row->iconA, position);
    func_001D7CE0(row->iconB, position);
    badge->y = position->y;
    for (j = 0; j < 2; j++)
        func_0099D700(row->badges[j], badge);
}

#endif
