/* compiler: mwcc-3.0.1b210 */
#include "pes6/postmatch_player_stats.h"
#include "pes6/competition_save_state.h"

extern MatchPeriodStats *D_003E74E0;

MatchPeriodStats *func_0022F0E0(void) {
    s32 unavailable = Pes6SaveData_GetUnavailableFlag() != 0;
    return unavailable == 1 ? 0 : D_003E74E0;
}
