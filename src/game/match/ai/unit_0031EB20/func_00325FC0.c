/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_report.h"

s32 func_00325FC0(TeamCompetition *round, s32 side) {
    return round->teamPhase[side] == 3;
}
