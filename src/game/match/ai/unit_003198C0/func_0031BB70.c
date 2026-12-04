/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_report_jobs.h"

extern s32 func_003421E0(s32);
extern s32 func_0030DBA0(void);
extern s32 func_00338570(void);
s32 func_003387E0(s32);
extern s8 D_003E9F54;

s32 func_0031BB70(MatchJob *job) {
    if (func_0030DBA0() != 0) {
        return 0;
    }
    func_00338570();
    D_003E9F54 = 0;
    func_003387E0(4);
    func_003421E0(Pes6Job_GetArg(job, 0));
    Pes6Job_SetDone(job);
    return 0;
}
