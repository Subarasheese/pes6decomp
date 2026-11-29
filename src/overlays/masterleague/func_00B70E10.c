/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/fixture_menu_actions.h"
#include "pes6/cup_selection.h"
extern s32 func_009A1EE0(u8 cursor);
extern s32 func_0099EB30(s32, s32, s32, s32);
extern void func_0026E840(u32 sound);

s32 func_00B70E10(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    FixtureSelector *selector = func_00B71C80();
    CupSelection *cup;

    if (!selector)
        return 0;
    if (selector->action)
        return 0;
    if (!func_00B71B40(selector->groups[selector->page]))
        return 0;
    cup = func_009A0430();
    if (!cup)
        return 0;
    if (!func_009A1EE0(cup->cursor)) {
        func_0026E840(0x8c008005);
        return 0;
    }
    if (selector->cupSelected == 1)
        return 0;
    selector->cupSelected = 1;
    func_0099EB30(arg0, arg1, arg2, arg3);
    return 0;
}
