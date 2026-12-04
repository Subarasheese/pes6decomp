/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_quick_match_buffers.h"

QuickMatchBuffer D_00A89C00[2] = {{0}};

void func_009FB650(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        D_00A89C00[i].data = 0;
        D_00A89C00[i].size = 0;
    }
}
