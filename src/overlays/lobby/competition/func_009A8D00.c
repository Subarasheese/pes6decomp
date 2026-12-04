/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_member_display.h"

extern void func_0081D770(void *widget, LobbyMemberBounds *position),
    func_0099D700(void *widget, LobbyMemberBounds *position);

void func_009A8D00(LobbyMemberRow *row, LobbyMemberBounds *position)
{
    s32 i;
    if (row) {
        func_0081D770(row->widget, position);
        func_0081D770(row->commonWidget, position);
        func_0081D770(row->statusWidget, position);
        func_0081D770(row->nameWidget, position);
        func_0081D770(row->badgesWidget, position);
        getMemberBadgeBounds(row);
        for (i = 0; i < 2; i++)
            func_0099D700(row->badges[i], &row->badgeBounds[i]);
        func_0081D770(row->iconA, position);
        func_0081D770(row->iconB, position);
        func_0081D770(row->markerWidget, position);
    }
}
