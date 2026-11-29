/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/fixture_menu_actions.h"

s32 func_00B70940(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    FixtureSelector *selector = func_00B71C80();

    if (!selector)
        return 0;
    if (selector->action)
        return 0;
    selector->leagueSelected = 0;
    if (func_00B71B40(selector->groups[selector->page]) == 1)
        return 0;

    func_00992EE0(arg0, arg1, arg2, arg3);
    return 0;
}
