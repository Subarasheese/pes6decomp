/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_history.h"
#include "pes6/master_league_team_selection.h"
extern s32 func_00226710(void);
void func_00B18B90(void) {
    u8 team = func_00225820() & 255U;
    MasterLeagueTeamSelection *menu = func_00994760();
    s32 slot;
    if ((func_00226710() & 255U) != 28 && (func_00226710() & 255U) != 32)
        return;
    if (!menu)
        return;
    menu->installments = 0;
    for (slot = 0; slot < 32; ++slot)
        func_00B18990(team, slot & 255U);
}
