/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_player_event_panel.h"

void func_00C7D750(s32 visible)
{
    if (!visible) {
        D_003EA864 = 0;
        if (D_003EA868[D_003EA864])
            releasePlayerEventLayout();
    }
}
