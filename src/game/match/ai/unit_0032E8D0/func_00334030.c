/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_period_state.h"
#include "pes6/match_result.h"
#include "pes6/match_score_situation.h"


s32 func_00334030(MatchPeriodState *state, const s16 source[2], s32 mode) {
    s32 ranks[2][2], scores[2][2];
    s32 side, col, leader;
    scores[0][0] = source[0];
    scores[1][0] = source[1];
    scores[0][1] = scores[0][0] + func_0030DA70(0);
    scores[1][1] = scores[1][0] + func_0030DA70(1);
    if (mode == 1)
        leader = func_00311330();
    else if (scores[0][1] > scores[1][1])
        leader = 0;
    else if (scores[0][1] < scores[1][1])
        leader = 1;
    else {
        leader = func_00292A30() && scores[0][1] ? 0 : 2;
    }
    for (side = 0; side < 2; ++side) {
        for (col = 0; col < 2; ++col) {
            s32 diff = scores[side][col] - scores[side ^ 1][col];
            if ((diff > 0 ? diff : -diff) >= 10) {
                ranks[side][col] = diff > 0 ? 26 : 1;
            } else {
                switch (diff) {
                case -9:
                    ranks[side][col] = 2;
                    break;
                case -8:
                    ranks[side][col] = 3;
                    break;
                case -7:
                    ranks[side][col] = 4;
                    break;
                case -6:
                    ranks[side][col] = 5;
                    break;
                case -5:
                    ranks[side][col] = 6;
                    break;
                case -4:
                    ranks[side][col] = 7;
                    break;
                case -3:
                    ranks[side][col] = 8;
                    break;
                case -2:
                    ranks[side][col] = 9;
                    break;
                case -1:
                    ranks[side][col] = 10;
                    break;
                case 1:
                    ranks[side][col] = 16;
                    break;
                case 2:
                    ranks[side][col] = 17;
                    break;
                case 3:
                    ranks[side][col] = 18;
                    break;
                case 4:
                    ranks[side][col] = 19;
                    break;
                case 5:
                    ranks[side][col] = 20;
                    break;
                case 6:
                    ranks[side][col] = 21;
                    break;
                case 7:
                    ranks[side][col] = 22;
                    break;
                case 8:
                    ranks[side][col] = 23;
                    break;
                case 9:
                    ranks[side][col] = 24;
                    break;
                case 0:
                    if (col == 0)
                        ranks[side][col] = 13;
                    else if (leader == side)
                        ranks[side][col] = 15;
                    else if (leader == (side ^ 1))
                        ranks[side][col] = 11;
                    else
                        ranks[side][col] = 13;
                    break;
                }
            }
        }
    }
    state->last[0] = ranks[0][0];
    state->last[1] = ranks[1][0];
    state->previous[0] = state->current[0];
    state->previous[1] = state->current[1];
    state->current[0] = ranks[0][1];
    state->current[1] = ranks[1][1];
    return 1;
}
