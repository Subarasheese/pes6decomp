/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_request.h"

extern s32 func_00949580(s32 request, s32 value);

s32 func_0093C150(s32 request, s32 value)
{
    s32 result = 0;
    s32 state = func_00949580(request, value);

    switch (state) {
    case 0:
        break;
    case 4:
        result = 1;
        break;
    case 1:
        result = func_0082C7C0(0x5e) != -610 ? -1 : -2;
        break;
    default:
        result = -1;
        break;
    }
    return result;
}
