/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_grid.h"

extern s32 func_00B24BE0(u16 team);
extern void func_00B06130(void);
s32 func_00B68700(void) {
    MasterTeamGrid *page = D_003EAEE4;
    s32 state;
    if (page == 0)
        return 0;
    state = func_00B68190();
    if (state == 1 && func_00B24BE0(page->teamId) == 0) {
        func_00B06130();
        page->result = 0;
        return 0;
    }
    return state;
}
