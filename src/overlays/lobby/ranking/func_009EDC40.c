/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_ranking_panel.h"

s32 func_009EDC40(RankingPanel *panel, s32 direction) {
    return func_009EECE0(direction, &panel->selection, panel->rows->count);
}
