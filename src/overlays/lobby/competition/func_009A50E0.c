/* compiler: mwcc-3.0.1b210-sdata4 */
#pragma inline_depth(16)
#include "pes6/lobby_member_list.h"

extern s32 func_00960370(void), func_0095AF60(void);
extern s8 func_0095DBF0(void);

void func_009A50E0(LobbyMemberList *screen)
{
    s32 other[2] = {0x0201000E, 0x02010023};
    s32 own[2] = {0x0201000C, 0x0201000D};
    s32 question[2][2] = {{0x02010035, 0x02010036}, {0x02010035, 0x0201000D}};
    u8 nextStage[2] = {16, 22};
    s8 side;
    s32 current;
    if (func_0095DBF0() == 2) {
        side = 0;
        current = func_00960370();
    } else {
        side = 1;
        current = func_009602B0();
    }
    switch (func_0095AF60()) {
    case 3:
    case 4:
        if (current && current != screen->selectedId) {
            screen->choices[0] = other[side];
            screen->stage = MEMBER_CONFIRM;
        } else {
            screen->choices[0] = own[side];
            screen->stage = MEMBER_CONFIRM;
        }
        break;
    case 0:
        screen->choices[0] = question[side][0];
        screen->choices[1] = question[side][1];
        screen->stage = MEMBER_CONFIRM;
        break;
    case 1:
        screen->stage = MEMBER_MESSAGE;
        screen->message = 0x02010032;
        break;
    case 2:
        screen->stage = MEMBER_MESSAGE;
        screen->message = 0x02010033;
        break;
    }
    if (screen->stage == MEMBER_CONFIRM) {
        screen->choiceStage = nextStage[side];
        SD_call(0x84028400);
    } else if (screen->stage == MEMBER_MESSAGE) {
        screen->returnStage = 12;
        SD_call(0x8C008005);
    }
}
