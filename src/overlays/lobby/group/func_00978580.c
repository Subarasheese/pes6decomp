/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_group_navigation.h"
#include "pes6/lobby_allocation.h"

extern void func_0097A270(void);

void func_00978580(void) {
    if (!D_00A68D58) {
        LobbyGroupNavigation *page = func_0099C7E0(sizeof(*page));
        D_00A68D58 = page;
        if (page) {
            func_0097A270();
            D_00A68D58->next = 1;
        }
    }
}
