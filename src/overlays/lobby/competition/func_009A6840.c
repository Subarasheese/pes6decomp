/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_member_display.h"

extern s32 func_00821570(void), func_008214E0(void), func_008193E0(s32 message, s32 options);
extern s32 func_0081EC20(s32 buttons), func_002DB8A0(void *list), func_008187D0(void),
    func_009858A0(s32 mode, s32 selection);

static inline s32 memberDetailInput(LobbyMemberList *screen)
{
    s32 result = func_00968AF0() ? 4 : 0;
    if (!result) {
        if (func_0081EC20(0x4000)) {
            screen->stage = 10;
            func_00D0C540();
        } else if (func_0081EC20(0x1000)) {
            screen->stage = 23;
            func_00D0C540();
        } else if (func_0081EC20(1)) {
            screen->stage = 33;
            screen->choiceStage = MEMBER_DETAILS;
            func_00D0C540();
        }
    }
    return result;
}

static inline s32 memberRequestNotice(LobbyMemberList *screen, s32 message)
{
    s32 result = func_00968AF0() ? 4 : 0;
    if (result) {
        func_008187D0();
        func_009A91A0(screen, 1);
    } else if (func_008193E0(message, 1)) {
        func_009A91A0(screen, 1);
        func_0098CAE0();
        screen->choiceStage = 11;
        screen->stage = MEMBER_POLL_SELECTION;
    }
    return result;
}

static inline s32 memberEmptyNotice(LobbyMemberList *screen)
{
    s32 result = func_00968AF0() ? 4 : 0;
    if (result) {
        func_008187D0();
        func_009A91A0(screen, 1);
    } else if (func_008193E0(0x0201000B, -1)) {
        func_009A91A0(screen, 1);
        result = 2;
    } else
        result = 0;
    return result;
}

static inline s32 memberMessage(LobbyMemberList *screen)
{
    s32 result = func_00968AF0() ? 4 : 0;
    if (result) {
        func_008187D0();
        func_009A91A0(screen, 1);
    } else if (func_008193E0(screen->message, -1)) {
        func_009A91A0(screen, screen->returnStage != 12);
        screen->stage = screen->returnStage;
    }
    return result;
}

static inline s32 memberHelp(LobbyMemberList *screen)
{
    s32 result = func_00968AF0() ? 4 : 0;
    if (result) {
        func_009A5300(1);
        func_009A91A0(screen, 1);
    } else if (func_009A5300(0)) {
        screen->stage = screen->choiceStage;
        func_009A91A0(screen, 1);
    }
    return result;
}

s32 func_009A6840(LobbyMemberList *screen)
{
    s32 result;
    switch (screen->stage) {
    case 0:
        result = func_009A6690(screen);
        if (result)
            return result;
        break;
    case 1:
        func_009A65A0(screen);
        break;
    case 2:
        SD_call(0x84008401);
        /* fall through */
    case 3:
        return 2;
    case 4:
        SD_call(0x8400F802);
        func_009A8550(screen->rows, screen->selectedIndex, screen->firstVisible, func_00960270(), 1);
        positionMemberCursor(&screen->cursor, screen->selectedIndex, screen->firstVisible);
        screen->stage = 0;
        break;
    case 5:
        if (func_002DB8A0(screen->list))
            screen->stage = 0;
        break;
    case MEMBER_POLL_SELECTION:
        if (func_009A64F0(screen))
            return 3;
        break;
    case 7:
        func_009A6380(screen);
        /* fall through */
    case 8:
        if (func_009A7510(screen, 0)) {
            screen->stage = MEMBER_DETAILS;
            func_009A91A0(screen, 1);
        }
        break;
    case MEMBER_DETAILS:
        result = memberDetailInput(screen);
        if (result)
            return result;
        break;
    case 10:
        func_009A6100(screen);
        break;
    case 11:
        func_009A76F0(screen, screen->selectedId, &screen->rowBounds[1]);
        screen->stage = MEMBER_DETAILS;
        func_009A91A0(screen, 1);
        break;
    case 12:
        func_0098CAE0();
        screen->choiceStage = 13;
        screen->stage = 25;
        break;
    case 13:
        func_009A6030(screen);
        break;
    case MEMBER_CONFIRM:
        result = func_009A5E80(screen);
        if (result)
            return result;
        break;
    case 16:
        result = func_009A5D40(screen);
        if (result == 3)
            return result;
        break;
    case 17:
        result = memberRequestNotice(screen, 0x02010011);
        if (result)
            return result;
        break;
    case 18:
        func_0098CAE0();
        screen->stage = 19;
        /* fall through */
    case 19:
        result = func_009A5C70(screen);
        if (result)
            return result;
        break;
    case 20:
        result = memberRequestNotice(screen, 0x02010025);
        if (result)
            return result;
        break;
    case 21:
        func_0098CAE0();
        screen->stage = 22;
        /* fall through */
    case 22:
        result = func_009A5B20(screen);
        if (result)
            return result;
        break;
    case 23:
        SD_call(0x84008401);
        func_0098CAE0();
        screen->choiceStage = 27;
        screen->stage = 25;
        break;
    case MEMBER_REFRESH_LIST:
        func_0098CAE0();
        screen->choiceStage = 27;
        screen->stage = 25;
        break;
    case 25:
        result = func_009A5A60(screen);
        if (result)
            return result;
        break;
    case 26:
        result = func_009A5980(screen);
        if (result)
            return result;
        break;
    case 27:
        if (func_008214E0())
            screen->stage = 28;
        break;
    case 28:
        func_009A57E0(screen);
        break;
    case 29:
        if (func_00821570()) {
            if ((s32)func_00960270() <= 0)
                screen->stage = 30;
            else {
                screen->stage = 0;
                func_009A91A0(screen, 1);
            }
        }
        break;
    case 30:
        SD_call(0x8C008005);
        screen->stage = 31;
        break;
    case 31:
        result = memberEmptyNotice(screen);
        if (result)
            return result;
        break;
    case MEMBER_MESSAGE:
        result = memberMessage(screen);
        if (result)
            return result;
        break;
    case 33:
        result = memberHelp(screen);
        if (result)
            return result;
        break;
    case 15:
        if (func_009858A0(0, 0)) {
            func_009A91A0(screen, 1);
            screen->stage = screen->returnStage;
        }
        break;
    }
    return 0;
}
