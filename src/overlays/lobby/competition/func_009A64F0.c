/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_list.h"

extern s32 func_0095C5A0(s32 id);

s32 func_009A64F0(LobbyMemberList *screen)
{
    u16 result = 0;
    s32 response = func_0095C5A0(screen->selectedId);
    if (response == 4) {
        screen->stage = 25;
    } else if (response == 1 || response == 3) {
        func_0098CAD0();
        showLobbyMemberError(screen, 0x01FB003E, MEMBER_REFRESH_LIST);
    } else if (response == 2) {
        func_0098CAD0();
        result = 1;
    }
    return (u16)result;
}
