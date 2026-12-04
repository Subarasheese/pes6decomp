#ifndef PES6_MATCH_SCORE_REPORT_H
#define PES6_MATCH_SCORE_REPORT_H

#include "pes6/match_report_jobs.h"
#include "pes6/match_period_message.h"
#include "pes6/match_condition.h"

typedef struct MatchListState {
    u8 reserved00[4];
    s32 count, score[2][2], field18;
} MatchListState;
typedef struct MatchJobEventState MatchJobEventState;
s32 func_0031BC70(MatchJobEventState *state, s32 phase);
s32 func_00350080(MatchListState *state, s32 phase);
s32 func_00338990(MatchJob *to, const MatchJob *from);

s32 func_0031BBE0(s32 priority, void *context, s32 value);
s32 func_0033F850(MatchJob *job), func_0033FBD0(MatchJob *job), func_0033FEC0(MatchJob *job);
s32 func_0033F7E0(MatchJob *job);
s32 func_0033F770(MatchJob *job);
s32 func_0033F6E0(MatchJob *job);
s32 func_0033D6F0(MatchJob *job);
s32 func_0033DF10(MatchJob *job);
s32 func_0033DD30(MatchJob *job);
s32 func_0033DB00(MatchJob *job);
s32 func_0033DA40(MatchJob *job);
s32 func_0033DA00(MatchJob *job);
s32 func_0033D730(MatchJob *job);
s32 func_0033DE80(MatchJob *job);
s32 func_0033DDD0(MatchJob *job);
s32 func_0033FF70(MatchJob *job);
struct MatchScoreEvent;
s32 func_00369250(struct MatchScoreEvent *report, SideMatchState *sides);
s32 func_0036C4E0(SideMatchState *sides, s32 kind, s32 active);

s32 func_0033E280(struct Pes6BitSet *bits, MatchJob *job, s32 side);
s32 func_0033E5C0(struct Pes6BitSet *bits, MatchJob *job, s32 side);
s32 func_0033EA60(struct Pes6BitSet *bits, MatchJob *job, s32 side);
s32 func_0033EFF0(struct Pes6BitSet *bits, MatchJob *job, s32 side);

s32 func_0033EDD0(struct Pes6BitSet *bits, SideMatchState *sides, ConditionPossession *pos,
                  TeamCompetition *round, s32 result, s32 side);
s32 func_00333700(SideMatchState *sides, s32 side);
s32 func_00325FC0(TeamCompetition *round, s32 side);
s32 func_00326040(void *round, s32 side);

#endif
