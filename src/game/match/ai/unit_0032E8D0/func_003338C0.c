/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_period_state.h"
#include "pes6/match_result.h"
#include "pes6/match_score_situation.h"

extern s32 func_00325C20(s32 event), func_00325C50(s32 event);

s32 func_003338C0(MatchPeriodState *state, u8 side, s32 event, s32 phase) {
    s32 scores[2], previous[2];
    s32 i, diff;
    if (phase == 1) {
        scores[0] = 0;
        scores[1] = 0;
    } else {
        scores[0] = func_0030DAF0(0);
        scores[1] = func_0030DAF0(1);
    }
    previous[0] = func_0030DA70(0);
    previous[1] = func_0030DA70(1);
    for (i = 0; i < 2; ++i) {
        switch (state->last[i]) {
        case 10:
            state->nextLast[i] = 13;
            break;
        case 13:
            state->nextLast[i] = 16;
            break;
        case 26:
            state->nextLast[i] = 26;
            break;
        case 1:
            if (scores[i] - scores[i ^ 1] == -10)
                state->last[i] = 2;
            else
                state->last[i] = 1;
            break;
        default:
            state->nextLast[i] = state->last[i] + 1;
            break;
        }
        switch (state->current[i]) {
        case 11:
        case 13:
        case 15:
            state->nextCurrent[i] = 16;
            break;
        case 10:
            if (phase == 3) {
                if ((func_00325C20(event) || func_00325C50(event)) && func_00292A30()) {
                    if (side == 0)
                        diff = (scores[i] + 1 + previous[i] * 2) -
                               (previous[i ^ 1] + scores[i ^ 1] * 2);
                    else
                        diff = (previous[i] + (scores[i] + 1) * 2) -
                               (scores[i ^ 1] + previous[i ^ 1] * 2);
                    if (diff > 0)
                        state->nextCurrent[i] = 15;
                    else if (diff == 0)
                        state->nextCurrent[i] = 13;
                    else
                        state->nextCurrent[i] = 11;
                } else
                    state->nextCurrent[i] = 13;
            } else {
                if (func_00325C20(event)) {
                    if (side == 0)
                        diff = previous[i] * 2 - previous[i ^ 1];
                    else
                        diff = previous[i] - previous[i ^ 1] * 2;
                    if (diff > 0)
                        state->nextCurrent[i] = 15;
                    else if (diff == 0)
                        state->nextCurrent[i] = 13;
                    else
                        state->nextCurrent[i] = 11;
                } else
                    state->nextCurrent[i] = 13;
            }
            break;
        case 26:
            state->nextCurrent[i] = 26;
            break;
        case 1:
            if (phase == 3)
                diff = (scores[i] + previous[i]) - (scores[i ^ 1] + previous[i ^ 1]);
            else
                diff = previous[i] - previous[i ^ 1];
            if (diff == -10)
                state->nextCurrent[i] = 2;
            else
                state->nextCurrent[i] = 1;
            break;
        default:
            state->nextCurrent[i] = state->current[i] + 1;
            break;
        }
    }
    return 1;
}
