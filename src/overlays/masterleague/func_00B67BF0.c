/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_grid.h"

extern void func_001EDD90(void *container), func_00972290(LeagueCursor *cursor),
    func_00971E30(void *label), func_001D4E00(void *resource);
void func_00B67BF0(void) {
    MasterTeamGrid *page = func_00B68690();
    if (page != 0) {
        func_001EDD90(page->container);
        func_00972290(page->cursor);
        func_00971E30(page->divisionName);
        func_001D4E00(page->resources[0]);
        func_001D4E00(page->resources[1]);
    }
}
