/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_commands.h"

extern void func_00B77D30(s32 enabled);
extern void func_0026E840(u32 command);

s32 func_00B78DF0(void) {
    MasterLeagueCommandMenu *menu = masterLeagueCommandMenu();
    if (!menu)
        return 0;
    if (menu->action)
        return 0;
    if (menu->mode == 2) {
        func_00B77D30(0);
        menu->mode = 0;
        menu->action = 0;
        func_00958000(0x5e);
        func_0026E840(0x84008401);
        return 0;
    }
    menu->action = 4;
    return 0;
}
