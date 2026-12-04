/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_grid.h"

s32 func_00B680B0(void) {
    MasterTeamGrid *page = func_00B68690();
    if (page == 0)
        return 0;
    page->result = 2;
    SD_call(0x84008401);
    return 0;
}
