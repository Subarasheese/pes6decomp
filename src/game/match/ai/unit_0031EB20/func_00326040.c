/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_report.h"

s32 func_00326040(void *context, s32 side) {
    TeamCompetition *round = context;
    if (side == 0xff)
        return 0;
    return round->teamPhase[side] == 2;
}
