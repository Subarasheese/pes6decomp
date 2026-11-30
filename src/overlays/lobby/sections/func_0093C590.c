/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_request.h"

extern s32 func_00948F50(s32 request);

s32 func_0093C590(s32 request)
{
    s32 result = 0;
    s32 state = func_00948F50(request);

    switch (state) {
    case 0:
        break;
    case 4:
        result = 1;
        break;
    case 1:
        result = func_0082C7C0(0x5e) != -701 ? -1 : -2;
        break;
    default:
        result = -1;
        break;
    }
    return result;
}
