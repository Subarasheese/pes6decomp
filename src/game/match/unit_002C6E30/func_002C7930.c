/* compiler: mwcc-3.0.1b151 */
#include "pes6/formation_review_state.h"

#include "pes6/match_lineup_statistics.h"
#include "pes6/match_side_formation.h"

void func_002C7930(FormationReviewState *state) {
    copyFormationReviewLineup(state, D_00591A90[state->side].startingSlots,
                              &Pes6MatchSides[state->side]
                                   .formation.layouts[matchSideActiveLayout(state->side)]
                                   .instructions);
}
