/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_report.h"
#include "pes6/match_score_event.h"
extern s32 func_0023A380(void), func_0024ED00(void), func_00332FA0(void);
extern s32 func_003388B0(s32 id), func_0036BE60(MatchScoreEvent *report);
extern void func_00333320(s32 value);
extern u8 func_00BC8CD0(void);
extern u8 D_003EA044;
extern char D_003E70F0[];

static inline void startHighlightChild(MatchJob *job, u32 id, MatchJobStep step) {
    MatchJob *child = Pes6Job_Create(id, step, job->priority, D_003E70F0);
    Pes6Job_CopyPayloadOut(child, job);
}
s32 func_0036C270(MatchJob *job) {
    MatchScoreEvent *report = job->payload[0];
    if ((u8)func_0024ED00() == 3 || func_0023A380()) {
        func_00333320(1);
        func_003388B0(3);
        Pes6Job_SetDone(job);
        return 1;
    }
    report->playbackIndex = func_00BC8CD0();
    if (func_00332FA0())
        return 0;
    switch (report->reportStage) {
    case 0:
        func_0036BE60(report);
        startHighlightChild(job, 0x80000053, func_0036BDE0);
        ++report->reportStage;
        break;
    case 1:
        startHighlightChild(job, 0x80000068, func_0036C170);
        ++report->reportStage;
        break;
    case 2:
        startHighlightChild(job, 0x80000054, func_0036B030);
        ++report->kind;
        report->reportStage = 0;
        break;
    }
    if (report->kind >= 2) {
        func_003388B0(3);
        D_003EA044 = 1;
        Pes6Job_SetDone(job);
    }
    return 1;
}
