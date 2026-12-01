/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_three_choices.h"

s32 func_00B304F0(void) {
    MasterLeagueChoices *menu = func_00B30940();
    u8 current;

    if (!menu)
        return 0;
    if (menu->selection != 1)
        return 0;
    current = menu->choice;
    if (current == 0)
        menu->choice = 2;
    else
        menu->choice = (current - 1) % 3;
    func_00B30090();
    SD_call(0x8400f803);
    return 0;
}
