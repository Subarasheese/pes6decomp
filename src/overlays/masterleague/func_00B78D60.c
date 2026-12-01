/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_commands.h"

extern void func_00B77CF0(void);

s32 func_00B78D60(void) {
    MasterLeagueCommandMenu *menu = masterLeagueCommandMenu();
    if (!menu)
        return 0;
    if (menu->action)
        return 0;
    if (menu->page == 1) {
        menu->action = 6;
        return 0;
    }
    if (menu->mode == 2)
        return 0;
    menu->action = 5;
    menu->selection = 1;
    func_00B77CF0();
    func_00958000(0x5f);
    return 0;
}
