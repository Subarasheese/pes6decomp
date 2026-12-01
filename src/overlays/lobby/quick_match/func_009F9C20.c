/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_quick_match_choices.h"

const LobbyChoice D_00A00B80[8] = {{6, {6, 14}}, {2, {2, 10}}, {3, {3, 11}}, {4, {4, 12}},
                                   {0, {0, 8}},  {1, {1, 9}},  {7, {7, 15}}, {5, {5, 13}}};
s32 func_009F9C20(s32 key) {
    s32 result = D_00A00B80[0].value[1];
    s32 i;
    for (i = 0; i < 8; i++)
        if (D_00A00B80[i].key == key) {
            result = D_00A00B80[i].value[1];
            break;
        }
    return result;
}
