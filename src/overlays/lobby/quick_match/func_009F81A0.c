/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_quick_match_choices.h"

const LobbyChoice D_00A00B30[4] = {{0, {0, 7}}, {2, {2, 9}}, {3, {3, 10}}, {4, {4, 11}}};
s32 func_009F81A0(s32 key) {
    s32 result = D_00A00B30[0].value[1];
    s32 i;
    for (i = 0; i < 4; i++)
        if (D_00A00B30[i].key == key) {
            result = D_00A00B30[i].value[1];
            break;
        }
    return result;
}
