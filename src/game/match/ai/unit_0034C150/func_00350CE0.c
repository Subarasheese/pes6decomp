/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_report_jobs.h"

extern void func_003414D0(u8 *out, s32 a, s32 b);
extern f32 func_0030F720(u8 id);
extern s32 Pes6MatchPlayer_GetSquadIndex(u8 id);
extern s32 func_00350C80(MatchJob *);
extern const char D_003E6408[];
extern u8 D_003E768C;
extern u8 D_003E768D;
extern s32 D_0061C6F0[];

s32 func_00350CE0(MatchJob *job) {
    u8 ids[2];
    u8 side;
    s32 i;
    u8 *p;

    func_003414D0(&side, 2, 0xFF);
    p = ids;
    ids[0] = D_003E768C;
    ids[1] = D_003E768D;
    for (i = 0; i < 2; i++, p++) {
        if (func_0030F720(*p) < -9021.55f) {
            D_0061C6F0[Pes6MatchPlayer_GetSquadIndex(*p)]++;
        }
    }
    if (D_0061C6F0[side] > 25000) {
        Pes6Job_Create(0x8000004E, func_00350C80, job->priority, D_003E6408);
        Pes6Job_SetArg(job, 0, side);
        return 1;
    }
    return 0;
}
