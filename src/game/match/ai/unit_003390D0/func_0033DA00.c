/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_report.h"

s32 func_0033DA00(MatchJob *job) {
    Pes6Job_SendMessage(0x7a, 0, 1);
    Pes6Job_SetDone(job);
    return 1;
}
