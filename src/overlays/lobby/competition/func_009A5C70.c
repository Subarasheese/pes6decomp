/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_list.h"

extern s32 func_0095BAF0(s32 member);

s32 func_009A5C70(LobbyMemberList *screen)
{
    s32 result = 0, response;
    response = func_0095BAF0(screen->selectedId);
    if (response)
        func_0098CAD0();
    switch (response) {
    case 4:
        SD_call(0x8C008004);
        screen->stage = 20;
        break;
    case 1:
    case 3:
        showLobbyMemberError(screen, 0x02010024, 12);
        break;
    case 2:
        result = 3;
        break;
    case 0:
        break;
    }
    return result;
}
