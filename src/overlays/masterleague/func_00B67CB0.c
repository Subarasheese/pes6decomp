/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_grid.h"

s32 func_00B67CB0(void) {
    MasterTeamGrid *page = func_00B68690();
    if (page == 0)
        return 0;
    ++page->group;
    if (page->group >= MASTER_GRID_SPECIAL_GROUP + 1)
        page->group = 0;
    func_00B67530(page->selection);
    SD_call(0x8400f803);
    return 0;
}
