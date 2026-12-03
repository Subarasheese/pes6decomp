/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_competition_display.h"

s32 func_009BFBE0(s8 value)
{
    CompetitionDetailDisplay *screen = D_00A7DD40;

    if (!screen)
        return 4;
    if (screen->flags.detailVisible != value) {
        screen->flags.detailVisible = value;
        screen->flags.redraw = 1;
        func_009C08B0();
    }
    return 0;
}
