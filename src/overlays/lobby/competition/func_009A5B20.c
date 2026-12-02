/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_list.h"

extern s32 func_0095B090(s32 member);
extern s32 func_0095AEC0(void), func_0095AEA0(void), func_0095ADF0(void);
extern s32 func_0095D4C0(void);
extern void func_0095D210(void);

s32 func_009A5B20(LobbyMemberList *screen)
{
    s32 result = 0, response;
    response = func_0095B090(screen->selectedId);
    if (response)
        func_0098CAD0();
    switch (response) {
    case 0:
        break;
    case 4:
        SD_call(0x8C008004);
        func_0095D210();
        result = 1;
        break;
    case 1:
    case 3:
        SD_call(0x8C008005);
        if (func_0095AEC0() == 7) {
            if (func_0095D4C0() == 0 && func_0095AEA0() != 0) {
                screen->message = 0x01FF000E;
                screen->stage = MEMBER_MESSAGE;
            } else if (func_0095ADF0()) {
                screen->stage = 15;
            } else {
                screen->message = 0x02010013;
                screen->stage = MEMBER_MESSAGE;
            }
        } else {
            screen->message = 0x02010013;
            screen->stage = MEMBER_MESSAGE;
        }
        screen->returnStage = 12;
        break;
    case 2:
        result = 3;
        break;
    }
    return result;
}
