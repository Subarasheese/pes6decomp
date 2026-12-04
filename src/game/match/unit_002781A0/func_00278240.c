/* compiler: mwcc-3.0.3 */
#include "pes6/match_player_selection.h"
extern SelectionByteField D_0059280C[8], D_00592810[8];
void func_00278240(s32 slot) {
    D_00592810[(u8)slot].value = MATCH_SELECTION_NONE;
    D_0059280C[(u8)slot].value = MATCH_SELECTION_NONE;
}
