/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_list.h"

extern s32 func_0095BE50(s32 member);
extern s32 func_0095AEC0(void), func_0095AEA0(void), func_0095ADF0(void);

s32 func_009A5D40(LobbyMemberList *screen)
{
    s32 result = 0, response;
    func_0098CAE0();
    response = func_0095BE50(screen->selectedId);
    if (response)
        func_0098CAD0();
    switch (response) {
    case 4:
        SD_call(0x8C008004);
        screen->stage = 17;
        break;
    case 1:
    case 3:
        SD_call(0x8C008005);
        if (func_0095AEC0() == 7) {
            if (func_0095AEA0() != 0) {
                screen->message = 0x01FF000E;
                screen->stage = MEMBER_MESSAGE;
            } else if (func_0095ADF0()) {
                screen->stage = 15;
            } else {
                screen->message = 0x02010012;
                screen->stage = MEMBER_MESSAGE;
            }
        } else {
            screen->message = 0x02010012;
            screen->stage = MEMBER_MESSAGE;
        }
        screen->returnStage = 12;
        break;
    case 2:
        result = 3;
        break;
    case 0:
        break;
    }
    return result;
}
