/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/fixture_menu_actions.h"
#include "pes6/league_grid.h"
extern s32 func_00991D90(u8 selection);
extern s32 func_00992F80(s32, s32, s32, s32);

s32 func_00B709E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    FixtureSelector *selector = func_00B71C80();
    LeagueGrid *grid;
    if (!selector)
        return 0;
    grid = func_00993A80();
    if (!grid)
        return 0;
    if (selector->action)
        return 0;
    if (func_00B71B40(selector->groups[selector->page]) == 1)
        return 0;
    if (selector->leagueSelected == 1)
        return 0;
    if (!func_00991D90(grid->selection))
        return 0;
    func_00992F80(arg0, arg1, arg2, arg3);
    selector->leagueSelected = 1;
    return 0;
}
