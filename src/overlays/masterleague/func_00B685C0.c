/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_grid.h"
#include "pes6/saved_roster.h"

extern u8 func_00229010(u8 selection);

u16 func_00B685C0(u8 selection) {
    u16 id;
    MasterTeamGrid *page = D_003EAEE4;
    if (page == 0)
        return 0x11b;
    if (page->group != MASTER_GRID_SPECIAL_GROUP) {
        id = func_00225680(func_00229010((u8)(selection + page->group * MASTER_GRID_CELLS)));
    } else { /* Group five contains three or four selectable special teams. */
        switch (selection + specialTeamOffset()) {
        case 0:
            id = 0x121;
            break;
        case 4:
        case 1:
            id = 0x11a;
            break;
        case 5:
        case 2:
            id = 0x11b;
            break;
        case 6:
        case 3:
            id = 0x11c;
            break;
        }
    }
    return id;
}
