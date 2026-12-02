/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_scroll.h"

typedef struct {
    void *resource, *panel, *list;
    LobbyMemberBounds rowBounds[5];
    LobbyMemberRow rows[5];
    LobbyMemberCursor cursor;
    s32 mode, selectedId;
    u8 stage;
} LobbyMemberSelection;

extern u16 func_0095EBD0(void);
extern void func_009A2E00(LobbyMemberSelection *screen, u16 count);

void func_009A3220(void *list, LobbyMemberSelection *screen)
{
    LobbyMemberListLayout layout;
    LobbyMemberBounds position, badge;
    s32 i;

    func_002DB830(list);
    func_002DB750(list, &layout);
    if (func_002DB8F0(list)) {
        func_009A2E00(screen, func_0095EBD0());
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
