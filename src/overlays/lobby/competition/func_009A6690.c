/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_list.h"

extern s32 func_0081EC20(s32 button), func_0081EB60(s32 button), func_0081EAA0(void),
    func_0081EA60(void);

s32 func_009A6690(LobbyMemberList *screen)
{
    s32 speed;
    s32 result = func_00968AF0() ? 4 : 0;
    if (!result) {
        u16 count = func_00960270();
        if (func_0081EC20(0x4000))
            screen->stage = 1;
        else if (func_0081EC20(0x1000))
            screen->stage = 2;
        else if (func_0081EC20(1)) {
            screen->stage = 33;
            screen->choiceStage = 0;
        } else if ((speed = func_0081EAA0()) > 0 && count > 3)
            screen->stage = func_009A6EE0(screen, -1, speed, count, 1);
        else if ((speed = func_0081EA60()) > 0 && count > 3)
            screen->stage = func_009A6EE0(screen, 1, speed, count, 1);
        else if (func_0081EB60(0x10))
            screen->stage = func_009A6EE0(screen, -1, 4, count, 1);
        else if (func_0081EB60(0x40))
            screen->stage = func_009A6EE0(screen, 1, 4, count, 1);
        if (screen->redraw == 1) {
            func_009A7BF0(screen, count);
            screen->redraw = 0;
        }
    }
    return result;
}
