/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_report.h"
#include "pes6/match_condition.h"
#include "pes6/match_event_clock.h"

extern s32 func_0024ED00(void), func_0030F140(void), func_0030F2B0(s32 *phase);
extern s32 func_00333190(s32 limit), func_00332FA0(void), func_00333600(s32 flag);
extern void func_00333320(s32 value);
extern u32 func_00333620(s32 flag, u8 value);
extern s32 func_00341910(s32 group, s32 first, s32 last), func_00338530(s32 id);
extern s32 func_00338770(u8 *job, u8 value);
extern s32 func_0032E750(void *state, s32 phase);
extern s32 func_00349770(void *state, s32 phase);
extern s32 func_00357090(s32 phase), func_003582A0(s32 state), func_003421B0(void);
extern void func_00C6C980(u32 value);
extern char D_003E6028[];
extern u8 D_003E9F08, D_003E9F3C, D_003E9F50;

typedef struct {
    MatchJobStep scoreReports[5];
    MatchJobStep periodReports[8] __attribute__((aligned(16)));
    MatchJobStep extendedPeriodReports[9] __attribute__((aligned(16)));
    MatchJobStep *reportSequences[2][2] __attribute__((aligned(16)));
} ScoreReportSequences;
static ScoreReportSequences D_003B74B0 = {
    {func_0033F7E0, func_0033F770, func_0033F6E0, func_0033D6F0, 0},
    {func_0033DF10, func_0033DD30, func_0033DB00, func_0033DA40, func_0033DA00, func_0033D730,
     func_0033D6F0, 0},
    {func_0033DE80, func_0033DDD0, func_0033DD30, func_0033DB00, func_0033DA40, func_0033DA00,
     func_0033D730, func_0033D6F0, 0},
    {{D_003B74B0.scoreReports, D_003B74B0.scoreReports},
     {D_003B74B0.periodReports, D_003B74B0.extendedPeriodReports}}};

s32 func_0033FBD0(MatchJob *job) {
    switch ((u8)func_0024ED00()) {
    case 1:
    case 2: {
        MatchJobStep step;
        MatchJob *child;

        if (!func_00341910(0, 5, 10) || D_003E9F08 != 1 ||
            (!func_00333600(9) && !func_0030F140())) {
            step = D_003B74B0.reportSequences[func_00333600(20)][D_003E9F3C][job->arg[3].word];
            if (!func_00332FA0()) {
                if (D_003E9F50 && step == func_0033DB00) {
                    func_00C6C980(1);
                } else if (step) {
                    child = Pes6Job_Create(0x80000046, step, job->priority, D_003E6028);
                    Pes6Job_CopyPayloadOut(child, job);
                    func_00338990(child, job);
                    ++job->arg[3].word;
                    if (step == func_0033DF10 && func_00338530(59))
                        func_00338770((u8 *)job, 1);
                }
            }
        }
        break;
    }
    case 3: {
        ConditionPossession *pos;
        MatchEventClock *clock;
        void *events;
        void *round;
        MatchListState *list;
        void *manager;
        MatchJobEventState *roster;
        s32 phase;

        pos = job->payload[1];
        round = job->payload[2];
        clock = job->payload[4];
        list = job->payload[5];
        events = job->payload[6];
        manager = job->payload[7];
        roster = job->payload[0];

        func_00333620(15, 0);
        func_00333620(16, 0);
        func_00333620(17, 0);
        func_00333620(18, 0);
        func_00333620(20, 0);
        job->arg[3].word = 0;
        func_00333320(func_00333190(48000));
        pos->reportState = 0;
        Pes6Job_SetField4(job, func_0033FF70, D_003E6028);
        func_003396A0(clock, 2);
        func_00349770(events, 2);
        func_00350080(list, 2);
        func_0031BC70(roster, 2);
        func_0032E750(manager, 2);
        func_00357090(2);
        func_0030F2B0(&phase);
        switch (phase) {
        case 1:
            func_00333620(13, 1);
            func_003582A0((s32)round);
            break;
        case 2:
            func_003421B0();
            break;
        default:
            Pes6Job_SetDone(job);
            break;
        }
        break;
    }
    }
    return 1;
}
