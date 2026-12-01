/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_quick_match_choices.h"

s32 func_009F8200(s32 key) {
    s32 result = D_00A00B30[0].value[0];
    s32 i;
    for (i = 0; i < 4; i++)
        if (D_00A00B30[i].key == key) {
            result = D_00A00B30[i].value[0];
            break;
        }
    return result;
}
