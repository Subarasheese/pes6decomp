/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_request.h"
#include "pes6/lobby_member_entry.h"

extern s32 func_00945390(s32 request, const char *text);

s32 func_0093B6C0(s32 request, const char *text) {
    s32 result = 0;
    s32 state = func_00945390(request, text);

    switch (state) {
    case 0:
        break;
    case 4:
        result = 1;
        break;
    case 1:
        result = func_0082C7C0(0x6e) != -701 ? -1 : -2;
        break;
    default:
        result = -1;
        break;
    }
    return result;
}
