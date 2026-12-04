/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_grid.h"

extern void func_00B20EF0(u16 team);
s32 func_00B680F0(void) {
    MasterTeamGrid *page = func_00B68690();
    if (page == 0)
        return 0;
    page->teamId = func_00B685C0(page->selection);
    func_00B20EF0(page->teamId);
    page->result = 1;
    SD_call(0x84028400);
    return 0;
}
