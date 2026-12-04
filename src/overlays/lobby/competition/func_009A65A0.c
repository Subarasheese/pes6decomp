/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_list.h"

void func_009A65A0(LobbyMemberList *screen)
{
    s32 count = func_00960270();
    u16 index = screen->selectedIndex;
    s32 entry, status;
    screen->selectedId = func_00960150(index);
    entry = func_009605A0(screen->selectedId);
    status = func_009A8F10(entry, func_0095F540(index));
    if (!screen->selectedId || status < 0) {
        showLobbyMemberError(screen, 0x01FB003E, MEMBER_REFRESH_LIST);
    } else {
        SD_call(0x84028400);
        func_009A79E0(screen->rows, 5, &screen->cursor, screen->selectedIndex, screen->firstVisible,
                      count, screen->scrollDirection);
        func_0098CAE0();
        screen->choiceStage = 7;
        screen->stage = MEMBER_POLL_SELECTION;
    }
}
