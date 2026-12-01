/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_three_choices.h"

s32 func_00B30670(void) {
    MasterLeagueChoices *menu = func_00B30940();

    if (!menu)
        return 0;
    switch (menu->selection) {
    case 0:
        menu->confirmed = 1;
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        menu->selection = 0;
        func_00B2FE40(menu->selection);
        break;
    }
    SD_call(0x84008401);
    return 0;
}
