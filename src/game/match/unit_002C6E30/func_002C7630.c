/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_clock_duration.h"
#include "pes6/formation_review_state.h"

#include "pes6/match_lineup_statistics.h"
#include "pes6/match_side_formation.h"

extern u8 D_00591BE4[];
extern void *func_001C48E8(void *dst, s32 value, u32 count);

void func_002C7630(FormationReviewState *state, s32 side) {
    s32 i;
    state->side = side;
    state->period = (u8)func_009A0270();
    state->teamOffset = D_00591BE4[0] * 0xa8c;
    state->current = 0;
    state->maximum = 5;
    state->changes = 0;
    state->field15 = 0;
    state->field16 = 0;
    state->pendingMessage = 0;
    for (i = 0; i < 7; i++) {
        state->previous[i] = 255;
        state->pending[i] = 255;
    }
    func_001C48E8(&state->active, 0, sizeof(state->active));
    func_001C48E8(&state->original, 0, sizeof(state->original));
    copyFormationReviewLineup(state, D_00591A90[state->side].startingSlots,
                              &Pes6MatchSides[state->side]
                                   .formation.layouts[matchSideActiveLayout(state->side)]
                                   .instructions);
}
