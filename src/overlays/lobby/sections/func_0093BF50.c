/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_group_text.h"

s32 func_0093BF50(const char *text) {
    s32 result = 0;
    switch (func_0094B450(text)) {
    case 0:
        break;
    case 4:
        result = 1;
        break;
    default:
    case 1:
        result = -1;
        break;
    }
    return result;
}
