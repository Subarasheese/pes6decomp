/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_report_jobs.h"

extern s32 func_0023A380(void);
extern void func_00333320(s32 value);
extern s32 func_00338790(s32 id);
extern s32 func_003388B0(s32 id);
extern u32 func_00BC8D30(void);
extern s32 func_0036C270(MatchJob *job);
extern char D_003E70F0[];

s32 func_0036C410(MatchJob *job) {
    if (func_0023A380() != 0) {
        func_00333320(1);
        func_003388B0(3);
        Pes6Job_SetDone(job);
        return 1;
    }
    if (func_00BC8D30() == 0)
        return 0;
    if (func_00338790(3) != 0)
        Pes6Job_SetField4(job, func_0036C270, D_003E70F0);
    return 1;
}
