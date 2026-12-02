/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_player_event_panel.h"

void func_00C7D4F0(u32 objectId)
{
    D_003EA864 = 0;
    if (D_003EA868[D_003EA864] && func_00C77020(objectId) == 1) {
        s32 slot = func_00C76F90();
        s32 team = func_00C76F80();
        D_00CCBFE0[D_003EA864].secondSlot = slot;
        D_00CCBFE0[D_003EA864].secondTeam = team;
        D_00CCBFE0[D_003EA864].secondPlayerSet = 1;
        D_00CCBFE0[D_003EA864].changed = 1;
    }
}
