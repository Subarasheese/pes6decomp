/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_report.h"

extern void func_00C6C980(u32 value);
s32 func_0033D6F0(MatchJob *job) {
    func_00C6C980(1);
    Pes6Job_SetDone(job);
    return 1;
}
