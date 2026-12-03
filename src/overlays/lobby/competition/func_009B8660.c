/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_competition_display.h"

s32 func_009B8660(s8 value)
{
    CompetitionListDisplay *screen = D_00A7DC10;

    if (!screen)
        return 4;
    if (screen->flags.detailVisible != value) {
        screen->flags.detailVisible = value;
        screen->flags.redraw = 1;
        func_009B8F80();
    }
    return 0;
}
