/* compiler: mwcc-3.0.1b210 */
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

void func_009A94B0(void *list, LobbyMemberList *screen)
{
    LobbyMemberListLayout layout;
    LobbyMemberBounds position, badge;
    s32 i, j;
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
            func_001D7CE0(screen->rows[i].widget, &position);
            func_001D7CE0(screen->rows[i].commonWidget, &position);
            func_001D7CE0(screen->rows[i].nameWidget, &position);
            func_001D7CE0(screen->rows[i].statusWidget, &position);
            func_001D7CE0(screen->rows[i].markerWidget, &position);
            func_001D7CE0(screen->rows[i].badgesWidget, &position);
            func_001D7CE0(screen->rows[i].iconA, &position);
            func_001D7CE0(screen->rows[i].iconB, &position);
            badge.y = position.y;
            for (j = 0; j < 2; j++)
                func_0099D700(screen->rows[i].badges[j], &badge);
            position.y += layout.rowHeight;
        }
    }
}
