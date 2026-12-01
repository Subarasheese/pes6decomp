/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_request.h"

extern s32 D_008A4900[172];

s32 func_0082CA10(s32 index) {
    if (index < 0 || index >= 172)
        return 0;
    return D_008A4900[index];
}
