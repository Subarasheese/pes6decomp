/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_request.h"
extern s32 D_008A53D0[187];
s32 func_0082C690(s32 event, s32 value) {
    if (event < 0 || event >= 187)
        return 0;
    D_008A53D0[event] = value;
    return 1;
}
