/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_grid.h"

extern void *func_001D5A10(s32 id);
void func_00B67C50(void) {
    MasterTeamGrid *page = func_00B68690();
    if (page != 0) {
        page->resources[1] = func_001D5A10(0x1033d);
        page->resources[0] = func_001D5A10(0x10337);
        func_00B67990();
        func_00B67530(page->selection);
    }
}
