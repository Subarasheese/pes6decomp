/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_scroll.h"

void func_009A94B0(void *list, LobbyMemberList *screen)
{
    LobbyMemberListLayout layout;
    LobbyMemberBounds position, badge;
    s32 i;

    func_002DB830(list);
    func_002DB750(list, &layout);
    if (func_002DB8F0(list)) {
        func_009A7BF0(screen, func_00960270());
        screen->stage = 0;
    } else {
        func_001D7BE0(screen->rows[0].widget, &position);
        position.y = func_002DB790(list) - layout.rowHeight;
        badge.x = position.x;
        for (i = 0; i < 5; i++) {
            positionLobbyMemberRow(&screen->rows[i], &position, &badge);
            position.y += layout.rowHeight;
        }
    }
}
