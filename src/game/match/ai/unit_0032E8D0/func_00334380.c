/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_period_state.h"

s32 func_00334380(MatchPeriodState *state, s32 phase, s32 event) {
    s16 score[2];
    switch (phase) {
    case 1:
        state->previous[0] = 13;
        state->previous[1] = 13;
        state->position[0] = -1;
        state->position[1] = -1;
        state->last[0] = 13;
        state->last[1] = 13;
        state->current[0] = 13;
        state->current[1] = 13;
        state->nextLast[0] = 13;
        state->nextLast[1] = 13;
        state->nextCurrent[0] = 13;
        state->nextCurrent[1] = 13;
        state->scoreless[0] = 1;
        state->scoreless[1] = 1;
        state->primary = 0xff;
        state->secondary = 0xff;
        state->primarySide = 0xff;
        state->secondarySide = 0xff;
        state->half = 6;
        state->counts[0] = 0;
        state->counts[1] = 0;
        state->lastEventTime = 0;
        state->clock = 0;
        state->time = 0;
        state->eventsBySide[0] = 0;
        state->eventsBySide[1] = 0;
        score[0] = 0;
        score[1] = 0;
        func_00334030(state, score, 0);
        func_003338C0(state, 0, event, phase);
        break;
    }
    return 1;
}
