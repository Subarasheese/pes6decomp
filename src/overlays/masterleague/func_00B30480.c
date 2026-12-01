/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_three_choices.h"

s32 func_00B30480(void) {
    MasterLeagueChoices *menu = func_00B30940();
    s32 next;

    if (!menu)
        return 0;
    if (menu->selection != 1)
        return 0;
    next = menu->choice + 1;
    menu->choice = next % 3;
    func_00B30090();
    SD_call(0x8400f803);
    return 0;
}
