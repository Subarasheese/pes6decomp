/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_match_selection.h"
#include "pes6/match_state_team_ids.h"

extern u16 func_0022BAC0(u8 slot);
extern u8 func_0022BC60(u8 slot);
extern u16 Pes6MatchContext[], D_00591BB2[];

void func_0099E380(void) {
    CupBracketIndex *cup = func_0022C1E0();
    u8 round = cup->selected;
    CupSavedFixture *f = func_0022BFF0(round, func_00239C20(round) & 255U);
    s32 homeControl, awayControl;
    u8 home, away;
    if (!f)
        return;
    if (f->twoLeg == 1 && f->played == 1) {
        home = f->teams[1];
        away = f->teams[0];
    } else {
        home = f->teams[0];
        away = f->teams[1];
    }
    Pes6MatchContext[0] = func_0022BAC0(home);
    D_00591BB2[0] = func_0022BAC0(away);
    D_003E77B0->team[0] = func_0022BC60(home);
    D_003E77B0->team[1] = func_0022BC60(away);
    D_003E77B0->teamId[0] = Pes6MatchContext[0];
    D_003E77B0->teamId[1] = D_00591BB2[0];
    D_003E77B0->selected[0] = D_003E77B0->team[0];
    D_003E77B0->selected[1] = D_003E77B0->team[1];
    homeControl = func_0022BB90(home) & 255U;
    awayControl = func_0022BB90(away) & 255U;
    if ((homeControl & 255U) != (awayControl & 255U) &&
        ((s32)(homeControl & 255U) > 0 || (s32)(awayControl & 255U) > 0)) {
        func_0094C620(homeControl, awayControl);
    }
}
