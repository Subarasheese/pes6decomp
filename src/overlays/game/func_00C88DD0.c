/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_side_widget.h"
#include "pes6/match_scene_fade.h"

#include "pes6/match_hud.h"

void func_00C88DD0(u32 process, void (*onDisplay)(s32), void (*onOpacity)(s32))
{
    if (D_00CCD088[0] && process < MATCH_HUD_PROCESSES) {
        MatchHudProcess *entry = &D_00CCCE30.processes[process];
        entry->onDisplay = onDisplay;
        entry->onOpacity = onOpacity;
        if (onDisplay)
            onDisplay(D_00CCD074[0].visible);
        if (onOpacity)
            onOpacity(D_00CCD07E[0]);
    }
}
