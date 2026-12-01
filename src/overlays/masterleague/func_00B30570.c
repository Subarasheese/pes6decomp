/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_three_choices.h"
#include "pes6/masterleague_selection_groups.h"

s32 func_00B30570(void) {
    MasterLeagueChoices *menu = func_00B30940();

    if (!menu)
        return 0;
    if (menu->selection >= 13)
        menu->selection = 0;
    else
        ++menu->selection;
    menu->group = groupForSelection(menu->selection);
    func_00B2FE40(menu->selection);
    SD_call(0x8400f802);
    return 0;
}
