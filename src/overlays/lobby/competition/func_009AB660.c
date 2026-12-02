/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_convention_team_hints.h"

extern s32 func_0081EC20(s32 buttons), func_008187D0(void), func_008193E0(s32 message, s32 options);
extern s32 func_009317C0(s32 operation, s32 count), func_0098CAD0(void), func_0098CAE0(void),
    func_0099D7F0(void), func_0099DD60(u32 message), SD_call(s32 effect);
extern void func_009AAE40(ConventionTeamSelect *screen), func_009AA280(ConventionTeamSelect *screen);
extern void func_002EC000(CardSelectionGrid *grid, const WidgetColor *left, const WidgetColor *right);
extern WidgetColor D_003E7BD4, D_003E7BD8;

static inline s32 conventionTeamReply(void)
{
    s32 result = func_009317C0(5, 3);
    if (result > 0) {
        SD_call(0x8C008004);
        func_0098CAD0();
        return 1;
    }
    if (result < 0) {
        func_0098CAD0();
        return 4;
    }
    return 0;
}

s32 func_009AB660(ConventionTeamSelect *screen)
{
    switch (screen->stage) {
    case 0:
        func_009AAE40(screen);
        break;
    case 1:
        func_009AA280(screen);
        break;
    case 2:
        func_009A9E30(screen);
        break;
    case 3:
        func_009A9FD0(screen);
        break;
    case 4:
        if (func_0081EC20(0x4000))
            screen->stage = 6;
        else if (func_0081EC20(0x1000))
            screen->stage = 5;
        break;
    case 5: {
        WidgetColor right = D_003E7BD4, left = D_003E7BD8;
        func_009ABFA0(screen);
        func_002EC060(screen->list, 1);
        setConventionHints(screen);
        screen->stage = 1;
        func_002DF8E0(screen->confirmCursor, 0);
        screen->mode = 1;
        func_002EC000(screen->list, &left, &right);
        break;
    }
    case 6:
        func_0098CAE0();
        screen->stage = 7;
        break;
    case 7:
        return func_009A9D50(screen);
    case 8:
        return conventionTeamReply();
    case 10:
        if (teamSelectNetworkState(screen)) {
            func_0099D7F0();
            setConventionHints(screen);
        } else if (func_0099DD60(0x02010049)) {
            setConventionHints(screen);
            screen->stage = screen->returnStage;
        }
        break;
    case 9: {
        s32 status = teamSelectNetworkState(screen);
        if (status) {
            func_008187D0();
            setConventionHints(screen);
        }
        if (func_008193E0(screen->message, -1)) {
            setConventionHints(screen);
            status = 2;
        }
        return status;
    }
    }
    return teamSelectNetworkState(screen);
}
