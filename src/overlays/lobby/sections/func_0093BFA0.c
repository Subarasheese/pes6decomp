/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_request.h"

extern s32 func_009449A0(s32 request);

s32 func_0093BFA0(s32 request)
{
    s32 result = 0;
    s32 state = func_009449A0(request);

    switch (state) {
    case 0:
        break;
    case 4:
        result = 1;
        break;
    case 1:
        result = func_0082C7C0(0x71) != -720 ? -1 : 1;
        break;
    default:
        result = -1;
        break;
    }
    return result;
}
