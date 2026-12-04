/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_player_event_panel.h"

void func_00C7D680(s32 visible)
{
    D_003EA864 = 0;
    if (D_003EA868[D_003EA864]) {
        D_00CCBFE0[D_003EA864].visible = visible;
        D_00CCBFE0[D_003EA864].changed = 1;
        D_00CCBFE0[D_003EA864].firstPlayerSet = 0;
        D_00CCBFE0[D_003EA864].changed = 1;
        D_00CCBFE0[D_003EA864].timeSet = 0;
        D_00CCBFE0[D_003EA864].changed = 1;
        D_00CCBFE0[D_003EA864].secondPlayerSet = 0;
        D_00CCBFE0[D_003EA864].changed = 1;
    }
}
