/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_list.h"

extern s32 func_0095AF60(void);
extern s8 func_0095DBF0(void), func_00832DD0(void);
extern void func_009A50E0(LobbyMemberList *screen);

void func_009A6100(LobbyMemberList *screen)
{
    s32 role, current, action;
    s8 status;

    if (!screen->selectedId) {
        showLobbyMemberError(screen, 0x01FB003E, MEMBER_REFRESH_LIST);
        return;
    }
    role = func_009605A0(screen->selectedId);
    status = func_0095DBF0();
    current = func_009602B0();
    action = func_009A8F10(role, status);
    if (action == 3) {
        showLobbyMemberError(screen, 0x0201001D, MEMBER_DETAILS);
        return;
    }
    if (current && current != screen->selectedId) {
        showLobbyMemberError(screen, 0x02010010, 12);
        return;
    }
    if (action == 0) {
        SD_call(0x84028400);
        screen->stage = 21;
    } else if (action == 2) {
        if (func_00832DD0() == 1) {
            SD_call(0x84028400);
            screen->choices[0] = 0x0201000D;
            screen->choiceStage = 21;
            screen->stage = MEMBER_CONFIRM;
        } else {
            showLobbyMemberError(screen, 0x0201000F, 12);
        }
    } else if (action == 1) {
        switch (func_0095AF60()) {
        case 4:
        case 0:
        case 3:
            screen->message = 0x02010048;
            break;
        case 2:
            screen->message = 0x02010033;
            break;
        case 1:
            screen->message = 0x02010032;
            break;
        }
        SD_call(0x8C008005);
        screen->returnStage = 12;
        screen->stage = MEMBER_MESSAGE;
    } else if (action == 4) {
        func_009A50E0(screen);
    } else {
        showLobbyMemberError(screen, 0x01FB003E, MEMBER_REFRESH_LIST);
    }
}
