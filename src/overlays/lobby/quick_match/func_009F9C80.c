/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_quick_match_choices.h"

s32 func_009F9C80(s32 key) {
    s32 result = D_00A00B80[0].value[0];
    s32 i;
    for (i = 0; i < 8; i++)
        if (D_00A00B80[i].key == key) {
            result = D_00A00B80[i].value[0];
            break;
        }
    return result;
}
