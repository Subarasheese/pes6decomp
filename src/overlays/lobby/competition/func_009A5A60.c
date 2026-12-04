/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_list.h"

extern s32 func_0095C9F0(void);

s32 func_009A5A60(LobbyMemberList *screen)
{
    s32 response;
    s32 result;

    result = 0;
    response = func_0095C9F0();
    switch (response) {
    case 4:
        screen->stage = 26;
        break;
    case 0:
        break;
    case 1:
    case 3:
        func_0098CAD0();
        SD_call(0x8C008005);
        screen->message = 0x01FB003E;
        screen->returnStage = 3;
        screen->stage = MEMBER_MESSAGE;
        break;
    case 2:
        func_0098CAD0();
        result = 3;
        break;
    }
    return result;
}
