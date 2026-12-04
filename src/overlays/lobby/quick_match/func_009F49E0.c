/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_quick_session.h"


extern s32 D_00A7E250[];

s32 func_009F49E0(s32 workspace) {
    if (D_00A7E250[0] != 1 && D_00A7E250[0] != 0) {
        return 0;
    }
    D_00A7E250[0] = 0;
    return 3;
}
