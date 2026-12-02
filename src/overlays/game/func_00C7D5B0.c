/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_player_event_panel.h"

void func_00C7D5B0(u32 objectId)
{
    D_003EA864 = 0;
    if (D_003EA868[D_003EA864] && objectId != 255 && func_00C77020(objectId) == 1) {
        s32 slot = func_00C76F90();
        s32 team = func_00C76F80();
        D_00CCBFE0[D_003EA864].firstSlot = slot;
        D_00CCBFE0[D_003EA864].firstTeam = team;
        D_00CCBFE0[D_003EA864].firstPlayerSet = 1;
        D_00CCBFE0[D_003EA864].changed = 1;
    }
}
