/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/match_report_jobs.h"

typedef struct {
    u8 reserved00[0x14];
    s32 field14;
} MatchReportJobState;

extern char D_003E1510[];
extern s32 func_0031AEB0(MatchJob *job), func_0031A9D0(MatchJob *job);
extern void func_00329560(void);
extern s32 func_003384E0(s32 id, s32 kind);
extern s32 func_00338990(MatchJob *dest, MatchJob *source);
extern s32 func_00991F40(Pes6MatchPlayer *player, u8 *detail);

s32 func_0031AD60(MatchJob *job) {
    MatchReportJobState *state = job->payload[2];
    u8 detail = 0;
    MatchJob *child;
    s32 slot = job->arg[0].word;
    s32 player = slot != 0xff ? slot % 23 : 1;

    switch ((u8)func_00991F40(&Pes6MatchPlayers[player], &detail)) {
    case 1:
    case 2:
        if (!func_003384E0(12, (s32)func_00329560) && !state->field14) {
            child = Pes6Job_Create(0x80000006U, func_0031A9D0, job->priority, D_003E1510);
            Pes6Job_CopyPayloadOut(child, job);
            func_00338990(child, job);
            Pes6Job_SetArg(child, 2, detail);
        }
        Pes6Job_SetField4(job, func_0031AEB0, D_003E1510);
        break;
    case 0xff:
        Pes6Job_SetField4(job, func_0031AEB0, D_003E1510);
        break;
    }
    return 1;
}
