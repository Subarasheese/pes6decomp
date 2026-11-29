/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_ranking_panel.h"

s32 func_009EDC20(RankingPanel *panel, s32 index) {
    return func_009EEC90(index, panel->rows, (s32 *)((u8 *)panel + 0xB0));
}
