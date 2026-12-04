#ifndef PES6_MATCH_RESULT_H
#define PES6_MATCH_RESULT_H

#include "types.h"

/* Match result functions return side zero, side one or a draw. */
enum { MATCH_RESULT_HOME, MATCH_RESULT_AWAY, MATCH_RESULT_DRAW };

s32 func_00292A30(void);
s32 func_00292AA0(void);
s16 func_0030DAF0(s32 side);
s32 func_00311330(void);
s32 func_00B78B60(void);
s32 func_00B78BA0(void);
s32 func_00B78D80(void);

typedef s32 (*MatchScoreTest)(s32 side, s16 firstScore, s16 secondScore);
extern MatchScoreTest D_005A22F0[7];
s32 func_00291BC0(s32 side, s32 test, s32 goals, s32 otherGoals);
s32 func_00291FF0(s32 side, s32 test, s32 goals, s32 otherGoals);

#endif
