/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_list.h"

void func_009A6030(LobbyMemberList *screen)
{
    u16 count = func_00960270();
    u16 i;
    for (i = 0; i < count; i++) {
        if (screen->selectedId == func_00960150(i)) {
            screen->choiceStage = 11;
            screen->stage = MEMBER_POLL_SELECTION;
            return;
        }
    }
    if (screen->stage != 11) {
        func_0098CAD0();
        showLobbyMemberError(screen, 0x01FB003E, 27);
    }
}
