/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_group_navigation.h"
#include "pes6/lobby_allocation.h"

extern void func_0097A070(void);

void func_00978310(void) {
    if (D_00A68D58) {
        func_0097A070();
        func_0099C7C0(D_00A68D58);
        D_00A68D58 = 0;
    }
}
