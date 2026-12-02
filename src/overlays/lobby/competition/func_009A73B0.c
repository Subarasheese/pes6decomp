/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_list.h"

extern s32 func_00960370(void);
extern s32 func_002DBC20(void *list, s32 index, s32 speed);

void func_009A73B0(LobbyMemberList *screen, u16 count)
{
    u16 i;
    s32 current, limit;
    if (screen && count > 0) {
        current = func_009602B0();
        func_00960370();
        for (i = 0; i < count; i++) {
            s32 role;
            s8 status;
            s32 id, relation;
            id = func_00960150(i);
            role = func_009605A0(id);
            status = func_0095F540(i);
            func_009A8F10(role, status);
            relation = func_009A8FB0(id, current, role, status, (s16)i);
            if (relation && relation <= 2) {
                screen->selectedIndex = i;
                break;
            }
        }
        if (count >= 3) {
            limit = count - 3;
            if (limit < 0)
                limit = 0;
            screen->firstVisible = screen->selectedIndex - 2;
            if (screen->firstVisible < 0)
                screen->firstVisible = 0;
            if (screen->firstVisible > limit)
                screen->firstVisible = limit;
            func_002DBC20(screen->list, screen->selectedIndex, 0);
        }
    }
}
