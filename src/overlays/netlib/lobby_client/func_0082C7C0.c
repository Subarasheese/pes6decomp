/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_request.h"

extern s32 D_008A56C0[187];

s32 func_0082C7C0(s32 index) {
    if (index < 0 || index >= 187)
        return 0;
    return D_008A56C0[index];
}
